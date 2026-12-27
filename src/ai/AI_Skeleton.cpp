/* AI_Skeleton: 12 methods byte-matched by a class worker (E4_sonnet); model in include/cls/AI_Skeleton.h */

/* ---- all ---- */
#include "ai/AI_Skeleton.h"
int __fastcall Random_Range(int a, int b);
extern int g_83d3a0;
// 526840 AI_Skeleton::StartBlock: Sets a random block time of 700 to 2000 ms and starts the block.
void AI_Skeleton::StartBlock() { m_23c = Random_Range(700, 2000); StartBlock_4B8AD0(); }
// 526870 AI_Skeleton::RiseFromGround: Starts the climb out of the ground (state 11) and turns the sight test on.
void AI_Skeleton::RiseFromGround() { m_220 = 0xb; m_224 = 0; m_14->v7c(); m_171 = 1; }
// 5262D0 AI_Skeleton::OnMoveEnded: Ends the rising state, otherwise the humanoid reaction.
void AI_Skeleton::OnMoveEnded(int a, int b, int c) { if (m_220 == 0xb) { m_220 = 0; return; } OnMoveEnded_4BB660(a, b, c); }
// 526BC0 AI_Skeleton::IsReadyToAttack: Base test, plus the enemy must be in weapon range.
char AI_Skeleton::IsReadyToAttack() { float f = v84(m_104, 1, 1); if (IsReadyToAttack_4BA740() && f <= m_22c) return 1; return 0; }
// 526300 AI_Skeleton::OnIncomingAttack: Queues a block in about 25 of 100 cases.
void AI_Skeleton::OnIncomingAttack_526300(int a)
{
    OnIncomingAttack(a);
    if (m_40 && va4()) {
        int r = Random_Range(0, 100);
        if (r > 25 && r <= 50) m_224 = 4;
    }
}
// 526B70 AI_Skeleton::ChooseAttackMode: With argument 0 picks attack mode 0 (50 percent), 1 or 2 (25 percent each).
void AI_Skeleton::ChooseAttackMode(char c)
{
    if (!c) {
        if (Random_Range(0, 1)) m_38 = 0;
        else if (Random_Range(0, 1)) m_38 = 1;
        else m_38 = 2;
    }
}
// 526080 AI_Skeleton::Load: Reads the same values; returns 0 if the version is too high.
int AI_Skeleton::Load_526080(int a)
{
    if (Load_4B7B00(a)) {
        int v;
        g_saver->Read(&v, 4, 1, a);
        if (v <= 1) {
            g_saver->Read(&m_23c, 4, 1, a);
            return v;
        }
    }
    return 0;
}
// 526020 AI_Skeleton::Save: Writes the humanoid part, version 1 and the time left to block.
int AI_Skeleton::Save_526020(int a)
{
    if (Save_4B7A30(a)) {
        int v = 1;
        g_saver->Write(&v, 4, 1, a);
        g_saver->Write(&m_23c, 4, 1, a);
        return v;
    }
    return 0;
}
// 5260E0 AI_Skeleton::Init: Base set-up and weapons; with object flag 0x4000 the skeleton starts under the ground and will rise.
void AI_Skeleton::Init_5260E0()
{
    Init_43CB00();
    m_23c = 0;
    m_220 = 0;
    m_224 = 0;
    v184();
    if (m_0c->Find()->m_14 & 0x4000) {
        m_14->v1e8();
        m_224 = 0xb;
        m_171 = 0;
    }
    m_45 = 0;
    m_1f4 = 0;
    m_204 = 0;
}
// 526AA0 AI_Skeleton::FightStep: Draws the weapon, turns to the enemy, asks for an attack when in range or walks to it.
void AI_Skeleton::FightStep()
{
    float f = v84(m_104, 1, 1);
    if (!v1b4() && va4()) {
        v19c(1.0f);
        return;
    }
    if (!v74c(m_104, 0.174532935f)) {
        v70(m_104);
        return;
    }
    if (f <= m_22c && v1b8()) {
        m_224 = 3;
        return;
    }
    if (f > m_22c)
        vd4(m_104, 0, 1, 0, 0);
}
// 526150 AI_Skeleton::Update: Brain of one frame: ends the block in time, looks for an enemy, then runs the queued action or a fight step.
void AI_Skeleton::Update_526150()
{
    if (!v11c()) return;
    if (v98()) {
        m_23c -= g_83d3a0;
        if (m_23c <= 0) v1a4();
    }
    int e = m_104;
    if (!v128(1, 1)) {
        if (m_220 == 7) return;
        if (!v1b4()) {
            v134();
            vf0();
        } else if (va4()) {
            v1a0(1.0f);
        }
        return;
    }
    if (m_104 != e) PlaySound_43FD30_2(6);
    if (m_228 > 0) m_228 -= g_83d3a0;
    if (va4() && m_224) {
        switch (m_224) {
        case 3: v4(); return;
        case 4: vs2(); return;
        case 10: v1ac(); return;
        case 11: v1d4(); return;
        }
    } else if (!m_220 && va4()) {
        v1d0();
    }
}
// 5268A0 AI_Skeleton::ArmSelf: Equips a carried shield or a buckler and a carried weapon or a broadsword.
void AI_Skeleton::ArmSelf()
{
    ElemSlot a, b, c, d, e;
    if (!v188(5, &b)) b.set(m_0c->FindOrCreateItemOfType(0x2f1));
    int r = m_0c->FindEquipSlot(b);
    if (r == -1) v170(&b, &c, &d);
    else m_0c->Equip(r, &b, &e);
    if (!v188(1, &a)) a.set(m_0c->FindOrCreateItemOfType(0x412));
    r = m_0c->FindEquipSlot(a);
    if (r == -1) v170(&a, &c, &d);
    else {
        m_0c->Equip(r, &a, &e);
        v18c(&a);
    }
}
struct V3_526350 {
    float x, y, z;
    V3_526350() {}
    V3_526350(int, int, int);                                // 0x5B35D0
    V3_526350 &operator=(const V3_526350 &);                 // 0x5B37D0
};
struct P3_526350 { int x, y; short z; P3_526350(const V3_526350 &); P3_526350(const P3_526350 &); };   // 0x4DCD80
struct Hm_526350 { float m[12]; Hm_526350(); void Invert(Hm_526350 *); };
struct Q_526350 { float w, x, y, z; Q_526350(); void SetFromMatrix(Hm_526350 *); };
struct Obj_526350 {
    int RemoveFromContainerTo(int, P3_526350, int);
    void AddFlags(int);
    void SetScale(const V3_526350 &, int);
    void ApplyImpulseWithSpin(const V3_526350 &);
    void Play(const char *, const char *, int);
    void MaskFlags(int);
    V3_526350 *GetScale();
};
void __fastcall Object_DeleteFromMap(Obj_526350 *, int);
struct Rec_526350 { int a, b; Obj_526350 *obj; };
extern Rec_526350 *g_Recs_526350;
struct Slot_526350 {
    int v;
    Slot_526350() { v = 0; }
    ~Slot_526350() { Release(v); v = 0; }
    Slot_526350 &operator=(const Slot_526350 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void set(int id) { Release(v); v = acquire(id); }
    bool ok() { return v && g_Recs_526350[v].obj; }
    Obj_526350 *get() { AssertValid(); return g_Recs_526350[v].obj; }
    Obj_526350 *Get_408BA0();
    void AssertValid();
    void Release(int);
    void AddReference(int);
    int acquire(int);
    void PlaceNearPoint(const P3_526350 &);
};
Slot_526350 __fastcall Object_CreateByType(short, const P3_526350 &, Q_526350 &, int);
struct Bf_526350 { unsigned b : 1; };
struct Joint_526350 { char _0[0x6c]; Hm_526350 m6c; char _9c[0xc4 - 0x9c]; unsigned mc4; unsigned char fl() { return (unsigned char)(mc4 & 1); } unsigned fl3() { return mc4 & 1; } unsigned char fl4() { unsigned r = mc4 & 1; return (unsigned char)r; } bool fl2() { return (mc4 & 1) == 1; } V3_526350 *GetWorldPosition(); };
struct Inner_526350 { Joint_526350 *FindElement(int, int, int); void UpdatePose(int, int); };
struct Mov_526350 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual Inner_526350 *v5c();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
    virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual V3_526350 *vd4();
};
struct Npc_526350 { char _0[0xc4]; unsigned mc4; void GetEquippedItem(int, Slot_526350 *); Obj_526350 *GetObject_4F1D90(); };
struct Bone_526350 { short type; char name[0x22]; int joint; };
extern Bone_526350 g_Bones_526350[11];
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23(const char *, ...);
void __cdecl operator delete(void *);
struct Own_526350 { char _0[0x214]; EvObj *m_214; void *m_218; EvObj *m_21c; };

