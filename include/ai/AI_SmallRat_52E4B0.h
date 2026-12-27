#pragma once
// Area_52E4B0: record-list holder (0x52F100..) and AI_SmallRat methods (0x52E4B0..)
void *operator new(unsigned);
void operator delete(void *);

// ---- list holder ----
class Node_52F100;
struct NodeB_52F100 { Node_52F100 *next; void *data; NodeB_52F100(void *d) { next = 0; data = d; } };
class Node_52F100 : public NodeB_52F100 {          // vftable 0x74D754
public:
    Node_52F100(void *d) : NodeB_52F100(d) {}
    virtual ~Node_52F100() {}
};
class List_52F100 {                                // vftable 0x741B4C: vptr, head, tail
public:
    virtual ~List_52F100() { Clear(); }
    void Clear();                                  // 0x5E1080
    void Append(Node_52F100 *);                    // 0x5E0E90
    void Remove(Node_52F100 *, int);               // 0x5E0EE0
    int GetCount();                                   // 0x5E1100
    Node_52F100 *NextSibling(Node_52F100 *p);
    static bool Ok(Node_52F100 *p) { return p != 0; }
    Node_52F100 *head, *tail;
    List_52F100() { tail = 0; head = 0; }
};
struct Rec16_52F100 { unsigned char tag; char pad[3]; int b, c, d; };
struct Data_52F100 { char hdr[0x24]; unsigned cnt; };   // 0x28 bytes header, then cnt records of 16 bytes
inline Node_52F100 *List_52F100::NextSibling(Node_52F100 *p) { return p == 0 ? head : p->next; }
class Holder_52F100 {
public:
    char ok;                 // +0
    Data_52F100 *d;          // +4
    List_52F100 lst;         // +8
    unsigned char mx;        // +0x14
    Holder_52F100();                                    // 0x52F100
    ~Holder_52F100();                                   // 0x52F120
    char LoadFromMemory(const Data_52F100 *);
    char AddSound(const Rec16_52F100 *, unsigned char *);
    char RemoveSound(unsigned char);
    char GetStoredSize(unsigned *);
    char GetRecord(Data_52F100 *);
};

