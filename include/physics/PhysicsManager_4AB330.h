#ifndef AREA_4AB330_H
#define AREA_4AB330_H
extern char *g_788560;
extern char *g_788590;
int Gold_GetAvatarAmount(void);
int Arrows_GetQuiverCount(void);
struct V3_4AB330 { float x, y, z; void Vector3(const V3_4AB330 &); };
class Anim_4AB330 {
public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060(int, int);
    virtual void v064(int, int);
    virtual void v068(int, int);
    virtual void v06c(int, int);
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c(const V3_4AB330 &);
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c(int, int, int);
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138(int);
};
struct EvReq_4AB330 {
    int f00; char _04[0x18]; int f1c; int f20; char _24[4]; int f28; char _2c[4]; char _30[4]; int f34; char _38[0x58-0x38];
    EvReq_4AB330();
};
struct Ctl_4AB330 { void TransitionToAnimation(EvReq_4AB330 *); };
struct HObj_4AB330 { char _0[0x28]; Ctl_4AB330 *m28; };
struct HRec_4AB330 { HObj_4AB330 *GetAppearance(); };
struct Ev0c_4AB330 { char _0[0x54]; unsigned short w54; HRec_4AB330 *Find(); };
class AIBase_4AB330 {
public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064(float, float, int, int);
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual char v088(int);
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual V3_4AB330 v0f4(int);
    virtual char v0f8(float);
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual char v11c();
    virtual void v120();
    virtual void v124();
    virtual int v128(int, int);
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    void PlaySound_43FD30(int);
    char _04[8];
    Ev0c_4AB330 *m_0c;
    char _10[4];
    Anim_4AB330 *m_14;
    char _18[0x104-0x18];
    int m_104;
    char _108[0x214-0x108];
};
class Goblin_4AB330 : public AIBase_4AB330 {
public:
    char _214[0x23c-0x214];
    char m_23c, m_23d, m_23e, _23f;
    int m_240, m_244, m_248;
    char m_24c, _24d[3];
    int m_250, m_254, m_258; unsigned m_25c, m_260; int m_264, m_268, m_26c, m_270;
    float m_274;
    void OnDeath_4B7D80();
    void OnDeath();
    int ChooseState();
    void Update_4ABBD0();
};
void __fastcall Goblin_UseNormalIdle(Anim_4AB330 *);
void __fastcall Goblin_UseCombatIdle(Anim_4AB330 *);

void operator delete(void *);
struct Node_4AB330;
struct Lst_4AB330 { Lst_4AB330 *next; };
struct Obj_4AB330 { int id;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _p[0x7c];
#else
    char _p[0x78];
#endif
    Lst_4AB330 *m80; };
struct Rec_4AB330 { int flags; Obj_4AB330 *p; Rec_4AB330 *prev; Rec_4AB330 *next; };
struct Sub_4AB330 {
    Rec_4AB330 *head;
    char _p[0x1c];
    void Clear_56D750();
};
struct Slot_4AB330 {
    int v;
    Slot_4AB330() { v = 0; }
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct Node2_4AB330 {
    Node2_4AB330 *next;
    Slot_4AB330 s4;
    Lst_4AB330 *m8;
    int mc;
};
void *operator new(unsigned int);
struct M0_4AB330 { char _0[0x20]; int id; };
struct Cls_4AB330 {
    M0_4AB330 *m0;
    Node_4AB330 *head;
    Sub_4AB330 *sub;
    Node2_4AB330 *m0c;
    void Clear_4AB810();
    void CollectTouchLists();
    int Load_4AB330(int);
};

struct Obj2_4AB330;
struct Rec12_4AB330 { int a, b; Obj2_4AB330 *id; };
extern Rec12_4AB330 *g_Recs_4AB330;
struct Obj2_4AB330 {
    char _0[0x14]; int f14;
    V3_4AB330 GetPosition();
    void AddFlags(int);
};
struct ElemSlot_4AB330 {
    int v;
    ElemSlot_4AB330() { v = 0; }
    ~ElemSlot_4AB330() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void AssertValid();
    void AddReference(int);
    void snd(int, int);
    void Load(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    void operator=(const struct ElemRet_4AB330 &o);
};
struct ElemRet_4AB330 {
    int v;
    ~ElemRet_4AB330() { Release(v); v = 0; }
    void Release(int);
};
inline void ElemSlot_4AB330::operator=(const ElemRet_4AB330 &o) { Release(v); v = o.v; AddReference(v); }
struct X16_4AB330 { char _p[0x10]; X16_4AB330(); };
struct Node_4AB330 {
    Node_4AB330 *next;
    ElemSlot_4AB330 s4;
    char b8[12];
    X16_4AB330 m14;
    char _p24[0x10c - 0x24];
    ~Node_4AB330();
    void InitAfterLoad();
};
struct ESI_4AB330 {
    int v;
    ESI_4AB330(const ElemSlot_4AB330 &o) { int t = o.v; v = t; ((ElemSlot_4AB330 *)this)->AddReference(t); }
};
unsigned __stdcall Gold_GetPileAmount(ESI_4AB330);
int Gold_GetAvatarAmount_4AD2F0(void);
ElemRet_4AB330 __fastcall Object_CreateAt(unsigned short, const V3_4AB330 &, int);
struct Npc_4AB330 { int Find(); };
extern Npc_4AB330 *g_Npc_4AB330;
struct Ent_4AB330 { unsigned short s; unsigned th; int c; };
extern Ent_4AB330 g_tab_4AB330[7];
extern int g_end_4AB330;
void __fastcall Gold_SplitForAvatar(ElemSlot_4AB330 *, ElemSlot_4AB330 *);
int __fastcall Random_Range_4AB330(int, int);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct Saver_4AB330 { void Read(void *, int, int, int); };
extern Saver_4AB330 *g_saver_4AB330;
struct Owner_4AB330 {
#if U9_VER >= 118
    char _0[0x7c];
#else
    char _0[0x78];
#endif
    Node_4AB330 *f7c; void Add(Obj2_4AB330 *, int, int); };
struct Ent_4AB330b { Owner_4AB330 *p; };
struct Reg_4AB330 { Ent_4AB330b *lookup(Obj2_4AB330 *); void InstantiateObject(Obj2_4AB330 *); };
extern Reg_4AB330 *g_reg_4AB330;
struct Sys_4AB330 { void ActivateCollisionInRect(int, int, int, int, int); };
extern Sys_4AB330 *g_sys_4AB330;
M0_4AB330 *__fastcall Map_GetManager(int);
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#endif
