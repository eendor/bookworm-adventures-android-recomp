#[test]
fn presentation_shader_compiles_to_spirv() {
    use naga::valid::{Capabilities, ValidationFlags, Validator};
    let shader = naga::front::wgsl::parse_str(include_str!("../present.wgsl")).unwrap();
    let info = Validator::new(ValidationFlags::all(), Capabilities::empty())
        .validate(&shader)
        .unwrap();
    for (shader_stage, entry_point) in [
        (naga::ShaderStage::Vertex, "vertex"),
        (naga::ShaderStage::Fragment, "fragment"),
    ] {
        let options = naga::back::spv::PipelineOptions {
            shader_stage,
            entry_point: entry_point.into(),
        };
        naga::back::spv::write_vec(&shader, &info, &Default::default(), Some(&options)).unwrap();
    }
}