// ---- AI_SmallRat (copy of the class-worker model, renamed) ----
struct Obj20_52E4B0;
struct Point3i;
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3 &); Vec3 &operator=(const Vec3 &); void Subtract(const Vec3 &); Vec3(const Vec3 *); void Vector3(const Vec3 &); Vec3 operator-(const Vec3 &); float len(); void f5b39b0(float); void Scale_5B3980(float); Vec3(const Point3i *); void AssignFromPoint(const Point3i *); void Add_5B38A0(const Vec3 &); void Assign(const Vec3 *); };
struct Point3i { int x; int y; short z; Point3i() {} Point3i(const float *); Point3i(const Point3i &); Point3i &operator=(const float *); };
struct Inner { Vec3 *GetPosition(); };
struct EvInfo { union { unsigned char flags; int fw; }; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq {
    int id; int _04[3]; float f10; int _14[2]; EvInfo info;
    EvReq();
};
void __fastcall Anim_GetBodyPartMask(int, EvInfo *);
struct Ev10 { void TransitionToAnimation(EvReq *); void StopAnimation(int, int); void ChangeEventMask(int, int, int); };
struct Obj_C43 { void use(int); void MaskFlags(int); Point3i GetPosition(); };
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; int live() { return v != 0 && g_Recs[v].id != 0; } ElemSlot() { v = 0; } void snd(int, int); void touch(); void Release(int); int *acquire(int); void set(int id) { Release(v); v = (int)acquire(id); } ElemSlot(const ElemSlot &); ~ElemSlot() { Release(v); v = 0; } };
int Poof_NewEffectKey_50B980();
void __fastcall Effect_SpawnOnObject(int, int, ElemSlot, float, float, float, int, float, float, float, float, float, float, float, float);
struct WeaponRecord { int type; int weaponClass; int c, d, e, f, g; };
struct Item65Record;
bool __fastcall WeaponTable_CopyRecord(unsigned short, WeaponRecord *);
bool __fastcall WeaponTrailTable_CopyRecord(unsigned short, Item65Record *);
struct EvItem { char _0[0xa]; short type; };
struct Ev14;
struct Rec { char _0[0x14]; Ev14 *e; char _18[0x3c - 0x18]; float f3c; };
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
    virtual void s44(float *, float *);
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual float s51();
    virtual void s52();
    virtual Vec3 *s53();
    virtual Vec3 *vd8();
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
struct Obj;
struct Holder { char _0[0x48]; unsigned m_48; char _4c[0x5c]; int m_a8; char _ac[0x18]; unsigned m_c4; Obj *Find(); };
struct EvS4 { int a, b, c, d; EvS4(const EvS4 &); };
struct EvObj { virtual ~EvObj(); };
struct EvMgr { void RemoveWeaponEffect(EvObj *); };
struct EvGlob { char _0[0xbc]; EvMgr *m_bc; };
extern EvGlob *g_Ev850228;
struct Ev20 { char _0[0x20]; int m_20; };
class EvBase_52E4B0 {
public:
    EvBase_52E4B0(int);
    virtual ~EvBase_52E4B0() {}
    virtual void v4() = 0;
    virtual void vs2() = 0;
    virtual void v0c(int) = 0;
    virtual void vs4() = 0;
    virtual void vs5() = 0;
    virtual void vs6() = 0;
    virtual void vs7() = 0;
    virtual void vs8() = 0;
    virtual void v24(int) = 0;
    virtual void vs10() = 0;
    virtual void vs11() = 0;
    virtual void vs12() = 0;
    virtual void vs13() = 0;
    virtual void vs14() = 0;
    virtual void vs15() = 0;
    virtual void vs16() = 0;
    virtual void vs17() = 0;
    virtual void vs18() = 0;
    virtual void vs19() = 0;
    virtual void vs20() = 0;
    virtual void vs21() = 0;
    virtual void vs22() = 0;
    virtual void vs23() = 0;
    virtual void vs24() = 0;
    virtual void vs25(float, float, int, int) = 0;
    virtual void vs26(Vec3) = 0;
    virtual void v6c(Point3i, Point3i, int, int, float, float, int) = 0;
    virtual void v70(int) = 0;
    virtual char v74c(int, float) = 0;
    virtual void vs30() = 0;
    virtual void vs31() = 0;
    virtual void vs32() = 0;
    virtual float v84(int, int, int) = 0;
    virtual char v88(int) = 0;
    virtual void vs35() = 0;
    virtual void vs36() = 0;
    virtual char v94() = 0;
    virtual void vs38() = 0;
    virtual char v9c() = 0;
    virtual char va0() = 0;
    virtual char va4() = 0;
    virtual void vs42() = 0;
    virtual void vs43() = 0;
    virtual void vs44() = 0;
    virtual void vs45() = 0;
    virtual void vs46() = 0;
    virtual void vs47() = 0;
    virtual void vs48() = 0;
    virtual void vs49() = 0;
    virtual void vs50() = 0;
    virtual void vs51() = 0;
    virtual void vs52() = 0;
    virtual void vd4(int, int, int, int, int) = 0;
    virtual void vs54() = 0;
    virtual void vs55() = 0;
    virtual void vs56() = 0;
    virtual void vs57() = 0;
    virtual void vs58() = 0;
    virtual void vs59() = 0;
    virtual void vf0() = 0;
    virtual Vec3 vf0F4() = 0;
    virtual void vs62() = 0;
    virtual void vs63() = 0;
    virtual void vs64() = 0;
    virtual void vs65() = 0;
    virtual void vs66() = 0;
    virtual void vs67() = 0;
    virtual void vs68() = 0;
    virtual void vs69() = 0;
    virtual void vs70() = 0;
    virtual char v11c() = 0;
    virtual void vs72() = 0;
    virtual void vs73() = 0;
    virtual int v128(int, int) = 0;
    virtual void vs75() = 0;
    virtual void vs76() = 0;
    virtual void v134() = 0;
    virtual void vs78() = 0;
    virtual void vs79() = 0;
    virtual void vs80() = 0;
    virtual void vs81() = 0;
    virtual void vs82() = 0;
    virtual void vs83() = 0;
    virtual void vs84() = 0;
    virtual void vs85() = 0;
    virtual void vs86() = 0;
    virtual void vs87() = 0;
    virtual void vs88() = 0;
    virtual void vs89() = 0;
    virtual void vs90() = 0;
    virtual void vs91() = 0;
    virtual void v170() = 0;
    virtual char v174() = 0;
    virtual char v178() = 0;
    virtual void vs95() = 0;
    virtual void vs96() = 0;
    virtual void vs97() = 0;
    virtual void vs98() = 0;
    virtual void vs99() = 0;
    virtual char vs100(int) = 0;
    virtual void vs101() = 0;
    virtual char vs102(float, Vec3) = 0;
    virtual void vs103() = 0;
    virtual void vs104() = 0;
    virtual void vs105() = 0;
    virtual void vs106() = 0;
    virtual void vs107() = 0;
    virtual char v1b0() = 0;
    virtual void vs109() = 0;
    virtual void vs110() = 0;
    virtual void vs111() = 0;
    virtual void vs112() = 0;
    virtual void vs113() = 0;
    virtual void vs114() = 0;
    virtual void vs115() = 0;
    virtual void vs116() = 0;
    char _04[0x08];
    Holder *m_0c;
    Ev10 *m_10;
    Ev14 *m_14;
    ElemSlot m_18;
    Inner *m_1c; Obj20_52E4B0 *m_20; char _24[0x10];
    int m_34;
    char _38[4]; float m_3c; int m_40; char m_44; char m_45; char _46[0x104 - 0x46];
    int m_104;
    char _108[0x138 - 0x108]; char m_138; char _139[0x150 - 0x139]; int m_150; char _154[0x174 - 0x154];
    int m_174;
    int m_178;
    char _17c[0x1e8 - 0x17c]; int m_1e8; short m_1ec; short m_1ee; float m_1f0; char m_1f4; char _1f5[0x204 - 0x1f5]; char m_204; char _205[0x214 - 0x205];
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
    void StartDodge(EvS, int);
    void Stun(int);
    void OnAttackBlocked(EvS4, int, int);
    void MoveToPoint(EvS, int, int, int, int);
    void OnPathFinished(int);
    void MoveToNpc(int, int, int, int, int);
};
struct NpcMgr { void NaturalAttackHit(EvBase_52E4B0 *, int); };
extern NpcMgr *g_Npc;
extern Vec3 g_131f6a8;
struct Pt12 : Vec3 { Pt12(int, int, int); };
struct HEvReq { HEvReq(); int f0, f4, f8, fc, f10, f14, f18, f1c; char _rest[0x58-0x20]; };
struct HAnim { virtual void v0(); virtual void vrel(); unsigned char TransitionToAnimation(HEvReq *); };
struct HObj { char _p[0x28]; HAnim *anim28; void SetAlpha(); };
struct HRec { HObj *GetAppearance(); HObj *GetAppearance(int); };
class AI_SmallRat_52E4B0 : public EvBase_52E4B0 {
public:
    Vec3 m_214;
    float m_220;
    char _224[0x230 - 0x224];
    int m_230;
    int m_234;
    char m_238, m_239, m_23a, m_23b, m_23c, _23d[3];
    int m_240, m_244, m_248, m_24c, m_250;
    char _254[0x260 - 0x254];
    ElemSlot m_260;
    char _264[0x270 - 0x264];
    float m_270;
    Vec3 m_274;
    Ev14 *m_280;
    AI_SmallRat_52E4B0(int);
    virtual ~AI_SmallRat_52E4B0();
    int IsAvatarNear();
    void OnMoveEnded(int, int, int);
    void BecomeTranslucent();
    void BecomeOpaque();
    void OnUsed();
    void PlayIdleAnimation();
    char IsEnemyNearPoint(float, Vec3);
    int Save_52EAC0(int);
    void Die();
    int Load_52EB40(int);
    char IsFood(int);
    void Init_52DC90();
    void OnDeath();
    void EatFood();
    char FindFood();
    void WalkToRandomPoint();
    void f52e930();
    void OnAnimEvent(int, int);
    void OnAnimEnd(int);
};
void __fastcall FadeOutItem_Start(short, int, ElemSlot, int, int, int);
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Ent30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(EvBase_52E4B0 *); };
struct Tbl { Ent30 *a[1]; Rec *GetAI_4F7260(int); };
extern Tbl *g_98f324;


