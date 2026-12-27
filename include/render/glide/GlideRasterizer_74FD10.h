#ifndef C74FD10_H
#define C74FD10_H
#include "render/Rasterizer_74F840.h"
struct BMgr { void ReleaseFreedBitmaps(); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct Obj0c {
#if U9_VER < 107        // three more virtual functions in 1.05
    virtual void qa(); virtual void qb(); virtual void qc();
#endif
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void s30(); void SetDevice_494DE0(int); int GetColor(); };
struct Dev3 { void SetChromakeyFiltering(int); void EndFrame(); void SetFiltering(int); void f5abd40(); Dev3(int); char _b[0x242a0]; };
struct Nd2 { int _0; Nd2 *next; int a, b; };
#if U9_VER >= 105
struct Ent2 { char _0[0xc]; short w0c, w0e; char _10[0x14]; int f24, f28; };
#else
struct Ent2 { char _0[0xc]; short w0c, w0e; char _10[0x10]; int f24, f28; };
#endif
struct Elem { Elem(); ~Elem(); char b[16]; };
struct E78 { char b[0x78]; };
extern "C" {
extern void (__stdcall *g_afc2dc)(void);
extern void (__stdcall *g_afc2fc)(int, int, int, int, int);
extern void (__stdcall *g_afc334)(float);
extern void (__stdcall *g_afc338)(int);
extern void (__stdcall *g_afc33c)(int, int, int);
extern void (__stdcall *g_afc340)(int);
extern void (__stdcall *g_afc344)(int);
extern void (__stdcall *g_afc348)(int);
extern void (__stdcall *g_afc360)(void *, void *);
extern void (__stdcall *g_afc37c)(void *);
}
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sprintf(char *, const char *, ...);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern char g_fmt7_4f[];
extern char g_991704[], g_9917b0[], g_99185c[];
class GlideRasterizer : public Rasterizer_74F840 {
public:
    GlideRasterizer();
    virtual ~GlideRasterizer();
    virtual void SetFarClipDistance(float);
    virtual void GetGamma(float*,float*,float*);
    virtual void SetChromakeyFiltering(int);
    virtual void SetDepthWrite(int);
    virtual void SwapBuffers();
    virtual void SetDepthBufferMode(int);
    virtual void ClearBuffers(int, int);
    virtual int SetFillMode(int, int *);
#if U9_VER >= 107
    virtual void FlushOverbright();
#endif
    virtual void Sleep();
    virtual void SetDepthFunction(unsigned int);
    virtual void SetMaterial(int);
    virtual void Set2DMaterial(int);
    virtual void FlushLines();
    virtual void SetMipMapLevel(int);
    virtual void SetGamma(float,int,int);
    char _pad0[0x2dcfc8 - 0x49ce8];
    E78 m_2dcfc8[10000];
#if U9_VER >= 107        // 1.05: in the base class
    Elem m_401f48[20000];
    Nd2 *m_450148;
    char _45014c[4];
#endif
    char _pad2[0x450424 - 0x450150];
    float m_450424;
    char m_450428[0x450560 - 0x450428];
    Dev3 *m_450560;
    char m_450564;
    char _pad3[3];
    int m_450568;
};
#define F5C (*(char *)&_5c[0])
#define F60 (*(int *)&_5c[4])
#define F64 (*(int *)&_5c[8])
#define EE ((Ent2 *)m_49cd4)
#define M0C ((Obj0c *)m_0c)
#define F49CC8 (*(float *)&_49cc8)
#endif
