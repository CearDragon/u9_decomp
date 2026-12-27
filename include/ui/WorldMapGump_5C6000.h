#pragma once
/* D3f: unused functions of the user interface library 0x5C6000-0x5D5180 (/Oa); self-contained */
extern "C" unsigned __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
struct R4_D3f { int l, t, r, b; };
struct Sink_5C6000_D3f {
    int a, b, c, d;
    void SetPosition(int, int);             // 0x5C6020
    Sink_5C6000_D3f(int, int);
};
struct Op_5C7570_D3f { int a, b, c, flags; };
extern Op_5C7570_D3f g_ops_5C7570_D3f[];    // 0x7A1770, 16-byte records
struct Lx_5C7570_D3f {
    char _0[0x34]; unsigned char *ev;
    int FindStepWithFlags(int, int, int, int);
    int FindStep(int, int, int);
};
struct Sv_5C92F0_D3f {
    void Write(void *, int, int, int);       // 0x522160
    void Read(void *, int, int, int);       // 0x5221B0
};
extern Sv_5C92F0_D3f *g_sv_5C92F0_D3f;      // 0xAD126C
extern int g_ntab_5C92F0_D3f;               // 0x7A1AE0
extern int g_tab_5C92F0_D3f[];              // 0x7A1A20
int __fastcall ContainerGump_SaveLayouts(int);
int __fastcall ContainerGump_LoadLayouts(int);
struct Set_5CF9E0_D3f { char _0[0x8c]; int m8c; void SetFont(int); };
struct Fd_5D0860_D3f { int a; unsigned short h; };
struct Fn_5D0860_D3f { Fd_5D0860_D3f *fd; int b, c; int GetTextWidth(const char *);   // 0x5C6240
    int height() { return c + fd->h; } };
extern Fn_5D0860_D3f *g_fonts_5D0860_D3f;   // 0x1325A60
extern int g_nfonts_5D0860_D3f;             // 0x1325A64
inline Fn_5D0860_D3f *font_D3f(int k) { return k < g_nfonts_5D0860_D3f ? &g_fonts_5D0860_D3f[k] : g_fonts_5D0860_D3f; }
struct Ent_5D0860_D3f { int id, x0, y0, x1, y1; };
struct M_5D0860_D3f { int a, x, y, d; };
void __cdecl Printf(M_5D0860_D3f *, const char *);  // 0x5C5AD0
struct Map_5D0860_D3f {
    char _0[0x2c]; int m2c, m30; char _34[0x54];
    Ent_5D0860_D3f *m88; char _8c[0x10];
    M_5D0860_D3f m9c;
    void DrawPlaceName(int, int, const char *);
};
struct Flg_5D2E50_D3f { char _0[0x88]; int m88; void EnableScrollEvents(); void DisableScrollEvents(); };
struct M_5D3CE0_D3f {
    int a, b, c; int ***d; int e, f;
    int Wrap(char **, int, R4_D3f *, int, int, int, int);   // 0x5C7E50
    void MeasureLines(R4_D3f *, int, int);                       // 0x5C5DA0
};
struct Btn_5D3CE0_D3f {
    char _0[0x2c]; R4_D3f r2c; char _3c[0x40];
    char buf7c[0x14]; char *p90; M_5D3CE0_D3f m;
    void SetText_5D3CE0(const char *);
};
struct Id_5D5180_D3f { int a, b; char f; };
inline Id_5D5180_D3f MkId_D3f(unsigned v) { Id_5D5180_D3f t; t.a = v; t.b = ~v; t.f = 0; return t; }
class Wnd_5D5180_D3f {
public:
    Wnd_5D5180_D3f(Id_5D5180_D3f, int, int);        // 0x5C4650
    virtual ~Wnd_5D5180_D3f() {}
    char _4[0x68];
};
class Mid_5D5180_D3f : public Wnd_5D5180_D3f {
public:
    Mid_5D5180_D3f(unsigned char c, int o) : Wnd_5D5180_D3f(MkId_D3f(c | 0x20000), o, 6) { m6c = 1; }
    virtual ~Mid_5D5180_D3f() {}
    char m6c;
};
class Drag_5D5180_D3f : public Mid_5D5180_D3f {     // vftable 0x754228
public:
    Drag_5D5180_D3f(unsigned char, int);
    virtual ~Drag_5D5180_D3f();
};
extern char g_flag_5D5180_D3f;              // 0x1325A80
