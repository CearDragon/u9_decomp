// Region_431F80: camera-like object helpers 0x4322F0..0x436090
#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

struct Blk_4322F0 {
    unsigned short w0; unsigned short w2;
    unsigned m4;
    int m8[4];                  // 0x08..0x18
    int m18[0x34];              // 0x18..0xe8
    int me8[0x0d];              // 0xe8..0x11c
    char c11c, c11d; char _11e[2];
    int m120;                   // 0x120
    char _124[8];
    float f12c;                 // 0x12c
    Blk_4322F0 *f4322F0();
};

struct Obj_4342F0 {
    char _0[0xc4];
    int mc4, mc8; float mcc, md0; int md4;
    void StartJolt(int a, float b, int c);
};

struct Own_436090 { char _0[0x10]; int m10; };
struct Cm_436090 {
    int m0;
    Own_436090 *m4;
    char _8[0x14 - 8];
    int m14, m18, m1c, m20, m24, m28, m2c, m30, m34, m38, m3c;
    Cm_436090(Own_436090 *o);
};

struct V3_433910 {
    float x, y, z;
    V3_433910() {}
    V3_433910(float a, float b, float c);                 // 0x5B35D0
    V3_433910 &operator=(const V3_433910 &o);             // 0x5B37D0
};
struct ElemSlot_433910 {
    int v;
    void release(int);                                    // 0x4C3B90
    ElemSlot_433910() { v = 0; }
    ~ElemSlot_433910() { release(v); v = 0; }
};
struct Src_433910 {
    char _0[0xe0]; V3_433910 me0;
    char _ec[0x140 - 0xec]; float f140, f144;
    char _148[0x15c - 0x148]; float f15c;
    float g15c() { return f15c; }
    float g140() { return f140; }
    float g144() { return f144; }
};
struct Ev_433910 { char _p[0xc8]; struct Own_433910 { char _q[0x24]; V3_433910 m24; } *mc8; };
extern Ev_433910 *g_Ev850228_433910;                      // 0x850228
extern unsigned g_tick_433910;                            // 0x98F6C4
extern int g_78f57c_433910;                             // 0x78F57C

struct Cam_433910 {
    int m0;
    int m4;
    ElemSlot_433910 m8;
    int mc;
    Src_433910 *m10;
    int m14, m18, m1c;
    V3_433910 m20;
    int m2c;
    V3_433910 m30;
    float m3c; int m40; float m44; int m48; float m4c; int m50;
    float m54, m58; int m5c, m60; float m64;
    int m68, m6c, m70, m74, m78, m7c;
    V3_433910 m80;
    V3_433910 m8c;
    int m98, m9c, ma0, ma4, ma8, mac, mb0, mb4;
    V3_433910 mb8;
    int mc4, mc8; int mcc, md0; int md4, md8;
    int mdc, me0, me4, me8, mec, mf0;
    float mf4; int mf8, mfc;
    int m100, m104, m108, m10c, m110, m114;
    V3_433910 m118;
    Cam_433910(Src_433910 *src);
};

struct Mesh_435EF0;
struct Res_435EF0 { volatile int base; int Load(); int get() { if (base == 0) return Load(); return base; } };
struct Ref_435EF0 { Res_435EF0 *res; int off; };
struct Mesh_435EF0 { char _0[0x1c]; int m1c; char _20[0x10]; Ref_435EF0 r30; int get_field1c(); };
struct Model_435EF0 { char _0[0xa8]; Mesh_435EF0 *ma8; };
struct Actor_435EF0 { char _0[0x174]; Model_435EF0 *m174; void UpdatePose(int, int); };
struct State_435EF0 { char _0[0xf0]; int mf0; void DrawModelParts(Model_435EF0 *); };
struct Sub_435EF0 { char _0[0xe4]; float fe4, fe8; };
struct Root_435EF0 { char _0[0x64]; Sub_435EF0 *m64; };
struct Flg_435EF0 { void Draw_44B840(); };
struct Svc_435EF0 { void UpdatePages(); };
extern Root_435EF0 *g_Root_435EF0;                        // 0xAD127C
extern unsigned g_tick_435EF0;                            // 0x83D3A0
extern int g_flag_435EF0;                                 // 0x787310
extern Flg_435EF0 *g_84f124_435EF0;                       // 0x84F124
extern Svc_435EF0 *g_83d268_435EF0;                       // 0x83D268

struct Obj_435EF0 {
    char _0[0x10];
    State_435EF0 *m10;
    char _14[4];
    Actor_435EF0 *m18;
    char _1c[0x2c - 0x1c];
    int m2c;
    char _30[0x74 - 0x30];
    float m74; int m78;
    void AvatarView_AnimateCrosshair();
};
