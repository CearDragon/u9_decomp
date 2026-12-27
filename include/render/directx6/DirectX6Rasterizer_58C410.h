#ifndef AREA_58C410_H
#define AREA_58C410_H
#include "ver.h"
struct D7_58C410 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall s0c(void *, void *) = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall q6() = 0;
virtual int __stdcall q7() = 0;
virtual int __stdcall q8() = 0;
virtual int __stdcall q9() = 0;
virtual int __stdcall q10() = 0;
virtual int __stdcall q11() = 0;
virtual int __stdcall q12() = 0;
virtual int __stdcall q13() = 0;
virtual int __stdcall q14() = 0;
virtual int __stdcall q15() = 0;
virtual int __stdcall q16() = 0;
virtual int __stdcall q17() = 0;
virtual int __stdcall q18() = 0;
virtual int __stdcall q19() = 0;
virtual int __stdcall q20() = 0;
virtual int __stdcall q21() = 0;
virtual int __stdcall s58(int, int) = 0;
virtual int __stdcall q23() = 0;
virtual int __stdcall q24() = 0;
virtual int __stdcall q25() = 0;
virtual int __stdcall q26() = 0;
virtual int __stdcall q27() = 0;
virtual int __stdcall s70(int, int, void *, int, int) = 0;
virtual int __stdcall q29() = 0;
virtual int __stdcall q30() = 0;
virtual int __stdcall q31() = 0;
virtual int __stdcall q32() = 0;
virtual int __stdcall q33() = 0;
virtual int __stdcall q34() = 0;
virtual int __stdcall q35() = 0;
virtual int __stdcall q36() = 0;
virtual int __stdcall q37() = 0;
virtual int __stdcall s98(int, int) = 0;
virtual int __stdcall q39() = 0;
virtual int __stdcall sa0(int, int, int) = 0;
virtual int __stdcall sa4(void *) = 0;
};
struct D5_58C410 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall s14(int, void *, void *, int) = 0;
};
struct D10_58C410 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall s18(int, int, int, void *) = 0;
};
struct P3_58C410 { float x, y, z; };
struct TLV_58C410 { float x, y, z, rhw; int diff, spec; float tu, tv; };
struct Vtx_58C410 { char b[32]; };
struct Batch_58C410 { char _0[4]; Batch_58C410 *next; unsigned n; unsigned short idx[90]; int nv; Vtx_58C410 v[1]; };
struct Mgr_58C410 { char _0[0x1c]; Batch_58C410 *head; };
struct Cls_58C410;
struct Desc_58C410 { int f0, f4; unsigned short w8, wa; int fc; unsigned fl; int f14, f18, f1c, f20, f24, f28; };
extern int g_990db8_58C410;
extern int g_990ae4_58C410;
extern char g_990c60_58C410[];
extern char g_990d0c_58C410[];
extern "C" const char g_fmt1_58C410[];
extern "C" const char g_fmt2_58C410[];
extern char **g_84f1c0;
int ChooseDevice();
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#if U9_VER >= 107
struct Obj0c_58C410 { Obj0c_58C410(int); void SetDevice(D7_58C410 *); char _body[0x13dc]; };
#else
struct Obj0c_58C410 { Obj0c_58C410(int, int); void SetDevice(D7_58C410 *); char _body[0x101c]; };
#endif
struct Sub3F0_58C410 { Sub3F0_58C410(); int GetTexture(Desc_58C410 *); 
#if U9_VER >= 118
    int f0;
#endif
    D10_58C410 *f4; Cls_58C410 *f8;
#if U9_VER >= 107
    char _body[0x400];
#else
    char _body[0x18];
#endif
};
struct Caps_58C410 { int dwSize; char _p[0xd4]; float a; int b, c, d; char _q[0x14]; };
void __fastcall DirectX6_ReportError_5917A0(long);
extern int g_98c760;
extern "C" int __cdecl sscanf_58C410(const char *, const char *, ...);
struct Cls_58C410 {
    char _p0[0xc];
    Obj0c_58C410 * m0c;
    char _p1[0x2c];
    int m3c;
    int m40;
    int m44;
    int m48;
    int m4c;
    float m50;
    char _p2[0x49c74 + OVERBRIGHT_BASE];
    float m49cc8;
    char _p3[0x8];
    Mgr_58C410 * m49cd4;
#if U9_VER >= 118
    char _p4[0x58 - STATS_BASE];
    char m49d30;
    char _p5[0x3];
#else
    char _p4[0x5c - STATS_BASE - OVERBRIGHT_BASE];
#endif
    int m49d34;
    int m49d38;
    unsigned short m49d3c;
    unsigned short m49d3e;
    unsigned char m49d40;
    unsigned char m49d41;
    unsigned char m49d42;
    unsigned char m49d43;
    unsigned char m49d44;
    unsigned char m49d45;
    unsigned char m49d46;
    unsigned char m49d47;
    int m49d48;
    unsigned short m49d4c;
    unsigned short m49d4e;
    unsigned char m49d50;
    unsigned char m49d51;
    unsigned char m49d52;
    unsigned char m49d53;
    unsigned char m49d54;
    unsigned char m49d55;
    unsigned char m49d56;
    unsigned char m49d57;
    char _p6[0x3b250c - (DX6_BASE - STATS_BASE)];
    Batch_58C410 * m264;
    Batch_58C410 * m268;
    char _p7[0x184];
    Sub3F0_58C410 * m3f0;
    char _p8[0x8];
    D5_58C410 * m3fc;
    char _p9[0x4];
    D7_58C410 * m404;
    char _p10[0x208];
    D10_58C410 * m610;
    char _p11[0x1];
    char m615;
    char _p12[0x4b];
    char m661;
#if U9_VER >= 107
    char _p13[0xe];
#else       // depth mode and depth function are not remembered
    char _p13[6];
#endif
    int m670;
    char _p14[0x4];
    int m678;
    int m67c;
    int m680;
    int m684;
    int m688;
    int m68c;
    char _p15[0x8];
    int m698;
    int m69c;
    int m6a0;
    char _p16[0x14];
#if U9_VER >= 118
    int m6b8;
    int m6bc;
    int m6c0;
    int m6c4;
    char _p17[0x1c];
#else
    int m66c, m670x;
#endif
    char m6e4;
    char _p18[0x3];
    int m6e8;
    int m6ec;
    int m6f0;
    int m6f4;
    char _pend[0x10];
    void SetAlphaReference(int);
    Vtx_58C410 *AllocOverbrightTriangle();
    Vtx_58C410 *AllocPolygon(int);
    Vtx_58C410 *AllocOverbrightPolygon(int);
    void FlushBatches();
    void SetStage1AlphaArg2(int);
    void SetStage1AlphaOp(int);
    void SetStage0MagFilter(int);
    void SetStage0MinFilter(int);
    void SetStage0MipFilter(int);
    void SetStage1MagFilter(int);
    void SetStage1MinFilter(int);
    void SetStage1MipFilter(int);
    void SetStage0AddressU(int);
    void SetStage1AddressU(int);
    void SetStage0AddressV(int);
    void SetStage1AddressV(int);
    void DrawLine(P3_58C410 *, P3_58C410 *, int);
    char ProbeTwoStageChromakey();
    char Initialize(int, int, int);
    char CreateDirectDraw(int);
};
#endif
