#include "ai/ver_ai.h"
#include "ai/AI_Liche.h"
#include "light/Light_4D42B0.h"

/* Family of 0x4BA580 (27 B): 16 members byte-matched from one template
 * (famgen.py; template 4BA580.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

struct K4A7280 { char IsAttacking(); int IsAttacking_4A7280(); };
char K4A7280::IsAttacking() { return 0; }
// 4A7280 AI_Spirit::IsAttacking: Returns 1 in state 2.
int K4A7280::IsAttacking_4A7280() { if (*(int *)((char *)this + 0x214) == 0x2 || IsAttacking()) return 1; return 0; }

struct K4A72A0 { char IsMoving(); int IsMoving_4A72A0(); };
char K4A72A0::IsMoving() { return 0; }
// 4A72A0 AI_Spirit::IsMoving: Returns 1 in state 1 or while the movement controller moves.
int K4A72A0::IsMoving_4A72A0() { if (*(int *)((char *)this + 0x214) == 0x1 || IsMoving()) return 1; return 0; }

struct K5C1CA0 { char IsAttacking(); int IsAttacking_5C1CA0(); };
char K5C1CA0::IsAttacking() { return 0; }
// 5C1CA0 AI_Zombie::IsAttacking: Returns 1 in state 3 or if the base says so.
int K5C1CA0::IsAttacking_5C1CA0() { if (*(int *)((char *)this + 0x21c) == 0x3 || IsAttacking()) return 1; return 0; }

struct K5C1CD0 { char IsMoving(); int IsMoving_5C1CD0(); };
char K5C1CD0::IsMoving() { return 0; }
// 5C1CD0 AI_Zombie::IsMoving: Returns 1 in state 2 or if the base says so.
int K5C1CD0::IsMoving_5C1CD0() { if (*(int *)((char *)this + 0x21c) == 0x2 || IsMoving()) return 1; return 0; }

struct K5C1CF0 { char IsPathfinding(); int IsPathfinding_5C1CF0(); };
char K5C1CF0::IsPathfinding() { return 0; }
// 5C1CF0 AI_Zombie::IsPathfinding: Returns 1 in state 1 or if the base says so.
int K5C1CF0::IsPathfinding_5C1CF0() { if (*(int *)((char *)this + 0x21c) == 0x1 || IsPathfinding()) return 1; return 0; }

struct K5C2520 { char IsAttacking(); int IsAttacking_5C2520(); };
char K5C2520::IsAttacking() { return 0; }
// 5C2520 AI_Leggy::IsAttacking: Returns 1 in state 3 or if the base says so.
int K5C2520::IsAttacking_5C2520() { if (*(int *)((char *)this + 0x21c) == 0x3 || IsAttacking()) return 1; return 0; }

struct K5C2550 { char IsMoving(); int IsMoving_5C2550(); };
char K5C2550::IsMoving() { return 0; }
// 5C2550 AI_Leggy::IsMoving: Returns 1 in state 2 or if the base says so.
int K5C2550::IsMoving_5C2550() { if (*(int *)((char *)this + 0x21c) == 0x2 || IsMoving()) return 1; return 0; }

struct K5C2570 { char IsPathfinding(); int IsPathfinding_5C2570(); };
char K5C2570::IsPathfinding() { return 0; }
// 5C2570 AI_Leggy::IsPathfinding: Returns 1 in state 1 or if the base says so.
int K5C2570::IsPathfinding_5C2570() { if (*(int *)((char *)this + 0x21c) == 0x1 || IsPathfinding()) return 1; return 0; }

struct K4D5140 { char IsAttacking(); int IsAttacking_4D5140(); };
char K4D5140::IsAttacking() { return 0; }
// 4D5140 AI_Liche::IsAttacking: Returns 1 while it casts or the base says so.
int K4D5140::IsAttacking_4D5140() { if (*(int *)((char *)this + 0x218) == 0x3 || IsAttacking()) return 1; return 0; }

struct K4D5160 { char IsBlocking(); int IsBlocking_4D5160(); };
char K4D5160::IsBlocking() { return 0; }
// 4D5160 AI_Liche::IsBlocking: Returns 1 in state 5 or if the base says so; nothing sets state 5.
int K4D5160::IsBlocking_4D5160() { if (*(int *)((char *)this + 0x218) == 0x5 || IsBlocking()) return 1; return 0; }

struct K4D5180 { char IsMoving(); int IsMoving_4D5180(); };
char K4D5180::IsMoving() { return 0; }
// 4D5180 AI_Liche::IsMoving: Returns 1 in the move state or if the base says so.
int K4D5180::IsMoving_4D5180() { if (*(int *)((char *)this + 0x218) == 0x2 || IsMoving()) return 1; return 0; }

struct K4D51A0 { char IsPathfinding(); int IsPathfinding_4D51A0(); };
char K4D51A0::IsPathfinding() { return 0; }
// 4D51A0 AI_Liche::IsPathfinding: Returns 1 in the path state or if the base says so.
int K4D51A0::IsPathfinding_4D51A0() { if (*(int *)((char *)this + 0x218) == 0x1 || IsPathfinding()) return 1; return 0; }

struct K526820 { char IsMoving(); int IsMoving_526820(); };
char K526820::IsMoving() { return 0; }
// 526820 AI_Skeleton::IsMoving: Returns 1 while it rises from the ground or the humanoid moves.
int K526820::IsMoving_526820() { if (*(int *)((char *)this + 0x220) == 0xb || IsMoving()) return 1; return 0; }

struct K5C30A0 { char IsAttacking(); int IsAttacking_5C30A0(); };
char K5C30A0::IsAttacking() { return 0; }
// 5C30A0 AI_Torsoid::IsAttacking: Returns 1 in state 3 or if the base says so.
int K5C30A0::IsAttacking_5C30A0() { if (*(int *)((char *)this + 0x21c) == 0x3 || IsAttacking()) return 1; return 0; }

struct K5C30D0 { char IsMoving(); int IsMoving_5C30D0(); };
char K5C30D0::IsMoving() { return 0; }
// 5C30D0 AI_Torsoid::IsMoving: Returns 1 in state 2 or if the base says so.
int K5C30D0::IsMoving_5C30D0() { if (*(int *)((char *)this + 0x21c) == 0x2 || IsMoving()) return 1; return 0; }

struct K5C30F0 { char IsPathfinding(); int IsPathfinding_5C30F0(); };
char K5C30F0::IsPathfinding() { return 0; }
// 5C30F0 AI_Torsoid::IsPathfinding: Returns 1 in state 1 or if the base says so.
int K5C30F0::IsPathfinding_5C30F0() { if (*(int *)((char *)this + 0x21c) == 0x1 || IsPathfinding()) return 1; return 0; }

/* AI_Liche: 13 methods byte-matched by a class worker (E2_sonnet); model in include/cls/AI_Liche.h */
/* ---- all ---- */
#define MIN(a,b) ((a)<(b)?(a):(b))
// 4D57A0 AI_Liche::RestoreMana: Fills the mana up to its maximum.
void AI_Liche::RestoreMana() { unsigned short *a = &m_0c->w3c, *b = &m_0c->w3c; unsigned short x = *a; unsigned short y = *b; m_0c->w3a = (y < x) ? y : x; }
// 4D4FE0 AI_Liche::OnAnimEnd: Ends the flinch state when the animation is over.
void AI_Liche::OnAnimEnd(int a) { if (a == m_34) { m_34 = -1; m_218 = 0; } }
// 4D57C0 AI_Liche::FindFreeMinionSlot: Returns the number of a minion place whose creature is gone, or -1.
int AI_Liche::FindFreeMinionSlot() { int r = -1; for (int i = 0; i < 3; i++) { if (!m_25c[i].live()) { r = i; break; } } return r; }
// 4D5050 AI_Liche::OnMoveEnded: Ends the move state and sets the pause until the next move.
void AI_Liche::OnMoveEnded(int, int, int) { if (m_218 == 2 && !IsMoving()) { m_218 = 0; m_224 = Random_Range(3000, 10000); } }
// 4D5000 AI_Liche::OnPathFinished: Ends the path state and sets the pause until the next move.
void AI_Liche::OnPathFinished_4D5000(int a) { OnPathFinished(a); if (!IsMoving()) { m_218 = 0; m_224 = Random_Range(3000, 10000); } else m_218 = 2; }
// 4D5220 AI_Liche::FaceEnemy: Gives the place of the enemy to the movement controller, which keeps the face turned to it.
void AI_Liche::FaceEnemy()
{ if (m_104 != -1) { Rec *r = g_98f324->GetAI_4F7260(m_104); Evd *q = r->e; int v = q->vd8(); EvS s; s.m37d0(v); Ev14 *p = m_14; p->v1d8(s); } }
// 4D5720 AI_Liche::CanStartAttack: Returns 1 if a target is in view, the pause is over and it does not move or cast.
char AI_Liche::CanStartAttack()
{
    char r = 0;
    if (m_174 <= 0) { r = v88(m_104); m_174 = m_178; }
    if (!v9c() && !va0() && !v94() && r && m_220 <= 0) return 1;
    return 0;
}
// 4D53D0 AI_Liche::StartFade: Starts a fade of 2 seconds: with 1 it vanishes, with 0 it appears.
void AI_Liche::StartFade(char a)
{
    m_218 = (a != 0) + 6; m_21c = 0; m_22c = m_1c->GetAlpha() & 0xff; m_230 = a ? 0 : 0xff;
    int t = g_GetTickCount(); m_234 = t; m_238 = t + 2000; m_23c = t; v180(1);
}
// 4D5530 AI_Liche::SetBonesFadeWithBody: With 1 the skeleton parts take the opacity of the body, with 0 they keep their own, so that bones can show while the body is gone.
void AI_Liche::SetBonesFadeWithBody(char a)
{
    for (int i = 0; i < g_78a8f0; i++) {
        Flg *p = m_1c->FindElement(g_78a528[i].id, 0, 0);
        p->bit4 = (a == 0);
        if (a) p->SetAlpha(0xff, -1);
    }
    m_1c->SetAlpha(m_1c->GetAlpha());
}
// 4D50A0 AI_Liche::OnSpellFinished: Ends the cast state and sets the pause until the next spell.
void AI_Liche::OnSpellFinished(int, int)
{
    if (m_218 == 3) {
        m_258 = 0; m_220 = Random_Range(1000, 5000);
        if (m_214) { m_244 = 0; m_240 = m_248; int t = g_GetTickCount(); m_24c = t; m_250 = t + 2000; m_254 = t; m_218 = 4; }
        else m_218 = 0;
        if (!(m_0c->m_48 & 0x20)) m_14->s65();
    }
}
// 4D4DA0 AI_Liche::OnHit: Hit reaction: breaks its own spell off, plays the flinch animation when visible, then appears.
void AI_Liche::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    EvReq r;
    if (m_218 == 3 && m_258) { m_258->s5(); m_258 = 0; m_218 = 0; }
    OnHit_43F410(a, b, c, d, e, SIXTH(f));
    PlaySound_43FD30_2(3);
    if (!v94() && !m_214 && !b) {
        m_218 = 8; m_21c = 6;
        r.id = 0x360; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(b); }
        m_34 = r.id;
        m_10->TransitionToAnimation(&r);
    } else if (m_214) { m_218 = 0; m_21c = 6; }
    v24(a);
}
// 4D55D0 AI_Liche::UpdateBoneFade: Sets the opacity of the skeleton parts for the present moment of their fade of 2 seconds, each with its own factor.
char AI_Liche::UpdateBoneFade()
{
    float f = (float)(unsigned)(m_254 - m_24c) / (unsigned)(m_250 - m_24c);
    if (0.0f > MIN(1.0f, f)) f = 0.0f; else if (1.0f < f) f = 1.0f;
    m_254 = g_GetTickCount();
    int v = m_240 + (int)((m_244 - m_240) * f);
    if (v != m_244) {
        for (int i = 0; i < g_78a8f0; i++) {
            Flg *p = m_1c->FindElement(g_78a528[i].id, 0, 0);
            p->SetAlpha((int)((float)v * g_78a528[i].k), -1);
        }
        m_248 = v;
        m_1c->SetAlpha(m_1c->GetAlpha());
        return 0;
    }
    return 1;
}
// 4D5280 AI_Liche::StartRepositioning: Starts a move to a point at 50 to 75 % of its fight distance from the enemy, up to 45 degrees aside; on the other side after an obstruction.
void AI_Liche::StartRepositioning()
{
    struct VL { float d[3], a[3], b[3], c[3]; } L;
    Rec *r = g_98f324->GetAI_4F7260(m_104); Evd *q = r->e; int v = q->vd8();
    (*(Vx *)L.a).as(*(Vx *)v);
    (*(Vx *)L.b).as(*(Vx *)m_14->vd8());
    (*(Vx *)L.d).as(*((Mid *)this)->GetShortestVector(&(*(Vx *)L.c), (*(Vx *)L.b), (*(Vx *)L.a)));
    float t = ((float)Random_Range(50, 75) * 0.01f) * (float)(int)m_0c->w54;
    (*(Vx *)L.d).nz(); (*(Vx *)L.d).Scale(t);
    int ang = Random_Range(-45, 45); if (m_215) ang += 180;
    (*(Vx *)L.d).rot2(&(*(Vx *)L.c), (float)ang * 0.0174532924f); (*(Vx *)L.d).as((*(Vx *)L.c));
    v0d0((*(Vx *)L.a).w2((*(Vx *)L.d)), (int)0xbf800000, 0, 0, 0);
    m_215 = 0; m_218 = 1; m_21c = 0;
}

