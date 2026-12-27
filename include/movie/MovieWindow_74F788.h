#ifndef C0074F788_H
#define C0074F788_H
struct S12_0074F788 { int a, b, c; S12_0074F788(int); S12_0074F788(const S12_0074F788 &); ~S12_0074F788() {} };   // 0x41BA20
struct Par_0074F788 { char _0[0x2c]; int x, y, w, h; };
struct Msg_0074F788 { int code; char _4[8]; int f0c; char _10[4]; union { unsigned flags; unsigned char fb; }; };
struct Mgr_0074F788 { int _0; int hwnd; };
extern Mgr_0074F788 *g_Mgr_0074F788;       // 0x850228
extern int g_f8d8_0074F788;                // 0x84F8D8
extern int g_7314_0074F788;                // 0x787314
extern "C" int (__stdcall *g_SetWindowPos)(int, int, int, int, int, int, int);   // 0x740300
extern "C" int (__stdcall *g_ShowCursor)(int);                                   // 0x7402CC
class MovieWindow;
void __cdecl AddWantedKeys(MovieWindow *, int);
class B_0074F788 {                         // base ctor 0x5C4650
public:
    B_0074F788(S12_0074F788, Par_0074F788 *, int);
    virtual ~B_0074F788();
    char _04[0x28];
    int m_2c, m_30, m_34, m_38;
    char _3c[0x6c - 0x3c];
};
class MovieWindow : public B_0074F788 {
public:
    int m_6c;
    char _70[0x8c - 0x70];
    int m_8c, m_90, m_94, m_98, m_9c, m_a0, m_a4, m_a8, m_ac, m_b0;
    char _b4[0xbc - 0xb4];
    int m_bc, m_c0;
    MovieWindow(Par_0074F788 *, int, int);
    virtual ~MovieWindow();
    virtual void v04();
    virtual int OnMouse(Msg_0074F788 *);
    virtual void v0C(); virtual void v10();
    virtual int OnKey(Msg_0074F788 *);
    void Stop_584E40();
    void MoveBy(int, int);
    void TakeFullScreen();
};
#endif
