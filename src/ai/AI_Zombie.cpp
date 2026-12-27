

/* 0x005C10F0, 125 B: AI subclass ctor, vftable 0x751170 (Sonnet worker W27). This TU models AIBase with the
   fields this ctor touches; SetInfo is vtable slot 0x77 (offset 0x1DC). */
class Info { public: char _0[0x44]; int m_44; };
class Target { public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void SetInfo(int);
};
class AIBase {
public:
    AIBase(int);
    virtual ~AIBase();
    char _04[8];
    Info *m_0c;
    char _10[4];
    Target *m_14;
    char _18[0x214 - 0x18];
};
class Class_751170 : public AIBase {
public:
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
    char m_224;
    Class_751170(int);
    virtual ~Class_751170();
};
// 5C10F0 AI_Zombie::AI_Zombie: Constructor: no state, reach 20, walking animations of its creature kind.
Class_751170::Class_751170(int a) : AIBase(a)
{
    m_21c = 0;
    m_220 = 0;
    m_214 = 0;
    m_218 = 20.0f;
    m_14->SetInfo(m_0c->m_44);
    m_224 = 0;
}

/* 0x5C1DB0, vftable 0x7512F0; Sonnet worker W42: same ctor as Class_751170 */
class Class_7512F0 : public AIBase {
public:
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
#if U9_VER >= 118
    char m_224;
#endif
    Class_7512F0(int);
    virtual ~Class_7512F0();
};
// 5C1DB0 AI_Leggy::AI_Leggy: Constructor: no state, reach 20, walking animations of its creature kind.
Class_7512F0::Class_7512F0(int a) : AIBase(a)
{
    m_21c = 0;
    m_220 = 0;
    m_214 = 0;
    m_218 = 20.0f;
    m_14->SetInfo(m_0c->m_44);
#if U9_VER >= 118
    m_224 = 0;
#endif
}

/* 0x5C2930, vftable 0x751650; Sonnet worker W43: same ctor as Class_751170 */
class Class_751650 : public AIBase {
public:
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
#if U9_VER >= 118
    char m_224;
#endif
    Class_751650(int);
    virtual ~Class_751650();
};
// 5C2930 AI_Torsoid::AI_Torsoid: Constructor: no state, reach 20, walking animations of its creature kind.
Class_751650::Class_751650(int a) : AIBase(a)
{
    m_21c = 0;
    m_220 = 0;
    m_214 = 0;
    m_218 = 20.0f;
    m_14->SetInfo(m_0c->m_44);
#if U9_VER >= 118
    m_224 = 0;
#endif
}

/* Family of 0x5C1E60 (159 B): 1 members byte-matched from one template
 * (famgen.py; template 5C1E60.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

#ifndef C7512F0_H
#define C7512F0_H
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
struct ElemSlot { int v; void touch(); void Release(int); ElemSlot(const ElemSlot &); ~ElemSlot() { Release(v); v = 0; } };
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
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual int v74(EvS *, EvS *, int, int);
    virtual void s30();
    virtual void s31();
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
    virtual void s63();
    virtual void v100();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void v138(int);
    char _4[0xd8];
    unsigned m_dc;
};
struct Ev0c { char _0[0x48]; unsigned m_48; char _4c[0x5c]; int m_a8; };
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
    virtual void vs38();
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
    virtual void v170();
    virtual char v174();
    virtual char v178();
    virtual void vs95();
    virtual void vs96();
    virtual void vs97();
    virtual void vs98();
    virtual void vs99();
    virtual void vs100();
    virtual void vs101();
    virtual void vs102();
    virtual void vs103();
    virtual void vs104();
    virtual void vs105();
    virtual void vs106();
    virtual void vs107();
    virtual char UpdateRest();
    virtual void vs109();
    virtual void vs110();
    virtual void vs111();
    virtual void vs112();
    virtual void vs113();
    virtual void vs114();
    virtual void vs115();
    virtual void vs116();
    char _04[0x08];
    Ev0c *m_0c;
    Ev10 *m_10;
    Ev14 *m_14;
    ElemSlot m_18;
    Inner *m_1c; char _20[0x14];
    int m_34;
    char _38[0x104 - 0x38];
    int m_104;
    char _108[0x138 - 0x108]; char m_138; char _139[0x174 - 0x139];
    int m_174;
    int m_178;
    char _17c[0x214 - 0x17c];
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
class K5C11A0 : public EvBase {
public:
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
    char m_224;
    void OnAnimEnd(int);
    void OnPathFinished_5C24B0(int);
    void MoveToPoint_5C25E0(EvS, int, int, int, int);
    void MoveToNpc_5C25B0(int, int, int, int, int);
    void OnAnimEvent(int, int);
    void ChaseOrAttack();
    char CanStrike();
    int Save_5C11A0(int);
    int Load_5C1F00(int);
    void Update_5C1FC0();
    void StartAttack();
    void vf020_005C2080();
    void OnHit(int, int, int, int, int, int);
};
void __fastcall FadeOutItem_Start(short, int, ElemSlot, int, int, int);
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
#endif

// 5C11A0 AI_Zombie::Save: Writes the base data, version 2, attack pause and states.
int K5C11A0::Save_5C11A0(int s)
{
    if (Save_43C440(s)) {
        int v = 2;
        g_saver->Write(&v, 4, 1, s);
        g_saver->Write(&m_214, 4, 1, s);
        g_saver->Write((char *)this + 0x224, 0x1, 1, s);
        g_saver->Write(&m_21c, 4, 1, s);
        g_saver->Write(&m_220, 4, 1, s);
        return v;
    }
    return 0;
}
