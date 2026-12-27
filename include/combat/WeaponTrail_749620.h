#ifndef C00749620_H
#define C00749620_H
#include "util/DoublyLinkedListNode.h"
struct ElemSlot {
    int v;
    void Release(int);
    void AddReference(int);
    void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(o.v); }
    void operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_00749620 { float x, y, z; V3_00749620() {} V3_00749620(float, float, float); V3_00749620(const V3_00749620 &); V3_00749620 &operator=(const V3_00749620 &); };
struct Flg_00749620 { char _p[0xd8]; V3_00749620 v; };
struct HObj_00749620 { Flg_00749620 *FindElement(int); };
struct HRec_00749620 { HObj_00749620 *get(); };
struct Rec12_00749620 { int a, b; HRec_00749620 *h; };
struct Ob51_00749620 { int FindId(const char *, void *, int); };
struct Obj34_00749620 { char _p[0xa4]; int a4; };
extern Rec12_00749620 *g_Recs;
extern Ob51_00749620 *g_ad0f5c;
extern char g_s78b11c[], g_s78b12c[];
struct ElemRet_00749620 { int v; void AddReference(int); void release(int); ElemRet_00749620() { v = 0; } ElemRet_00749620(const ElemSlot &o) { int t = o.v; v = t; AddReference(t); } ElemRet_00749620(const ElemRet_00749620 &o) { int t = o.v; v = t; AddReference(t); } ~ElemRet_00749620() { release(v); v = 0; } };
struct Hv3_S9b { float f[13]; };
struct Pair_S9b { Hv3_S9b a, b; };
#ifndef U9_FTOI
#define U9_FTOI
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
#endif
struct Cfg_00749620 { int _0; int f4; int f8; int fc; int f10; float a14, a18, a1c, a20, a24, a28, a2c, a30; char b34, b35; char _36[2]; int f38; };
class Dv_S9b {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void vf020(int);
    virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual void vf058(char);
};
class WeaponTrail : public DoublyLinkedListNode {
public:
    WeaponTrail();
    WeaponTrail(const Cfg_00749620 *);
    virtual ~WeaponTrail();
    virtual char vf004(ElemSlot, int);
    virtual void vf008(ElemSlot);
    virtual ElemRet_00749620 vf00C();
    virtual char vf010(int);
    virtual void GetType();
    virtual void vf018(int);
    virtual void vf01C();
    virtual void SetFadeInCount(int);
    virtual void vf024();
    virtual void SetFadeOutCount(int);
    virtual void vf02C();
    virtual void SetColor1(unsigned *);
    virtual void SetColor2(unsigned *);
    virtual void Start();
    virtual void vf03C();
    virtual void Update();
    virtual void Draw(void *);
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void EnableFadeIn(char);
    virtual void EnableFadeOut(char);
    virtual void SetTexture(int);
    virtual void vf060(char);
    void SetTexture_4E6C90(int);                      // 0x4E6C90
    unsigned short w0c;
    char _0e[2];
    union { unsigned flags; unsigned short wflags; unsigned char bflags[4]; };
    char _14[5];
    unsigned char b19;
    char _1a[2];
    unsigned char b1c;
    char _1d[3];
    int m_20, m_24, m_28;
    int m_2c;
    ElemSlot m_30;
    Obj34_00749620 *m_34;
    int n38, n3c, n40;
    char _44[0x50 - 0x44];
    int n50, n54, n58, n5c;
    V3_00749620 m_60;
    float f6c, f70, f74, f78;
    char _7c[0x94 - 0x7c];
    V3_00749620 m_94;
    float fa0, fa4, fa8, fac;
    char _b0[0xc8 - 0xb0];
    Pair_S9b *m_c8;
    int m_cc, m_d0, m_d4;
    char bd8, bd9, bda, bdb, bdc, bdd;
};
#endif
