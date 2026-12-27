#ifndef O6I_NPF2_H
#define O6I_NPF2_H
/* further types for the NewPathfinder_____ constructor (501D50) and vf004 (5030E0) */
#include "movement/NewPathfinder_501B10_2.h"
extern "C" int sprintf(char *, const char *, ...);
void *operator new(unsigned);
struct Sub6_NPF {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void f070(const V3_NPF &, int, int, int);
    virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39();
    virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47();
    virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52();
    virtual const V3_NPF &f0d4(); virtual const V3_NPF &f0d8();
    virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58();
    virtual int f0ec();
    virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67(); virtual void p68();
    virtual void f114(int, void *, int);
};
struct Obj6_NPF { char _p[0xe8]; Sub6_NPF *e8; };
struct Phys_NPF { char _p[0xc8]; float fc8; float fcc; void SetCylinderPosition(const V3_NPF &); const V3_NPF &GetCylinderPosition(); const V3_NPF &GetPosition(); };
struct Own6_NPF {
    char _p[0x4c]; unsigned f4c; Phys_NPF *f50;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _q[0x84 - 0x54];
#else
    char _q[0x80 - 0x54];
#endif
    int f84; char _r[0x104 - 0x88]; float f104; int f108; void *pf;
    V3_NPF GetPosition(); void UpdateFromModel(); float FindGround(float *, V3_NPF *, int);
    float rad() { Phys_NPF *p = f50; return p->fcc; }
    float hgt() { Phys_NPF *p = f50; return p->fc8; }
};
struct Rec6_NPF { int f0; char name[1]; };
struct Ent6_NPF {
    char _p[0xa]; unsigned short wa; char _q[0x14 - 0xc]; unsigned char fl14;
    P3i_NPF GetPosition(); Obj6_NPF *GetActorControl();
    void SetDebugTint(); void ResetTint();
};
Rec6_NPF *__fastcall GetNpcRecord_4BF6A0(Ent6_NPF *);
struct EntTbl6_NPF { int n; Ent6_NPF *r[1]; };
extern EntTbl6_NPF *g_EntTbl6;
struct Hold_NPF { Own6_NPF *p; Own6_NPF *GetOrCreateBody(int); };
struct Reg6_NPF { Hold_NPF *FindSlot(Ent6_NPF *); };
extern Reg6_NPF *g_Reg6;
struct Kind_NPF {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual float f090();
};
struct Kinds_NPF { Kind_NPF *GetAI(int); };
extern Kinds_NPF *g_Kinds_NPF;
float __fastcall Npc_GetYaw_4B3BD0_2(int);
struct Rec13C_NPF { char _p[0x34]; short w34; char _q[0x48 - 0x36]; unsigned f48; char _r[0x53 - 0x4c]; char b53; char _s[0x13c - 0x54]; };
extern Rec13C_NPF *g_Npc6;
struct Cell_NPF { int a, b; unsigned f8; int c, d, e; V3_NPF pos; const V3_NPF &at() const { return pos; } };
struct Grid_NPF {
    char _p[0x3c]; Own6_NPF *f3c; char _q[0x50 - 0x40]; int f50, f54, f58, f5c; void *data; char _r[0x74 - 0x64];
    int f74; float f78; int f7c, f80; Cell_NPF *f84, *f88;
    Grid_NPF(V3_NPF, V3_NPF, Own6_NPF *, float, Sub6_NPF *);
    ~Grid_NPF() { delete data; }
    Cell_NPF *cur() { return f84; } const V3_NPF &curpos() { return f84->pos; }
    void TraceBack(Cell_NPF *); int Search(int); int GetNextWaypoint(V3_NPF *);
};
extern int g_Tbl6_NPF[];
extern char g_NpfBuf[], g_NpfFmt[];
#endif
