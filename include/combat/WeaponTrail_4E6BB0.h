#pragma once
/* K4E6BB0: 11 methods byte-matched by a class worker (L2_sonnet); model in include/cls/K4E6BB0.h */

/* ---- all ---- */
#pragma auto_inline(off)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#ifndef CLASS_007427B8_H
#define CLASS_007427B8_H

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

struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void touch(); int live() { return v != 0 && g_Recs[v].id != 0; } };
struct Hv3 { float f[13]; };
struct Pair { Hv3 a, b; };
struct Hmtx { void TransformPointTo(float *, Hv3 *); };
struct Obj34 { char _p[0xc]; Hmtx m; char _q[0xa4 - 0xd]; int a4; };
struct V3f { float x, y, z; V3f(const V3f &); V3f &operator=(const V3f &); };
struct Flg { char _p[0xd8]; V3f v; };
struct HObj;
struct Obj1c { Flg *FindElement(int, void *, int); };
struct Ob51 { int FindId(const char *); };
struct HRec { HObj *GetAppearance(); };
extern Ob51 *g_ad0f5c;
extern char g_s16cc_4E6BB0[], g_s16dc_4E6BB0[];

/* base ctor 0x4E65C0 (no args), dtor-ish Fin 0x4E6A30 */
class WeaponTrail {
public:
    WeaponTrail();
    virtual ~WeaponTrail();
    char _b[8];
};

/* an object with virtual slots 0x2c and 0x58 (passed to vf044) */
class Sink {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c(unsigned short *);
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58(Hv3 *, Hv3 *, Hv3 *, int);
};

class K4E6BB0 : public WeaponTrail {
public:
    K4E6BB0();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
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
    virtual void Draw(Sink *);
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void EnableFadeIn(char);
    virtual void EnableFadeOut(char);
    virtual void SetTexture(int);
    virtual void vf060(char);
    void SetTexture_4E6C90(int);

    unsigned short w0c;
    char _p0e[2];
    union { unsigned flags; unsigned short wflags; unsigned char bflags[4]; };
    char _p14[5];
    unsigned char b19;
    char _p1a[2];
    unsigned char b1c;
    char _p1d[0x30 - 0x1d];
    ElemSlot s30;
    Obj34 *p34;
    int n38, n3c, n40;
    char _p44[0x50 - 0x44];
    int n50, n54, n58, n5c;
    float v60[3];
    float f6c, f70, f74, f78;
    char _p7c[0x94 - 0x7c];
    float v94[3];
    float fa0, fa4, fa8, fac;
    char _pb0[0xc8 - 0xb0];
    Pair *p_c8;
    int ncc, nd0;
    char _pd4[4];
    char bd8, bd9, bda, bdb, bdc, bdd;
};

#endif












