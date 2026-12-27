#include "ai/ver_ai.h"
#include "ai/AI_Brute_742F00.h"
#include "ai/AI_Brute_42E780.h"

// 42F540 AI_Brute::Init: Base start values, debris scale 1.5, then arms itself.
void AI_Brute::Init_42F540()
{
    Init_43CB00();
    m_1f0 = 1.5f;
    m_200 = 1.5f;
    v184();
}
// 42F8C0 AI_Brute::OnHitLanded: Reports the hit to the victim (OnHit), queues a threat one time in three, then does what the humanoid base does.
void AI_Brute::OnHitLanded_42F8C0(P16 p, AIBase *a, int b, int c, int d, int e)
{
    a->vs10((int)this, 0, 0, 0, 5, 0);
    if (Random_Range(1, 3) == 1)
        m_224 = 0xb;
    OnHitLanded_4BA9E0(p, a, b, c, d, e);
}
// 42FA20 AI_Brute::Threaten: Plays the threat animation 0x120 and sound 11.
void AI_Brute::Threaten()
{
    EvReq r;
    r.id = 0x120;
    r.info.m_c = 13;
    r.info.m_18 = 15;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_220 = 0xb;
    m_224 = 0;
    m_34 = r.id;
    m_10->TransitionToAnimation(&r);
    PlaySound_43FD30_2(0xb);
}

/* Family of 0x42F570 (259 B): 3 members byte-matched from one template
 * (famgen.py; template 42F570.cpp). Shared declarations first. */
struct VB42 {
    virtual void f0();
    virtual void v1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual char v41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void v60();
    virtual void f61();
    virtual void f62();
    virtual void f63();
    virtual void f64();
    virtual void f65();
    virtual void f66();
    virtual void f67();
    virtual void f68();
    virtual void f69();
    virtual void f70();
    virtual char v71();
    virtual void f72();
    virtual void f73();
    virtual int v74(int, int);
    virtual void f75();
    virtual void f76();
    virtual void v77();
    virtual void f78();
    virtual void f79();
    virtual void f80();
    virtual void f81();
    virtual void f82();
    virtual void f83();
    virtual void f84();
    virtual void f85();
    virtual void f86();
    virtual void f87();
    virtual void f88();
    virtual void f89();
    virtual void f90();
    virtual void f91();
    virtual void f92();
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual void f93();
    virtual void f94();
    virtual void f95();
    virtual void f96();
    virtual void f97();
    virtual void f98();
    virtual void f99();
    virtual void f100();
    virtual void f101();
    virtual void f102();
    virtual void f103();
    virtual void v104(float);
    virtual void f105();
    virtual void f106();
    virtual void f107();
    virtual void f108();
    virtual char v109();
    virtual void f110();
    virtual void f111();
    virtual void f112();
    virtual void f113();
    virtual void f114();
    virtual void f115();
    virtual void v116();
    virtual void f117();
    int H(int);
    char _p[0x104 - 4];
    int m104;
    char _q[0x220 - 0x108];
    int m220, m224, m228;
};
extern int g_83d3a0;
typedef void (__fastcall *FN)(void *);
#define FAMIMM(off, v, s, w) (v)
#define FAMFLT(off, v) (v)

struct C42F570 : VB42 { void Update_42F570(); };
// 42F570 AI_Brute::Update: Brain of one frame: puts the weapon away without an enemy, notices a new target, counts the attack delay and starts the queued action.
void C42F570::Update_42F570() {
    if (!v71()) return;
    int old = m104;
    if (!v74(1, 1)) {
        if (m220 == 7) return;
        if (!v109()) {
            v77();
            v60();
            return;
        }
        if (!v41()) return;
        v104(0.800000011920929f);
        return;
    }
    if (m104 != old) H(6);
    if (m228 > 0) m228 -= g_83d3a0;
    if (v41()) {
        int k = m224;
        if (k) {
            if (k != 3) {
                if (k == 0xb) (*(FN *)(*(char **)this + AIVT(0x1d4)))(this);
                return;
            }
            v1();
            return;
        }
    }
    if (m220 == 0 && v41()) v116();
}

