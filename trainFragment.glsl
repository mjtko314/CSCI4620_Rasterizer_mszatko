#version 450 core


out vec4 FragColor;

const vec2 u_resolution = vec2(800.0, 600.0);

void main()
{
    vec2 st = gl_FragCoord.xy / u_resolution;

    st *= 3.0;
    st = fract(st);

    FragColor = vec4(st, 0.0, 1.0);
}