#include "ai/AI_Swan_53F540.h"
#include "ai/AI_Swan_53F850.h"

// 53F540 AI_Swan::Init: Base Init, then: ready for an action, body fades 2 s after death, no blood on the ground, no skull or entrails.
void AI_Swan::Init()
{
    Init_43CB00();
    m1e8 = 2000;
    b214 = 1;
    b45 = 1;
    m1ec = 5;
    m1ee = 0;
    b1f4 = 0;
    b204 = 0;
}

void __fastcall FadeOutItem_Start(ElemSlot_AI_Swan, short, int, int, int, int);
// 53F7A0 AI_Swan::OnDeath: Stops, plays animation 0x44C and the death sound, fades the body out and runs the base death.
void AI_Swan::vf020()
{
    m14->v138(0);
    Req_AI_Swan r;
    r.id = 0x44c;
    r.flags = 3;
    r.a14 = 0;
    r.a18 = 0;
    r.m34 = 0;
    m10->PlayAnimation(&r);
    PlaySound_43FD30(1);
    m18.AssertValid();
    g_Recs[m18.v].id->MaskFlags(-3);
    FadeOutItem_Start(m18, -1, m1e8, m1ec, 0, 0);
    OnDeath();
}

/* unused helpers of the swan AI */
// 53F850 AI_Swan::PlayMoveAnimation: Plays the movement animation 0x44E on the spot from a random position. Unused, the code is inlined in UpdateIdleAction.
void SwanAI_D2gc::PlayMoveAnimation()
{
    int r = Random_Range(0, 300);
    Req_D2gc q;
    if (g_Recs_D2gc[m18.v].id) {
        m18.AssertValid();
        if ((g_Recs_D2gc[m18.v].id->flags & 0x10) && m10) {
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
}
// 53F900 not named: Plays animation 0x44D at 60 percent speed (a resting action). Unused, inlined in UpdateIdleAction.
void SwanAI_D2gc::f53f900()
{
    Req_D2gc q;
    if (g_Recs_D2gc[m18.v].id) {
        m18.AssertValid();
        if ((g_Recs_D2gc[m18.v].id->flags & 0x10) && m10) {
            q.id = 0x44d;
            q.a4 = 0;
            q.f10 = 0.6f;
            q.flags = 0;
            q.a14 = 300;
            q.a18 = 300;
            q.m34 = 0xf;
            q.m28 = 0xd;
            m10->TransitionToAnimation(&q);
        }
    }
}
// 53F9A0 AI_Swan::GetRandomHeading: Returns the present yaw changed by a random angle up to the argument. Unused; adds degrees to radians.
float SwanAI_D2gc::GetRandomHeading(int range)
{
    float r = (float)Random_Range(0, range);
    if (Random_Range(0, 1) == 0) r = r * -1.0f;
    return (m14->vCC() + r) * 0.0174532924f;
}
// 53FA40 AI_Swan::PlayAnimation: Starts an animation with number, blend time, start and speed; returns the result of the animation controller. Unused.
int SwanAI_D2gc::PlayAnimation(int id, int dur, int a4, float speed)
{
    Req_D2gc q;
    int ok = 0;
    if (g_Recs_D2gc[m18.v].id) {
        m18.AssertValid();
        if ((g_Recs_D2gc[m18.v].id->flags & 0x10) && m10 && id != -1) {
            q.id = id;
            q.a4 = a4;
            q.f10 = speed;
            q.flags = 0;
            q.a14 = dur;
            q.a18 = dur;
            q.m34 = 0xf;
            q.m28 = 0xd;
            ok = m10->TransitionToAnimation(&q);
        }
    }
    return ok;
}
// 53FAF0 AI_Swan::IsAvatarNear: Returns 1 if the Avatar is nearer than 64 units. Unused, inlined.
int SwanAI_D2gc::IsAvatarNear()
{
    if (vf084(0, 0, 1) < 64.0f) return 1;
    return 0;
}

// 53FB30 AI_Swan::OnMoveEnded: Allows the next idle action; when blocked turns to a random side, after several failures it is meant to turn round.
void AI_Swan::OnMoveEnded(int, int, int c)
{
    b214 = 1;
    if (c) {
        m64++;
        if (vf0A8()) {
            float f = (float)Random_Range(0, 30);
            if (Random_Range(0, 1) == 0)
                f *= -1.0f;
            float t = m14->vCC() + f;
            m14->v090(t * 0.0174532924f - -180.0f, -1, 0);
            m64 = 0;
            return;
        }
        float f = (float)Random_Range(0, 45);
        if (Random_Range(0, 1) == 0)
            f *= -1.0f;
        float g = (m14->vCC() + f) * 0.0174532924f;
        m14->v090(g, -1, 0);
    }
}

// 53FC30 AI_Swan::OnAnimEvent: Plays the movement sound during animation 0x44E.
void AI_Swan::OnAnimEvent(int a, int)
{
    if (a == 0x44e)
        PlaySound_43FD30(5);
}
