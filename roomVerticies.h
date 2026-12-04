#pragma once

const float s = 30;

float roomVerticies[] = {
    //Front Wall
    /*position*/ +1, +1, -1, /*usv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ -1, +1, -1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ +1, -1, -1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/ -1, +1, -1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ +1, -1, -1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ -1, -1, -1, /*usv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three

    //Back Wall
    /*position*/ +1, +1, +1, /*usv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ -1, +1, +1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ +1, -1, +1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/ -1, +1, +1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ +1, -1, +1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ -1, -1, +1, /*usv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three

    //Side Wall
    /*position*/  -1, +1, +1, /*usv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/  -1, +1, -1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/  -1, -1, +1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/  -1, +1, -1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/  -1, -1, +1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/  -1, -1, -1, /*usv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three

    //Side Wall
    /*position*/  +1, +1, +1, /*usv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/  +1, +1, -1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/  +1, -1, +1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/  +1, +1, -1, /*usv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/  +1, -1, +1, /*usv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/  +1, -1, -1, /*usv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three

    
};