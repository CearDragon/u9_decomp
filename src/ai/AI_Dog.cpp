/* Pk_N3e: fun_0044c600, fun_0044c6f0, fun_0044c7d0, fun_0044c820, fun_0044c8a0, fun_0044c8f0, fun_0044c940, fun_0044c990, fun_0044ca70, fun_0044cac0, fun_005bed50, fun_005bf330, fun_005bf3d0, fun_005bf4d0, fun_005bf840, fun_005bfca0, fun_005bff10, fun_005bff90, fun_005c0380, fun_005c03e0 (N3e_sonnet) */
/* AI_Dog: 18 methods byte-matched by a class worker (K1_sonnet); model in include/AI_Dog.h */

/* ---- all ---- */
#include "ai/ver_ai.h"
#include "ai/AI_Dog.h"
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);

// 5BFF10 AI_Wolf::OnAnimEnd: Notes that the animation is done and frees the movement again.
void AI_Dog::OnAnimEnd(int) { m_220 = 1; m_14->s65(); }

// 5BFF90 AI_Wolf::OnMoveEnded: Notes that the movement is done and keeps its two results.
void AI_Dog::OnMoveEnded(int, int a, int b) { m_221 = 1; m_254 = a; m_258 = b; }

// 5BED50 AI_Wolf::LogStates: Debug: writes previous, current and next state to the file wolfstates.
void AI_Dog::LogStates()
{
    void *f = f711870(g_7a1410, g_7a140c);
    f712c50(f, g_7a141c, m_224, m_228, m_22c);
    f711600(f);
}

// 44CA70 AI_Dog::Save: Writes version 1, the mood and the wolf data.
int AI_Dog::Save_44CA70(int s)
{
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&m_280, 4, 1, s);
    return Save_5BFFD0(s);
}

// 44C7D0 AI_Dog::OnHit: Reaction of the wolf, then the dog is angry (mood 3); if it already was, it goes home.
void AI_Dog::OnHit_44C7D0(int a, int b, int c, int d, int e HIT6(int))
{
    OnHit(a, b, c, d, e HIT6(0));
    if (m_280 == 3) {
        m_228 = 6;
        GoHome();
    }
    m_280 = 3;
}

// 44C8A0 AI_Dog::NoticeTarget: State 1, target seen: a friendly dog barks, an angry one attacks, else it barks or plays another idle animation.
void AI_Dog::NoticeTarget()
{
    if (m_280 == 1) {
        v184();
        return;
    }
    if (m_280 == 3) {
        v4();
        return;
    }
    if (Random_Range(0, 1))
        v184();
    else
        v190();
}

// 44C8F0 AI_Dog::Howl: Plays the bark animation 0x312.
void AI_Dog::Howl()
{
    EvReq r;
    r.id = 0x312;
    r.a14 = 200; r.a18 = 200;
    r.info.flags = 3; r.info.m_18 = 15; r.info.m_c = 13;
    m_10->TransitionToAnimation(&r);
}

// 44C940 AI_Dog::PlayIdleVoice: Plays the animation 0x30E, whose event makes one of two sounds.
void AI_Dog::PlayIdleVoice()
{
    EvReq r;
    r.id = 0x30e;
    r.a14 = 200; r.a18 = 200;
    r.info.flags = 3; r.info.m_18 = 15; r.info.m_c = 13;
    m_10->TransitionToAnimation(&r);
}

// 44CAC0 AI_Dog::Load: Reads version, mood and wolf data; returns 0 on a wrong version.
int AI_Dog::Load_44CAC0(int s)
{
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    g_saver->Read(&m_280, 4, 1, s);
    return Load_5C0110(s);
}

// 5BF840 AI_Wolf::GoHome: State 6: walks back to within 192 units of the home point.
void AI_Dog::GoHome()
{
    if (!((char)(m_14->m_dc >> 1) & 1) && !va8()) {
        m_221 = 0;
        vd0(m_260, 192.0f, 1, 0, 0);
    }
}