struct C51C5A0 : VB42 { void Update_51C5A0(); };
// 51C5A0 AI_Archer::Update: Brain of one frame: no enemy: ends the fight or sheathes the bow; else runs the queued attack or takes a fight step.
void C51C5A0::Update_51C5A0() {
    if (!v71()) return;
    int old = m104;
    if (!v74(1, 1)) {
        if (m220 == 7) return;
        if (!v109()) {
            v77();
            v60();
            return;
        }
        if (!v41()) return;
        v104(1.0f);
        return;
    }
    if (m104 != old) H(6);
    if (m228 > 0) m228 -= g_83d3a0;
    if (v41()) {
        int k = m224;
        if (k) {
            if (k != 3) {
                if (k == 0xa) (*(FN *)(*(char **)this + AIVT(0x1ac)))(this);
                return;
            }
            v1();
            return;
        }
    }
    if (m220 == 0 && v41()) v116();
}

struct C5452C0 : VB42 { void Update_5452C0(); };
// 5452C0 AI_Commoner::Update: Brain of one frame: selects a target, puts the weapon away without one, else starts the queued attack or runs a fight step.
void C5452C0::Update_5452C0() {
    if (!v71()) return;
    int old = m104;
    if (!v74(1, 1)) {
        if (m220 == 7) return;
        if (!v109()) {
            v77();
            v60();
            return;
        }
        if (!v41()) return;
        v104(1.0f);
        return;
    }
    if (m104 != old) H(6);
    if (m228 > 0) m228 -= g_83d3a0;
    if (v41()) {
        int k = m224;
        if (k) {
            if (k != 3) {
                if (k == 0xa) (*(FN *)(*(char **)this + AIVT(0x1ac)))(this);
                return;
            }
            v1();
            return;
        }
    }
    if (m220 == 0 && v41()) v116();
}

// 42F680 AI_Brute::StartAttack: Starts the attack animation 0xD5, warns the target and sets the next delay to 4 to 7 s.
void AI_Brute::StartAttack()
{
    EvReq r;
    StartAttack_43DC80();
    v1d8(0);
    if (m_104 >= 0)
        g_98f324->a[m_104]->s12(this);
    WeaponClass_GetAttackAnim(m_0c->m_a8, m_38);
    r.id = 0xd5;
    r.info.m_c = 13;
    r.info.m_24 = 14;
    r.info.m_18 = 15;
    r.info._4[0] = 1;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_34 = r.id;
    m_220 = 3;
    m_224 = 0;
    m_10->TransitionToAnimation(&r);
    vs95();
    m_228 = Random_Range(0xfa0, 0x1b58);
}

// 42F770 AI_Brute::OnDeath: Removes trails, plays the death animation at speed 0.4 and the sound, fades the body and drops debris.
void Class_42F770::OnDeath() {
    EvReq_42F770 r;
    if (m_214) {
        g_Mgr_42F770->evm->RemoveWeaponEffect((EvObj_42F770 *)m_214);
        if (m_214) delete m_214;
        m_214 = 0;
    }
    if (m_21c) {
        g_Mgr_42F770->evm->RemoveWeaponEffect((EvObj_42F770 *)m_21c);
        if (m_21c) delete m_21c;
        m_21c = 0;
    }
    if (m_218) { operator delete(m_218); m_218 = 0; }
    r.id = 0x25b;
    r.f10 = 0.4f;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_10->TransitionToAnimation(&r);
    PlaySound_43FD30_2(1);
    ElemSlot_42F770 *e = &m_18;
    e->AssertValid();
    g_Recs_42F770[e->v].id->MaskFlags(-3);
    FadeOutItem_Start(m_18, -1, m_1e8, m_1ec, 0, 0);
    v68(g_V3_42F770);
    OnDeath_43F0F0();
}
