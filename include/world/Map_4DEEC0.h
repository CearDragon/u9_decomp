// Area_4DEEC0 header
extern char *g_cell_91AED8;
class VB_4DF3E0 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    virtual int vf010(int, int);
    virtual int vf014();
    virtual int vf018();
    virtual int vf01C(void *, int, int);
    virtual void vf020(int, int);
    virtual void vf024(short, int);
    virtual void vf028(char, int);
    virtual int vf02C(void *, int, int);
    virtual char *vf030(char *, int, int);
    virtual char vf034(int);
    virtual short vf038(int);
    virtual int vf03C(int);
    virtual int vf040(int, int, int);
    virtual int vf044(void *);
    virtual char vf048(int, int, int);
    virtual char vf04C(int, int);
    virtual char vf050(int);
    virtual char vf054();
    virtual void vf058();
    ~VB_4DF3E0() { Close(); }
    char _body[0x11c];
};
#pragma vtordisp(on)
class Str_4DF3E0 : public virtual VB_4DF3E0 {
public:
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
    virtual int own000(int, int, int, Str_4DF3E0 *);
    virtual char vf000(char *, int, int, int, int);
    virtual void Close();
    virtual char vf04C(int, int);
    virtual char vf050(int);
    virtual char vf054();
    virtual void vf058();
    ~Str_4DF3E0() { Close(); }
};
#pragma vtordisp(off)
class Win_4DF3E0 : public virtual VB_4DF3E0 {
public:
    char _b[0x94 - 8];
    virtual char own000(int);
    ~Win_4DF3E0();
};
struct X_4DF3E0 { char _b[0x860]; ~X_4DF3E0(); };
struct Ent_4E12F0 { char pad[0x1c]; int f1c; };
struct Rec40_4E12F0 { int w[10]; };
struct Grid_4E12F0 {
    char pad0[0x18];
    int idx;            // +18
    char pad1[0x44 - 0x1c];
    Rec40_4E12F0 *recs; // +44
    char pad2[0x4c - 0x48];
    unsigned w;         // +4c
    unsigned h;         // +50
};
extern Grid_4E12F0 *g_grid_AD127C;
struct Map_4DF3E0 {
    virtual int vf000(int, int);
    virtual void v004();
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual int vf010(int);
    virtual int vf014(int);
    ~Map_4DF3E0();
    int base;                 // +4
    int m_8;
    Str_4DF3E0 *m_c;
    Win_4DF3E0 *m_10;
    int m_14;
    int m_18;
    char pad8[0xc0 - 0x1c];
    unsigned short *tab;      // +c0
    int maskh;                // +c4
    int maskl;                // +c8
    int shift;                // +cc
    X_4DF3E0 *m_d0;
    int cc_pad[(0xec - 0xd4) / 4];
    Ent_4E12F0 *e0;           // +ec
    int *cell(int l, int h) {
        unsigned short t = tab[((h >> 4) << shift) + (l >> 4)];
        char *c = (char *)base + (t << 10);
        g_cell_91AED8 = c;
        return (int *)c + (((h & 15) << 4) + (l & 15));
    }
    int GetCellHeight(int l, int h);
    int *GetCell(int l, int h);
    int GetCellHeightWrapped(int l, int h);
    void GetCellTextureAndVariantWrapped(int l, int h, int *a, int *b);
    int GetWaterType(float x, float y);
};
extern Map_4DF3E0 *g_maps_91AAD8[256];
extern int g_91F0E0;
void Map_UnloadAll();
struct Res_4DF810 { int _x; };
extern Res_4DF810 g_res_84F4E0;
extern const char *g_savegame_786848;
extern int g_flag_850220;
extern char s_nonfixed_78ADB0[];
extern char s_mode_78ADBC[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *f711870(const char *, const char *);
extern "C" int f711600(void *);
char *__fastcall Path_Build(Res_4DF810 *, const char *, char *, int);
int __fastcall Map_HasSavedObjects(int n);
void f4df800();
extern int g_ae7cac_4DF180;
extern float g_sintab_91AFE0[64][64];
int __fastcall Map_GetManager_4DF250_3(int);
void Map_InitAll();
extern char g_after_91EFE0[260];
extern "C" int (__stdcall *g_FlushViewOfFile_740150)(void *, unsigned);
// ---- 4DEEC0 WinMain
extern "C" int (__stdcall *g_FindWindowA_74030C)(const char *, const char *);
extern "C" int (__stdcall *g_MessageBoxA_7403F8)(int, const char *, const char *, unsigned);
extern "C" char *(__stdcall *g_GetCommandLineA_740120)(void);
struct Ini_4DEEC0 { void Load_4FB650(); };
extern Ini_4DEEC0 g_ini_98F330;
extern char *g_buf_13335AC;
extern int g_flag_9912C8;
extern int g_flag_991314;
extern char g_ver_91AAC8[];
extern char s_class_78AD34[];
extern char s_msg_78AD44[];
extern char s_fmt_78AD6C[];
extern char s_fmt_78AD78[];
extern char s_cmp_78AD84[];
void ProcessTable_Clear_5DD4A0();
extern "C" char *f713900(char *);
extern "C" void f713ad0(char *, char *, char *, char *, char *);
extern "C" int f711510(const char *, const char *);
int __stdcall Game_Main_553960(int, int, int, int);
int __stdcall f556140_4DEEC0(int, int, int, int);
void Debug_ShowCrashMessage();
void __stdcall f713a80_4DEEC0(int, int);
extern "C" void f713400(int);
int __stdcall WinMain_4DEEC0(int, int, int, int);
