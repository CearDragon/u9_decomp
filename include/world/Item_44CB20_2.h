/* O10c_44CB20: drop / place helpers 0x44CB20 0x44D220 0x44D6A0 0x44D8F0 0x44DB10 (free functions taking an item slot) */
#pragma once
extern "C" int abs(int);
#pragma intrinsic(abs)
struct Obj_O10c;
struct Es_O10c;
struct Rec12_O10c { int a, b; Obj_O10c *id; };
extern Rec12_O10c *g_Recs_O10c;                 // 0x8515D0
struct V3_O10c { float x, y, z; V3_O10c() {} V3_O10c(const V3_O10c &); V3_O10c *Assign(const V3_O10c *); V3_O10c(const struct P3_O10c *); };
struct P3_O10c { int x, y; union { int z; short zs; }; void SetFromFloats(const V3_O10c *); };
struct Q_O10c { float w; V3_O10c v; Q_O10c(); void operator=(const Q_O10c &o) { w = o.w; v.Assign(&o.v); } };
struct Inst_O10c { char _0[0xe4]; float e4, e8, ec, f0, f4, f8; };
struct Hold_O10c { void GetEquippedItem(int, Es_O10c *); void Equip(int, Es_O10c *, Es_O10c *); };
struct Obj_O10c {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char f14; char _15[3];
    P3_O10c *GetPosition(P3_O10c *);
    V3_O10c *GetWorldCenter(V3_O10c *);
    Q_O10c *GetRotation(char *);
    Inst_O10c *GetAppearance();
    int FirstChild();
    int NextSibling();
    Hold_O10c *GetNpcRecord_4BF6A0();
    int RemoveFromContainerTo(int, P3_O10c, int);
#if U9_VER < 118
    int RemoveFromContainer(int, int);    // 1.07: without a place
#endif
    int AddItem(Obj_O10c *, char *, int);
    void AddFlags(int);
    void WakePhysics();
};
struct T16_O10c { int a; unsigned short k; short b6; char c8, c9; unsigned char ca; char cb; int d; };
extern T16_O10c *g_T16_O10c;                    // 0xAE7C7C
struct Big_O10c {
    char _0[0x4c]; unsigned f4c;
#if U9_VER >= 118
    char _50[0x11c - 0x50];
#else
    char _50[0x118 - 0x50];
#endif
    Es_O10c *f11c; float CastSphere(V3_O10c *, V3_O10c *, V3_O10c *, float, int); };
struct Es_O10c {
    int v;
    Es_O10c() { v = 0; }
    Es_O10c(const Es_O10c &);                   // 0x408870
    Es_O10c(int n) { v = n; AddReference(n); }
    ~Es_O10c() { Release(v); v = 0; }
    void AssertValid();
    void Release(int);
    void AddReference(int);
    int acquire(int);
    int getprop(int);
    void snd(int, int);
    Big_O10c *GetCollisionBody();
    int MoveTo_4C3C10(P3_O10c *, int);
    int MoveToRotated(P3_O10c *, Q_O10c *, int);
    int PlaceNearPoint(P3_O10c *);
    char PlaceNear(P3_O10c);
    void set(int n) { Release(v); v = acquire(n); }
    void clear() { Release(v); v = 0; }
    void operator=(const Es_O10c &o) { Release(v); v = o.v; AddReference(v); }
    int live() { return v != 0 && g_Recs_O10c[v].id != 0; }
    Obj_O10c *obj() { AssertValid(); return g_Recs_O10c[v].id; }
};
struct P6_O10c { char CanHold(Es_O10c); void StoreItem(Es_O10c *); };
struct P9_O10c {
#define V4(n) virtual void n##0(); virtual void n##4(); virtual void n##8(); virtual void n##c();
    V4(p0) V4(p1) V4(p2) V4(p3) V4(p4) V4(p5) V4(p6) virtual void p70(); virtual void p74(); virtual void p78();
    virtual char vf7c(Es_O10c *, char *, int *, int, int, int);
#undef V4
};
struct Pnl_O10c { char IsElementEnabled(int); void *GetElement(int); };
struct Gm_O10c { char _0[0xd8]; Pnl_O10c *pd8; };
struct Om_O10c { Gm_O10c *GetRoot(); };
extern Om_O10c *g_Om_O10c;                      // 0x13259C4
struct Mc0_O10c { char _0[0x2c]; int f2c; };
struct Av_O10c { char _0[0xc0]; Mc0_O10c *fc0; char _c4[8]; int fcc; int Avatar_GetObject(); };
extern Av_O10c *g_Av_O10c;                      // 0x850228
struct Cfg_O10c { char _0[0x1c]; char f1c; char _1d[0x50 - 0x1d]; int f50; };
extern Cfg_O10c *g_Cfg_O10c;                    // 0x131F668
struct Prs_O10c { char _0[0x48]; unsigned char f48; };
struct Nv_O10c {
#define V4(n) virtual void n##0(); virtual void n##4(); virtual void n##8(); virtual void n##c();
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) V4(a8) V4(a9) V4(aa)
    virtual void vfb0(float *, float *);
#undef V4
};
struct NpcRec_O10c { char _0[0xc]; Prs_O10c *f0c; char _10[4]; Nv_O10c *f14; };
struct Npcs_O10c { NpcRec_O10c *GetAI(int); };
extern Npcs_O10c *g_Npcs_O10c;                  // 0x98F324
extern V3_O10c g_v3_O10c;                       // 0x131F6A8
int __fastcall Map_CollectDropSurfaces(Obj_O10c **, int, int, P3_O10c *);
void __fastcall Arrows_SplitForAvatar(Es_O10c *, Es_O10c *);
void __fastcall Gold_SplitForAvatar(Es_O10c *, Es_O10c *);
void __fastcall Item_FinishDrop(char, Es_O10c, char, V3_O10c);
char __fastcall Item_StoreInInterface(Es_O10c *);
char __fastcall Item_CanDrag(Es_O10c);
char __fastcall Item_TryPlaceInView(Es_O10c *, P3_O10c *, Q_O10c *, P3_O10c *);
void __fastcall Item_GiveToAvatar(Es_O10c *, char, P3_O10c, char);
void __fastcall Container_TakeGoldAndArrows(Es_O10c);
