#pragma once
#include "u9assert.h"
extern "C" int sprintf(char *, const char *, ...);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
void FUN_007108e0(void *);
char *FUN_007108f0(unsigned);

// ---- 556150 / 556170
void __fastcall Type_FormatName(int type, char *buf, int unused);
void __stdcall f556170(int);

// ---- 556650 string holder (name at +4)
struct Str_556650 {
    int m0;
    char *name;
    void freeA();
    void freeB();
    void SetName(const char *);
};

// ---- 556790 key element (0x2c bytes)
struct Hv3_556790 {
    float x, y, z;
    Hv3_556790() {}
    Hv3_556790(float, float, float);
    Hv3_556790 &operator=(const Hv3_556790 &);
};
struct Q_556790 {
    float w;
    Hv3_556790 v;
    Q_556790();
};
struct Elem_556790 {
    int key;
    Q_556790 q;
    Hv3_556790 pos;
    Hv3_556790 scale;
    Elem_556790();
};

// ---- 5561C0 / 5562C0 assertion handlers
struct Dbg_5561C0 { char _p[8]; };
struct Obj_5561C0 { void f55e5b0(); };
struct Sys_5561C0 { char _p[0x60]; Obj_5561C0 *f60; };
struct Mgr_5552F0 { char _p[0xbc]; Obj_5561C0 *fbc; int Avatar_GetObject(); };
extern int g_flag_5561C0;
extern int g_flag2_5561C0;
extern Sys_5561C0 *g_Sys_5561C0;
extern "C" int (__stdcall *g_MsgBox_5561C0)(int, const char *, const char *, unsigned);
void __cdecl f713400(int);
void __fastcall Debug_AssertFailed(const char *file, unsigned line, const char *expr);
void __fastcall Debug_VerifyFailed(const char *file, unsigned line, const char *expr);
extern char s_AF1_5561C0[], s_AF2_5561C0[], s_VF1_5562C0[], s_VF2_5562C0[];

// ---- 5552F0 / 555530 inventory ini writers
struct Node_5552F0 {
    int FirstChild();                 // first child
    int NextSibling();                 // next sibling
    void GetInventoryPosition(int *, int *);
};
struct Rec12_5552F0 { int a, b; Node_5552F0 *node; };
extern Rec12_5552F0 *g_Recs_5552F0;
struct ES_5552F0 {
    int v;
    ES_5552F0() { v = 0; }
    void Release(int);
    int acquire(int);
    void AssertValid();
    int getprop(int);
    void set(int n) { Release(v); v = acquire(n); }
    int live();
    ES_5552F0(const ES_5552F0 &);
    ~ES_5552F0() { Release(v); v = 0; }
};
extern Mgr_5552F0 *g_Mgr_5552F0;
int __fastcall CharacterFile_SaveBackpack(ES_5552F0 s, const char *ini);
inline int ES_5552F0::live() { return v != 0 && g_Recs_5552F0[v].node != 0; }
int __fastcall CharacterFile_SaveToolbelt(ES_5552F0 s, const char *ini);
extern char s_slot_555530[], s_fmt1_555530[], s_fmt2_555530[];

// ---- 555760 arrows
struct Reg_555760 { int FindContainedType(Node_5552F0 *, unsigned); };
extern Reg_555760 *g_Reg_555760;
struct ESI_555760 {
    int v;
    void AddReference(int);
    void release(int);
    ESI_555760(const ES_5552F0 &o) { v = o.v; AddReference(o.v); }
    ~ESI_555760() { release(v); v = 0; }
};
unsigned __stdcall Gold_GetPileAmount(ESI_555760);
unsigned __stdcall Arrows_GetBundleCount(ESI_555760);
extern "C" char *_itoa(int, char *, int);
int __fastcall CharacterFile_SaveGoldAndArrows(ES_5552F0 s, const char *ini);