// 4D4650 AI_Liche::AI_Liche: Constructor of the brain of the Liche: movement controller, visible form, three empty minion places, full mana of 1000.
AI_Liche::AI_Liche(int a) : EvBase(a)
{
    m_218 = 0; m_21c = 0; m_214 = 0; m_215 = 0; m_220 = 0; m_224 = 0; m_228 = 0;
    m_248 = 0xff; m_258 = 0;
    for (int i = 0; i < 3; i++) m_25c[i].~ElemSlot();
    unsigned short *p = &m_0c->w3a; p[2] = 1000; p[1] = 1000;
}

// 4D4740 AI_Liche::~AI_Liche: Destructor: releases the handles of the three minions, then the AI_Base part.
AI_Liche::~AI_Liche() {}

extern int g_83d3a0;
int __fastcall Random_Range(int a, int b);
// 4D47C0 AI_Liche::Update: One frame: turns to the enemy, counts the timers down and runs the chosen action: vanish, appear, cast or move.
void AI_Liche::Update_4D47C0()
{
    v170();
    if (v11c()) {
        int e = m_104;
        if (!v128(1, 1)) { v134(); vf0(); return; }
        if (m_104 != e) PlaySound_43FD30_2(6);
        if (!v74c(m_104, 0.0872664700f)) v70(m_104);
        if (m_220 > 0) m_220 -= g_83d3a0;
        if (m_224 > 0) m_224 -= g_83d3a0;
        if (m_228 > 0) m_228 -= g_83d3a0;
        if (va4() && m_21c) {
            switch (m_21c) {
            case 7: v178(1); return;
            case 6: v178(0); return;
            case 3:
                if (v18c()) {
                    if (m_214) {
                        v180(0);
                        m_244 = 0xff; m_240 = m_248;
                        int t = g_GetTickCount(); m_24c = t; m_250 = t + 2000; m_254 = t;
                    }
                    v4();
                }
                return;
            case 1:
                if (!v9c() && !va0()) v174();
                return;
            }
        } else {
            switch (m_218) {
            case 0: if (va4()) v188(); return;
            case 3: if (m_214) v184(); return;
            case 4: if (v184()) m_218 = 0; return;
            case 6:
            case 7:
                if (v17c()) {
                    m_218 = 0;
                    bool z = m_230 == 0 ? true : false; m_214 = z;
                    if (!z) m_228 = Random_Range(0x1f40, 0x3a98);
                }
                return;
            }
        }
    }
}

