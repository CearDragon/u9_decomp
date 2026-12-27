#pragma once
struct Snd_5B9EE0 {
    void PlayInterfaceTemplate(int id, char a, char b, int *out);   // 0x53A160
    int  SetInterfaceVolume(int h, int vol);                      // 0x53A300
};
extern Snd_5B9EE0 *g_Snd_5B9EE0;                    // 0xAD1324
extern int g_sndId_5B9EE0;               // 0x7A12E4
extern char g_sndCh_5B9EE0;                         // 0x13206C4
int __fastcall Random_Range_5E88A0_10(int a, int b);            // 0x5E88A0
int __stdcall Avatar_IsControlLocked_4974A0_2();                     // 0x4974A0

struct V3_5B97E0 {
    float x, y, z;
    V3_5B97E0 operator-(const V3_5B97E0 &o);     // 0x5B3870
    float GetLength();                                  // 0x5B3BA0
};
struct Node_5B97E0 {
    int _p0;
    Node_5B97E0 *next;
    int _p8;
    V3_5B97E0 pos;       // 0x0c
    int col;             // 0x18
    int f1c;
    int f20;
};
struct Dev_5B97E0 {
    virtual void v0(int c);
    virtual void v4();
#if U9_VER < 107        // the fog class of 1.05 has more virtual functions
    virtual void v105_8();
    virtual void v105_C();
#endif
    virtual void v8(float a, float b);
    virtual void vC(float a);
    virtual void v10(float a);
    virtual void v14(float a);
    void dens(int m, float a) { if (m == 0) v14(a); else v10(a); }
};
struct Chain_5B97E0 {
    char _p[0xc];
    Dev_5B97E0 *dev;
    void dens(int m, float a) { if (m == 0) dev->v14(a); else dev->v10(a); }
};
struct Rend_5B97E0 {
    int _p0;
    Chain_5B97E0 *ch;    // 4
    char _p1[0xc4 - 8];
    float fC4;
    float fC8;
    char _p2[0xe0 - 0xcc];
    V3_5B97E0 fE0;
    void SetFarClip(float a);   // 0x55F450
    void SetMiddleClip(float a);   // 0x55F4B0
    void dens(int m, float a) { if (m == 0) ch->dev->v14(a); else ch->dev->v10(a); }
    void dens2(int m, float a) { ch->dens(m, a); }
};
struct Ctl_5B97E0 { char _p[0x6c]; int f6c; };
struct Map_5B97E0 {
    char _p[0x20];
    int f20;
    int GetWaterType(float a, float b);   // 0x4E12F0
};
struct Glob_5B97E0 {
    char _p[0xbc];
    Rend_5B97E0 *bc;
    Ctl_5B97E0 *c0;
    int _pc4, _pc8;
    Map_5B97E0 *cc;
};
extern Glob_5B97E0 *g_Glob_5B97E0;    // 0x850228
extern unsigned int g_u98f710;
extern unsigned int g_u98f75c;
inline int ftoi_5B97E0(float f)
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

class Obj_5B97E0 {
public:
    char _p0[0x1c];
    int f1c;
    char _p1[0x44 - 0x20];
    int f44;
    char _p2[0x6c - 0x48];
    float f6c;
    char _p3[0x78 - 0x70];
    float f78;
    float f7c;
    char _p4[0x8c - 0x80];
    Node_5B97E0 *f8c;
    char _p5[0x94 - 0x90];
    float f94;
    float f98;
    char _p6[0xa4 - 0x9c];
    int fA4;
    void fE0(int n);          // 0x5B9EE0
    void f7E0();              // 0x5B97E0
};
