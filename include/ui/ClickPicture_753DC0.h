// class model for PictureButton (derived from ClickPicture)
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Obj5E { int a, b, n, c, off; };
struct Obj90_00753DC0;
struct Tex_00753DC0 { int a, b, c; };
struct BMgr_00753DC0 { Tex_00753DC0 *LoadFrame(int, int); };
extern BMgr_00753DC0 *g_BMgr_00753DC0;
struct BMgr { Obj5E *LoadBitmap(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct Ev_00753EE0 { char b[32]; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Hold_00753E20 { void SetCapture(int); };
extern int g_7A1FE8;
struct T3_00753E20 { int a, b, c; };
struct Msg_00753E20 { int code; int p[4]; unsigned char flags; };

class Base_00753EE0 {
public:
    Base_00753EE0(T3_00753E20, Obj90_00753DC0 *, int);
    virtual ~Base_00753EE0();
    virtual int OnIdle_5D3950(Msg_00753E20 *) = 0;
    virtual int OnMouse_5D39C0(Msg_00753E20 *) = 0;
    virtual int OnFocusLost(int *) = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void Draw(int, int, int) = 0;
    virtual void v34() = 0;
    virtual void v38(int *) = 0;
    virtual void v3C() = 0;
    virtual int v40(Msg_00753E20 *) = 0;
    virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0;
    int PostEvent(Ev_00753EE0 *);
};

class ClickPicture : public Base_00753EE0 {
public:
    ClickPicture(T3_00753E20, int, int, int, char, char, int, int);
    virtual ~ClickPicture();
    int pad4[2];
    int f0c;
    char _b[0x14];
    Hold_00753E20 *f24;
    int f28;
    Rect4 r2c;
    char _c[0x30];
    char f6c, f6d;
    char _d[2];
    int f70;
    int OnIdle(Msg_00753E20 *);
    void Draw_5D3680(int, int, int);
    int OnMouse(Msg_00753E20 *);
};

class PictureButton : public ClickPicture {
public:
    PictureButton(T3_00753E20, int, int, int, char, char);
    virtual ~PictureButton();
    virtual int OnIdle_5D3950(Msg_00753E20 *);
    virtual int OnMouse_5D39C0(Msg_00753E20 *);
    virtual int OnFocusLost(int *);
    virtual void Draw(int, int, int);
    int f74;
    Obj5E *f78;
};
