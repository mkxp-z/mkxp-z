// Fragment shader for the Model class: unlit, nearest-filtered, alpha cutout.

uniform sampler2D texture;
uniform vec4 matColor;     // flat color used when the material has no texture
uniform float useTexture;  // 1.0 = sample texture, 0.0 = flat color

uniform vec4 tone;         // RGSS tone: rgb offset (-1..1), w = gray (0..1). (0,0,0,0) = none
uniform float opacity;     // 1.0 = opaque; lower = screen-door dither (no blending, order independent)

varying vec2 v_texCoord;

const vec3 lumaF = vec3(.299, .587, .114);

// 4x4 ordered-dither threshold in [0, 15/16] from the pixel position
float dither2(vec2 a)
{
	a = floor(a);
	return fract(a.x / 2.0 + a.y * a.y * 0.75);
}

float dither4(vec2 a)
{
	return dither2(0.5 * a) * 0.25 + dither2(a);
}

void main()
{
	vec4 frag = (useTexture > 0.5) ? texture2D(texture, v_texCoord) : matColor;

	if (frag.a < 0.5)
		discard;

	if (opacity < 0.999 && dither4(gl_FragCoord.xy) >= opacity)
		discard;

	// same order as the Sprite shader: gray first, then the tone offset
	float luma = dot(frag.rgb, lumaF);
	vec3 rgb = mix(frag.rgb, vec3(luma), tone.w) + tone.rgb;

	gl_FragColor = vec4(rgb, 1.0);
}
