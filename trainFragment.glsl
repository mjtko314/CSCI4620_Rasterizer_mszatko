#version 450 core

in vec3 pos;
in vec2 uv;
in vec3 normal;

out vec4 FragColor;

const vec2 u_resolution = vec2(800.0, 600.0);

vec2 brickTile(vec2 _st, float _zoom){
    _st *= _zoom;
    return fract(_st);
}

float box(vec2 _st, vec2 _size){
   _size = vec2(0.5, 0.5) - _size *0.5;
   vec2 uv = smoothstep(_size, _size+vec2(1e-4), _st);
   uv *= smoothstep(_size, _size+vec2(1e-4), vec2(1.0) - _st);
   return uv.x * uv.y;
}

float circle(vec2 _st, float _radius){
   vec2 dist = _st - vec2(0.5);
   return 1.-smoothstep(_radius-(_radius*0.01),
                        _radius+(_radius*0.01),
                        dot(dist, dist)*4.0);
}



void main()
{
    vec2 nUV = uv;
    vec3 color = vec3(0.0);
    nUV = brickTile(nUV, 5.0);

    
    float circleShader = circle(nUV, 0.9); 
    float boxShader = box(nUV, vec2(0.5));

    color = mix(vec3(1.0, 0, 0), vec3(0, 1.0, 0), circleShader);
    color = mix(color, vec3(0, 0, 1.0), boxShader);
    
    FragColor = vec4(color, 1.0);
}