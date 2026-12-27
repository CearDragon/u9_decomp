#ifndef AREA_420240_H
#define AREA_420240_H
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
void *operator new(unsigned int);
void operator delete(void *);

// ---- 0x420670 / 0x420E70 / 0x420A20: text edit box (BookTextEdit)
struct Ev_420A20 { int f0, f4, f8; unsigned int key; int f10; unsigned int flags; };
void cpy_420E70(void *, const void *, int);
struct Own_420A20 { char pad[0x6c]; int f6c; char pad2[0x128 - 0x70]; int f128; char pad3[0x13c - 0x12c]; int f13c; };
struct Strm_420A20 {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    Strm_420A20();
    ~Strm_420A20();
    void Paginate(void *, int *, int, int);
    void Rewind();
    void DrawPage(int);
    void GetCharPosition(unsigned, int *, int *, int *);
    int GetCharAtPoint(int, int, int, int *);
    int CountLines();
};
extern "C" unsigned char (__stdcall *g_PtInRect_420A20)(const void *, int, int);
extern "C" unsigned int strlen(const char *);
struct Obj60_420A20 { void SaveGame(int); };
class BookTextEdit_420670 {
public:
    virtual ~BookTextEdit_420670();
    virtual int vf004();
    virtual int OnKey(Ev_420A20 *);
    virtual int OnChar(Ev_420A20 *);
    virtual void vf010();
    virtual int GetType();
    int f4, f8;
    Own_420A20 *f0c;
    int rc[4];
    int f20;
    int rc2[4];
    int f34, f38;
    char *f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c;
    Obj60_420A20 *f60;
    void SetupPageAreas(void *);
    void F41fdd0(int);
};

// ---- 0x4231F0
struct Base_4231F0 { void Close_5C5080(); };
struct BookGump_4231F0 : Base_4231F0 {
    void FinishAndApply();
    void Close_4231F0();
};

// ---- 0x4230C0
struct Str_4230C0 {
    char pad[0xc8]; char *name;
    void OwnedString_Set(const char *);
};

// ---- 0x423130 .. 0x4232A0: tables of rows hanging off the things of a list
struct Row_423130 { unsigned short id; unsigned short pad; unsigned int flags; int r2, r3, r4, r5; };
struct Tab_423130 { char pad[0x18]; int n; Row_423130 *rows(); };
struct Thing_423130 { char pad[0xac]; Tab_423130 *tab; };
struct List_423130 {
    unsigned char Reset();
    Thing_423130 *GetCurrent();
    Thing_423130 *Next();
};
struct Host_423130 { char pad[0xc]; List_423130 list; };
int * __stdcall GetModelTextures(Host_423130 *);
void __stdcall FUN_00423210(Host_423130 *, int *, int, int);
void __stdcall RestoreTexture(Host_423130 *, int *, int);

// ---- 0x421780: mouse move on a panel
struct Widget_421780 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual char v44_(int, int, int);   // slot 0x44
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual char v70_();                // slot 0x70
    char _p[0x2c - 4];
    int rc[4];
};
struct Sub_421780 { Widget_421780 *GetElement(int); };
struct ObjSub_421780 { char pad[0xd8]; Sub_421780 *sub; };
struct ObjMgr_421780 { ObjSub_421780 *GetRoot(); };
struct Cursor_421780 { void SetShape(int); };
struct Mgr_421780 { char pad[0xd4]; Cursor_421780 *cur; };
extern ObjMgr_421780 *g_ObjMgr_421780;
extern Mgr_421780 *g_Mgr_421780;
extern "C" unsigned char (__stdcall *g_PtInRect_421780)(const void *, int, int);
struct Class_421780 {
    char pad[0x28]; int f28, f2c, f30;
    void UpdateDrag(int, int);
};

// ---- 0x420240: pause / unpause of the sound-bound controller
struct Anim_420240 { void PlayAnimation(int *); };
struct Snd_420240 { void PlayInterfaceTemplate(int, char, char, int *); };
struct Svc_420240 {
    char pad[0x80]; char f80; char _p1[0x134 - 0x81]; int f134;
    char _p2[0x184 - 0x138]; Anim_420240 *f184;
    char _p3[0x1c4 - 0x188]; int f1c4; char _p4[1]; char f1c9;
};
struct C8_420240 { void SetMode(int); void SetDisabled(int); };
struct Mgr_420240 { char pad[0xc8]; C8_420240 *c8; char _p[8]; int *d4; };
extern Svc_420240 *g_Svc_420240;
extern Mgr_420240 *g_Mgr_420240;
extern Snd_420240 *g_Snd_420240;
extern int g_a838fb0_420240, g_flag_420240, g_a83d280_420240, g_a83d284_420240, g_a83d288_420240, g_aae7c94_420240;
extern float g_f838fc0_420240;
void __fastcall BookGump_QuitAnswered(int);

// ---- 0x422080: trade window totals (ShopTotalRow)
struct Item_422080 { char pad[0x2c]; int f2c, f30; };
struct S_422080 {
    int a, b, c, d;
    S_422080(int x) { a = x; d = 0; }
    ~S_422080();
    void DrawText_5C5C00(const char *, int);
};
struct Font_422080 { int GetTextWidth(const char *); char _p[12]; };
struct Txt_422080 { char *GetText(); ~Txt_422080(); };
Txt_422080 * __fastcall MiscText_Get_00616120_422080(int, const char *);
extern Font_422080 *g_fonts_422080;
extern int g_nfonts_422080;
extern char g_s0_422080[], g_s1_422080[], g_s2_422080[], g_s3_422080[], g_s4_422080[];
extern "C" int sprintf(char *, const char *, ...);
class ShopTotalRow_422080 {
public:
    virtual ~ShopTotalRow_422080();
    virtual int vf004(); virtual int vf008(); virtual int vf00C();
    virtual void vf010_00422080();
    int f4, f8;
    void *f0c;
    int l, t, r, b;
    int f20;
    Item_422080 *items[0x64];
    int n;
    int f1b8;
    int f1bc;
};
#endif
