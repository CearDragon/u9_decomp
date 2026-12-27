#pragma once
// O11b: Gump (UI window), 0x5C4A30 and 0x5C4E10; both files need /Oa
#ifndef C007532C8_H
#define C007532C8_H
class Gump;
struct St_007532C8 { int state; char _4[0xc]; St_007532C8(); ~St_007532C8(); void Render(Gump *); };
struct Own_007532C8 { char _0[0x44]; Gump *m_44; void RemoveChild(Gump *); };
struct Ctx_007532C8 { void SetVisible(int, int); };
extern Ctx_007532C8 *g_Ctx_007532C8;
struct Ent_007532C8 { char _0[0x18]; Gump *obj; char _1c[4]; };
struct Mgr_007532C8 {
    char _0[8];
    char *q;
    unsigned head, tail;
    void DropEventsForGump(Gump *);
};
extern Mgr_007532C8 *g_Mgr_007532C8;
struct VT_007532C8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void vf02C();
    virtual void vf030(int, int, int);
    virtual void vf034(int, int, int);
};
class GumpList { public: GumpList(); virtual ~GumpList(); Gump *a, *b; void Add_5C44D0(Gump *); };
struct Msg_007532C8 { int code, x, y; char _c[0xc]; Gump *prev; Gump *src; };
struct Ring_007532C8 { void OnUnhandledEvent(Gump *, Msg_007532C8 *); };
extern Ring_007532C8 *g_Ring_007532C8;
extern int g_Msk_01325A44, g_Cnt_01325A48;
extern char g_Src_007A1674[];
struct Fl_007536A0 { char b; char p[3]; Fl_007536A0(char x) { b = x; } };
struct Id_007536A0 {
    int a, b; Fl_007536A0 f;
    Id_007536A0(unsigned id_, Fl_007536A0 f_) : f(f_) { a = id_; b = ~id_; }
};
struct Obj90_007536A0 { char _0[0x18]; GumpList m_18; };
class B_007532C8 {
public:
    virtual ~B_007532C8();
    Gump *m_04, *m_08;
    B_007532C8() { m_04 = 0; m_08 = 0; }
};
void __fastcall EndFullScreen(int);
extern Gump *g_Cur_01325A4C;
class Gump : public B_007532C8 {
public:
    Gump(Id_007536A0, Obj90_007536A0 *, int);
    virtual ~Gump();
    virtual int v04(Msg_007532C8 *); virtual int v08(Msg_007532C8 *); virtual void v0C(Msg_007532C8 *); virtual int v10(Msg_007532C8 *); virtual int v14(Msg_007532C8 *);
    virtual int v18(Msg_007532C8 *); virtual int v1C(Msg_007532C8 *); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual int v3C(Msg_007532C8 *, int);
    virtual int v40(Msg_007532C8 *); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50();
    virtual void v54(); virtual void v58();
    int m_0c, m_10;
    char m_14;
    GumpList m_18;
    Own_007532C8 *m_24;
    int m_28;
    int m_2c;
    int m_30;
    char _34[8];
    unsigned m_3c;
    void *m_40;
    Gump *m_44;
    int m_48;
    char m_4c, m_4d;
    char _4e[2];
    St_007532C8 m_50;
    int m_60;
    int m_64;
    char m_68;
    void Invalidate(int);
    void PushVisibility(int);
    void PopVisibility();
    int TakeRedrawFlag();
    void Show_5C4DA0();
    void Draw_5C4EB0(int, int, int);
    void DrawChildren(int, int, int);
    void Close_5C5080();
    int HandleEvent(Msg_007532C8 *, int);
    int RaiseChild(Gump *);
    int WantsKey(Msg_007532C8 *);
    void CheckValid(const char *, int);
};
#endif


static inline bool Ok5C4(Gump *p) { return p != 0; }