// 526350 AI_Skeleton::OnDeath: Deletes everything it wears and falls apart into eleven bones that keep their places and get a small random push.
void AI_Skeleton::OnDeath()
{
    Q_526350 q;
    Slot_526350 e;
    Slot_526350 s;
    Hm_526350 m;
    Hm_526350 inv;
#define O ((Own_526350 *)this)
#define N ((Npc_526350 *)m_0c)
#define M ((Mov_526350 *)m_14)
    if (O->m_214) {
        g_Ev850228->m_bc->RemoveWeaponEffect(O->m_214);
        delete O->m_214;
        O->m_214 = 0;
    }
    if (O->m_21c) {
        g_Ev850228->m_bc->RemoveWeaponEffect(O->m_21c);
        delete O->m_21c;
        O->m_21c = 0;
    }
    if (O->m_218) {
        operator delete(O->m_218);
        O->m_218 = 0;
    }
    V3_526350 pos;
    pos = *M->vd4();
    pos.z = 30000.0f;
    for (int i = 0; i < 7; i++) {
        N->GetEquippedItem(i, &s);
        if (s.v && g_Recs_526350[s.v].obj) {
            s.set(s.Get_408BA0()->RemoveFromContainerTo(1, P3_526350(pos), 1));
            if (s.v && g_Recs_526350[s.v].obj) Object_DeleteFromMap(g_Recs_526350[s.v].obj, 0);
        }
    }
    N->GetObject_4F1D90()->MaskFlags(-3);
    Inner_526350 *in = M->v5c();
    in->UpdatePose(0, 0);
    V3_526350 vel;
    vel = *N->GetObject_4F1D90()->GetScale();
    for (int k = 0; k < 11; k++) {
        Joint_526350 *j = in->FindElement(g_Bones_526350[k].joint, 0, 0);
        V3_526350 wp;
        wp = *j->GetWorldPosition();
        if (((Bf_526350 *)&j->mc4)->b == 1) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23("LightToObj matrix invalid");
        m = j->m6c;
        m.Invert(&inv);
        q.SetFromMatrix(&inv);
        P3_526350 p1(wp); e = Object_CreateByType(g_Bones_526350[k].type, p1, q, 2);
        if (!e.v || !g_Recs_526350[e.v].obj) {
            P3_526350 p2(wp); e = Object_CreateByType(g_Bones_526350[k].type, p2, q, 0);
            e.get()->AddFlags(2);
            P3_526350 p3(wp); e.PlaceNearPoint(p3);
        }
        e.get()->SetScale(vel, 1);
        V3_526350 r(Random_Range(-5, 5), Random_Range(-5, 5), Random_Range(5, 10));
        e.get()->ApplyImpulseWithSpin(r);
        if (k == 1) e.get()->Play("Reserved 0", 0, 0);
        else if (k == 2) e.get()->Play("Death - Normal", 0, 0);
    }
    OnDeath_43F0F0();
    N->mc4 |= 8;
}