int __fastcall Random_Range(int, int);
// ---- 0x52E7B0 ----
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
struct Vec3_52E7B0 { float x, y, z; };
struct Obj_52E7B0 { void ApplyImpulse(const Vec3 *, const Vec3 *); };
struct Tmp_52E7B0 {          // by-value copy of an ElemSlot, inline copy ctor; dtor funclet -> 0x401DE0
    int v;
    void AddReference(int);                 // 0x4C60A0
    void op4750(short, int);         // 0x4C4750
    Tmp_52E7B0(const ElemSlot &o) { v = o.v; AddReference(o.v); }
    ~Tmp_52E7B0() { Release(v); v = 0; }
    void Release(int);               // 0x4C3B90
};
void __fastcall Object_DeleteFromMap(int, int);

// ---- 0x52E4B0 ----
struct Mtx_52E4B0 { float m[12]; Mtx_52E4B0(); void SetIdentity(); void Rotate(int, float); };
struct Pt12f_52E4B0 : Vec3 { Pt12f_52E4B0(float, float, float); Pt12f_52E4B0(const Pt12f_52E4B0 &); };
struct Obj20_52E4B0 {};
void __fastcall Pathfinder_MoveNpcTo(Obj20_52E4B0 *, int, Pt12f_52E4B0, int);
void __fastcall BeeLine_Create(Obj20_52E4B0 *, int, int, int, int, int, int, int, int);

// ---- 0x52E600 ----
struct Obj { Inner *GetAppearance(); };
struct Item_52E600 {
    char _0[0xa]; unsigned short type; char _c[8];
    union { unsigned flags; unsigned char fb[4]; };
    Point3i GetPosition();
};
struct Q30_52E600 { char b[0x30]; int f4c2630(Item_52E600 **, int, Point3i *, int, const short *, int); };
int __fastcall ObjectArray_RemoveDeleted(Item_52E600 **, int);
extern short g_78fe30[];
