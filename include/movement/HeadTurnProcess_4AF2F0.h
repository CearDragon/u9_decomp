#ifndef AREA_4AF2F0_H
#define AREA_4AF2F0_H
struct Obj_4AF2F0;
struct Ob51_4AF2F0 { int FindId(const char *); };
extern Ob51_4AF2F0 *g_ad0f5c;
extern int g_7886f8;
extern char g_7886d8[];
extern char g_7886cc[], g_78868c[], g_788684[], g_78867c[];
struct V3_4AF2F0 {
    float x, y, z;
    V3_4AF2F0() {}
    V3_4AF2F0(const V3_4AF2F0 &);          // 5b3560
    void Vector3(const V3_4AF2F0 &);           // 5b3580
    void cp(const V3_4AF2F0 &);            // 5b3560
    void Set(float, float, float);        // 5b35f0
    void Assign(const V3_4AF2F0 *);        // 5b37d0
};
struct Pair_4B04E0 {
    int a; V3_4AF2F0 b;
    Pair_4B04E0(const Pair_4B04E0 &);       // 4b04e0
    ~Pair_4B04E0() {}
};
struct ElemSlot_4AF2F0 { int v; void Release(int); };
struct ProcB_4AF5B0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void vf02C();
    char _p[0xd8 - 4]; ElemSlot_4AF2F0 m_d8;
};
struct Obj_4AF2F0;
ProcB_4AF5B0 * __fastcall Process_FindFirstByObject(Obj_4AF2F0 *, int);
struct Quat_4AF2F0 {
    char _q[16];
    Quat_4AF2F0();                          // 4ff5c0
    void SetFromEulerVector(const V3_4AF2F0 *);            // 4ffa70
    void SetFromEuler(int, int, float);
};
struct Ctl_4D4240 {
    char _c[0x88];
    Ctl_4D4240();                           // 4d40f0
    void SetJoint(int); void SetYawLimits(float, float); void SetPitchLimits(float, float);
    void SetRollLimits(int, int); void SetAxes(int, int, int);
    void SetYawSpeed(float); void SetPitchSpeed(float); void SetMaxAngle(float);
    void SetTarget(const V3_4AF2F0 *); void SetRestRotation(const Quat_4AF2F0 *);
};
struct Flg_5A7640 { V3_4AF2F0 *GetWorldPosition(); };
struct Inner_4BF7B0 { char _0[0xf8]; float f_f8; Flg_5A7640 *FindElement(int, int, int); void UpdateMatrices(); };
struct Inner_4BF800 { Ctl_4D4240 *FindJointTurn(int); void AddJointTurn(Ctl_4D4240 *); };
struct Obj_4AF2F0 {
    char _0[0x14]; unsigned char fl14; char _15[3];
    Inner_4BF800 *GetAnimCon();
    Inner_4BF7B0 *GetAppearance();
    V3_4AF2F0 *GetPosition(V3_4AF2F0 *);
};
struct Rec12_4AF2F0 { int a, b; Obj_4AF2F0 *id; };
extern Rec12_4AF2F0 *g_Recs;
extern int g_83d3a0;
struct ElemSlot_HTP {
    int v;
    void AssertValid();                          // 4c4e30
    Obj_4AF2F0 *GetNoTouch();                     // 40e0b0
    Obj_4AF2F0 *obj() { AssertValid(); return g_Recs[v].id; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
class HTP_4AF9D0 {
public:
    virtual ~HTP_4AF9D0();
    virtual void Run();
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void vf02C();
    HTP_4AF9D0(int, Obj_4AF2F0 *, int);
    char _body[0xd8 - 4];
    ElemSlot_HTP m_d8, m_dc;
    unsigned m_e0, m_e4; int m_e8, m_ec;
};
void __fastcall HeadTurn_SetSpeed(Obj_4AF2F0 *, float);
void __fastcall HeadTurn_UpdatePoint(Obj_4AF2F0 *, V3_4AF2F0);
int __fastcall HeadTurn_LookAtPoint(Obj_4AF2F0 *, V3_4AF2F0);

// ---- AI_Hellhound model (AI_Hellhound), copied from the matched class model, names suffixed ----
struct Point3i_4AFE40 { int x; int y; short z; Point3i_4AFE40(const float *); Point3i_4AFE40(const Point3i_4AFE40 &); };
struct Inner_4AFE40 { char _0[0x144]; int a144, a148, a14c; };
struct Obj_4AFE40;
struct Dog20_4AFE40 { char _0[4]; };
struct Ev10_4AFE40 { void TransitionToAnimation(void *); };
struct EvS_4AFE40 { int a, b, c; EvS_4AFE40() {} EvS_4AFE40(const EvS_4AFE40 &); };
struct EvS4_4AFE40 { int a, b, c, d; EvS4_4AFE40(const EvS4_4AFE40 &); };
struct ElemSlot_4AFE40 {
    int v;
    void Release(int);                      // 4c3b90
    int *acquire(int);                      // 4c3910
    void touch();
    void fixup(int);                        // 4c60a0
    ElemSlot_4AFE40() { v = 0; }
    ElemSlot_4AFE40(const ElemSlot_4AFE40 &);   // 408870
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot_4AFE40 &operator=(const ElemSlot_4AFE40 &o) { Release(v); v = o.v; fixup(v); return *this; }
    ~ElemSlot_4AFE40() { Release(v); v = 0; }
};
struct Ev14_4AFE40 {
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
    virtual void s24(int, int);
    virtual void s25(int, int);
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual int v74(EvS_4AFE40 *, EvS_4AFE40 *, int, int);
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35(V3_4AF2F0 *, int);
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
    virtual float s51();
    virtual void s52();
    virtual V3_4AF2F0 *s53();
    virtual int vd8();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61(int, int);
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
    union { unsigned m_dc; unsigned char b_dc; }; char _e0[0x1c4-0xe0]; int m_1c4; char _1c8[0x1f4-0x1c8]; int m_1f4; float m_1f8;
};
struct S3s_4AFE40 { unsigned short a, b, c; };
static inline unsigned short umn_4AFE40(unsigned short x, unsigned short y) { return x < y ? x : y; }
struct Ev0cX_4F1D90;
struct Ev0c_4AFE40 { char _0[0x3a]; S3s_4AFE40 s3a; char _40[8]; unsigned m_48; char _4c[8]; unsigned short w54; char _56[0x52]; int m_a8; Ev0cX_4F1D90 *GetObject_4F1D90(); };
class EvBase_4AFE40 {
public:
    virtual ~EvBase_4AFE40();
    virtual void StartAttack();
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
    virtual void v64(float, float, int, int);
    virtual void v68(V3_4AF2F0);
    virtual void v6c(Point3i_4AFE40, Point3i_4AFE40, int, int, float, float, int);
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
    virtual char va8();
    virtual void vs43();
    virtual void vs44();
    virtual void vs45();
    virtual void vs46();
    virtual void vs47();
    virtual void vs48();
    virtual void vs49();
    virtual void vs50();
    virtual void vs51();
    virtual void vd0(V3_4AF2F0, float, int, int, int);
    virtual void vd4(int, float, int, int, int);
    virtual void vs54();
    virtual void vs55();
    virtual void vs56();
    virtual void vs57();
    virtual void vs58();
    virtual void vs59();
    virtual void vf0();
    virtual V3_4AF2F0 *vf4(V3_4AF2F0 *);
    virtual char vf8(float);
    virtual void vs63();
    virtual void vs64();
    virtual void vs65();
    virtual void vs66();
    virtual void vs67();
    virtual float vs68(Point3i_4AFE40);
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
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual char v174();
    virtual char v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void vs98();
    virtual void vs99();
    virtual void v190();
    virtual void vs101();
    virtual void vs102();
    virtual int v19c(V3_4AF2F0);
    virtual void v1a0(Point3i_4AFE40);
    virtual void vs105();
    virtual char v1a8(int);
    virtual void vs107();
    virtual char v1b0();
    virtual void vs109();
    virtual void vs110();
    virtual void vs111();
    virtual void vs112();
    virtual void vs113();
    virtual void vs114();
    virtual void vs115();
    virtual void vs116();
    char _04[0x08];
    Ev0c_4AFE40 *m_0c;
    Ev10_4AFE40 *m_10;
    Ev14_4AFE40 *m_14;
    ElemSlot_4AFE40 m_18;
    Inner_4AFE40 *m_1c; struct Dog20_4AFE40 *m_20; char _24[0x10];
    int m_34;
    char _38[8]; int m_40; char m_44; char m_45; char _46[0x104 - 0x46];
    int m_104;
    char _108[0x138 - 0x108]; char m_138; char _139[0x174 - 0x139];
    int m_174;
    int m_178;
    char _17c[0x1e8 - 0x17c];
    int m_1e8; short m_1ec; short m_1ee;
    float m_1f0; char m_1f4; char _1f5[7]; short m_1fc; char _1fe[2]; float m_200; char m_204; char _205[0x214 - 0x205];
    void Init_43CB00();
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
    void StartDodge(EvS_4AFE40, int);
    void Stun(int);
    void OnAttackBlocked(EvS4_4AFE40, int, int);
    void MoveToPoint(EvS_4AFE40, int, int, int, int);
    void OnPathFinished(int);
    void MoveToNpc(int, int, int, int, int);
};
class AI_Dog_4AFE40 : public EvBase_4AFE40 {
public:
    char _214[0x220 - 0x214];
    char m_220, m_221, m_222, _223;
    int m_224, m_228, m_22c, _230;
    V3_4AF2F0 m_234;
    int m_240; char _244[4];
    unsigned m_248, m_24c;
    int m_250, m_254, m_258, _25c;
    V3_4AF2F0 m_260;
    int m_26c, m_270, m_274;
#if U9_VER >= 107     // 1.07 added the notice range before it was raised, and its time
    char _278[8];
#endif
    int m_280; Obj_4AFE40 *m_284; int m_288, m_28c, m_290;
    void Init_5BEDA0();
    void StartAttack();
    int Save_5BFFD0(int);
    int Load_5C0110(int);
    void OnHit(int, int, int, int, int, int);
    void OnAnimEnd(int);
    void OnMoveEnded(int, int, int);
    void VisitNearbyObject();
    void LogStates();
    int Save_44CA70(int);
    void OnHit_44C7D0(int, int, int, int, int, int);
    void NoticeTarget();
    void Howl();
    void PlayIdleVoice();
    int Load_44CAC0(int);
    void GoHome();
    void UpdateIdleAction_5C03E0();
    void OnUsed();
    void Wander();
    void Init_44C300();
    char FindNearbyObject(int);
    void vf194_005BF330();
    void PlayIdleAnimation();
    void StartAttack_44C600();
    void PlayAttackAnimation();
    void ApproachTarget();
    void Die();
};
class AI_Hellhound_4AFE40 : public AI_Dog_4AFE40 {
public:
    char m_294;
    void StartAttack();
    void v1a0(Point3i_4AFE40);
    void OnDeath();
    void Update_5BEEF0();
    void OnSpellFinished(int, int);
    void NoticeTarget_5BF190();
    void OnDeath_4B0210();
    void UpdateIdleAction();
    void Update_4AFE00();
    void Howl_5BF290();
    void Init_4AFD30();
    void Wander_5BF1B0();
    void ApproachTarget_5BF760();
    int GetTurnAnimation(V3_4AF2F0);
    void OnAnimEvent(int, int);
};
struct Ev0cX_4F1D90 { char _0[0x14]; unsigned m_14; };
ElemSlot_4AFE40 __fastcall Object_CreateByType(int, Point3i_4AFE40 *, Quat_4AF2F0 *, int);
void __fastcall FadeInItem_Start(ElemSlot_4AFE40, int, int);
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30(int);
struct NpcMgr_4AFE40 { int GetEnemyObjects(int, int *, int); };
extern NpcMgr_4AFE40 *g_Npc;
struct SpellMgr_4AFE40 { void CastSpell(ElemSlot_4AFE40, int, ElemSlot_4AFE40, int, int, int); };
extern SpellMgr_4AFE40 *g_Spell;
int __fastcall Random_Range(int a, int b);
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);

// ---- 4B03B0 ----
struct V3p_4B03B0 { float x, y, z; };
struct Ret_4B03B0 {
    int v;
    Ret_4B03B0() { v = 0; }
    Ret_4B03B0(const Ret_4B03B0 &o) { v = o.v; AddReference(v); }
    void AddReference(int);                        // 4c60a0
    void Release(int);                      // 4c3b90
    int *acquire(int);                      // 4c3910
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~Ret_4B03B0() { Release(v); v = 0; }
};
struct Grid_4B03B0 { char TestPlacement(int, V3_4AF2F0 *, Pair_4B04E0, int, int); };
extern Grid_4B03B0 *g_851334;
struct Reg_4B03B0 {
    virtual void v00(); virtual void v04(V3_4AF2F0 *, const Pair_4B04E0 *);
    int CreateObject(unsigned short, short, V3p_4B03B0, unsigned);
};
extern Reg_4B03B0 *g_8515e8;
Ret_4B03B0 __fastcall Item_CreateAt(unsigned short, short, V3_4AF2F0 *, const Pair_4B04E0 *, unsigned);
#endif
