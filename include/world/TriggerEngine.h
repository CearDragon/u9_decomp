/* 549F70: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_5484F0 shared header (declarations only)
#ifndef AREA_5484F0_H
#define AREA_5484F0_H
extern float g_f74EA9C, g_f74EAA0, g_f74EA94, g_f74EA98, g_fAE7C60, g_fAE7C64;

struct Flags_5498E0 { char p[0xdc]; unsigned flags; };
struct Ob2_5498E0 { char p[0xe8]; Flags_5498E0 *e8; };
struct Ob_5498E0 { Ob2_5498E0 *GetActorControl(); };
struct Holder_5498E0 { Ob_5498E0 *Find(); };
extern Holder_5498E0 *g_NpcTable;

void __cdecl FUN_007108e0(void *);
void *__cdecl operator_new_5(unsigned);

struct Node_4BEB20 { int GetProperty(int); };
int __fastcall Object_GetDefaultTransparency(unsigned);
struct Ptr_549CD0 { int *p; void reset(); };
struct Ent_54BF40 { int a, b; short c; Ent_54BF40 *Point3_Set(int, int, short); };
struct Obj_54D1E0 { char p0[0xa]; unsigned short id; char p1[8]; unsigned flags; int __fastcall chk(); };

struct Cell_549C80 { char a; char b; short c; short d; Cell_549C80() { a = 0; b = 0x10; c = 0; d = 0; } };
struct Grid_549C80 { Cell_549C80 *cells; char pad[0x2c]; int f30; Grid_549C80 *TriggerContext(); };
struct Mix_549D00 { int w[11]; };
struct Src_549D00 { int w[15]; };
extern Src_549D00 *g_pSrc_549D00;
struct Cpy_549D00 { int w[12]; void SaveState(); };

struct Rec_549530 { char a[0x4c]; unsigned short w4c; char b[0xf4 - 0x4e]; int f4; char c[316 - 0xf8]; };
struct Npcs_549530 { Rec_549530 r[400]; };
struct Mgr_549530 { void UpdateNpc(int); };
extern Npcs_549530 *g_Npcs_549530;
extern Mgr_549530 *g_Mgr_837BA0;
void RavenVoyage_StopActivities();

struct Item_549C80 {
    Cell_549C80 *cells; int w[11]; Item_549C80 *next;
    Item_549C80() { next = 0; cells = new Cell_549C80[85]; }
};
extern Item_549C80 *g_Pool_AE7C70;
extern Item_549C80 *g_Tpl_AE7C6C;
Item_549C80 *TriggerContext_Push();

// ---- MapChanger ctor 0x54A310 ----
struct Obj_Rec_54A310;
struct Rec_54A310 { int a, b; Obj_Rec_54A310 *id; };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); int *acquire(int); void AddReference(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Sub_54A310 { char p[0x20]; int f20; };
struct Av_54A310 { char p0[0xf8]; int f0xf8; void *Avatar_GetObject(); };
extern Av_54A310 *g_Av_54A310;
struct Sr_54A310 { void inc14(); };
extern Sr_54A310 *g_Sr_54A310;
struct Glob_54A310 { char p[0x50]; int m50; void StopMoving(int); };
extern Glob_54A310 *g_Glob_54A310;
int ProcessTable_GetRunMask();
struct Eff_54A310 { char p[0x6c]; ElemSlot h6c; };
Eff_54A310 * __fastcall Effect_SpawnObjectToObject(int, int, ElemSlot, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float);
struct Base_54A310 {
    Base_54A310();
    virtual ~Base_54A310();
    virtual void vf004();
    void SetName(const char *);
    void SetRunMask_5DDCE0(int);
    char p4[0x14]; int m18; char p1c[0xa8 - 0x1c];
};
struct MapChanger_54A310 : Base_54A310 {
    MapChanger_54A310(Sub_54A310 *a, int b, unsigned c, int d);
    virtual ~MapChanger_54A310();
    virtual void vf004();
    Sub_54A310 *m_a8; int m_ac; ElemSlot m_b0; int m_b4; unsigned m_b8;
};

// ---- Trig 0x549F70 ----
class VBase_549F70 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void OpenArchive();
    virtual void Close();
    virtual int vf00C();
    ~VBase_549F70() { Close(); }
    VBase_549F70();
    void f5dee20();
    char _body[0x11c];
};
struct Mem_549F70 { Mem_549F70(); char p0[0x50]; unsigned cnt; char p1[0x2c]; };
#pragma vtordisp(on)
class Strm_549F70 : public virtual VBase_549F70 {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *name, int acc, int b, int c);
    virtual void Close();
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    Strm_549F70() { f88 = 0; f8c = 0; }
    ~Strm_549F70();
    Mem_549F70 m8;
    int f88, f8c;
};
#pragma vtordisp()
struct G4970_007539B0 { int Game_IsEditorRunning(); };
extern G4970_007539B0 *g_G_549F70;
extern char g_env_549F70[];
extern char *g_static_549F70, *g_trig_549F70;
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11(void *obj, const char *snd, const char *name, int z);
char __fastcall File_Exists_5DEB20_2(const char *);
struct Trig_549F70 {
    Cell_549C80 *cells; char p4[0x24]; int m28; ElemSlot m2c; int m30, m34, m38, m3c; Strm_549F70 *m40;
    Trig_549F70();
};
extern Trig_549F70 *g_Tpl_549F70;
#endif
