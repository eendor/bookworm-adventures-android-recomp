@group(0) @binding(0) var frame: texture_2d<f32>;
@group(0) @binding(1) var linear_sampler: sampler;

struct Vertex {
    @builtin(position) position: vec4f,
    @location(0) uv: vec2f,
}

@vertex fn vertex(@builtin(vertex_index) index: u32) -> Vertex {
    let uv = vec2f(f32((index << 1u) & 2u), f32(index & 2u));
    return Vertex(vec4f(uv * vec2f(2, -2) + vec2f(-1, 1), 0, 1), uv);
}

@fragment fn fragment(v: Vertex) -> @location(0) vec4f {
    // Blend only across texel boundaries when enlarging small text. For
    // downscaling, the full bilinear footprint is retained.
    let size = vec2f(textureDimensions(frame));
    let p = v.uv * size;
    let scale = max(vec2f(1), 1.0 / fwidth(p));
    let offset = clamp((fract(p) - 0.5) * scale, vec2f(-0.5), vec2f(0.5));
    let uv = (floor(p) + 0.5 + offset) / size;
    return vec4f(textureSample(frame, linear_sampler, uv).rgb, 1);
}
