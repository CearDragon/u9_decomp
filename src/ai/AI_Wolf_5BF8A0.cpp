#include "ai/AI_Wolf_74A458.h"
#include "ai/AI_Goat_5BF9F0.h"
#include "ai/AI_Wolf_5BFE60.h"

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
inline Ob14 *ob(ElemSlot &s) { s.touch(); return g_Recs[s.v].id; }
// 5BF8A0 AI_Wolf::Die: Death animation and sound, fades the body, drops debris and runs the base death.
void AI_Dog::Die()
{
    int id = Random_Range(0, 1) ? 0x307 : 0x308;
    PlaySound_43FD30_2(1);
    EvReq r;
    if (g_Recs[m_18.v].id != 0 && (ob(m_18)->f14 & 0x10) && m_10 && id != -1) {
        r.id = id;
        r.a4 = 0;
        r.f10 = 1.0f;
        r.info.flags = 3;
        r.a14 = 0x96;
        r.a18 = 0x96;
        r.info.m_18 = 0xf;
        r.info.m_c = 0xd;
        m_10->TransitionToAnimation(&r);
    }
    ((Obj_C43 *)ob(m_18))->MaskFlags(-3);
    FadeOutItem_Start(m_18, -1, m_1e8, m_1ec, 0, 0);
    v68(g_131f6a8);
    OnDeath_43F0F0();
}

// 5BF9F0 AI_Wolf::ChooseState: Computes the next state from distance to the target, sight, distance from home and blocked paths; returns it.
int Class_5BF9F0::ChooseState()
{
    char ready = 1;
    m230 = (vf084(m104, 1, 1) < m26c);
    if (m230)
        ready = vf088(m104);
    m231 = vf0FC((float)m270);
    switch (m228) {
    case 0:
        if (m231) {
            if (vf0A8()) m22c = 2;
            else if (m230 && ready) m22c = 4;
            else if (vf0F8((float)m274)) m22c = 1;
            else m22c = 0;
        } else m22c = 6;
        break;
    case 3:
        if (m231) {
            if (m230 && ready) m22c = 4;
else if (!vf0A8()) { if (Random_Range(0, 2) != 0 && !m25c) m22c = 3; else m22c = 2; } else m22c = 2;
        } else m22c = 5;
        break;
    case 4:
        if (m230 && ready) {
            if (m231) m22c = 4;
            else m22c = 6;
        } else m22c = 3;
        break;
    case 5:
        if (m231) m22c = 3;
        else m22c = 6;
        break;
    case 6:
        if (vf0FC(192.0f)) m22c = 0;
        else if (!vf0A8()) m22c = 6;
        else if (m230) m22c = 4;
        else m22c = 2;
        break;
    case 1:
        m22c = 3;
        break;
    case 2:
        if (m230 && ready) m22c = 4;
else if (!vf0A8()) m22c = 3; else m22c = 2;
        break;
    case 7:
        m22c = 7;
        break;
    default:
        m22c = 0;
        break;
    }
    return m22c;
}

// 5BFE60 AI_Wolf::PlayAnimation: Unused. Starts an animation with given parts of the body and blend time; returns 1 if it started.
int Dog_D3e::PlayAnimation(int a, int b, int c, int d)
{
    Req_D3e r;
    int ok = 0;
    Slt_D3e *s = &s18;
    if (g_Recs_D3e[s->v].id) {
        s->AssertValid();
        if ((g_Recs_D3e[s->v].id->f14 & 0x10) && a10 && a != -1) {
            r.a = a; r.b = c; r.d = d; r.k = 3; r.c1 = b; r.c2 = b; r.n = 15; r.m = 13;
            ok = a10->TransitionToAnimation(&r);
        }
    }
    return ok;
}
// 5C1010 AI_Goat::PlayAnimation: Unused. Starts an animation on the body and optionally sets the one that follows; returns 1 if it started.
int Goat_D3e::PlayAnimation(int a, int b, int c, int d, int e)
{
    Req_D3e r;
    int ok = 0;
    Obj_D3e *o = hc->GetObject_4F1D90();
    if (o && (o->f14 & 0x10)) {
        Anm_D3e *n = o->GetAppearance()->a28;
        if (n) {
            r.a = a; r.b = c; r.c1 = b; r.c2 = b; r.d = d; r.n = 15;
            ok = n->TransitionToAnimation(&r);
            if (e != -1) n->SetIdleAnimation(e);
        }
    }
    return ok;
}
