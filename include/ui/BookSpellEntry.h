#ifndef D70_H
#define D70_H
#include "ui/BookTextBlock.h"
struct Pt_D70 { long x, y; Pt_D70(long a, long b) { x = a; y = b; } };
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, Pt_D70);
struct Rec12_D70;
struct Obj_D70 { void AddFlags(int); };
struct Rec12_D70 { int a, b; Obj_D70 *id; };
extern Rec12_D70 *g_recs_D70;
struct ElemSlot {
    int v;
    void Release(int);
    void touch();
    void snd(int, int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Point3i { int x, y, z; Point3i(const float *); };
ElemSlot __fastcall Object_CreateAt(int, Point3i *, int);
extern int g_7a7770_D70;
struct Obj2_D70 {
    virtual void q00(); virtual void q04(); virtual void q08(); virtual void q0C();
    virtual void q10(); virtual void q14(); virtual void q18(); virtual void q1C();
    virtual void q20(); virtual void q24(); virtual void q28(); virtual void q2C();
    virtual void q30(); virtual void q34(); virtual void q38(); virtual void q3C();
    virtual void q40(); virtual void q44(); virtual void q48(); virtual void q4C();
    virtual void q50(); virtual void q54(); virtual void q58(); virtual void q5C();
    virtual void q60(); virtual void q64(); virtual void q68(); virtual void q6C();
    virtual void q70(); virtual void q74(); virtual void q78();
    virtual void vf07C(ElemSlot *, int *, int *, int, int, int);
    char _4[0x28]; int f2c, f30;
};
struct Sub_D70 { Obj2_D70 *GetElement(int); };
struct Rr_D70 { char _p[0xd8]; Sub_D70 *sub; };
struct Mgr_D70 { Rr_D70 *GetRoot(); };
extern Mgr_D70 *g_Mgr_D70;
struct O4_D70 { void SetShape(int); };
struct Av_D70 { char _p[0xbc]; char *fbc; char _c0[0x14]; O4_D70 *fd4; };
extern Av_D70 *g_Av_D70;
class BookSpellEntry;
struct Own_D70 { char _p[0x174]; BookSpellEntry *f174; int f178; };
class BookSpellEntry : public BookElement {
public:
    virtual ~BookSpellEntry();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual void vf010();
    virtual int GetType();
    void UpdateDrag(int, int);
    int f24, f28, f2c, f30, f34;
};
#ifndef D70_B
#define D70_B
struct BMgr { int LoadFrame(int, int); int LoadFrame(int); };
struct ObjG { void DrawSprite(int, int, int); };
struct Spm_D70 { unsigned GetSpellIconShape(int); };
struct Obj615c00 { char *p0; char _p[0xa8]; ~Obj615c00(); char *GetText(); };
Obj615c00 * __fastcall MiscText_Get(int, const char *);
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern Spm_D70 *g_spm_D70;
extern char g_txt_839050[];
extern char g_s0_D70[];
extern char g_s4_D70[4];
extern char g_s8_D70[4];
extern char *g_tbl_D70[][3];
void operator delete(void *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
#endif
#endif
