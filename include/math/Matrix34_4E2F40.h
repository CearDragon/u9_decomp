#pragma once
struct V_O12c2F40 { float x, y, z; V_O12c2F40(float a, float b, float c) { x = a; y = b; z = c; } };
struct M_O12c2F40 {                 // 3 x 4, row major
    float m[12];
    M_O12c2F40() {}
    M_O12c2F40(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l)
    { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; m[6]=g; m[7]=h; m[8]=i; m[9]=j; m[10]=k; m[11]=l; }
};
struct Mat_O12c2F40 : M_O12c2F40 { bool Invert(Mat_O12c2F40 *out) const; };
