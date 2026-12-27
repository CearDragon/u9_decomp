#include "ai/AI_Archer_51C6B0.h"

/* Family of 0x506C00 (108 B): 1 members byte-matched from one template
 * (famgen.py; template 506C00.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

#ifndef C74B420_H
#define C74B420_H
struct Vec3 { float x, y, z; };
struct Point3i { int x; int y; short z; Point3i(const float *); Point3i(const Point3i &); };
struct Inner { Vec3 *GetPosition(); };
struct EvInfo { unsigned char flags; char _1[3]; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq {
    int id; int _04[3]; float f10; int _14[2]; EvInfo info;
    EvReq();
};
void __fastcall Anim_GetBodyPartMask(int, EvInfo *);
struct Ev10 { void TransitionToAnimation(EvReq *); void StopAnimation(int, int); void ChangeEventMask(int, int, int); };
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void touch(); void Release(int); void AddReference(int); int *acquire(int); void set(int id) { Release(v); v = (int)acquire(id); } ElemSlot() { v = 0; } ElemSlot(const ElemSlot &o) { v = o.v; AddReference(v); } ~ElemSlot() { Release(v); v = 0; } };
int Poof_NewEffectKey_50B980();
void __fastcall Effect_SpawnOnObject(int, int, ElemSlot, float, float, float, int, float, float, float, float, float, float, float, float);
struct WeaponRecord { int type; int weaponClass; int c, d, e, f, g; };
struct Item65Record;
bool __fastcall WeaponTable_CopyRecord(unsigned short, WeaponRecord *);
bool __fastcall WeaponTrailTable_CopyRecord(unsigned short, Item65Record *);
struct EvItem { char _0[0xa]; short type; };
struct EvS { int a, b, c; EvS() {} EvS(const EvS &); void m37d0(int); void m38a0(const EvS &); };
extern EvS g_Ev131f6a8;
int __fastcall Combat_GetKnockbackAnim_414390(int, int);
struct Ev14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual int v60(int, int);
    virtual int v64(int, int);
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual int v74(EvS *, EvS *, int, int);
    virtual void s30();
    virtual void v7c();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual int vd8();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void v100();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void v11c(int, int, int);
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void v138(int);
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual void s95();
    virtual void s96();
    virtual void s97();
    virtual void s98();
    virtual void s99();
    virtual void s100();
    virtual void s101();
    virtual void s102();
    virtual void s103();
    virtual void s104();
    virtual void s105();
    virtual void s106();
    virtual void s107();
    virtual void s108();
    virtual void s109();
    virtual void s110();
    virtual void s111();
    virtual void s112();
    virtual void s113();
    virtual void s114();
    virtual void s115();
    virtual void s116();
    virtual void s117();
    virtual void s118();
    virtual void s119();
    virtual void s120();
    virtual void s121();
    virtual void v1e8();
    char _4[0xd8];
    unsigned m_dc;
};
struct Obj { char _0[0x14]; unsigned m_14; };
struct Holder { char _0[0x48]; unsigned m_48; char _4c[0x5c]; int m_a8; Obj *Find(); int FindOrCreateItemOfType(int); int FindEquipSlot(ElemSlot); void Equip(int, ElemSlot *, ElemSlot *); };
struct EvS4 { int a, b, c, d; EvS4(const EvS4 &); };
struct EvObj { virtual ~EvObj(); };
struct EvMgr { void RemoveWeaponEffect(EvObj *); };
struct EvGlob { char _0[0xbc]; EvMgr *m_bc; };
extern EvGlob *g_Ev850228;
struct Ev20 { char _0[0x20]; int m_20; };
class EvBase {
public:
    virtual ~EvBase();
    virtual void v4();
    virtual void vs2();
    virtual void v0c(int);
    virtual void vs4();
    virtual void vs5();
    virtual void vs6();
    virtual void vs7();
    virtual void vs8();
    virtual void v24(int);
    virtual void vs10();
    virtual void vs11();
    virtual void vs12();
    virtual void vs13();
    virtual void vs14();
    virtual void vs15();
    virtual void vs16();
    virtual void vs17();
    virtual void vs18();
    virtual void vs19();
    virtual void vs20();
    virtual void vs21();
    virtual void vs22();
    virtual void vs23();
    virtual void vs24();
    virtual void vs25();
    virtual void vs26();
    virtual void v6c(Point3i, Point3i, int, int, float, float, int);
    virtual void v70(int);
    virtual char v74c(int, float);
    virtual void vs30();
    virtual void vs31();
    virtual void vs32();
    virtual float v84(int, int, int);
    virtual char v88(int);
    virtual void vs35();
    virtual void vs36();
    virtual char v94();
    virtual char v98();
    virtual char v9c();
    virtual char va0();
    virtual char va4();
    virtual void vs42();
    virtual void vs43();
    virtual void vs44();
    virtual void vs45();
    virtual void vs46();
    virtual void vs47();
    virtual void vs48();
    virtual void vs49();
    virtual void vs50();
    virtual void vs51();
    virtual void vs52();
    virtual void vd4(int, int, int, int, int);
    virtual void vs54();
    virtual void vs55();
    virtual void vs56();
    virtual void vs57();
    virtual void vs58();
    virtual void vs59();
    virtual void vf0();
    virtual void vs61();
    virtual void vs62();
    virtual void vs63();
    virtual void vs64();
    virtual void vs65();
    virtual void vs66();
    virtual void vs67();
    virtual void vs68();
    virtual void vs69();
    virtual void vs70();
    virtual char v11c();
    virtual void vs72();
    virtual void vs73();
    virtual int v128(int, int);
    virtual void vs75();
    virtual void vs76();
    virtual void v134();
    virtual void vs78();
    virtual void vs79();
    virtual void vs80();
    virtual void vs81();
    virtual void vs82();
    virtual void vs83();
    virtual void vs84();
    virtual void vs85();
    virtual void vs86();
    virtual void vs87();
    virtual void vs88();
    virtual void vs89();
    virtual void vs90();
    virtual void vs91();
    virtual void v170(ElemSlot *, ElemSlot *, ElemSlot *);
    virtual char v174();
    virtual char v178();
    virtual void vs95();
    virtual void vs96();
    virtual void v184();
    virtual char v188(int, ElemSlot *);
    virtual void v18c(ElemSlot *);
    virtual void vs100();
    virtual void vs101();
    virtual void vs102();
    virtual void v19c(float);
    virtual void v1a0(float);
    virtual void v1a4();
    virtual void vs106();
    virtual void v1ac();
    virtual char UpdateRest();
    virtual char v1b4();
    virtual char v1b8();
    virtual void vs111();
    virtual void vs112();
    virtual void vs113();
    virtual void vs114();
    virtual void vs115();
    virtual void v1d0();
    virtual void v1d4();
    char _04[0x08];
    Holder *m_0c;
    Ev10 *m_10;
    Ev14 *m_14;
    ElemSlot m_18;
    Inner *m_1c; char _20[0x14];
    int m_34;
    int m_38; char _3c[4]; int m_40; char _44; char m_45; char _46[0x104 - 0x46];
    int m_104;
    char _108[0x138 - 0x108]; char m_138; char _139[0x171 - 0x139]; char m_171; char _172[0x174 - 0x172];
    int m_174;
    int m_178;
    char _17c[0x1f4 - 0x17c]; char m_1f4; char _1f5[0x204 - 0x1f5]; char m_204; char _205[0x214 - 0x205];
    int Save_43C440(int);
    int Load_43C760(int);
    void StartAttack_43DC80();
    void OnDeath_43F0F0();
    void PlaySound_43FD30_2(int);
    void OnHit_43F410(int, int, int, int, int, int);
    char IsAttacking();
    char IsBlocking();
    char IsMoving();
    char IsPathfinding();
    char IsIdle();
    bool IsStunned();
    void OnIncomingAttack(int);
    void Init_43CB00();
    void EndStun();
    void StartDodge(EvS, int);
    void Stun(int);
    void OnAttackBlocked(EvS4, int, int);
    void MoveToPoint(EvS, int, int, int, int);
    void OnPathFinished(int);
    void MoveToNpc(int, int, int, int, int);
};
struct NpcMgr { void NaturalAttackHit(EvBase *, int); };
extern NpcMgr *g_Npc;
class AI_Humanoid : public EvBase {
public:
    char _214[0x220 - 0x214];
    int m_220;
    int m_224;
    int m_228;
    float m_22c;
    char _230[0x238 - 0x230];
    int m_238;
    void StartBlock_4B8AD0();
    void StartAttack_4B89D0();
    int Save_4B7A30(int);
    int Load_4B7B00(int);
    char IsReadyToAttack_4BA740();
    void OnMoveEnded_4BB660(int, int, int);
};
class K51C4E0 : public AI_Humanoid {
public:
    int m_23c;
    int m_240;
    void Init_506C70();
    void TacticalMove();
    virtual int ChooseTactic();
    virtual void KeepDistance();
    virtual void Advance();
    virtual void v1e4(int);
    void StartAttack();
    int Load_51C4E0(int);
    int Save_506B90(int);
    void FightStep();
    void Update_506C90();
};

void __fastcall FadeOutItem_Start(short, int, ElemSlot, int, int, int);
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
#endif

int __fastcall Random_Range(int a, int b);
extern int g_83d3a0;
// 51C4E0 AI_Archer::Load: Reads the same values; returns 0 if the version is too high.
int K51C4E0::Load_51C4E0(int a)
{
    if (Load_4B7B00(a)) {
        int v;
        g_saver->Read(&v, 4, 1, a);
        if (v <= 1) {
            g_saver->Read(&m_23c, 4, 1, a);
            g_saver->Read(&m_240, 0x1, 1, a);
            return v;
        }
    }
    return 0;
}

// 51CD00 not named: Start-up code for a constant of the archer file: 200 + 25 percent = 250; nobody reads it.
void init_51CD00() { float t = g_f74be00_51C6B0; float u = t * g_f74be04_51C6B0; g_fAD1268_51C6B0 = u + g_f74be00_51C6B0; }
// 51CD20 not named: Start-up code for a constant of the archer file: 450 + 50 percent = 675; nobody reads it.
void init_51CD20() { float t = g_f74bdfc_51C6B0; float u = t * g_f74be08_51C6B0; g_fAD1060_51C6B0 = u + g_f74bdfc_51C6B0; }
// 51D220 SaveGame::~SaveGame: Frees the picture and the second text of the slot.
void __fastcall f_51D220(Obj54_51D220 *o) {
    if (o->m_54) del_51CD20(o->m_54);
#if U9_VER >= 118
    if (o->m_5c) del_51CD20(o->m_5c);
#endif
}
// 51CBC0 AI_Archer::Retreat: Walks 256 to 640 units away from the enemy at a random angle that grows with every failed path.
void Archer_51C6B0::Retreat() {
    Q_51CBC0 q;
    V3_51CBC0 d, a, b, c;
    NpcRec_51CBC0 *nr = g_Npc_51CBC0->GetAI_4F7260(m_104);
    a = *(V3_51CBC0 *)m_14->vd4();
    b = *(V3_51CBC0 *)nr->m_14->vd4();
    d = GetShortestVector(a, b);
    int n = 0x87 / m_68 * m_64;
    int r = Random_Range_5E88A0_8(-0x2d - n, n + 0x2d);
    q.SetAxisLetterAngle_Copy2(0x7a, (float)r * 0.0174532924f);
    d.rotq(q);
    float k = (float)Random_Range_5E88A0_8(0x100, 0x280);
    float m = (float)(m_64 + 1);
    float t = k / m;
    d.nz();
    d.Scale(t);
    vd0(a.Plus(d), d.GetLength(), 1, 0, 0);
}
// 51C6B0 AI_Archer::ArmSelf: Equips a carried bow or a new one (type 0x12E4), reads its range and puts an arrow into the quiver slot 5.
void Archer_51C6B0::ArmSelf() {
    Slot_51C6B0 s0, s1, s2, s3, s4, s5;
    s0.~Slot_51C6B0(); s1.~Slot_51C6B0(); s2.~Slot_51C6B0(); s3.~Slot_51C6B0(); s4.~Slot_51C6B0();
    m_23c = 0;
    if (!v188(4, &s0)) {
        s0.set(m_0c->FindOrCreateItemOfType(0x12e4));
    }
    s0.AssertValid();
    WRec_51C6B0 rec;
    WeaponTable_CopyRecord_5B6170(((Itm_51C6B0 *)g_Recs_51C6B0[s0.v].id)->type, &rec);
    m_23c = rec.e;
    int idx = m_0c->FindEquipSlot(s0);
    if (idx == -1) {
        v170(&s0, &s1, &s2);
    } else {
        m_0c->Equip(idx, &s0, &s3);
        v18c(&s0);
    }
    s4.set(m_0c->FindOrCreateItemOfType(0x512));
    m_0c->GetEquippedItem(5, &s5);
    if (s5.v == 0 || g_Recs_51C6B0[s5.v].id == 0) m_0c->Equip(5, &s4, &s5);
    m_220 = 0;
    m_224 = 0;
}