// 5C03E0 AI_Wolf::UpdateIdleAction: In state 0 wanders again when animation and pause are over.
void AI_Dog::UpdateIdleAction_5C03E0()
{
    if (m_228 == 0) {
        if (m_220 && m_222) {
            v17c();
            return;
        }
        if (g_GetTickCount() - m_24c > m_248) {
            m_222 = 1;
            m_248 = 0;
        }
    }
}

// 44C820 AI_Dog::Wander: State 0: four times in five a wander step of 100-300 units, else an idle animation.
void AI_Dog::Wander()
{
    if (Random_Range(0, 4)) {
        if (!va8()) {
            v64(100.0f, 300.0f, 0, 1);
            m_221 = 0;
        }
    } else if (Random_Range(0, 3)) {
        v190();
        m_220 = 0;
    } else {
        v1a0();
        m_220 = 0;
    }
}

// 5BF330 not named: Plays the animation 0x332; its meaning is not known.
void AI_Dog::vf194_005BF330()
{
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x332;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
}

// 5BF4D0 AI_Wolf::PlayIdleAnimation: Plays the animation 0x30F.
void AI_Dog::PlayIdleAnimation()
{
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x30f;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
}

// 44C600 AI_Dog::StartAttack: Action near the target: an angry dog attacks like a wolf, else it runs a short way (100-200), barks or plays another idle animation at random.
void AI_Dog::StartAttack_44C600()
{
    StartAttack_43DC80();
    if (m_280 == 3) {
        StartAttack();
        m_220 = 0;
        return;
    }
    if (Random_Range(0, 1) && m_224 != 3) {
        v64(100.0f, 200.0f, 0, 0);
        m_221 = 0;
        m_248 = Random_Range(1500, 2500);
        m_24c = g_GetTickCount();
        m_222 = 0;
        return;
    }
    switch ((short)Random_Range(0, 2)) {
    case 0: v190(); m_220 = 0; break;
    case 1: v184(); m_220 = 0; break;
    case 2: v1a0(); m_220 = 0; break;
    }
    m_220 = 0;
}

// 44C990 AI_Dog::OnUsed: When the player uses the dog it turns to the Avatar, or barks if it looks at the Avatar already (20 degrees).
void AI_Dog::OnUsed()
{
    if (!v74c(0, 0.34906587f)) {
        Vec3 t;
        t.Vector3(((Obj_C43 *)g_Av850228->Avatar_GetObject())->GetPosition());
        m_14->s35(&t, -1);
    } else
        v184();
}

// 5BF3D0 AI_Wolf::PlayAttackAnimation: Turns to the target and plays the attack sound and the animation 0x333.
void AI_Dog::PlayAttackAnimation()
{
    if (!v74c(m_104, 0.34906587f)) {
        Vec3 t;
        m_234 = *vf4(&t);
        m_14->s35(&m_234, v19c(m_234));
    }
    PlaySound_43FD30_2(0);
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x333;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
}

