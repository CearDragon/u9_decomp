#include "ai/ver_ai.h"
#include "ai/AI_Fish_53F580.h"
#include "ai/AI_Fish_74E190.h"

#pragma intrinsic(sin, sqrt, acos)
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 53FB20 AI_Swan::OnAnimEnd: Allows the next idle action.
void AI_Swan_53F580::OnAnimEnd(int) { b214 = 1; }
// 53FA00 AI_Swan::SwimOn: If not turning, queues a step forward, one time in five with animation 0x44E.
void AI_Swan_53F580::SwimOn()
{
    if (!((char)(m14->m_dc >> 1) & 1)) {
        if (Random_Range(0, 4) != 0)
            m14->v060(-1, 0);
        else
            m14->v060(0x44e, 0);
    }
}
// 5412B0 AI_Fish::OnMoveObstructed: Sets the flag that the way is blocked.
void Fish_540020::OnMoveObstructed(int, int) { m_228 |= 4; }
// 5413D0 SwimmingMovementController::SetFastTurnRate: Sets the turn rate to 720 degrees per second.
void SwimCtl_5413D0::SetFastTurnRate() { m_1c4 = 12.5663709f; }
// 541850 Math_InitSineTable: Fills a table with the sine and cosine of a quarter circle in 8192 steps. No caller found.
void __cdecl Math_InitSineTable()
{
    float *p = g_SinTab_541850;
    float *q = g_CosTab_541850;
    unsigned i = 0;
    do {
        double s = sin((double)(i * g_2pi_541850) * g_scale_541850);
        *p = (float)s;
        if (i != 0x2000)
            *q = (float)sqrt(g_one_541850 - s * s);
        i++;
        p++;
        q--;
    } while (i <= 0x2000);
}
// 5417B0 Math_InitArcSineTable: Fills a table of arc values and one of angles as 16 bit numbers for 4097 steps. No caller found.
void __cdecl Math_InitArcSineTable()
{
    unsigned i = 0;
    float *pf = g_AsinF_5417B0;
    for (unsigned k = 0x4004; k <= 0x6004; k += 2) {
        double r = acos((double)i * g_k1_5417B0);
        *pf = (float)r;
        short v = (short)(int)f713dc0_4FF450(r * g_k2_5417B0 - g_k3_5417B0);
        short *w = (short *)((char *)g_AsinF_5417B0 + k);
        *w = v;
        if (v == 0)
            *w = 1;
        if (*w == 0x2000)
            *w = 0x1fff;
        i++;
        pf++;
    }
}
// 53F580 AI_Swan::UpdateIdleAction: Idle life: swims away when the Avatar is nearer than 64, else in 90 percent swims on and in 10 percent plays one of two resting animations.
void AI_Swan_53F580::UpdateIdleAction()
{
    int nr = vf084(0, 0, 1) < 64.0f;
    if ((char)nr) {
        m14->v060(0x44e, 1);
        return;
    }
    if (!vf09C() && b214 && !((char)(m14->m_dc >> 1) & 1)) {
        if (Random_Range(0, 9) != 0) {
            if (!((char)(m14->m_dc >> 1) & 1)) {
                if (Random_Range(0, 4) != 0) {
                    m14->v060(-1, 0);
                    b214 = 0;
                    return;
                }
                m14->v060(0x44e, 0);
                b214 = 0;
                return;
            }
        } else {
            if (Random_Range(0, 1) != 0) {
                int r = Random_Range(0, 300);
                Req_53F580 q;
                if (g_Recs_53F580[m18.v].id) {
                    m18.AssertValid();
                    if ((g_Recs_53F580[m18.v].id->f14 & 0x10) && m10) {
                        q.id = 0x44e;
                        q.a4 = r;
                        q.f10 = 1.0f;
                        q.flags = 0;
                        q.a14 = 300;
                        q.a18 = 300;
                        q.m34 = 0xf;
                        q.m28 = 0xd;
                        m10->TransitionToAnimation(&q);
                    }
                }
            } else {
                Req_53F580 q;
                if (g_Recs_53F580[m18.v].id) {
                    m18.AssertValid();
                    if ((g_Recs_53F580[m18.v].id->f14 & 0x10) && m10) {
                        q.a4 = 0;
                        q.flags = 0;
                        q.id = 0x44d;
                        q.f10 = 0.6f;
                        q.a14 = 300;
                        q.a18 = 300;
                        q.m34 = 0xf;
                        q.m28 = 0xd;
                        m10->TransitionToAnimation(&q);
                    }
                }
            }
        }
        b214 = 0;
    }
}
// 5404E0 AI_Fish::RiseToSurface: State 1: steers up; at the surface plays animation 0x165 (a jump or gulp) and goes back to state 0.
void Fish_540020::RiseToSurface()
{
    float a = m_238->vC8();
    float e = m_238->m_e0;
    a *= 57.2957764f;
    float z = m_238->vD4()->z;
    if (e > 0.0f) {
        if (a < 0.0f || a > 180.0f) {
            float r1 = (float)Random_Range(10, m_27c);
            float r2 = (float)Random_Range(-m_280, m_280);
            m_238->v088(r1 * 0.0174532924f);
            m_238->v090(r2 * 0.0174532924f, -1, 0);
        }
        if (!(m_238->m_f4 - m_238->m_670 > z) && !(a < 0.0f)) {
            vf19C(0x165, 0, 0, 1.0f, m_258);
            m_214 = 0;
            m_228 |= 0x10;
            return;
        }
    }
    m_238->v060(-1, 0);
}
// 5402C0 AI_Fish::Swim: State 0: changes course from time to time and keeps the fish between the ground and the water surface.
void Fish_540020::Swim()
{
    float r1, r2;
    float a = m_238->vC8();
    a *= 57.2957764f;
    unsigned t = GetTickCount();
    if (t > m_230) {
        ChangeCourse(0);
        m_230 = Random_Range(m_274, m_278) + t;
    }
    float e = m_238->m_e0;
    float z = m_238->vD4()->z;
    if (e > 0.0f) {
        if (!(m_238->m_668 + e < z && m_238->m_f4 - m_238->m_66c < z)) {
            if (a < 0.0f || a > 180.0f) {
                r1 = (float)Random_Range(10, m_27c);
                r2 = (float)Random_Range(-m_280, m_280);
                m_238->v088(r1 * 0.0174532924f);
                m_238->v090(r2 * 0.0174532924f, -1, 0);
            }
        }
        if (!(m_238->m_f4 - m_238->m_670 > z) && !(a < 0.0f)) {
            r1 = (float)Random_Range(-m_27c, -10);
            r2 = (float)Random_Range(-m_280, m_280);
            m_238->v088(r1 * 0.0174532924f);
            m_238->v090(r2 * 0.0174532924f, -1, 0);
        }
    }
    m_238->v060(-1, 0);
}
// 540650 AI_Fish::Dive: State 8: steers down until the fish is near the ground or at its greatest depth, then goes back to state 0.
void Fish_540020::Dive()
{
    float r1, r2;
    float a = m_238->vC8();
    float e = m_238->m_e0;
    a *= 57.2957764f;
    float z = m_238->vD4()->z;
    if (e > 0.0f) {
        if (!(z > m_238->m_668 + e && z > m_238->m_f4 - m_238->m_66c)) {
            if (a < 0.0f || a > 180.0f) {
                m_214 = 0;
                return;
            }
        }
        if (!(a < 0.0f) && !(a > 180.0f)) {
            r1 = (float)Random_Range(-m_27c, -10);
            r2 = (float)Random_Range(-m_280, m_280);
            m_238->v088(r1 * 0.0174532924f);
            m_238->v090(r2 * 0.0174532924f, -1, 0);
        }
    }
    m_238->v060(-1, 0);
}
// 5407E0 AI_Fish::ChangeCourse: Sets a new random pitch and yaw. With 0: small turn, or straight home with a chance that grows with the distance from home; with 1: a sharp turn of 120 to 180 degrees.
void Fish_540020::ChangeCourse(int p)
{
    float r = (float)Random_Range(-m_27c, m_27c);
    float f;
    if (p == 0) {
        V3_53F580 pos(*m_238->vD4());
        V3_53F580 d = pos - m_218;
        float thr = d.GetLength() / m_250 * 100.0f;
        if ((float)Random_Range(0, 100) <= thr) {
            m_238->v08C(&m_218, -1);
            return;
        }
    }
    if (p) {
        f = (float)(Random_Range(0, 180 - m_280) + m_280);
        if (Random_Range(0, 1) == 0)
            f = f * -1.0f;
    } else {
        f = (float)Random_Range(-(m_280 / 2), m_280 / 2);
    }
    f = f + (m_238->vD0() * 57.2957764f);
    m_238->v088(r * 0.0174532924f);
    m_238->v090(f * 0.0174532924f, -1, 0);
}
// 540CF0 AI_Fish::SwimAway: State 3, chosen by small fish and schools when somebody is near: sends the fish 100 to 200 units ahead, 25 to 50 degrees to the side.
void Fish_540020::SwimAway()
{
    Hm_53F580 hm;
    float f1 = (float)Random_Range(0, 25) - -25.0f;
    if (Random_Range(0, 1) == 0)
        f1 = f1 * -1.0f;
    float f2 = (float)Random_Range(100, 200);
    hm.SetIdentity();
    float g = f1 * 0.0174532924f;
    hm.Rotate(0x7a, g + m_238->vCC());
    V3_53F580 v(hm.m[0][1], hm.m[1][1], hm.m[2][1]);
    v.Scale(f2);
    V3_53F580 p(*m_14->vD4());
    p.Add(v);
    if (m_150) {
        BeeLine_Create(m_20, (int)p.x, (int)p.y, 1, 0, 0, 0, 1, 0);
    } else {
        Pathfinder_MoveNpcTo(m_20, 1, Pt12_53F580(p), 0);
    }
    m_15c = p;
}
// 540020 AI_Fish::Update: Brain of one frame: does the bite, reacts to an obstacle (bites or turns away), changes the state when its time is over and runs the function of the state.
void Fish_540020::Update()
{
    if ((char)(m_228 >> 1) & 1) {
        vf170();
        m_228 &= ~2;
    }
    if (!vf11C())
        return;
    if (m_228 & 1) {
        StartAttack_43DC80();
        g_NpcMgr_53F580->NaturalAttackHit(this, m_24c);
        m_228 &= ~1;
    }
    if ((char)(m_228 >> 4) & 1)
        return;
    if ((char)(m_228 >> 2) & 1) {
        m_228 &= ~0x24;
        m_238->v138(0);
        if (m_224 & 1) {
            StartAttack_43DC80();
            int r = g_NpcMgr_53F580->TestNaturalAttackReach(this, m_24c);
            if (r) {
                if (vf19C(m_25c, 0x96, 0, m_260, -1)) {
                    PlaySound_43FD30_2(0);
                    m_238->v100();
                    m_228 |= 0x10;
                    return;
                }
            }
        }
        m_238->v1D8();
        ChangeCourse(1);
        m_228 |= 8;
        return;
    }
    if ((char)(m_228 >> 3) & 1) {
        if ((char)(m_238->m_dc >> 1) & 1)
            return;
        m_228 &= ~8;
        m_238->v1DC();
    }
    unsigned long (__stdcall *gt)(void) = GetTickCount;
    m_228 = (m_228 & ~0x80) | ((m_228 & 0x40) << 1);
    if (gt() > m_22c) {
        vf198(vf194());
        m_22c = Random_Range((int)(m_268 * m_270), (int)(m_26c * m_270)) + gt();
    }
    switch (m_214) {
    case 0: Swim(); return;
    case 1: RiseToSurface(); return;
    case 8: Dive(); return;
    case 2: StartAttack(); return;
    case 3: SwimAway(); return;
    }
}

