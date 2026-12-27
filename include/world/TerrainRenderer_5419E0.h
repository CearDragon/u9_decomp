#pragma once
// Water drawing of the terrain renderer (0x5419E0, 0x541E60)
struct V3_5419E0 {
    float x, y, z;
    V3_5419E0() {}
    V3_5419E0(int, int, int);                          // 0x5B35D0
    V3_5419E0 &operator=(const V3_5419E0 &);           // 0x438FF0
};
struct Vtx_5419E0 { V3_5419E0 p; float r, g, b, a, _1c[4], u, v; };              // 0x34
extern Vtx_5419E0 g_wv_5419E0[4];                 // 0xAE7368
struct Col_5419E0 { unsigned b : 8, g : 8, r : 8, a : 8; };   // colour, passed by value: keeps constants in registers
extern Col_5419E0 g_waterCol_5419E0;             // 0x790B84
struct Mat_5419E0 {
    unsigned short tex; short _a; short w4; short _b; short w8, wa;
    unsigned char bc, bd, be, bf, b10, b11, b12, b13; int f14;
};
class Dev_5419E0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual void setMat(Mat_5419E0 *);                                                 // +2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44();
#if U9_VER >= 118    // 1.18 added this slot (DrawMesh)
    virtual void v48();
#endif
    virtual int clip(Vtx_5419E0 *, Vtx_5419E0 *, Vtx_5419E0 *, int);                   // +4c
    virtual void v50(); virtual void v54();
    virtual void tri(Vtx_5419E0 *, Vtx_5419E0 *, Vtx_5419E0 *, int);                   // +58
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void line(Vtx_5419E0 *, Vtx_5419E0 *, Col_5419E0, int);                      // +70
    int m04, m08;
};
struct Gfx_5419E0 { int _0; Dev_5419E0 *dev;
#if U9_VER >= 118    // 1.18 added a member to the camera
char _8[0x260 - 8];
#else
char _8[0x25c - 8];
#endif
int m260; char _264[0x14]; int m278; };
struct Map_5419E0 {
    char _0[0x2c]; int m2c, m30; char _34[0xe4 - 0x34]; float fe4, fe8;
    unsigned short *GetCell(int, int);
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
    int GetWaterType(float, float);
    float hgt(float x, float y);
};
class Anon_5419E0 {
public:
    char _0[0x320];
    Gfx_5419E0 *m320;
    char _324[8];
    Map_5419E0 *m32c;
    void DrawTriangles(int x, int y, int part, int quad, int tex, int frame);
    void DrawTerrain(int a, unsigned flags);
};
struct F3_5419E0 { float x, y, z; };
struct Cell_5419E0 {
    int _0; Cell_5419E0 *next; int _8; int mc, m10; char _14[8]; unsigned m1c; char _20[0x224 - 0x20]; F3_5419E0 m224;
};
struct List_5419E0 { Cell_5419E0 *head; int _4, _8; };
struct Root_5419E0 { List_5419E0 l[1]; char _c[0xc]; int m18; char _1c[0x30]; int m4c; };
extern Root_5419E0 *g_root_5419E0;                // 0xAD127C
extern unsigned g_tick_5419E0;                    // 0x83D3A0
extern int g_opt_5419E0;                          // 0x991574
extern int g_wtex_5419E0;                         // 0xAE743C
extern float g_wphase_5419E0;                     // 0xAE7440
extern float g_wave_5419E0[64][64];               // 0x91AFE0
void __fastcall Math_HighestBit(int);              // 0x4920A0
