#ifndef AREA_59A9A0_H
#define AREA_59A9A0_H
struct DDSD_59A9A0 {
    unsigned dwSize, dwFlags, dwHeight, dwWidth;
    int lPitch;
    char _p14[0x24 - 0x14];
    void *lpSurface;
    char _p28[0x54 - 0x28];
    int bpp;
    int mR, mG, mB, mA;
    char _p68[0x7c - 0x68];
};
struct Surf_59A9A0 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall q2() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall q12() = 0; virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0;
    virtual int __stdcall q15() = 0; virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0;
    virtual int __stdcall q18() = 0; virtual int __stdcall q19() = 0; virtual int __stdcall q20() = 0;
    virtual int __stdcall q21() = 0; virtual int __stdcall q22() = 0; virtual int __stdcall q23() = 0;
    virtual int __stdcall q24() = 0;
    virtual int __stdcall Lock(int, DDSD_59A9A0 *, int, int) = 0;   // +0x64
    virtual int __stdcall q26() = 0; virtual int __stdcall q27() = 0; virtual int __stdcall q28() = 0;
    virtual int __stdcall q29() = 0; virtual int __stdcall q30() = 0; virtual int __stdcall q31() = 0;
    virtual int __stdcall Unlock(int) = 0;                          // +0x80
};
struct Bmp_59A9A0 {
    char _d[0x2c];
    Bmp_59A9A0();                                  // 543c50
    ~Bmp_59A9A0();                                 // 543c80
    void Create(int w, int h, int bpp);            // 543cd0 ret 0xc
    void setB2(char);                              // 544eb0
    void setI1c(void *);                           // 544ec0
    void Save(const char *);                       // 5443c0 ret 4
};
struct Hdr_59BA30 {
    short w; short _a; short h; short _b;
    int c8, cc, c10, c14, c18, c1c, c20, c24, c28;
};
struct EvGlob;
extern EvGlob *g_Ev850228;
void __cdecl Game_ShowError(EvGlob *, int, int, const char *, ...);
void *__cdecl op_new_59A9A0(unsigned);
void __cdecl op_del_59A9A0(void *);
extern "C" char s_lockfail_59B7CC[];
extern "C" char s_lockfail_59B7EC[];
class Cls_59A9A0 {
public:
    virtual void p0() = 0; virtual void p1() = 0; virtual void p2() = 0; virtual void p3() = 0;
    virtual void p4() = 0; virtual void p5() = 0; virtual void p6() = 0; virtual void p7() = 0;
    virtual void p8() = 0; virtual void p9() = 0; virtual void p10() = 0; virtual void p11() = 0;
    virtual void p12() = 0; virtual void p13() = 0; virtual void p14() = 0; virtual void p15() = 0;
    virtual void p16() = 0; virtual void p17() = 0;
    virtual void vf048();
    virtual void p19() = 0; virtual void p20() = 0; virtual void p21() = 0; virtual void p22() = 0;
    virtual void p23() = 0; virtual void p24() = 0; virtual void p25() = 0; virtual void p26() = 0;
    virtual void p27() = 0; virtual void p28() = 0; virtual void p29() = 0; virtual void p30() = 0;
    virtual void p31() = 0; virtual void p32() = 0; virtual void p33() = 0; virtual void p34() = 0;
    virtual void p35() = 0; virtual void p36() = 0; virtual void p37() = 0; virtual void p38() = 0;
    virtual void p39() = 0; virtual void p40() = 0; virtual void p41() = 0; virtual void p42() = 0;
    virtual void p43() = 0; virtual void p44() = 0; virtual void p45() = 0; virtual void p46() = 0;
    virtual void p47() = 0; virtual void p48() = 0; virtual void p49() = 0;
    virtual void SaveScreenshot(const char *);
    virtual void *vf0CC(char);
    virtual void p52() = 0; virtual void p53() = 0;
    virtual void vf0D8(int) = 0;
    char _p4[0x44 - 4];
    int m_w, m_h;
    char _p5[0x3fc3c0 - 0x4c];
    Surf_59A9A0 *m_surf;
    Surf_59A9A0 *m_surf2;
    char _p6[0x3fc509 - 0x3fc3c8];
    char m_509;
};
#endif