/* AI_Fish: fun_00540e40, fun_00540ec0, fun_005410e0, fun_00541120, fun_00541140, fun_005411f0, fun_00541280 (P2_sonnet) */
// 541280 AI_Fish::OnAnimEvent: Event 99 of the attack animation marks the moment of the bite.
void AI_Fish::OnAnimEvent(int a, int b)
{
    if (a == m_25c && b == 99) m_228 |= 1;
}
// 540EC0 AI_Fish::OnDeath: Stops the queued moves, dies without blood and plays the death sound.
void AI_Fish::OnDeath()
{
    m_238->v138(0);
    v190();
    PlaySound_43FD30_2(1);
}
// 5410E0 AI_Fish::ChooseState: Returns the state after the present one: 0 or 1, never the same again. All four fish classes replace it, so this version never runs.
int AI_Fish::ChooseState_5410E0()
{
    int r = m_214;
    do {
        int x = Random_Range(0, 100);
        if (x < 0x4f) r = 0;
        else if (x < 0x65) r = 1;
    } while (r == m_214);
    return r;
}
// 540E40 AI_Fish::OnHit: Runs the base reaction, stops, plays the hit animation and the sound "get hit" unless dead.
void AI_Fish::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    OnHit_43F410(a, b, c, d, SIXTH(e), SIXTH(f));
    if (m_214 != 4) {
        m_238->v138(0);
        if (v19c(m_264, 0x32, 0, 1.0f, -1)) m_228 |= 0x10;
        PlaySound_43FD30_2(3);
    }
}
// 5411F0 AI_Fish::OnAnimEnd: After the bite lets the movement drive the animation again and turns away sharply; after any other animation ends the waiting.
void AI_Fish::OnAnimEnd(int a)
{
    if (a == m_25c) {
        m_228 &= ~0x10;
        m_238->s118();
        m_238->s65();
        v180(1);
        m_23c = -1;
        m_228 |= 8;
    } else {
        m_23c = -1;
        if (a == m_264) m_228 &= ~0x10;
        else m_228 &= ~0x10;
    }
}
// 541120 AI_Fish::SetState: Stores the state.
void AI_Fish::SetState(int a) { if (a != m_214) m_214 = a; }
// 541140 AI_Fish::PlayAnimation: Starts an animation with blend time, start position, speed and an optional idle animation that follows; returns the result of the animation controller, 0 if the object is not loaded.
int AI_Fish::PlayAnimation(int id, int a, int b, int c, int d)
{
    HEvReq r;
    int ok = 0;
    Obj_C43 *o = m_0c->Find();
    if (o && (o->f14 & 0x10)) {
        HAnim *an = ((HRec *)o)->GetAppearance()->anim28;
        if (an && id != -1) {
            r.f0 = id;
            r.f4 = b;
            r.f10 = c;
            r.f14 = a;
            r.f18 = a;
            r.f34 = 15;
            r.f28 = 13;
            ok = an->TransitionToAnimation(&r);
            if (d != -1) an->SetIdleAnimation(d);
            m_23c = id;
        }
    }
    return ok;
}
// 53FE80 AI_Fish::AI_Fish: Constructor of the base of all four fish AIs: sets state 0, no animations, state time 20 to 40 s, course change every 1 to 2 s, pitch limit 30 and turn limit 120 degrees.
AI_Fish::AI_Fish(int id) : EvBase(id)
{
    Init_43CB00();
    m_23c = -1;
    m_25c = -1;
    m_258 = -1;
    m_260 = 1.0f;
    m_264 = -1;
    m_270 = 1.0f;
    m_40 = 1;
    m_214 = 0;
    m_224 = 0;
    m_228 = 2;
    m_22c = 0;
    m_230 = 0;
    m_234 = 0;
    m_238 = 0;
    m_24c = 4;
    m_250 = 1000.0f;
    m_254 = 400.0f;
    m_268 = 20000;
    m_26c = 40000;
    m_274 = 1000;
    m_278 = 2000;
    m_27c = 30;
    m_280 = 120;
    int unused;
    m_14->s44(&id, &unused);
    m_3c = id;
    m_238 = m_14;
}