// ---- 555900 armour levels / 5559F0 interface flags
void __fastcall Armor_GetLevels_413A30_2(int *);
int __fastcall CharacterFile_SaveArmor(const char *ini);
struct Sub_5559F0 { char IsElementEnabled(int); int GetState(); };
struct Rr_5559F0 { char _p[0xd8]; Sub_5559F0 *fd8; };
struct ObjMgr_5559F0 { Rr_5559F0 *GetRoot(); };
extern ObjMgr_5559F0 *g_ObjMgr_5559F0;
int __fastcall CharacterFile_SaveInterface(const char *ini);
extern char s7935C4[];
extern char s7935CC[];
extern char s7935D4[];
extern char s7935E0[];
extern char s7935E8[];
extern char s7935F0[];
extern char s7935F8[];
extern char s793604[];
extern char s79360C[];
extern char s793614[];
extern char s79361C[];
extern char s793624[];
extern char s79362C[];
extern char s793630[];
extern char s793634[];
extern char s79363C[];
extern char s793648[];
extern char s79364C[];
extern char s793650[];
extern char s79365C[];
extern char s793668[];
extern char s79366C[];
extern char s793670[];
extern char s79367C[];
extern char s793688[];
extern char s79368C[];
extern char s793690[];
extern char s793698[];
extern char s7936A4[];
extern char s7936A8[];
extern char s7936AC[];
extern char s7936B8[];
extern char s7936C4[];
extern char s7936C8[];
extern char s7936CC[];
extern char s7936D8[];
extern char s7936E4[];
extern char s7936E8[];
extern char s7936EC[];
extern char s7936F4[];
extern char s793700[];
extern char s793708[];
extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(const char *, const char *, const char *, const char *);
extern char s7935AC[];
extern char s7935A4[];
extern char s7935BC[];
extern char s7935B4[];
extern char s793714[];
extern char s793718[];
extern char s793720[];
extern char s793728[];
extern char s79372C[];
extern char s793730[];
extern char s793738[];
extern char s79373C[];
extern char s793740[];
extern char s793748[];
extern char s79374C[];
extern char s793750[];
extern char s793758[];
extern char s79375C[];
extern char s793760[];
extern char s793768[];
extern char s79376C[];
extern char s793770[];
extern char s793778[];
extern char s79377C[];
extern char s793780[];
extern char s793788[];
extern char s79378C[];
extern char s793794[];
extern char s79379C[];
extern char s7937A0[];
extern char s7937AC[];
extern char s7937B4[];
extern char s7937B8[];
extern char s7937C4[];
extern char s7937CC[];
extern char s7937D0[];
extern char s7937E0[];
extern char s7937E8[];
extern char s7937EC[];
extern char s7937F8[];
extern char s793800[];
extern char s793804[];
extern char s79380C[];
extern char s793814[];
extern char s793818[];
extern char s793824[];
extern char s79382C[];
extern char s793830[];
extern char s793838[];
extern char s793840[];
extern char s793844[];
extern char s793850[];
extern char s793858[];
extern char s79385C[];
extern char s79386C[];
extern char s793874[];
extern char s793878[];
extern char s793888[];
extern char s793890[];
extern char s793894[];
extern char s7938A0[];
extern char s7938A8[];
extern char s7938AC[];
extern char s7938B8[];
extern char s7938C0[];
extern char s7938C4[];

// ---- 555B80 save game ini writer
struct Flt_555B80 { float w, x, y, z; float GetYaw(); };
struct Obj_555B80 { Flt_555B80 GetRotation(); };
struct Pl_555B80 {
    char _p0[0x28];
    int f28, f2c, f30;
    unsigned short f34, f36;
    char _p1[2];
    unsigned short f3a, f3c;
    char _p2[0x58 - 0x3e];
    int f58, f5c, f60;
    short f64;
    char _p3[0x124 - 0x66];
    int f124, f128, f12c, f130, f134;
    Obj_555B80 *GetObject_4F1D90();
};
struct Pl2_555B80 { char _p[0xa8]; int fa8, fac; };
struct Obj6_555B80 { char Get_6159D0(int); };
extern Pl_555B80 *g_Pl_555B80;
extern Pl2_555B80 *g_Pl2_555B80;
extern Obj6_555B80 *g_Obj6_555B80;
extern float g_K_555B80;
extern char g_Ini_555B80[];
extern char *g_Tab_555B80[];
#ifndef O9I_FC
void __stdcall CharacterFile_Save();
#endif
extern char s7938D4[];
extern char s793910[];
extern char s793964[];
extern char s79399C[];
extern char s793554[];
extern char s79355C[];
extern char s793564[];
extern char s793570[];
extern char s793598[];
