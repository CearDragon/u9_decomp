/* 402EE0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_401020 shared header
struct Rec12_401150 { int a, b, id; };
extern Rec12_401150 *g_Recs_401150;
struct ElemSlot_401150 {
    int v;
    void Release(int);
    ~ElemSlot_401150() { Release(v); v = 0; }
};
struct Obj_401150 {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s0A();
    virtual void s0B();
    virtual void s0C();
    virtual void s0D();
    virtual void s0E();
    virtual void s0F();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void vf60(int);
    virtual void s64();
    virtual void vf68(int, int);
    char _p[0x23c - 4];
    int owner;
};
Obj_401150 * __fastcall ProcessTable_Get(int);
struct Buf_401020 {
    void *p; int cap; int a; int b;
    void Free();
    void grow(int n);
};
void __fastcall Activity_AnimEventCallback(int self, int sel, ElemSlot_401150 s, int id, int unused);
struct Empty_401D90 {
    virtual void Perform();
    virtual void OnMoveFailed();
    virtual void OnAnimEnd(int);
    virtual void d(int, int);
};
struct Empty_402840 { virtual void PostLoad(); virtual void StartActivity(); virtual void UpdateRunning(); };
void __fastcall f4011d0(int unused, int id, ElemSlot_401150 s, int extra);
struct Cmp_402CB0;
struct Ent_402CB0 { char _0[0xe8]; Cmp_402CB0 *me8; };
struct Obj_402CB0 { char _0[0x14]; unsigned char b14; Ent_402CB0 *GetActorControl(); };
struct Rec12_402CB0 { int a, b; Obj_402CB0 *id; };
extern Rec12_402CB0 *g_Recs;
struct ElemSlot_402CB0 {
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
struct Cap_402CB0 { char _0[0x20]; int m20; };
struct Mgr_402CB0 { char _0[0xcc]; Cap_402CB0 *mcc; };
extern Mgr_402CB0 *g_mgr_402CB0;
extern unsigned g_tick;
struct Tgt_402CB0 {
    char _0[0x48]; int m48; short w4c; char _4e[0x58 - 0x4e]; int m58;
    char _5c[0xf0 - 0x5c]; int f0; int f4; int f8;
};
struct Cmp_402CB0 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6C();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7C();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8C();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual int d9C();
};
class AC_402CB0 {
public:
    virtual ~AC_402CB0();
    virtual void Run();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void vf02C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void vf054();
    virtual void vf058();
    virtual int vf05C();
    char _p[0xe0 - 4];
    Tgt_402CB0 *tgt;
    ElemSlot_402CB0 slot;
    int _e8;
    int flag;
};
class VB_402EE0 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void OpenArchive();
    virtual void Close();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void vf054();
    virtual void vf058();
    VB_402EE0();
    ~VB_402EE0() { Close(); }
    char _body[0x11c];
};
struct M_402EE0 { M_402EE0(); char p[0x80]; };
#pragma vtordisp(on)
class D_402EE0 : public virtual VB_402EE0 {
public:
    virtual int vf000(int);
    virtual char OpenArchive(const char *, int, unsigned, int);
    virtual void Close();
    D_402EE0() { f88 = 0; f8c = 0; }
    ~D_402EE0();
    void dtorbody();
    void close();
    char *GetUsedFlags(char *, int, int);
    M_402EE0 m8;
    int f88, f8c;
};
#pragma vtordisp(off)
struct Cl_402EE0 : VB_402EE0 { void close(); };
struct Res_402EE0 { int _x; };
extern Res_402EE0 g_res_402EE0;
extern char *g_p78684c_402EE0;
extern char *g_p7868e8_402EE0;
char * __fastcall Path_Build(Res_402EE0 *, char *, char *, int);
char __fastcall File_Exists(char *);
struct G4970_402EE0 { int Game_IsEditorRunning(); };
extern G4970_402EE0 *g_p84f818_402EE0;
class ActivityFlx_402EE0 {
public:
    ActivityFlx_402EE0();
    D_402EE0 *m0; int m4, m8, mc, m10;
    int arr[0x160];
    void LoadSchedules(int);
};
extern ActivityFlx_402EE0 *g_act_402EE0;
void *operator new(unsigned);
void operator delete(void *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
