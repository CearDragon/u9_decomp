#pragma once
// D2a_4D1530: unused functions 0x4D1530..0x4DF4A0 (tile grid, key table, sound, light, map files)
struct Pg_4D1530_D2a { int h[8]; int pay[16]; void CopyCellHeads(Pg_4D1530_D2a *); };
struct Mk_D2a { virtual int make(int, int, struct Gr_D2a *); };
struct Fh_D2a {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(int, int, int);
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(int, int, int);
};
struct Gr_D2a {
    int m0, m4; int _8[6]; Mk_D2a *m20;
    int AllocPage(int, int);
    int LoadHeader(Fh_D2a *, int);
    int LoadAll(Fh_D2a *, int);
    int SaveHeader(Fh_D2a *, int);
    int SaveAll(Fh_D2a *, int);
};
struct Emp_D2a {
    void f4d1fd0(); void f4d1fe0(); void f4d1ff0(); void f4d2000(); void f4d2010(); void f4d2020();
    void f4d2890(); void KeyCommand_None(int, int, int, int, int, int, int, int);
    Emp_D2a *f4d3c10(int, int); void f4d3c20();
    void f4dcd50(); void f4dcd60(); void f4dcd70();
};
struct KNd_D2a { virtual void *del(int); virtual void v04(); virtual KNd_D2a *nxt(); int a, b, c; unsigned short m10; };
struct KSub_D2a { KNd_D2a *First(); bool HasKeyCode(unsigned short); };
struct Fld_D2a {
    char _p[0x30]; float f30; union { float f34; int i34; }; int i38; float f3c;
    void SetRollSpeed(int); float GetFlickerRate(); float GetFlickerDepth(); int GetFlickerKind(); float GetFlickerColorShift();
};
struct SInf_D2a { int a; unsigned n4; };
struct SArg_D2a { char _p[0xa8]; SInf_D2a *a8; };
struct Snd_D2a {
    char _p[0x2c]; int m2c; int m30; int m34; int m38; int m3c; unsigned m40; float m44; char _q[0x78 - 0x48];
    unsigned m78; int m7c; int m80, m84, m88, m8c;
    int IsMeshDue(SArg_D2a *); int IsOverBudget(); int GetPresetCount(); void SetPreset(int); void MarkAllDirty(int, int);
};
struct Preset_D2a { int a, b, c, d; };
extern Preset_D2a g_presets_D2a[57];
struct LNd_D2a { virtual void *del(int); };
struct LLst_D2a {
    virtual void *del(int); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void unlink(LNd_D2a *);
    LNd_D2a *First();
};
struct Src_D2a { char _p[0x10]; LLst_D2a *dummy; void DeleteLightList(LLst_D2a *); };
struct Cn_D2a { char _p[0x10]; int n; };
struct Rc_D2a { unsigned fl; char _p[0x54]; };
struct Big_D2a { char _p[0x5cd58]; Rc_D2a r[1]; void ClearVertexFlags(Cn_D2a *); };
struct Lt_D2a { unsigned fl; float GetRadius(); int IsDirectional(); };
struct Io_D2a { char _p[0x90]; float f90, f94; float GetEffectiveRadius(Lt_D2a *); };
struct Es_D2a { int v; Es_D2a(const Es_D2a &) throw(); ~Es_D2a() {} };
struct Sn_D2a { int PlayObjectSound(Es_D2a, unsigned char, int); };
extern Sn_D2a *g_snd_D2a;
extern unsigned char g_sndtab_D2a[];
struct Obj_4DECB0_D2a { char _p[0x18]; Es_D2a m18; int PlaySoundFromTable(int); };
struct Prov_D2a { int a, b, m8; };
extern Prov_D2a *g_prov_D2a;
extern char *g_static_D2a;
extern char s_cmp_D2a[], s_terrain_D2a[], s_tex16_D2a[], s_tex8_D2a[], g_path1_D2a[], g_path2_D2a[];
struct MapF_D2a { char _p[0x20]; int m20; void BuildFileNames(char *); };
char *__fastcall Path_Build(char *, char *, char *, int);
extern "C" {
__declspec(dllimport) char *__stdcall GetCommandLineA(void);
char *f713900_D2a(char *);
void f713ad0_D2a(const char *, char *, char *, char *, char *);
int f711510_D2a(const char *, const char *);
int sprintf(char *, const char *, ...);
unsigned strlen(const char *);
char *strcpy(char *, const char *);
}
#pragma intrinsic(strlen, strcpy)
