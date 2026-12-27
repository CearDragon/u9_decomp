/* 4D8810: types for this one function (run O11h) */
#pragma once
struct Hv3_4D8810 { float x, y, z; Hv3_4D8810() {} Hv3_4D8810(const Hv3_4D8810 &); void nz(); };
struct V3_4D8810 { float x, y, z; V3_4D8810(float, float, float); };
struct Col_4D8810 {
    unsigned flags; char _p[0x20]; float f24;
    Hv3_4D8810 getv0c();
    void GetColor(unsigned char *, unsigned char *, unsigned char *);
    float getf24();
};
struct Item2_4D8810 { char _p[0xc]; Col_4D8810 *col; };
struct Lst2_4D8810 { Item2_4D8810 *First(); Item2_4D8810 *Next(); };
struct Obj2_4D8810 {
    Lst2_4D8810 list; char _q[0x1f];
    int m20, m24, m28; char _r[0x40];
    float f6c, f70, f74;
    void ComputeGroundLight();
};
