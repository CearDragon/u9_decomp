// Region_4AE3B0 working models
#pragma once
struct V3_4AE7C0 {
    float x, y, z;
    V3_4AE7C0(const V3_4AE7C0 &);
    V3_4AE7C0(float, float, float);
    V3_4AE7C0(int, int, int);
    V3_4AE7C0 operator-(const V3_4AE7C0 &) const;
    float Dot(const V3_4AE7C0 &) const;
};
struct Vtx_4AE7C0 { V3_4AE7C0 pos; char _c[0xc]; };
struct Ref_4AE7C0 { int idx; char _4[0x18]; };
struct Mesh_4AE7C0 { Vtx_4AE7C0 *get28(); };
struct Obj_4AE7C0 {
    char _0[0xa8]; Mesh_4AE7C0 *mesh; char _ac[0xc4 - 0xac]; unsigned char flags;
    void TransformPoints();
};
struct C_4AE7C0 {
    int i0; int i4; Obj_4AE7C0 *obj; Ref_4AE7C0 *ref;
    V3_4AE7C0 GetCornerPosition();
};

struct V3_4AE960 { float x, y, z; V3_4AE960() {} V3_4AE960(const V3_4AE960 &); };
struct S_4AE960 { int a; V3_4AE960 v; S_4AE960(); };
struct Obj_4AE960 { S_4AE960 *get_ptr(); };
struct C_4AE960 {
    int i0; int i4; Obj_4AE960 *obj;
    S_4AE960 GetRotation();
};
