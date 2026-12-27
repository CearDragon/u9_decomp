/* 5C6190: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
struct Ev_5C4FB0 { int a, b, c, id; };
class Wid_5C4FB0;
struct Mgr_5C4FB0 { void RaiseChild(Wid_5C4FB0 *); };
class Wid_5C4FB0 {
public:
    virtual ~Wid_5C4FB0();
    virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual int vf024(int);
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual int vf058();
    Wid_5C4FB0 *nxt;
    char _08[0x14];
    Wid_5C4FB0 *kids;   // +1c
    char _20[4];
    Mgr_5C4FB0 *mgr;    // +24
    char _28[0x14];
    unsigned flags;     // +3c
    int *ids;           // +40
    char _44[0x20];
    int mark;           // +64
    char _68[0x10];
    char f78, f79;
    int f7c, f80;
    int WantsKey(Ev_5C4FB0 *);
    int f50b0(int);
    int TakeRedrawFlag();
    void Flash(int, char);
};
extern unsigned long (__stdcall *g_GetTickCount_5C4FB0)();
// ---- fonts / text
struct Glyph_5C5A80 { int off, pad; };
struct FD_5C5A80 { Glyph_5C5A80 g[1]; int f10; };
struct BMgr_5C5940 { FD_5C5A80 *LoadBitmap(int); };
struct FontEnt_5C5940 { FD_5C5A80 *bmp; int b, c; };
struct ObjG_5C5940 { void DrawSprite(int, int, int); };
extern FontEnt_5C5940 *g_fonts_5C5940;
extern int g_nfonts_5C5940;
extern int g_fontIds_5C5940[];
extern BMgr_5C5940 *g_BMgr_5C5940;
extern ObjG_5C5940 *g_objG_5C5940;
void *operator new(unsigned);
void operator delete(void *);
struct Rect_5C58B0 { int l, t, r, b; };
struct S_5C58B0 {
    int a, b, c, d;
    S_5C58B0(int x) { a = x; b = 0; c = 0; d = 0; }
    ~S_5C58B0();
    void DrawText_5C5C00(const char *, int);
    void MeasureText(Rect_5C58B0 *, char *, int);
};
extern "C" int vsprintf(char *, const char *, char *);
struct Txt_5C58B0 {
    char *text; unsigned off4; int off8; int x;
    int CenterLine(int, int, unsigned);
};
struct Gl_5C5FE0 { char _0[0x10]; int f10; };
struct Face_5C5A80 {
    FD_5C5A80 *fd;
    char *DrawGlyph(int, int, int);
    int GetAscent();
};
void Printf(S_5C58B0 *, const char *, ...);
int Font_LoadAll();
int Font_FreeAll();
struct Lex_5C6030 {
    int f0, f4, f8, fc, f10, f14;
    char **lines;     // +18
    int f1c, f20;
    int line;         // +24
    int col;          // +28
    char *buf;        // +2c
    int f30;
    int pos;          // +34
    struct Res_5C6090 { int w; char *p; int a, b; };
    void UndoStep();
    Res_5C6090 f6090();
    void UndoToEvent(int);
    void UndoToIndex(int);
};
struct Tab_5C6190 { int n; void **ents; int off; };
extern Tab_5C6190 g_tab_5C6190[];
extern void *g_def_5C6190[];
int f712540_5C6190(int);
extern "C" int _strnicmp(const char *, const char *, unsigned);
void *__stdcall Text_LookUpMacro(unsigned char **);
