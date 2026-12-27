#ifndef CLASS_00753388_H
#define CLASS_00753388_H
struct Msg_DraggableGump { int code, x, y; };
struct Fl_007536A0 { char b; char p[3]; Fl_007536A0(char x) { b = x; } };
struct Id_007536A0 {
    int a, b; Fl_007536A0 f;
    Id_007536A0(unsigned id_, Fl_007536A0 f_) : f(f_) { a = id_; b = ~id_; }
};
struct Obj90_007536A0;
struct Sub50_DraggableGump { int f0; int f4; char _[0x14]; void BringToFront(); void MoveToGump(void *); };
struct Hold_00753388 { int SetCapture(int); };
struct Rect5D { bool MoveTo(int, int); bool Offset(int, int); };
struct Pt_S10e { long x, y; Pt_S10e(long a, long b) { x = a; y = b; } };
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, Pt_S10e);
class Gump {
public:
    Gump(Id_007536A0, Obj90_007536A0 *, int);
    virtual ~Gump() {}
    virtual void v04() = 0; virtual int vf008(Msg_DraggableGump *) = 0; virtual int OnFocusLost(Msg_DraggableGump *) = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0;
    virtual int ContainsPoint(Msg_DraggableGump *) = 0; virtual char vf044(int, int, int) = 0;
    virtual void v48() = 0; virtual void Close() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C() = 0;
    void Close_5C5080();
    char _4[0x20];
    Hold_00753388 *f24;
    char _28[4];
    int f2c, f30;
    char _34[0x19];
    char f4d;
    char _4e[2];
    Sub50_DraggableGump s50;
};
class DraggableGump : public Gump {
public:
    DraggableGump(Id_007536A0, Obj90_007536A0 *);
    virtual ~DraggableGump();
    virtual int vf008(Msg_DraggableGump *);
    virtual int OnFocusLost(Msg_DraggableGump *);
    virtual int ContainsPoint(Msg_DraggableGump *);
    virtual void Close();
    void CaptureMouse(); void ReleaseMouse(); void MoveTo_5C5100(int, int);
    int IsPointInRect(Msg_DraggableGump *);
    char f6c, f6d;
    int f70;
    char f74;
    int f78, f7c;
};
#endif
