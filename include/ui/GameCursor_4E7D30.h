#pragma once
// Area_4E7D30: a 2D sprite/animation walker object (member Surf at 0x18, Sub at 0x4a8)
extern float g_f7496c0, g_f7496bc, g_f98f308;
extern float g_f7496c4, g_f7496b8, g_f98f304;

struct Pt_4E7D30 { long x, y; Pt_4E7D30(long a, long b) { x = a; y = b; } };
struct Rect_4E7D30 { long l, t, r, b; };
extern "C" {
extern unsigned long (__stdcall *g_SetCapture_4E7D30)(void *);
extern int (__stdcall *g_ReleaseCapture_4E7D30)(void);
extern int (__stdcall *g_GetClientRect_4E7D30)(void *, Rect_4E7D30 *);
extern unsigned char (__stdcall *g_PtInRect_4E7D30)(const Rect_4E7D30 *, Pt_4E7D30);
}

class Surf_4E7D30 {
public:
    Surf_4E7D30();
    virtual ~Surf_4E7D30();
    virtual void vf004(int, int, int, int, int);
    virtual char vf008(int w, int h, int bpp, char *buf, int f);
    int m04, m08, m0c, m10;
    char _body[0x44c - 0x14];
};

struct Rc_4E7D30 { long l, t, r, b; };
struct Xr_4E7D30 { int _a; };

class Sub_4E7D30 {
public:
    Sub_4E7D30();
    ~Sub_4E7D30();
    void Release();                     // 0x5cfbb0
    void RenderCursor(Rc_4E7D30 *r, Xr_4E7D30 *x, int a, int b);
    int m0, m4;
    char _body[0x30];
};

struct Rec5E_4E7D30 { unsigned short w; unsigned short _p; unsigned short h; unsigned short _q; int _r[2]; int off; };
struct BMgr_4E7D30 { Rec5E_4E7D30 *LoadBitmap(int); };
extern BMgr_4E7D30 *g_BMgr_4E7D30;

struct Pos_4E7D30 { char _p[0x14]; int w, h; };

struct ObjG { void DrawSprite(int, int, int); };
class Obj_4E7D30 {
public:
    Obj_4E7D30();
    ~Obj_4E7D30();
    void Init_4E7E00();
    void SetShape(int);
    void ReleaseSurface();
    void OnMouseMove(int, void *, long, long);
    void AdvanceLoop();
    void ComputeRingStep();
    void DrawAt(int, int, int);
    void Paint(ObjG *);
    void Draw_4E8800(int);
    void SetAction(int, int, int);
    void AdvanceAction(Pos_4E7D30 *, int, int);
    int Cursor_GetDirectionFrame(int, int);             // 0x4E8640 (same code as the free __stdcall one; called with ecx = this)

    int m0, m4;
    Rec5E_4E7D30 *m8;
    char *mc;
    int m10, m14;
    Surf_4E7D30 s18;
    int m464, m468, m46c, m470, m474, m478, m47c, m480, m484, m488, m48c, m490, m494, m498, m49c, m4a0, m4a4;
    Sub_4E7D30 sub4a8;
};
int __stdcall Cursor_GetDirectionFrame(int, int);
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30(int);
void operator delete(void *);
extern int g_tab_4E8640[8];