// 540970 AI_Fish::StartAttack: State 2, every frame: chases the target in turns with random courses, turns faster when nearer than 256.
void Fish_540020::StartAttack()
{
    float r1, r2;
    unsigned t;
    V3_53F580 loc(0, 0, 0);
    SrcObj_53F580 *o = 0;
    if (vf128(1, 1)) {
        o = g_NpcMgr_53F580->e[m_104]->m0c->Find();
    }
    if (o) {
        loc.AssignFromPoint(o->GetPosition());
        float g = o->GetAppearance()->f_c8 * 0.4f;
        loc.z = g + loc.z;
    }
    V3_53F580 pos(*m_238->vD4());
    V3_53F580 d = loc - pos;
    float dist = d.GetLength();
    t = GetTickCount();
    if (t > m_230) {
        m_234++;
        if (!(m_234 & 1) && o) {
            m_228 |= 0x20;
            m_230 = Random_Range(m_274 * 3, m_278 * 3) + t;
        } else {
            ChangeCourse(0);
            m_228 &= ~0x20;
            m_230 = Random_Range(m_274, m_278) + t;
        }
    }
    if ((char)(m_228 >> 5) & 1) {
        if (dist < 256.0f)
            m_238->v1D8();
        else
            m_238->v1DC();
        m_238->v084(&loc, 1.5707964f);
        m_238->v08C(&loc, -1);
    } else {
        float e = m_238->m_e0;
        float z = m_238->vD4()->z;
        float a = m_238->vC8();
        a = (a * 57.2957764f);
        if (e > 0.0f) {
            if (!(m_238->m_668 + e < z && m_238->m_f4 - m_238->m_66c < z)) {
                if (a < 0.0f || a > 180.0f) {
                    r1 = (float)Random_Range(10, m_27c);
                    r2 = (float)Random_Range(-m_280, m_280);
                    m_238->v088(r1 * 0.0174532924f);
                    m_238->v090(r2 * 0.0174532924f, -1, 0);
                }
            }
            if (!(m_238->m_f4 - m_238->m_670 > z) && !(a < 0.0f)) {
                r1 = (float)Random_Range(-m_27c, -10);
                r2 = (float)Random_Range(-m_280, m_280);
                m_238->v088(r1 * 0.0174532924f);
                m_238->v090(r2 * 0.0174532924f, -1, 0);
            }
        }
    }
    m_238->v060(-1, 0);
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 540EF0 AI_Fish::DieWithBlood: Death animation, fade out after 2 s, blood if field 224 has bit 2 or 4, then the base death.
void AI_Fish::DieWithBlood()
{
    m_238->s121();
    Obj_C43 *o = m_0c->Find();
    o->MaskFlags(-3);
    ElemSlot s;
    s.set((int)o);
    FadeOutItem_Start(s, -1, 2000, 12, 0x4b0, 100);
    if (m_224 & 6) {
        v6c(Point3i(&((Obj *)m_0c->Find())->Get()->GetPosition()->x), Point3i(&((Obj *)m_0c->Find())->Get()->GetPosition()->x), (m_224 >> 2) & 1, 0, 1.0f, 1.0f, 0);
    }
    OnDeath_43F0F0();
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 541020 AI_Fish::Die: Death animation, removes collision, fades the body out and runs the base death.
void AI_Fish::Die()
{
    m_238->s121();
    Obj_C43 *o = m_0c->Find();
    o->MaskFlags(-3);
    ElemSlot s;
    s.set((int)o);
    FadeOutItem_Start(s, -1, 2000, 12, 0x4b0, 100);
    OnDeath_43F0F0();
}
