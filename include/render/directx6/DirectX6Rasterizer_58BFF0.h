#ifndef D3C_58BFF0_H
#define D3C_58BFF0_H
#include "ver.h"
struct Vtx_58BFF0_D3c { int v[8]; };                                // 0x20
// Direct3D device: only the used slots have real names
struct Dev7_58BFF0_D3c {
    virtual void __stdcall q0(); virtual void __stdcall q1(); virtual void __stdcall q2(); virtual void __stdcall q3();
    virtual void __stdcall q4(); virtual void __stdcall q5(); virtual void __stdcall q6(); virtual void __stdcall q7();
    virtual void __stdcall q8(); virtual void __stdcall q9(); virtual void __stdcall q10(); virtual void __stdcall q11();
    virtual void __stdcall q12(); virtual void __stdcall q13(); virtual void __stdcall q14(); virtual void __stdcall q15();
    virtual void __stdcall q16(); virtual void __stdcall q17(); virtual void __stdcall q18(); virtual void __stdcall q19();
    virtual void __stdcall q20(); virtual void __stdcall q21(); virtual void __stdcall q22(); virtual void __stdcall q23();
    virtual void __stdcall q24();
    virtual long __stdcall s64(int, int, void *, int, int);          // +0x64
    virtual void __stdcall q26(); virtual void __stdcall q27();
    virtual long __stdcall s70(int, int, void *, int, int);          // +0x70
    virtual void __stdcall q29(); virtual void __stdcall q30(); virtual void __stdcall q31(); virtual void __stdcall q32();
    virtual void __stdcall q33(); virtual void __stdcall q34(); virtual void __stdcall q35(); virtual void __stdcall q36();
    virtual void __stdcall q37(); virtual void __stdcall q38();
    virtual void __stdcall s9c(int);                                 // +0x9c
};
struct Dd_58BFF0_D3c {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9();
    virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19();
    virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29();
    virtual void q30(); virtual void q31(); virtual void q32(); virtual void q33(); virtual void q34(); virtual void q35(); virtual void q36(); virtual void q37(); virtual void q38(); virtual void q39();
    virtual void q40(); virtual void q41(); virtual void q42(); virtual void q43(); virtual void q44(); virtual void q45(); virtual void q46(); virtual void q47(); virtual void q48(); virtual void q49();
    virtual void q50(); virtual void q51(); virtual void q52();
#if U9_VER >= 118                                                    // DrawMesh
    virtual void q53();
#endif
    virtual void vD8(long);                                          // +0xD8
#if U9_VER >= 119                                                    // texture methods; not virtual before (debug screen at 0xDC, 0xE0)
    virtual void q55(); virtual void q56(); virtual void q57(); virtual void q58();
#endif
    virtual void vEC();                                              // +0xEC
    virtual void vF0();                                              // +0xF0
};
extern Dd_58BFF0_D3c *g_dd_af4148_D3c;
void __fastcall DirectX6_ReportError_5917A0_3(long);
struct Dev_58BFF0_D3c : Dd_58BFF0_D3c {                              // class 0074FA70
    char _4[0x3fc404 - 4 - DX6_BASE];
    Dev7_58BFF0_D3c *m_3fc404;
    char _408[0x3fc661 - 0x3fc408];
    char m_3fc661;
    void DrawTriangleList(int, void *);
    void DrawLineVertices(void *);
    void DrawLineFromTwoVertices(const Vtx_58BFF0_D3c *, const Vtx_58BFF0_D3c *);
};
struct Ev_58BFF0_D3c;
void Game_ShowError(Ev_58BFF0_D3c *, int, int, const char *, ...);    // 4A0A30
extern Ev_58BFF0_D3c *g_Ev_D3c;
extern char s_79B4E4_D3c[];
struct Dev_597A20_D3c : Dd_58BFF0_D3c {                              // class 0074FBB8
    char _4[0x3fc3bc - 4];
    Dev7_58BFF0_D3c *m_3fc3bc;
    char _3c0[0x3fc509 - 0x3fc3c0];
    char m_3fc509;
    char _50a[0x3fc524 - 0x3fc50a];
    int m_3fc524;
    void ApplySolidColorState();
    void DrawLineFromTwoVertices(const Vtx_58BFF0_D3c *, const Vtx_58BFF0_D3c *);
};
void DirectX6_ShowDebugScreen();
void DirectX6_HideDebugScreen();
int __stdcall DirectX6_BitDepthFromFlags(unsigned);
int __stdcall DirectX7_BitDepthFromFlags(unsigned);
#endif
