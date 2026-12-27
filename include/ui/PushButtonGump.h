struct Msg_PushButtonGump { int code, x, y; };
struct Fl_007536A0 { char b; char p[3]; };
struct Id_007536A0 { int a, b; char f; };
inline Id_007536A0 MkId(unsigned v) { Id_007536A0 t; t.a = v; t.b = ~v; t.f = 0; return t; }
struct Obj90_007536A0;
inline Fl_007536A0 mk() { Fl_007536A0 f; f.b = 0; return f; }
class Gump {
public:
    Gump(Id_007536A0, Obj90_007536A0 *, int);
    virtual ~Gump() {}
    virtual void v04() = 0; virtual int vf008(Msg_PushButtonGump *) = 0; virtual int OnFocusLost(Msg_PushButtonGump *) = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38(void *) = 0; virtual void v3C() = 0;
    virtual int ContainsPoint(Msg_PushButtonGump *) = 0; virtual char vf044(int, int, int) = 0;
    virtual void v48() = 0; virtual void Close() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C() = 0;
    char _4[0x28];
    int f2c, f30;
    char _34[0x38];
};
extern char g_flag_01325a80;
class Mid_007541C0 : public Gump {
public:
    Mid_007541C0(unsigned char c, Obj90_007536A0 *o) : Gump(MkId(c | 0x20000), o, 6) { f6c = 1; }
    virtual ~Mid_007541C0() {}
    char f6c;
};
class PushButtonGump : public Mid_007541C0 {
public:
    PushButtonGump(unsigned char c, Obj90_007536A0 *o);
    virtual ~PushButtonGump();
    virtual int vf008(Msg_PushButtonGump *);
    virtual void SetShown();
    void OnMouse(Msg_PushButtonGump *);
};
