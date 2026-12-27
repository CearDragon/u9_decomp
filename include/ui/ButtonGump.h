struct Ev_00753EE0 { char b[32]; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Hold_00753E20 { void SetCapture(int); };
struct Rect4_Z54290 { int x0, y0, x1, y1; };
struct Msg_Z54290 { int code; int p[4]; unsigned char flags; };
extern int g_7A1FE8;
extern unsigned char g_flags_Z54290;
class RepeatButtonGump {
public:
    virtual int s00();
    virtual int OnIdle(Msg_Z54290 *);
    virtual int OnMouse_5D5200(Msg_Z54290 *);
    virtual int s0c(); virtual int s10(); virtual int s14(); virtual int s18(); virtual int s1c();
    virtual int s20(); virtual int s24(); virtual int s28(); virtual int s2c(); virtual int s30();
    virtual int s34();
    virtual void v38(Rect4_Z54290 *);
    virtual int s3c(); virtual int s40(); virtual int s44(); virtual int s48(); virtual int s4c();
    virtual int s50(); virtual int s54(); virtual int s58();
    virtual void v5C();
    virtual void v60();
    int PostEvent(Ev_00753EE0 *);
    int OnMouse(Msg_Z54290 *);
    int IsPointInRect(Msg_Z54290 *);
    char _a[0x20];
    Hold_00753E20 *f24;
    int f28;
    Rect4_Z54290 r2c;
    char _b[0x6c - 0x3c];
    char f6c;
};
