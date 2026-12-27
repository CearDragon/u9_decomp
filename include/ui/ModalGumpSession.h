#pragma once
// Area_5C4100: modal run holder (5C4100), window class 753268 (child of 7532C8), tree helpers
struct Wnd_5C47C0;
struct Win_5C4100;
struct Id_5C4100 {
    int a, b; char c;
    Id_5C4100(const Id_5C4100 &);
    Id_5C4100(int);                                   // 0x41BA20
};
struct Id2_5C4100 {
    int a, b; char c;
    Id2_5C4100(unsigned a_, char c_) { a = a_; b = ~a_; c = c_; }
};
struct Obj90_5C4100;
struct L20_5C4100 { char pad[0x20]; L20_5C4100(int, int, int, int, int, int, int); };   // 0x5C4410
struct Gfx_5C4100 { char pad[0x14]; int w, h; };
extern Gfx_5C4100 *g_Gfx_5C4100;                      // 0x133393C
struct Rr_5C4100;
struct Lst_5C4100 { int m0; Wnd_5C47C0 *m4; Wnd_5C47C0 *m8; void m44e0(Wnd_5C47C0 *); inline Wnd_5C47C0 *nx(Wnd_5C47C0 *p); };
struct Mgr_5C4100 {
    virtual void v0();
    virtual void v1();
    char pad[0x14 - 4];
    L20_5C4100 *m14;
    char pad2[0x3c - 0x18];
    Win_5C4100 **m3c;
    char pad3[0x60 - 0x40];
    int m60;
    void PushRoot(Win_5C4100 *);
    void PopRoot();
    Rr_5C4100 *GetRoot();
    Wnd_5C47C0 *RunModal(Wnd_5C47C0 *);
};
struct Chk_5C4100 { char hc() { return m4 != 0; } unsigned char hu() { return m4 != 0; } char hc2() { return (m4 != 0) ? 1 : 0; } int *first() { return (int*)m4; } int *first2() { if (m4) return (int*)m4; return 0; } bool nz() { return first() != 0; } bool nz2() { return first2() != 0; } int m0; int m4; bool has() { return m4 != 0; } bool has2() { return m4; } int has3() { return m4 != 0; } bool has4() { return !(m4 == 0); } };
struct Rr_5C4100 { char pad[0x18]; Chk_5C4100 l18; Chk_5C4100 *list() { return &l18; } };
struct Fw_5C4100 { void Add(Wnd_5C47C0 *); };           // 0x5C44D0
struct Pt_5C47C0 { int x, y; void sub(int a, int b) { x -= a; y -= b; } void add(int a, int b) { x += a; y += b; }
  Pt_5C47C0 &operator-=(const Pt_5C47C0 &o) { x -= o.x; y -= o.y; return *this; } Pt_5C47C0 &operator+=(const Pt_5C47C0 &o) { x += o.x; y += o.y; return *this; } };
inline Pt_5C47C0 operator-(const Pt_5C47C0 &a, const Pt_5C47C0 &b) { Pt_5C47C0 r; r.x = a.x - b.x; r.y = a.y - b.y; return r; }
inline Pt_5C47C0 operator+(const Pt_5C47C0 &a, const Pt_5C47C0 &b) { Pt_5C47C0 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
struct Msg_5C47C0 { int a; Pt_5C47C0 pt; int e[5]; };
class Wnd_5C47C0 {
public:
    virtual ~Wnd_5C47C0(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void Hide();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual char vf044(int, int, int);
    int m04;
    Wnd_5C47C0 *next;
    unsigned m0c;
    char _10[0x18 - 0x10];
    Lst_5C4100 l18;
    void *m24;
    char _28[4];
    Pt_5C47C0 off;
    int m34, m38;
    unsigned m3c;
    Wnd_5C47C0(Id_5C4100, Obj90_5C4100 *, int);          // 0x5C4650
    Wnd_5C47C0(Id2_5C4100, Obj90_5C4100 *, int);         // 0x5C4650
    int IsPointInRect(Msg_5C47C0 *);
    void PushVisibility(int);

    Wnd_5C47C0 *FindGumpAt(Msg_5C47C0);
    unsigned GetVisibility();
    int RaiseChild(Wnd_5C47C0 *);
    Wnd_5C47C0 *FindGumpAtExcept(Msg_5C47C0, Wnd_5C47C0 *, int);
};
inline Wnd_5C47C0 *Lst_5C4100::nx(Wnd_5C47C0 *p) { if (p == 0) return m8; return p->next; }
struct Holder_5C4100;
class Win_5C4100 : public Wnd_5C47C0 {
public:
    char _40[0x6c - 0x40];
    int *m6c;
    Win_5C4100(Id2_5C4100 id, Obj90_5C4100 *o, int x, int *p) : Wnd_5C47C0(id, o, x) {
        Gfx_5C4100 *g = g_Gfx_5C4100; m6c = p; m34 = g->w; off.y = 0; off.x = 0; m38 = g->h;
    }
    virtual void v04();
};
struct Holder_5C4100 {
    Mgr_5C4100 *mgr;
    int m4;
    L20_5C4100 *old;
    int mc;
    Holder_5C4100(Mgr_5C4100 *, Wnd_5C47C0 *, int *);   // 0x5C4100
    ~Holder_5C4100();                                    // 0x5C4220
    void Run();                                          // 0x5C4250
};
struct Node_5C4550 { int m0; Node_5C4550 *next; int m8; unsigned mc; };
struct Reg_5C4550 {
    int m0; Node_5C4550 *head;
    Node_5C4550 *nx(Node_5C4550 *p) { if (p == 0) return head; return p->next; }
    int Unlink_5E0D50_2(Node_5C4550 *);        // 0x5E0D50
    int RemoveGump(Node_5C4550 *);
    Node_5C4550 *FindByKindAndId(int, int);
};