// 44C6F0 AI_Dog::VisitNearbyObject: Walks to an object of type 0x1C0 nearby that it has not visited last.
void AI_Dog::VisitNearbyObject()
{
    if (Maneuver(0x1c0))
        Pathfinder_MoveNpcTo(m_20, 1, Pt12(((int *)&m_288)[0], ((int *)&m_288)[1], 0), 0);
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 5C0380 AI_Wolf::UpdateBlockedTimer: Clears the failed paths when the way has been blocked for some time; meant to be 5 seconds, but in fact it is about two frames.
void AI_Dog::UpdateBlockedTimer()
{
    if (m_250) {
        m_250 -= GetTickCount();
        if (m_250 <= 0) {
            m_250 = 0;
            *(int *)((char *)this + 0x64) = 0;
            m_228 = 1;
        }
    } else
        m_250 = GetTickCount() + 5000;
}
// 5BFCA0 AI_Wolf::OnHit: Base reaction, raises the notice range for 20 seconds, plays the pain sound and in half of the cases a flinch animation by side.
void AI_Dog::OnHit(int a1, int a2, int a3, int a4, int a5 HIT6(int a6))
{
    OnHit_43F410(a1, a2, a3, a4, a5, SIXTH(a6));
#if U9_VER >= 107     // 1.05 does not raise the notice range after a hit
    if (m_27c == 0) {
        m_278 = m_274;
#if U9_VER >= 118
        if (a1) {
            m_274 = m_274 > (int)(v84(((Ev20 *)a1)->m_20, 0, 1) * 1.5f) ? m_274
                  : (int)(v84(((Ev20 *)a1)->m_20, 0, 1) * 1.5f);
        } else
            m_274 = m_274 * 4;
    } else if (m_27c <= 0)
        goto set_done;
    m_27c = 20000;
set_done:
#else
        m_274 = m_274 > (int)(v84(((Ev20 *)a1)->m_20, 0, 1) * 1.5f) ? m_274      // 1.07 does not test a1
              : (int)(v84(((Ev20 *)a1)->m_20, 0, 1) * 1.5f);
        m_27c = 20000;
    } else if (m_27c > 0)
        m_27c = 20000;
#endif
#endif
    PlaySound_43FD30_2(3);
    if ((char)a4 || Random_Range(0, 1) || !m_138) {
    int anim;
    switch (a2) {
    case 0: anim = 0x30a; break;
    case 1: anim = 0x309; break;
    case 2: anim = 0x30b; break;
    case 3: anim = 0x30c; break;
    }
    EvReq r;
    if (g_Recs[m_18.v].id != 0) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10 && anim != -1) {
            r.id = anim;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 0x96;
            r.a18 = 0x96;
            r.info.m_18 = 0xf;
            r.info.m_c = 0xd;
            m_10->TransitionToAnimation(&r);
        }
    }
    }
    v24(a1);
}
// 44C300 AI_Dog::Init: Runs the wolf Init, then sets walking, the turn rate and mood 2 (neutral), no remains, decals and debris at size 0.7.
void AI_Dog::Init_44C300()
{
    Init_5BEDA0();
    m_26c = 0xc0;
    m_270 = 0xa00;
    m_274 = 0x1c0;
    m_14->s61(0, 1);
    Ev14 *e = *(Ev14 *volatile *)&m_14;
    *(float *)&e->m_1c4 = 1.57079637f;
    m_14->m_1f8 = 20.0f;
    m_280 = 2;
    m_44 = 0;
    m_40 = 1;
    m_1f0 = 0.7f;
    m_200 = 0.7f;
}
// 44C4E0 AI_Dog::ApproachTarget: State 3: turns to the target and, three times in four, walks to within 240 units of it; closer than 320 it starts the attack action. Does nothing when angry.
void AI_Dog::ApproachTarget()
{
    if (m_280 == 3)
        return;
    if (!vf8(320.0f) && Random_Range(0, 3)) {
        Ev14 *e = *(Ev14 *volatile *)&m_14;
        if (!((char)(e->m_dc >> 1) & 1)) {
            if (m_104 >= 0 && !v74c(m_104, 0.261799395f)) {
                Vec3 t;
                m_234 = *vf4(&t);
                m_14->s35(&m_234, v19c(m_234));
                return;
            }
            if (!va8() && m_104 >= 0) {
                vd4(m_104, 240.0f, Random_Range(0, 1), 0, 0);
                m_221 = 0;
            }
        }
    } else
        v4();
}
// 44C730 AI_Dog::FindNearbyObject: Looks for an object of a type near the dog other than the last one, stores it with its position and returns 1 if found.
char AI_Dog::FindNearbyObject(int a)
{
    IVec p;
    p.Set((const float *)m_14->s53());
    Iter it;
    Obj *o = it.FirstNear(&p, a, 1, a);
    char found = 0;
    while (!found) {
        if (!o)
            break;
        if (o != m_284) {
            m_284 = o;
            *(Vec3 *)&m_288 = *o->Get()->GetPosition();
            found = 1;
        } else
            o = it.NextNear();
    }
    if (!found)
        m_284 = 0;
    return found;
}
