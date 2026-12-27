#include "ai/ver_ai.h"
#include "ai/AI_Wyrmguard_7506A8.h"

// 5B5B70 AI_Wyrmguard::Update: Brain of one frame: waits while the guard falls, tries to get up while it lies stunned, else the step of the normal guard.
void AI_Wyrmguard::Update() {
    if (m_258) { v1d8(); m_258 = 0; }
    if (v11c()) {
        if (m_220 != 0xb) {
            if (m_220 == 0xc) v1e0(); else AI_Guard::Update();
        }
    }
}

// 5B5BC0 AI_Wyrmguard::Stun: Stuns the guard; one that can be shut down gets the plain stun without the star effect.
void AI_Wyrmguard::v0c(int a) { if (m_259) Stun(a); else Stun_4B7CC0(a); }

// 5B5BF0 AI_Wyrmguard::EndStun: Ends the stun in the same way.
void AI_Wyrmguard::v10() { if (m_259) EndStun(); else EndStun_4B7D50(); }

// 5B5C10 AI_Wyrmguard::StartShutdown: Starts the fall of a guard that is shut down.
void AI_Wyrmguard::v1dc() {
    EvReq r;
    r.id = 0x257;
    r.f10 = 0.7f;
    r.info.m_c = 13;
    r.info.m_24 = 14;
    r.info.m_18 = 15;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_220 = 0xb;
    m_34 = r.id;
    m_10->TransitionToAnimation(&r);
}

// 5B5CA0 AI_Wyrmguard::TryGetUp: Lets a stunned guard stand again, but only while it is not in the view of the camera.
void AI_Wyrmguard::v1e0() {
    if (!v118()) {
        m_10->s8();
        m_14->s8();
        if (!(m_0c->b48 & 0x20)) m_14->v104();
        m_220 = 0;
        m_224 = 0;
    }
}

// 5B5CF0 AI_Wyrmguard::OnHit: A hit with special effect 0xB shuts down a guard that allows it; every other hit works as usual.
void AI_Wyrmguard::v28(int a, int b, int c, int d, int e HIT6(int)) {
    if (m_259 && e == 0xb && !UpdateRest()) { v1dc(); return; }
    OnHit(a, b, c, d, e HIT6(0));
}

// 5B5D50 AI_Wyrmguard::OnAnimLoop: At the end of the fall stuns the guard for its time and holds the animation; else as the base.
void AI_Wyrmguard::vb4(int a, int b) {
    if (a == 0x257 && m_220 == 0xb) {
        v0c(m_25c);
        m_14->s7();
        m_10->s7();
        m_220 = 0xc;
        m_34 = -1;
        return;
    }
    OnAnimLoop(a, b);
}

// 5B5DB0 AI_Wyrmguard::ReadStunSettings: Reads whether this guard can be shut down (object flag 0x4000) and for how long (property 75, else 10 seconds).
void AI_Wyrmguard::v1d8() {
    unsigned f = m_0c->Find()->m14;
    int r = m_18.getprop(0x75);
    if (f & 0x4000) {
        m_259 = 1;
        if (r) m_25c = r * 1000; else m_25c = 10000;
    }
}

// 5B6060 AI_Wyrmguard::IsReadyToAttack: Returns 0 while the guard falls or lies stunned, else the answer of the guard.
char AI_Wyrmguard::v1b8() { if (m_220 == 0xb || m_220 == 0xc) return 0; return AI_Guard::v1b8(); }
