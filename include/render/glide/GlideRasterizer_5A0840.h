#ifndef AREA_5A0840_H
#define AREA_5A0840_H
#include "ver.h"
extern "C" double __cdecl Ld_5A1F70(double, int);
extern float g_131C6B8, g_131C6B4, g_131C6B0, g_AFC44C;
extern void *g_12FC6A8; extern char g_12FC6AC;
extern void *g_AFC450; extern char g_AFC454;
struct Glide_5A19A0 { void *m_dll; Glide_5A19A0(); bool Load(); char _b[0x400]; };
struct Obj_5A1620 {
#if U9_VER < 107        // three more virtual functions in 1.05
    virtual void qa(); virtual void qb(); virtual void qc();
#endif
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void s34(); };
struct Cam_5A0F20 { char _0[8]; float f8, fc; char _10[0x94]; float fa4, fa8; };
#if U9_VER >= 105
struct Ent_5A0F20 { char _0[0x24]; unsigned int f24, f28; };
#else       // 1.03: 4 bytes earlier
struct Ent_5A0F20 { char _0[0x20]; unsigned int f24, f28; };
#endif
struct VIn_5A0F20 { float x, w, y, r, g, b, a, e1c, e20, e24, e28, tu, tv; };
struct TC_5A0F20 { float u, v, d; };
struct VOut_5A0F20 { float x, y, w, r, g, b, e18, a, depth; TC_5A0F20 tc[2]; };
struct Tri_5A0F20 { VOut_5A0F20 v[3]; };
struct Rec_5A0F20 { int a, b; float key; Ent_5A0F20 *ent; int n; VOut_5A0F20 *v; };
#if U9_VER >= 107
struct Elem_5A0F20 { int _0; Elem_5A0F20 *next; int n; VOut_5A0F20 *v; };
#else
struct Elem_5A0F20 { Elem_5A0F20 *next; int n; VOut_5A0F20 *v; };
#endif
struct Dev_5A1620 { Dev_5A1620(int); char _b[0x242a0]; };
extern "C" {
extern void (__stdcall *g_AFC2E4)(int);
extern void (__stdcall *g_AFC2EC)(int, int, int, int);
extern void (__stdcall *g_AFC2F0)(int, int, int, int, int);
extern void (__stdcall *g_AFC2F4)(int);
extern void (__stdcall *g_AFC2FC)(int, int, int, int, int);
extern void (__stdcall *g_AFC380)(void *);
}
extern "C" {
extern void (__stdcall *g_AFC360)(void *, void *);
extern void (__stdcall *g_AFC364)(int, void *);
extern void (__stdcall *g_AFC368)(void *, void *, void *);
}
extern int g_98C760, g_98C764;
extern float g_AFC2A0, g_AFC2A4, g_AFC2A8, g_AFC2B0, g_AFC2B4, g_AFC2B8;
class Cls_5A0840 {
public:
    virtual ~Cls_5A0840();
    virtual void vf004() = 0;
    virtual void vf008(float) = 0;
    virtual void vf00C(float) = 0;
    virtual void vf010(float) = 0;
    virtual void vf014() = 0;
    virtual void vf018() = 0;
    virtual void vf01C(int,int,int) = 0;
    virtual int HasGammaControl();
    virtual void vf024(float,int,int) = 0;
    virtual void vf028(float*,float*,float*) = 0;
    virtual void vf02C(int) = 0;
    virtual void vf030(int) = 0;
    virtual int vf034(int, int *) = 0;
    virtual void vf038(int) = 0;
    virtual void vf03C(int, unsigned short) = 0;
    virtual void vf040() = 0;
    virtual void vf044() = 0;
#if U9_VER >= 118
    virtual void vf048() = 0;    // DrawMesh; 1.07 has no such slot
#endif
    virtual void vf04C() = 0;
    virtual void vf050() = 0;
    virtual void vf054() = 0;
    virtual void vf058() = 0;
    virtual void vf05C() = 0;
    virtual void vf060() = 0;
    virtual void vf064() = 0;
    virtual void vf068() = 0;
    virtual int vf06C() = 0;
    virtual void vf070() = 0;
    virtual void vf074() = 0;
    virtual void vf078() = 0;
    virtual void vf07C() = 0;
    virtual void EmitTriangle(VIn_5A0F20 *, VIn_5A0F20 *, VIn_5A0F20 *, float);
    virtual void EmitPolygon(int, VIn_5A0F20 *, float, char);
    virtual void vf088(int, int) = 0;
    virtual void vf08C() = 0;
    virtual void vf090() = 0;
    virtual void vf094() = 0;
    virtual void vf098() = 0;
    virtual void vf09C() = 0;
    virtual void vf0A0() = 0;
    virtual void vf0A4(int **, Rec_5A0F20 *) = 0;
    virtual void vf0A8() = 0;
    virtual void vf0AC() = 0;
    virtual void vf0B0() = 0;
    virtual void vf0B4() = 0;
    virtual void vf0B8() = 0;
    virtual void vf0BC() = 0;
    virtual void vf0C0(int) = 0;
    virtual void vf0C4() = 0;
    virtual void vf0C8() = 0;
    virtual void vf0CC() = 0;
    virtual void vf0D0() = 0;
    virtual void Wake();
    int m_04, m_08; Obj_5A1620 *m_0c; Cam_5A0F20 *m_10; char _14[0x29 - 0x14];
    char m_29; char _2a[2]; float m_2c, m_30, m_34; int m_38; unsigned int m_3c; int m_40;
    int m_44, m_48, m_4c;
#if U9_VER >= 105
    char _50[0xed9c - 0x50];
#else       // 1.03: materials of 48 bytes
    char _50[0x1032c - 0x50];
#endif
#if U9_VER < 107        // 1.05: the overbright queue is in the base class
    Elem_5A0F20 m_401f48[20000];
#endif
    Rec_5A0F20 m_ed9c[10000];
    int *m_4971c[0x20];
#if U9_VER < 107
    Elem_5A0F20 *m_450148;
#if U9_VER >= 105
    int _84120;
#endif
#endif
    char _4979c[0x49cb8 - 0x4979c];
    int m_49cb8, m_49cbc, m_49cc0, m_49cc4; float m_49cc8, m_49ccc; int m_49cd0; Ent_5A0F20 *m_49cd4; int m_49cd8;
    int m_49cdc; int m_49ce0; char m_49ce4; char _49ce5[3];
    VOut_5A0F20 m_49ce8[0xafc8];
    char _2dcfc8[0x401f48 - 0x2dcfc8];
#if U9_VER >= 107
    Elem_5A0F20 m_401f48[20000];
    Elem_5A0F20 *m_450148; int _45014c;
#endif
    VOut_5A0F20 m_450150[12];
    int m_450420; float m_450424;
    char m_450428[0x450560 - 0x450428];
    Dev_5A1620 *m_450560;
    char m_450564; char _p3[3];
    int m_450568;
};
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
void __cdecl InitGlobal_SoftEdgeArena(void);
void __cdecl InitGlobal_FloatToFixedMagic20(void);
void __cdecl InitGlobal_FloatToFixedMagic22(void);
void __cdecl InitGlobal_FloatToFixedMagic38(void);
void __cdecl InitGlobal_FloatToFixedMagic52(void);
void __cdecl InitGlobal_SoftClipPointPool(void);
void __stdcall ClearBuffers(int, int);
void __stdcall SetDepthBufferMode(int);
void __stdcall DisableDepthBuffer(void);
#endif
