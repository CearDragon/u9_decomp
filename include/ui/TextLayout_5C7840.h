#pragma once
// ---- text layout scanner (0x5C7840 / 0x5C7870) ----
struct Gl_5C7840 { int off, pad; };
struct Fh_5C7840 { char pad4[4]; unsigned short w4; char pad6[0x10 - 6]; Gl_5C7840 g[1]; };           // font file header: glyph offsets at +0x10, stride 8
struct FE_5C7840 { Fh_5C7840 *f; int base; int c8; int GetTextWidth(const char *); int GetAscent(); };            // 12-byte font entry
extern FE_5C7840 * volatile g_fonts_5C7840;                                // 0x1325A60
extern int g_nfonts_5C7840;                                      // 0x1325A64
struct Rc_5C7840 { int x0, y0, x1, y1; };
struct St_5C7840 {                                               // 40-byte scan state
    unsigned char *p;     // +0
    int x;                // +4
    int y;                // +8
    int font;             // +c
    Rc_5C7840 r;          // +10..+1c
    unsigned char col;    // +20
    char pad[3];
    int f24;
};
struct En_5C7870;
struct TL_5C7840 {
    unsigned char *f0;
    St_5C7840 s4;         // +4
    St_5C7840 stk[4];     // +2c, stride 0x28
    void UseBreak(St_5C7840 *);
    void f7870(St_5C7840 *, Rc_5C7840 *, En_5C7870 *, int);
};
int * __fastcall Font_GetGlyph(Fh_5C7840 *, int);
struct En_5C7870 { char pad[0x14]; };
void __fastcall f77f0_5C7870(Rc_5C7840 *, En_5C7870 *, int);
void F556480_5C7870(char *);
extern char s_Inv_5C7870[];