// 4D4A60 AI_Liche::ChooseAction: Chooses what comes next: vanish when its time is over, else cast when the pause is over, else move when the enemy is too close or, while vanished, when the move pause is over.
void AI_Liche::ChooseAction()
{
    float f = v84(m_104, 1, 1);
    char c = m_214;
    if (!c && m_228 <= 0) { m_21c = 7; return; }
    if (m_220 <= 0) { m_21c = 3; return; }
    bool a = !c && !((float)(m_0c->w54 >> 2) < f);
    a |= (c && m_224 <= 0);
    if (a) m_21c = 1;
}

struct Slot_N2k {
    int v;
    Slot_N2k() { v = 0; }
    Slot_N2k(const Slot_N2k &);
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    void set(int id) { Release(v); int t = (int)acquire(id); v = t; }
    Slot_N2k &operator=(const Slot_N2k &o) { Release(v); int t = o.v; v = t; AddReference(t); return *this; }
    ~Slot_N2k() { Release(v); v = 0; }
};
struct Obj258_N2k { Slot_N2k GetSummonedCreature(); };
struct Spell_N2k { Obj258 *CastSpell(Slot_N2k, int, Slot_N2k, int, int, int); };
extern Spell_N2k *g_spell_N2k;
struct Obj_N2k { Vec3 GetPosition(); };
struct Find_N2k { int GetObject_4F1D90(); };
struct Rec_N2k { char _p[0xc]; Find_N2k *m_c; };
struct Vt_N2k {
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V4(g)
    virtual void i0();
#if U9_VER < 107
    virtual void onHit105();   // 1.05: OnHit of AI_Liche is a new slot here
#endif
    virtual int v194();
};
extern int g_7a76f0_N2k;
Slot_N2k __fastcall Object_CreateAt(unsigned short, const Vec3 &, int);
struct Ptr_N2k { Obj258 *p; Obj258 *get() { return p; } int ok() { return p != 0; } operator Obj258 *() { return p; } };
template<class T> inline void is3(T *p, const unsigned short & v) { unsigned short x = p->w3c; if (v < x) x = v; p->w3a = x; }
// 4D4B20 AI_Liche::StartAttack: Casts: Summon Undead when visible and a minion place is free, else Lightning Bolt from the head; half of the bolts are aimed at the spot where the enemy stands.
void AI_Liche::StartAttack()
{
    Slot_N2k a;
    Slot_N2k b;
    StartAttack_43DC80();
    a.set(((Rec_N2k *)g_98f324->GetAI_4F7260(m_104))->m_c->GetObject_4F1D90());
    b.set(((Find_N2k *)m_0c)->GetObject_4F1D90());
    PlaySound_43FD30_2(0);
    int r = ((Vt_N2k *)this)->v194();
    int x, y;
    if (!m_214 && r >= 0) { x = 0x15; y = 0xce0000; }
    else { x = 0xa; y = g_78a528[0].id << 16; }
    if (Random_Range(0, 1) || x == 0x15) {
        a.AssertValid();
        a = Object_CreateAt(g_7a76f0_N2k, ((Obj_N2k *)g_Recs[a.v].id)->GetPosition(), 0x400);
    }
    is3(m_0c, m_0c->w3c);
    m_258 = g_spell_N2k->CastSpell(b, x, a, y, 0x359, 0x10);
    if (m_258) {
        if (x == 0x15 && ((Ptr_N2k *)&m_258)->get()) {
            *(Slot_N2k *)&m_25c[r] = ((Obj258_N2k *)m_258)->GetSummonedCreature();
        }
        m_218 = 3;
        m_21c = 0;
        m_14->v100();
        m_14->v138(0);
    }
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 4D4EF0 AI_Liche::OnDeath: Death: base reaction, death animation, effect 0x3EA and a fade of 4 seconds.
void AI_Liche::OnDeath()
{
    EvReq r;
    r.id = 0x35a;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_10->TransitionToAnimation(&r);
    Effect_SpawnOnObject(0x3ea, 0, m_18, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    PlaySound_43FD30_2(1);
    FadeOutItem_Start(m_18, -1, 0xfa0, 0x19, 0, 0);
    OnDeath_43F0F0();
}

// 4D4FD0 AI_Liche::OnAnimEvent: Empty: the Liche ignores the events of its animations.
void __stdcall OnAnimEvent(int, int) {}

// 4D5090 AI_Liche::OnMoveObstructed: Notes that the way was blocked, so that the next move goes the other way.
void AI_Liche_004D5090::OnMoveObstructed(int, int) { m215 = 1; }
