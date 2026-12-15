//! Vulkan presentation for a single fitted RGBA frame. The caller owns the
//! native window and drops this renderer before releasing the window.
use super::Ptr;
use adventure_runtime::Viewport;
use raw_window_handle::{AndroidDisplayHandle, AndroidNdkWindowHandle};
use std::sync::{
    atomic::{AtomicBool, Ordering},
    Arc,
};
use wgpu as w;

pub struct Renderer {
    surface: w::Surface<'static>,
    config: w::SurfaceConfiguration,
    device: w::Device,
    queue: w::Queue,
    pipeline: w::RenderPipeline,
    sampler: w::Sampler,
    upload: Option<(w::Texture, w::BindGroup)>,
    failed: Arc<AtomicBool>,
    resize: bool,
}

impl Renderer {
    pub unsafe fn new(window: Ptr, width: u32, height: u32) -> Option<Self> {
        let instance = w::Instance::new(w::InstanceDescriptor {
            backends: w::Backends::VULKAN,
            ..w::InstanceDescriptor::new_without_display_handle()
        });
        let handle = AndroidNdkWindowHandle::new(std::ptr::NonNull::new(window)?);
        let surface = instance
            .create_surface_unsafe(w::SurfaceTargetUnsafe::RawHandle {
                raw_display_handle: Some(AndroidDisplayHandle::new().into()),
                raw_window_handle: handle.into(),
            })
            .ok()?;
        let adapter = pollster::block_on(instance.request_adapter(&w::RequestAdapterOptions {
            compatible_surface: Some(&surface),
            ..Default::default()
        }))
        .ok()?;
        if adapter.get_info().device_type == w::DeviceType::Cpu {
            return None;
        }
        let mut config = surface.get_default_config(&adapter, width, height)?;
        config.present_mode = w::PresentMode::Fifo;
        let (device, queue) = pollster::block_on(adapter.request_device(&w::DeviceDescriptor {
            required_limits: w::Limits::downlevel_defaults().using_resolution(adapter.limits()),
            ..Default::default()
        }))
        .ok()?;
        let failed = Arc::new(AtomicBool::new(false));
        let error = failed.clone();
        device.on_uncaptured_error(Arc::new(move |_| error.store(true, Ordering::Release)));
        let lost = failed.clone();
        device.set_device_lost_callback(move |_, _| lost.store(true, Ordering::Release));
        let shader = device.create_shader_module(w::include_wgsl!("present.wgsl"));
        let pipeline = device.create_render_pipeline(&w::RenderPipelineDescriptor {
            label: Some("Fitted frame"),
            layout: None,
            vertex: w::VertexState {
                module: &shader,
                entry_point: Some("vertex"),
                compilation_options: Default::default(),
                buffers: &[],
            },
            primitive: Default::default(),
            depth_stencil: None,
            multisample: Default::default(),
            fragment: Some(w::FragmentState {
                module: &shader,
                entry_point: Some("fragment"),
                compilation_options: Default::default(),
                targets: &[Some(config.format.into())],
            }),
            multiview_mask: None,
            cache: None,
        });
        let sampler = device.create_sampler(&w::SamplerDescriptor {
            mag_filter: w::FilterMode::Linear,
            min_filter: w::FilterMode::Linear,
            ..Default::default()
        });
        if failed.load(Ordering::Acquire) {
            return None;
        }
        Some(Self {
            surface,
            config,
            device,
            queue,
            pipeline,
            sampler,
            upload: None,
            failed,
            resize: true,
        })
    }

    fn allocate(&self, size: w::Extent3d) -> (w::Texture, w::BindGroup) {
        // Match surface conversion so the original display-encoded colors survive.
        let format = if self.config.format.is_srgb() {
            w::TextureFormat::Rgba8UnormSrgb
        } else {
            w::TextureFormat::Rgba8Unorm
        };
        let texture = self.device.create_texture(&w::TextureDescriptor {
            label: Some("Frame upload"),
            size,
            mip_level_count: 1,
            sample_count: 1,
            dimension: w::TextureDimension::D2,
            format,
            usage: w::TextureUsages::COPY_DST | w::TextureUsages::TEXTURE_BINDING,
            view_formats: &[],
        });
        let view = texture.create_view(&Default::default());
        let group = self.device.create_bind_group(&w::BindGroupDescriptor {
            label: None,
            layout: &self.pipeline.get_bind_group_layout(0),
            entries: &[
                w::BindGroupEntry {
                    binding: 0,
                    resource: w::BindingResource::TextureView(&view),
                },
                w::BindGroupEntry {
                    binding: 1,
                    resource: w::BindingResource::Sampler(&self.sampler),
                },
            ],
        });
        (texture, group)
    }

    /// Ok(false) means the window is temporarily unavailable. Err requests GLES.
    pub fn draw(
        &mut self,
        window: (u32, u32),
        view: &Viewport,
        pixels: &[u32],
    ) -> Result<bool, ()> {
        if self.failed.load(Ordering::Acquire) {
            return Err(());
        }
        let Some((_, [x, y, width, height])) = view.panels().next() else {
            return Ok(false);
        };
        let (gw, gh) = view.guest_size();
        if pixels.len() != (gw * gh) as usize {
            return Ok(false);
        }
        if self.resize || (self.config.width, self.config.height) != window {
            (self.config.width, self.config.height) = window;
            self.surface.configure(&self.device, &self.config);
            self.resize = false;
            if self.failed.load(Ordering::Acquire) {
                return Err(());
            }
        }
        use w::CurrentSurfaceTexture::*;
        let output = match self.surface.get_current_texture() {
            Success(frame) => frame,
            Suboptimal(frame) => {
                self.resize = true;
                frame
            }
            Outdated => {
                self.resize = true;
                return Ok(false);
            }
            Timeout | Occluded => return Ok(false),
            _ => return Err(()),
        };
        let size = w::Extent3d {
            width: gw as u32,
            height: gh as u32,
            depth_or_array_layers: 1,
        };
        if self.upload.as_ref().is_none_or(|(t, _)| t.size() != size) {
            self.upload = Some(self.allocate(size));
        }
        let (texture, group) = self.upload.as_ref().ok_or(())?;
        self.queue.write_texture(
            texture.as_image_copy(),
            bytemuck::cast_slice(pixels),
            w::TexelCopyBufferLayout {
                offset: 0,
                bytes_per_row: Some(size.width * 4),
                rows_per_image: None,
            },
            size,
        );
        let target = output.texture.create_view(&Default::default());
        let mut encoder = self.device.create_command_encoder(&Default::default());
        {
            let mut pass = encoder.begin_render_pass(&w::RenderPassDescriptor {
                color_attachments: &[Some(w::RenderPassColorAttachment {
                    view: &target,
                    depth_slice: None,
                    resolve_target: None,
                    ops: w::Operations {
                        load: w::LoadOp::Clear(w::Color::BLACK),
                        store: w::StoreOp::Store,
                    },
                })],
                ..Default::default()
            });
            pass.set_pipeline(&self.pipeline);
            pass.set_viewport(x as f32, y as f32, width as f32, height as f32, 0., 1.);
            pass.set_scissor_rect(x as u32, y as u32, width as u32, height as u32);
            pass.set_bind_group(0, group, &[]);
            pass.draw(0..3, 0..1);
        }
        self.queue.submit([encoder.finish()]);
        self.queue.present(output);
        if self.failed.load(Ordering::Acquire) {
            Err(())
        } else {
            Ok(true)
        }
    }
}
