#include "ai/ver_ai.h"
#include "ai/AI_Goat_5BF9F0.h"
#include "ai/AI_Goat_5C07D0.h"

// 5C06D0 AI_Goat::AI_Goat: Constructor: state 0, flight range 500, body radius 1.2 times the cylinder, small debris.
AI_Goat_5BF9F0::AI_Goat_5BF9F0(int a) : AIBase_5BF9F0(a)
{
    Init_43CB00();
    m40 = 1;
    m228 = 1;
    m68 = 4;
    m214 = 0;
    m224 = 500.0f;
    m22c = 0;
    m230 = 0;
    m234 = 0;
    float x, y;
    ent->vf0B0(&x, &y);
    m234 = ent;
    m1f0 = 0.75f;
    m200 = 0.75f;
    m3c = x * 1.2f;
    m45 = 1;
    m204 = 0;
}

#if U9_VER < 118    // 1.07 calls the system function directly
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
#define gt GetTickCount
#endif
// 5C07D0 AI_Goat::InitOnFirstUpdate: Late set-up in the first frame: movement controller, radius, home point and the two timers.
void AI_Goat::InitOnFirstUpdate()
{
    int t1;
    V3_AI_Goat t2;
    m234 = ent;
    ent->vf0B0(&m238, &t1);
    m218.AssignFromPoint(*info->GetHomePosition(&t2));
#if U9_VER >= 118
    unsigned long (__stdcall *gt)(void) = g_GetTickCount;
#endif
#if U9_VER >= 118
    unsigned k1 = gt();
    k1 += Random_Range(10000, 60000);
    m22c = k1;
#else
    m22c = Random_Range(10000, 60000) + gt();
#endif
    unsigned k2 = gt();
    k2 += Random_Range(6000, 15000);
    m230 = k2;
}

// 5C0860 AI_Goat::Update: Runs the action of the state; every 10 to 60 seconds asks whether the animal should go home.
void AI_Goat::Update()
{
    if (b228 & 1) {
        InitOnFirstUpdate();
        m228 &= 0xfffffffe;
    }
    if (vf11C() && !((char)(m228 >> 1) & 1)) {
#if U9_VER >= 118
        unsigned long (__stdcall *gt)(void) = g_GetTickCount;
#endif
        if (gt() > m22c) {
#if U9_VER >= 118
            unsigned k = gt();
            k += Random_Range(10000, 60000);
            m22c = k;
#else
            m22c = Random_Range(10000, 60000) + gt();
#endif
            SetState(ShouldGoHome());
        }
            switch (m214) {
            case 0:
                vf17C();
                break;
            case 1:
                GoHome();
                break;
            case 2:
                vf184();
                break;
            case 3:
                break;
            default:
                Debug_Print(g_BadGoat_AI_Goat);
                break;
            }
    }
}

// 5C0940 AI_Goat::OnHit: Pain sound, keeps the side of the hit, base reaction, then flees.
void AI_Goat::vf028(int a1, int a2, int a3, int a4, int a5 HIT6(int a6))
{
    PlaySound_43FD30(3);
    m23c = a2;
    OnHit(a1, a2, a3, a4, a5, SIXTH(a6));
    if (m214 != 3)
        SetState(2);
}

void __fastcall FadeOutItem_Start(ElemSlot_AI_Goat, int, int, int, int, int);
// 5C0990 AI_Goat::OnDeath: Death sound and animation 0x155, stops the controller, fades the body, drops blood and runs the base death.
void AI_Goat::vf020()
{
    PlaySound_43FD30(1);
    m234->vf138(1);
    m234->vf108();
    m234->vf100();
    EvReq_AI_Goat req;
    Obj_AI_Goat *o = info->Find();
    if (o && (o->f14 & 0x10)) {
        Anim_AI_Goat *a = o->GetAppearance()->m28;
        if (a) {
            req.id = 0x155;
            req.a4 = 0;
            req.a14 = 150;
            req.a18 = 150;
            req.f10 = 1.0f;
            req.info.m_18 = 15;
            a->TransitionToAnimation(&req);
        }
    }
    SetState(3);
    Obj_AI_Goat *p = info->Find();
    p->MaskFlags(-3);
    int e8 = m1e8;
    FadeOutItem_Start(slot18, -1, e8, m1ec, 0, 0);
    vf068(g_131f6a8_AI_Goat);
    OnDeath();
}

// 5C0AA0 AI_Goat::ShouldGoHome: Returns 1 with a chance of distance from home / 500.
int AI_Goat::ShouldGoHome()
{
    V3_AI_Goat a(m234->vf0D4());
    V3_AI_Goat c = a - m218;
    float lim = c.GetLength() / m224 * 100.0f;
    if ((float)Random_Range(0, 100) <= lim)
        return 1;
    return 0;
}

// 5C0B20 AI_Goat::SetState: Changes the state and drops the queued moves; for state 1 turns to the home point.
void AI_Goat::SetState(int s)
{
    if (s != m214) {
        m234->vf138(1);
        double d = m234->f1e4;
        m234->f1c4 = (float)d;
        f64 = 0;
        switch (s) {
        case 0:
            break;
        case 1:
            m234->vf114(0xb, f20, 0);
            m234->f1c4 = 1.57079637f;
            m234->vf08C(&m218, -1);
            break;
        }
        m214 = s;
    }
}