// ---- TextInput (edit control; model copied from include/cls) ----
extern "C" { unsigned int strlen(const char *); char *strcpy(char *, const char *); void *memmove(void *, const void *, unsigned int); int toupper_5c(int); }
#pragma intrinsic(strlen, strcpy)
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Ev_00753EE0 { int f0, f4, f8, fc, f10, f14, f18, f1c; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Msg_007533E8 { int code; int a; int f8; int ch; int f10; unsigned f14; };
struct Rect_007533E8 { int l, t, r, b; void set(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
class TextInput;
struct Sub18_007533E8 { void m44e0(void *); int FindNextOfKind(int, TextInput **); };
struct Obj24_007533E8 {
    virtual void w00() = 0; virtual void w04() = 0; virtual void w08() = 0; virtual void w0c() = 0;
    virtual void w10() = 0; virtual void w14() = 0; virtual void w18() = 0; virtual void w1c() = 0;
    virtual void w20() = 0; virtual void w24() = 0; virtual void w28() = 0; virtual void w2c() = 0;
    virtual void w30() = 0; virtual void w34() = 0; virtual void v38(Rect_007533E8 *) = 0;
    char _p[0x14]; Sub18_007533E8 s18; char _q[0x13]; Rect_007533E8 r2c; unsigned char b3c;
};
struct W4_007533E8 { int _0; unsigned short w4; };
struct G60_007533E8 { W4_007533E8 *p; int _4; int i8; };
extern G60_007533E8 *g_G60_007533E8;
struct M_007423C8 {
    int a, b, c, d;
    M_007423C8(int x) { a = x; b = 0; c = 0; d = 0; }
    ~M_007423C8();
};
class TextInput;
extern TextInput *g_Focus_007533E8;
struct R4_007533E8 { int a, b, c, d; R4_007533E8(int a_, int b_, int c_, int d_) { a = a_; b = b_; c = c_; d = d_; } };
class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual int vf004(Msg_007533E8 *);
    virtual int vf008(Msg_007533E8 *);
    virtual void v0C();
    virtual void v10();
    virtual int OnKey(Msg_007533E8 *);
    virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void Draw(int, int, int);
    virtual void v34();  virtual void v38(Rect_007533E8 *);  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58();
    virtual void SetText(int, const char *);
    char _a[0x20];
    Obj24_007533E8 *f24; int f28;
    int PostEvent(Ev_00753EE0 *);
};
int __cdecl AddWantedKeys(TextInput *, int, int);
int __cdecl Printf(M_007423C8 *, int);
class TextInput : public Base_00753EE0 {
public:
    TextInput(int, int, char *, int, int, const char *, int, int, int);
    virtual ~TextInput();
    virtual int vf004(Msg_007533E8 *);
    virtual int vf008(Msg_007533E8 *);
    virtual int OnKey(Msg_007533E8 *);
    virtual void Draw(int, int, int);
    virtual void SetText(int, const char *);
    int m8860(int);
    void m89b0(Msg_007533E8 *);
    void m8940();
    void m8e40();
    void m8e70();
    void Refresh();
    int m87e0(int);
    Rect_007533E8 r2c;
    int f3c;
    char _p40[0x6c - 0x40];
    unsigned char b6c; char _p6d[3];
    int i70, i74, i78, i7c, i80, i84;
    M_007423C8 m88;
    int i98;
    char *p9c;
    int ia0, ia4;
};

// ---- ContainerGump (model copied from include/cls) ----
struct Obj;
struct Vec3 { int x, y; union { int z; short zs; }; };
struct Pt3_5C9A10 { int x, y, z; Pt3_5C9A10(int *); Pt3_5C9A10(const Pt3_5C9A10 &); };
struct Obj_C43 {
    char pad0[0xa];
    unsigned short w0a;
    char pad0c[0x14 - 0xc];
    unsigned flags;
    char CanTakeItem(int, char *);
    void MaskFlags(int);               // mapped in manifest
    void Use(Obj *);          // 0x4BEE70
    Vec3 GetPosition();                  // mapped
    int RemoveFromContainerTo(int, Vec3, int);
    int IsUsable();
    int FirstChild();
    int NextSibling();
    void GetInventoryPosition(int *, int *);
    void SetInventoryPosition(int, int);
    int *GetWorldCenter(int *);
};
struct NpcRecord;
class AvatarCls { public: NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av850228;
struct Holder { Obj *Find(); };      // 0x4F1D90 (mapped)
extern Holder *g_NpcTable;           // 0x98F31C
struct Mgr {
    virtual void g00() = 0; virtual void g04() = 0; virtual void g08() = 0; virtual void g0c() = 0;
    virtual void g10() = 0; virtual void g14() = 0; virtual void g18() = 0; virtual void g1c() = 0;
    virtual void g20() = 0; virtual void g24() = 0; virtual int g28(Obj_C43 *) = 0;
};
extern Mgr *g_Mgr;                   // 0x850228
struct Rec12 { int a, b; Obj_C43 *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void touch();        // 0x4C4E30
    void Release(int);   // 0x4C3B90
    void AddReference(int);     // 0x4C60A0
    void snd(int, int);  // 0x4C56F0
    int getprop(int);    // 0x4C5640
#if U9_VER >= 107
    void PlaceNear(Pt3_5C9A10);
#else
    int PlaceNearPoint(const Vec3 &);        // 1.05 has only the older function for this
#endif
    struct Obj_C43 *getx();                    // 0x408BA0 (out of line)
    int *acquire(int);   // 0x4C3910
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot() { v = 0; }
    ElemSlot(int x) { v = x; AddReference(x); }
    ElemSlot(const ElemSlot &);   // 0x408870
    void operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_C43 *get() { touch(); return g_Recs[v].id; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Ent {
    virtual void e00() = 0; virtual void e04() = 0; virtual void e08() = 0; virtual void e0c() = 0;
    virtual void e10() = 0; virtual void e14() = 0; virtual void e18() = 0; virtual void e1c() = 0;
    virtual void e20() = 0; virtual void e24() = 0; virtual void e28() = 0; virtual void e2c() = 0;
    virtual void e30() = 0; virtual void e34() = 0; virtual void e38() = 0; virtual void e3c() = 0;
    virtual void e40() = 0; virtual void e44() = 0; virtual char v48() = 0; virtual void v4c() = 0;
};
struct Rec16 { int a; unsigned short k; char pad[10]; };
extern Rec16 *g_Recs16;              // 0xAE7C7C
struct ObjH { void GetVolume_553850(short, int *); };
extern ObjH *g_hObj;                 // 0xAE7C84
struct Peer { char pad[0x80]; ElemSlot sl80; };
struct Sub18 { int pad; int FindNextOfKind(int, Ent **); /*0x5C45D0*/ };
struct Hdr { int a, x, y; };
struct Obj5E { int a, b, n, c, off; char IsTransparentAt(int, int, int); };
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Rr { void UpdateHandMode(); };
struct ObjMgr { Rr *GetRoot(); };
extern ObjMgr *g_ObjMgr;
struct BMgr { Obj5E *LoadBitmap(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
union Ctr { unsigned u; unsigned short s; };
extern Ctr g_ctr;                    // 0x1325A6C
struct H { int a, b; char c; };
inline H mkH() { unsigned id = (g_ctr.u & 0xffff) | 0xe0000; g_ctr.s++; H r; r.a = id; r.b = ~id; r.c = 0; return r; }
struct Cell_5C98E0 { int x0, y0, x1, y1, col, row; char flag; char pad[3]; };   // 28 bytes
void *operator new(unsigned);
void operator delete(void *);
struct Base753 {
    Base753(H, int);                 // 0x5C55F0
    virtual void s00() = 0;
    virtual void vf004() = 0;
    virtual int OnMouse(int *);
    virtual void s0c() = 0; virtual void s10() = 0; virtual void s14() = 0; virtual void s18() = 0;
    virtual void s1c() = 0; virtual void s20() = 0; virtual void s24() = 0; virtual void s28() = 0;
    virtual void Show(); virtual void Draw(int, int, int) = 0; virtual void vf034(int *, int, int) = 0;
    virtual void s38() = 0;
    virtual int HandleEvent(int *, int);
    virtual void s40() = 0; virtual char IsTransparentAt(int, int, int) = 0;
    virtual char vf048() = 0; virtual void Close();
    virtual void s50() = 0; virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0;
    virtual void OpenAt(ElemSlot, int, int) = 0; virtual void Open(ElemSlot) = 0; virtual void SetContainer(ElemSlot) = 0; virtual void Rebuild() = 0;
    virtual void s70() = 0; virtual ElemSlot vf074() = 0; virtual char CanHold(ElemSlot) = 0;
    virtual void s7c() = 0; virtual char TakeItem(ElemSlot *) = 0; virtual void s84() = 0; virtual void UseItem(Peer *) = 0;
    virtual void s8c() = 0; virtual void LoadPicture(int, int) = 0; virtual void BuildCells() = 0; virtual void CreateItems() = 0;
    virtual char ClosesOnUse(ElemSlot) = 0;
    char _b0[0x04];     // 0x04
    char pad8[0x10];
    Sub18 m18;          // 0x18
    char pad1c[0x28 - 0x1c];
    int f28;
    int f2c, f30, f34, f38;
    char f3c;
    char pad3d[0x4d - 0x3d];
    char f4d;
    char pad4e[0x68 - 0x4e];
    char f68;
    char pad69[0x80 - 0x69];
};
class ContainerGump : public Base753 {
public:
    int f80;
    ElemSlot m84;
    int f88, f8c;
    int f90, f94;
    int f98, f9c, fa0, fa4, fa8, fac, fb0, fb4;
    Cell_5C98E0 *fb8;
    int fbc;
    Obj5E *fc0;
    Hdr *fc4;
    ContainerGump(int);
    virtual int OnMouse(int *);
    virtual int HandleEvent(int *, int);
    virtual char IsTransparentAt(int, int, int);
    virtual void Show();
    virtual void Draw(int, int, int);
    virtual void OpenAt(ElemSlot, int, int);
    virtual void SetContainer(ElemSlot);
    virtual void Rebuild();
    virtual ElemSlot vf074();
    virtual char CanHold(ElemSlot);
    virtual void LoadPicture(int, int);
    virtual void BuildCells();
    virtual void CreateItems();
    virtual void Close();
    Cell_5C98E0 *FindCell(int, int, int);
    Cell_5C98E0 *FindFreeCell();
    virtual char TakeItem(ElemSlot *);
    virtual void UseItem(Peer *);
    virtual void Open(ElemSlot);
    virtual char ClosesOnUse(ElemSlot);
};

// ---- 0x5C8F30 ----
struct Ref_5C8F30 { int v; void AddReference(int); void Release(int); Ref_5C8F30(const ElemSlot &o) { v = o.v; AddReference(o.v); } ~Ref_5C8F30() { Release(v); v = 0; } };
struct Ob_5C8F30 {
    virtual void o00() = 0; virtual void o04() = 0; virtual void o08() = 0; virtual void o0c() = 0;
    virtual void o10() = 0; virtual void o14() = 0; virtual void o18() = 0; virtual void o1c() = 0;
    virtual void o20() = 0; virtual void o24() = 0; virtual void o28() = 0; virtual void o2c() = 0;
    virtual void o30() = 0; virtual void o34() = 0; virtual void o38() = 0; virtual void o3c() = 0;
    virtual void o40() = 0; virtual void o44() = 0; virtual void o48() = 0; virtual void o4c() = 0;
    virtual void o50() = 0; virtual void o54() = 0; virtual void o58() = 0; virtual void o5c() = 0;
    virtual void o60() = 0; virtual void o64() = 0; virtual void o68() = 0; virtual void o6c() = 0;
    virtual void o70() = 0; virtual void o74() = 0; virtual void o78() = 0; virtual void o7c() = 0;
    virtual void o80() = 0; virtual void o84() = 0; virtual void o88() = 0; virtual void o8c() = 0;
    virtual void o90() = 0; virtual void o94() = 0; virtual void o98() = 0; virtual void o9c() = 0;
    virtual void oa0() = 0; virtual void voA4(ElemSlot, ElemSlot, Ref_5C8F30) = 0;
};
struct Pn_5C8F30 { Ob_5C8F30 *GetElement(int); void EnableElement(int, int); void FlashShieldSlot(); void FlashWeaponSlot(); };
struct Pe_5C9240 {
    virtual void p00() = 0; virtual void p04() = 0; virtual void p08() = 0; virtual void p0c() = 0;
    virtual void p10() = 0; virtual void p14() = 0; virtual void p18() = 0; virtual void p1c() = 0;
    virtual void p20() = 0; virtual void p24() = 0; virtual void p28() = 0; virtual void p2c() = 0;
    virtual void p30() = 0; virtual void p34() = 0; virtual void p38() = 0; virtual void p3c() = 0;
    virtual void p40() = 0; virtual void p44() = 0; virtual void p48() = 0; virtual void vf04C() = 0;
    char pad[0x80 - 4]; int f80; int f84;
};
struct Sub18_5C9240 { int FindNextOfKind(int, Pe_5C9240 **); };
struct Rr_5C8F30 { char pad0[0x18]; Sub18_5C9240 s18; char pad1[0xd8 - 0x19]; Pn_5C8F30 *fd8; };
struct OM_5C8F30 { Rr_5C8F30 *GetRoot(); };
extern OM_5C8F30 *g_ObjMgr_5C8F30;
void __fastcall Toolbelt_OnEquipDone(int, int, ElemSlot, ElemSlot, ElemSlot);

// ---- 0x5C9050 ----
struct Tb_5C9050 { unsigned short k, w; char pad[44]; };   // 48-byte table entry at 0x7A1A20
extern Tb_5C9050 g_tab_5C9050[];
extern int g_ntab_5C9050;                                  // 0x7A1AE0
bool __fastcall ContainerGump_FindLayout(unsigned, Tb_5C9050 *, ElemSlot);
void __stdcall f5C9240(ElemSlot);

// ---- 0x5C9A10 ----
struct ArgSlot_5C9A10 { int v; ArgSlot_5C9A10(const ElemSlot &); };       // out-of-line copy 0x408870, no destructor
struct Ref2_5C9A10 { int v; void fixup(int); Ref2_5C9A10(const ElemSlot &o) { v = o.v; fixup(o.v); } };
struct Cls_5CD090 { Cls_5CD090(ContainerGump *, ElemSlot, int, int, int, int, int); char _b[0x9c]; };
struct Cls_5CC3E0 { Cls_5CC3E0(Ref_5C8F30); char _b[0xc]; };
struct Nd_5C9A10 { int _0; Nd_5C9A10 *next; ElemSlot e8; };
struct LT_5C9A10 {
    virtual ~LT_5C9A10() { Clear(); }
    void Clear();
    void PushBack(void *);
    Nd_5C9A10 *head, *tail;
    LT_5C9A10() { tail = 0; head = 0; }
    Nd_5C9A10 *NextSibling(Nd_5C9A10 *p) { return p == 0 ? head : p->next; }
    bool Ok(Nd_5C9A10 *p) { return p != 0; }
};
