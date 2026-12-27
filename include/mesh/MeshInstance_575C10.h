/* D3b: unused functions of the shape tables 0x576020 and of the animation object 0x576360 (575C10-576D60) */
#pragma once
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct V3_575C10_D3b { float x, y, z; };
struct Box_575C10_D3b { char _p[0x18]; V3_575C10_D3b mn, mx; };
struct Mx_575C10_D3b {
    void SetFromBox(const V3_575C10_D3b *, const V3_575C10_D3b *, float);
    void SetFromBoxPtr(const Box_575C10_D3b *, float);
};
struct E1C_576160_D3b { int idx; char _b[0x18]; E1C_576160_D3b() {} ~E1C_576160_D3b() {} };
struct E60_576150_D3b {
    E1C_576160_D3b e[3];
    char _p[12];
    E60_576150_D3b() {}
    ~E60_576150_D3b();                                /* 576150 */
};
struct E18_575FE0_D3b { char _b[0x18]; ~E18_575FE0_D3b() {} };
struct Y_576020_D3b {
    char _p[0x1c];
    E60_576150_D3b *m1c, *m20;
    E18_575FE0_D3b *m24, *m28;
    E60_576150_D3b *row1_D3b(int i) { return &m1c[i]; }
    E60_576150_D3b *row2_D3b(int i) { return &m20[i]; }
    E1C_576160_D3b *GetFaceCorner(int, int);
    E1C_576160_D3b *GetMarkerFaceCorner(int, int);
    E18_575FE0_D3b *GetMarkerFacePoint(int, int);
};
struct Anim_576360_D3b {
#if U9_VER >= 118    // 1.18 added a third word to the resource record inside the instance
    char _p[0x44];
#else
    char _p[0x40];
#endif
    Anim_576360_D3b *m44, *m48;                       /* child, parent */
    void PrependDetailLevel(Anim_576360_D3b *);
    Anim_576360_D3b *GetFinerLevel();
};
