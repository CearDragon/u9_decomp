#ifndef CLASS_007536A0_H
#define CLASS_007536A0_H
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &o);
    void Release(int);
    void AddReference(int);
    int *acquire(int);
    void touch();
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct BMgr { int LoadFrame(int, int); };
struct ObjG { void DrawSprite(int, int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern unsigned g_ctr_01325A70;

struct Obj90_007536A0 {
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
    virtual void s2c();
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
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c(ElemSlot *, char *, int *, int, int, int);
    virtual void s80(ElemSlot *);
};
struct Own_007536A0 { char _p[0x64]; int f64; };
struct Fl_007536A0 { char b; char p[3]; Fl_007536A0(char x) { b = x; } };
struct Id_007536A0 {
    int a, b; Fl_007536A0 f;
    Id_007536A0(unsigned id_, Fl_007536A0 f_) : f(f_) { a = id_; b = ~id_; }
};
class DraggableGump {
public:
    DraggableGump(Id_007536A0, Obj90_007536A0 *);
    virtual ~DraggableGump();
    virtual void s04() = 0; virtual void s08() = 0; virtual void s0c() = 0;
    virtual void s10() = 0; virtual void s14() = 0; virtual void s18() = 0;
    virtual void s1c() = 0; virtual void s20() = 0; virtual void s24() = 0;
    virtual void s28() = 0; virtual void s2c() = 0;
    virtual void Draw_5CD310(int, int, int) = 0;
    virtual void s34() = 0; virtual void s38() = 0; virtual void s3c() = 0;
    virtual void s40() = 0; virtual void s44() = 0; virtual void s48() = 0;
    virtual void s4c() = 0;
    virtual void s50() = 0; virtual void s54() = 0; virtual void s58() = 0;
    virtual void s5c() = 0;
    virtual void CancelDrag() = 0;
    virtual void SetItem(ElemSlot, int, int, char) = 0;
    virtual void s68() = 0;
    void CaptureMouse(); void ReleaseMouse();
    char _p4[0x20];
    Own_007536A0 *f24;
    char _p28[4];
    int f2c, f30, f34, f38;
    char _p3c[0x11];
    char f4d;
    char _p4e[0x2a];
};
class ItemGump : public DraggableGump {
public:
    ItemGump(Obj90_007536A0 *, ElemSlot, int, int, int, int, char);
    virtual ~ItemGump();
    virtual void Draw_5CD310(int, int, int);
    virtual void CancelDrag();
    virtual void SetItem(ElemSlot, int, int, char);
    void ReturnToSource();
    int f78, f7c;
    ElemSlot s80;
    int f84, f88;
    char f8c, f8d;
    Obj90_007536A0 *f90;
    int f94, f98;
};
unsigned short __stdcall ItemGump_GetPicture(ElemSlot);
struct Obj_36A0;
struct Rec12_36A0 { int a, b; Obj_36A0 *id; };
extern Rec12_36A0 *g_Recs_36A0;
struct Lst_36A0 {
    int f4, f8;
    virtual ~Lst_36A0() { Clear(); }
    void Clear();
    Lst_36A0() { f8 = 0; f4 = 0; }
};
struct Holder_36A0 { void Equip(int, ElemSlot *, ElemSlot *); };
struct Obj_36A0 { Holder_36A0 *GetNpcRecord(); };
struct Av_36A0 { Holder_36A0 *Avatar_GetObject(); };
extern Av_36A0 *g_Av_36A0;
struct Mg_36A0 { char _p[0x70]; Obj90_007536A0 *m0; int m4, m8; char _q[0xbd - 0x7c]; char m4d, m4e; char _r; int m50; };
struct Mgr_36A0 { Mg_36A0 *GetRoot(); };
extern Mgr_36A0 *g_Mgr_36A0;
struct X_36A0 { X_36A0(); int a, b, c, d; };
void __fastcall Avatar_PutOnArmor(ElemSlot, ElemSlot *, Lst_36A0 *);
#endif
