#include "u9port.h"
#include "ai/AI_Zhah_4A19F0.h"
#include "ai/AI_Zhah_4A2120.h"

// ---- 4A19F0
// 4A19F0 AI_Zhah::ChooseState: Returns a random attack state. Unused, inline in Update.
int AI_Zhah_4A19F0::ChooseState()
{
    int r = 6;
    if (m214 != 6) {
        if (Random_Range_4A19F0(0, 1)) {
            m218 = 3;
        } else if (Random_Range_4A19F0(0, 1)) {
            m218 = 2;
        } else if (Random_Range_4A19F0(0, 1)) {
            m218 = 4;
        } else {
            m218 = 1;
        }
        r = m218;
    }
    return r;
}
// ---- 4A1A80
inline int AI_Zhah_4A19F0::pickI()
{
    if (m214 == 6) return 6;
    {
        if (Random_Range_4A19F0(0, 1)) {
            m218 = 3;
        } else if (Random_Range_4A19F0(0, 1)) {
            m218 = 2;
        } else if (Random_Range_4A19F0(0, 1)) {
            m218 = 4;
        } else {
            m218 = 1;
        }
        return m218;
    }
}
// 4A1A80 AI_Zhah::Update: Brain of one frame: moves a thrown egg, then chooses spell, throw, slam or threat at random.
void AI_Zhah_4A19F0::Update()
{
    if (vf128(1, 1) == 0) {
        m214 = 0;
        vf134();
        if (m40 != 0)
            vf0F0();
        return;
    }
    if (b294)
        UpdateEgg();
    if (vf11C()) {
        if (b220 && b221) {
            int k = pickI();
            m218 = k;
            m21c = m214;
            m214 = k;
            switch (k) {
            case 1:
                {
                    HEvReq_4A19F0 r;
                    if (g_RecP_4A19F0[m18.v].o) {
                        m18.touch();
                        if ((g_RecP_4A19F0[m18.v].o->fl14 & 0x10) && m10) {
                            r.id = 0x37f;
                            r.f04 = 0;
                            r.f10 = 1.0f;
                            r.f1c = 3;
                            r.f14 = 0x96;
                            r.f18 = 0x96;
                            r.f34 = 0xf;
                            r.f28 = 0xd;
                            m10->TransitionToAnimation(&r);
                        }
                    }
                    PlaySound_43FD30(0xb);
                    b220 = 0;
                }
                return;
            case 2:
                if (b294 == 0) {
                    HEvReq_4A19F0 r;
                    if (g_RecP_4A19F0[m18.v].o) {
                        m18.touch();
                        if ((g_RecP_4A19F0[m18.v].o->fl14 & 0x10) && m10) {
                            r.id = 0x380;
                            r.f04 = 0;
                            r.f10 = 1.0f;
                            r.f1c = 3;
                            r.f14 = 0x96;
                            r.f18 = 0x96;
                            r.f34 = 0xf;
                            r.f28 = 0xd;
                            m10->TransitionToAnimation(&r);
                            b220 = 0;
                            return;
                        }
                    }
                    b220 = 0;
                    return;
                }
                break;
            case 0:
                return;
            case 3:
                CastSpell();
                return;
            case 4:
                {
                    HEvReq_4A19F0 r;
                    if (g_RecP_4A19F0[m18.v].o) {
                        m18.touch();
                        if ((g_RecP_4A19F0[m18.v].o->fl14 & 0x10) && m10) {
                            r.id = 0x364;
                            r.f04 = 0;
                            r.f10 = 1.0f;
                            r.f1c = 3;
                            r.f14 = 0x96;
                            r.f18 = 0x96;
                            r.f34 = 0xf;
                            r.f28 = 0xd;
                            m10->TransitionToAnimation(&r);
                            b220 = 0;
                            return;
                        }
                    }
                }
            case 6:
                b220 = 0;
                return;
            }
        } else {
            if (g_GetTickCount_4A19F0() - m224 > m228) {
                b221 = 1;
                m228 = 0;
            }
        }
    }
}
// ---- 4A1F70
// 4A1F70 AI_Zhah::OnAnimEvent: Slam: shakes the camera and hits the target anywhere; throw: takes and throws the egg; death: fades the body.
void AI_Zhah_4A19F0::OnAnimEvent(int a, int b)
{
    if (a == 0x364) {
        g_Gm_4A19F0->m_c0->StartJolt(0, 0.75f, Random_Range_4A19F0(0xf, 0x19));
        Npc_4A19F0 *n = g_Npc_4A19F0->GetAI(m104);
#if U9_VER >= 107
        if (m104 == 0)
            n->vf028(this, 0, 0, 1, 5, 0);
        else
            n->vf028(this, 0, 0, 1, 5, 0);
#else       // 1.05 calls the OnHit of the avatar itself, not that of AI_Base
        if (m104 == 0)
            n->Hit105(this, 0, 0, 1, 5);         // the avatar: its own OnHit
        else
            n->vf028(this, 0, 0, 1, 5, 0);      // others: only the reaction of AI_Base
#endif
    } else if (a == 0x380) {
        if (b == 1)
            TakeEgg();
        else
            ThrowEgg();
    } else if (a == 0x37c) {
        Obj2_4A19F0 *o = m0c->Find();
        o->MaskFlags(-3);
        ElemSlot t;
        t.set((int)o);
        FadeOutItem_Start_4B2A20(t, -1, 0x7d0, 0xc, 0x4b0, 0x64);
        OnDeath_43F0F0();
    }
}
// ---- 4A2110
// 4A2110 AI_Zhah::OnAnimEnd: Notes that the animation is done.
void AI_Zhah_4A19F0::OnAnimEnd(int)
{
    b220 = 1;
}
// ---- 4A2580
// 4A2580 AI_Zhah::TakeEgg: Creates a drone egg at scale 0.35 and holds it in the hand.
void AI_Zhah_4A19F0::TakeEgg()
{
    Obj3_4A19F0 *o = 0;
    {
    Pt3_4A19F0 pt(Hv3_4A19F0(0.0f, 0.0f, 30000.0f));
    s234 = Object_CreateAt(0x154c, pt, 0);
    }
    if (s234.v != 0 && g_RecP_4A19F0[s234.v].o) {
        s234.touch();
        short sh = g_RecP_4A19F0[s234.v].o->GetAppearanceNumber();
        Inner_4A19F0 *n = g_Gfx_4A19F0->Appearance_Load(sh, 1);
        if (n) {
            n->SetScale(Hv3_4A19F0(0.35f, 0.35f, 0.35f));
            o = n->RemoveAttachment(0);
            if (o) {
                o->x9c = 0;
                o->fl |= 8;
            }
            n->vf000(1);
        }
        Hv3_4A19F0 a(0.0f, 0.0f, 0.0f);
        Hv3_4A19F0 b(0.35f, 0.35f, 0.35f);
        Qt_4A19F0 q;
        o->SetRotation(&q);
        o->SetPosition(&a);
        o->SetScale(&b);
        m240 = m1c->AttachElement(o, 0x176, 0);
        m18.RebuildCollisionBody(1);
        m1c->MarkDirty();
    }
}
// ---- 4A2740
// 4A2740 AI_Zhah::ThrowEgg: Lets the egg go and computes the way to the target.
void AI_Zhah_4A19F0::ThrowEgg()
{
    Obj3_4A19F0 *o = m1c->RemoveAttachment(m240);
    v244 = *o->GetWorldPosition();
    if (o)
        o->vf000(1);
    ElemSlot *p = &s298;
    p->Release(p->v);
    p->v = 0;
    if (vf128(1, 1) && m104 != -1) {
        Obj2_4A19F0 *f = ((NpcRec_4A19F0 **)g_Npc_4A19F0)[m104]->m0c->Find();
        p->set((int)f);
    }
    if (p->v && g_RecP_4A19F0[p->v].o) {
        {
            Pt3_4A19F0 pt(&v244.x);
            s238 = Object_CreateAt(0x154c, pt, 2);
        }
        if (s238.v && g_RecP_4A19F0[s238.v].o) {
            s238.touch();
            Obj_4A19F0 *q = g_RecP_4A19F0[s238.v].o;
            q->GetAppearance()->SetScale(Hv3_4A19F0(0.35f, 0.35f, 0.35f));
            p->touch();
            v250.AssignFromPoint(g_RecP_4A19F0[p->v].o->GetPosition());
            v25c = v250 - v244;
            m284 = v25c.GetLength();
            v25c.nz();
            m288 = m284 * 0.5f;
            m290 = 0;
            v268 = v244;
            m280 = g_GetTickCount_4A19F0();
            b294 = 1;
        }
    }
}
// ---- 4A2980
// 4A2980 AI_Zhah::UpdateEgg: Moves the flying egg 650 units per second until it hits something.
void AI_Zhah_4A19F0::UpdateEgg()
{
    float o[3];
    float t = (float)(g_GetTickCount_4A19F0() - m280) * 0.65f;
    if (t > m284) {
        m28c = 0;
    } else {
        float q = t / m284;
        if (q > 0.5f)
            q = 1.0f - q;
        m28c = m290 * q;
    }
    v274 = v244.Plus(U9_LV(v25c.Times(t)));
    v274.z += m28c;
    ElemSlot *sp = &s238;
    if (sp->v != 0 && g_RecP_4A19F0[sp->v].o) {
        Big_4A19F0 *bg = sp->get();
        if (bg->CastSphere(o, &v268, &v274, 1.0f, 0x20) < 1.0f) {
            BreakEgg();
            b294 = 0;
            return;
        }
        sp->tele(&Pt3_4A19F0(&v274.x), 0);
        v268 = v274;
    }
}
// ---- 4A2AC0
// 4A2AC0 AI_Zhah::BreakEgg: The egg bursts: effect, 10-15 damage within 70 units, and goo stays on the ground.
void AI_Zhah_4A19F0::BreakEgg()
{
    ElemSlot *p = &s238;
    if (p->v && g_RecP_4A19F0[p->v].o) {
        Effect_SpawnOnObject_60C300_2(0x3ed, 0, *p, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        p->Destroy();
        p->Release(p->v);
        p->v = 0;
        Damage_Area(0x46, v268, Random_Range_4A19F0(0xa, 0xf), 0x20, m18, 3, 0);
        Big_4A19F0 *b = s298.get();
        Hv3_4A19F0 l;
        if (b && b->IsSegmentBlocked(&v268, &v274, 0, 0))
            l = v250.Plus(U9_LV(Hv3_4A19F0((float)Random_Range_4A19F0(0x40, 0x64), (float)Random_Range_4A19F0(0x40, 0x64), 0.0f)));
        else
            l = v268;
        {
            Pt3_4A19F0 pt(&l.x);
            s23c = Object_CreateAt(0x1557, pt, 0x400);
        }
        if (s23c.v && g_RecP_4A19F0[s23c.v].o) {
            s23c.touch();
            Obj_4A19F0 *q = g_RecP_4A19F0[s23c.v].o;
            q->GetAppearance()->SetScale(Hv3_4A19F0(0.35f, 0.35f, 0.35f));
            FadeOutItem_Start_4B2A20(s23c, 1000, 0x19, 0x19, 0, 0);
        }
    }
}
// ---- 4A2EC0
// 4A2EC0 AI_WingedGargoyle::Init: Base Init, ranges, and finds the 14 bones of the wings.
void AI_WingedGargoyle_4A2EC0::Init()
{
    Init_43CB00();
    int a, b;
    m14->vb0(&a, &b);
    m3c = a;
    m218 = 0;
    m220 = 0;
    m21c = 0;
    m224 = 0;
    m228 = 0;
    unsigned w = m0c->w54;
    m22c = w;
    m230 = (int)((float)w * 0.7f);
    w240 = g_Mgr51_4A2EC0->FindId(g_strRW_A);
    w244 = g_Mgr51_4A2EC0->FindId(g_strRW_B);
    w248 = g_Mgr51_4A2EC0->FindId(g_strRW_C);
    w24c = g_Mgr51_4A2EC0->FindId(g_strRW_D);
    w250 = g_Mgr51_4A2EC0->FindId(g_strRW_E);
    w254 = g_Mgr51_4A2EC0->FindId(g_strRW_F);
    w258 = g_Mgr51_4A2EC0->FindId(g_strRW_G);
    w25c = g_Mgr51_4A2EC0->FindId(g_strLW_A);
    w260 = g_Mgr51_4A2EC0->FindId(g_strLW_B);
    w264 = g_Mgr51_4A2EC0->FindId(g_strLW_C);
    w268 = g_Mgr51_4A2EC0->FindId(g_strLW_D);
    w26c = g_Mgr51_4A2EC0->FindId(g_strLW_E);
    w270 = g_Mgr51_4A2EC0->FindId(g_strLW_F);
    w274 = g_Mgr51_4A2EC0->FindId(g_strLW_G);
    m23c = 0;
    m238 = 1;
    if (m0c->Find()->fl14 & 0x4000) {
        SwitchMode(0);
        m234 = 100;
        m278 = 0;
        b46 = 0;
    } else {
        SwitchMode(1);
        m234 = 500;
        m278 = 0;
        b46 = 0;
    }
}
// ---- 4A3160
// 4A3160 AI_WingedGargoyle::StartFlying: Changes to flight if it is on the ground.
void AI_WingedGargoyle_4A2EC0::vf130()
{
    if (m238 == 0)
        SwitchMode(1);
}
// ---- 4A3180
// 4A3180 AI_WingedGargoyle::Update: Brain of one frame: when nothing runs, chooses a state and runs its action.
void AI_WingedGargoyle_4A2EC0::Update()
{
    if (vf128(1, 1) == 0) {
        m21c = 0;
        vf134();
        if (m40 != 0)
            vf0F0();
        if (m0c->Find()->fl14 & 0x4000)
            SwitchMode(0);
        return;
    }
    if (vf11C()) {
        if (m238 == 0)
            SwitchMode(1);
        if (m214 && m215 && m216) {
            int r = vf170();
            m220 = r;
            m218 = m21c;
            m21c = r;
            switch (r) {
            case 0:
                vf174();
                return;
            case 1:
                vf178();
                return;
            case 3:
                vf004();
                return;
            case 2:
                vf17C();
                return;
            case 4:
                vf180();
                return;
            case 5:
                m214 = 0;
                return;
            }
        } else {
            if (g_GetTickCount_4A19F0() - m228 > m224) {
                m216 = 1;
                m224 = 0;
            }
        }
    }
}
// ---- 4A3330
// 4A3330 AI_WingedGargoyle::IsIdleActionDone: Always returns 1.
int AI_WingedGargoyle_4A2EC0::IsIdleActionDone()
{
    return 1;
}

#define FIRE(p, ID) \
    EvReq_D1g r; \
    if (g_Recs_D1g[m18.v].o) { \
        m18.AssertValid(); \
        if ((g_Recs_D1g[m18.v].o->fl14 & 0x10) && p) { \
            r.id = ID; r.f04 = 0; r.f10 = 1.0f; r.f1c = 3; r.f14 = 0x96; r.f18 = 0x96; r.f34 = 0xf; r.f28 = 0xd; \
            p->TransitionToAnimation(&r);
#define PLAY(p) \
    EvReq_D1g r; \
    int ret = 0; \
    if (g_Recs_D1g[m18.v].o) { \
        m18.AssertValid(); \
        if ((g_Recs_D1g[m18.v].o->fl14 & 0x10) && p && id != -1) { \
            r.id = id; r.f04 = a4; r.f10 = f; r.f1c = 3; r.f14 = t; r.f18 = t; r.f34 = 0xf; r.f28 = 0xd; \
            ret = p->TransitionToAnimation(&r); \
        } \
    } \
    return ret;
// 4A2120 AI_Zhah::Threaten: Starts the threat animation 0x37F. Unused, inline in Update.
void Ai745F38_D1g::Threaten()
{
    FIRE(m10, 0x37f)
        }
    }
    PlaySound_43FD30(0xb);
    b220 = 0;
}
// 4A21D0 AI_Zhah::StartThrow: Starts the throw animation 0x380. Unused, inline in Update.
void Ai745F38_D1g::StartThrow()
{
    if (b294) return;
    FIRE(m10, 0x380)
        }
    }
    b220 = 0;
}
// 4A2390 AI_Zhah::StartSlam: Starts the slam animation 0x364. Unused, inline in Update.
void Ai745F38_D1g::StartSlam()
{
    FIRE(m10, 0x364)
        }
    }
    b220 = 0;
}
// 4A2430 AI_Zhah::PlayAnimation: Starts an animation with blend time and speed; returns 1 if it started. Unused.
int Ai745F38_D1g::PlayAnimation(int id, int t, int a4, float f) { PLAY(m10) }
// 4A3D90 not named: Plays the animation 0x38B; unused, meaning not known.
void Ai7462B0_D1g::f4a3d90_D1g()
{
    FIRE(m10, 0x38b)
        }
    }
    b214 = 0;
}
// 4A3FA0 AI_WingedGargoyle::PlayAnimation: Starts an animation with blend time and speed. Unused.
int Ai7462B0_D1g::PlayAnimation(int id, int t, int a4, float f) { PLAY(m10) }
// 4A59F0 AI_Gazer::PlayEyeFireAnim: Starts animation 0x3FE on the eye-stalk controller. Unused copy of code in FireEye.
void Ai746650_D1g::PlayEyeFireAnim()
{
    Anim_D1g *p = m24c;
    FIRE(p, 0x3fe)
        }
    }
}
// 4A5A90 AI_Gazer::PlayAnimOn: Starts an animation with given start, blend and speed on a given controller of the gazer. Unused.
int Ai746650_D1g::PlayAnimOn(Anim_D1g *p, int id, int t, int a4, float f) { PLAY(p) }
// 4A5B40 AI_Gazer::IsSpellFinished: Returns 0 while the spell cast from the first eye still runs, else 1. Unused.
char Ai746650_D1g::IsSpellFinished()
{
    char r = 1;
    if (m288) {
        int id = m288->id;
        if (g_Spell_D1g->tab[id - 1] && g_Spell_D1g->FindActiveSpell(id, m18)) r = 0;
    }
    return r;
}

static inline void st_(Ev0c_4A19F0 *r, unsigned short v) { if (r->w3c < v) v = r->w3c; r->w3a = v; }
// 4A2280 AI_Zhah::CastSpell: Casts spell 0x2F at the target with full mana and then pauses 3 s.
void AI_Zhah_4A19F0::CastSpell() { int id; if (g_Npc_4A19F0->GetEnemyObjects(m20, &id, 1)) { int f = id | 0x180004; int g = id | 0x180004; if (f == g) f = g; st_(m0c, m0c->w3c); ElemSlot t; t.set(id); g_Spell_4A19F0->Call(m18, 0x2f, t, f, 0x37b, 0); b221 = 0; m224 = g_GetTickCount_4A19F0(); m228 = 3000; } }
