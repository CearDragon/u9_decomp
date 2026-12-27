#include "ai/ver_ai.h"
#include "ai/AI_Crusty_74AE08.h"
#include "ai/AI_Crusty_442830.h"

/* fun_00442490 (promote_one) */
// 442490 AI_Crusty::Init: Sets up the crab: attack distance 10, approach distance 70 % of the notice range, no blood.
void AI_Crusty::Init_442490()
{
    Init_43CB00();
    float x, y;
    m_14->s44(&x, &y);
    m_218 = 0; m_220 = 0; m_21c = 0; m_224 = 0; m_228 = 0; m_22c = 0; m_230 = 0;
    m_234 = 0;
    m_215 = 1; m_214 = 1;
    m_3c = x - -5.0f;
    int w = m_0c->w54;
    m_238 = w;
    m_23c = (int)((float)w * 0.7f);
    m_240 = 10;
    m_45 = 0;
    m_1f4 = 0;
}

// 443160 AI_Crusty::StartBackOff: Takes a step back.
void AI_Crusty::StartBackOff() { m_14->s25(-1, 0); m_215 = 0; }
// 443110 AI_Crusty::StartThreaten: Walks a step forward with the threat animation.
void AI_Crusty::StartThreaten() { m_14->s24(0x415, 0); m_215 = 0; }
// 4426A0 AI_Crusty::UpdateIdleAction: Idle work without an enemy: one idle action after the other.
void AI_Crusty::UpdateIdleAction()
{
    if (m_214 && m_215 && m_216) {
        v174();
        return;
    }
    unsigned t = g_GetTickCount();
    if (t - m_228 > (unsigned)m_224) {
        m_216 = 1;
        m_224 = 0;
    }
}
// 443600 AI_Crusty::OnAnimEvent: Claw events: natural attack rows 11, 10 or both, with sound.
void AI_Crusty::OnAnimEvent(int ev, int)
{
    if (ev == 0x400) {
        PlaySound_43FD30_2(0);
        g_Npc->NaturalAttackHit(this, 11);
    } else if (ev == 0x401) {
        PlaySound_43FD30_2(0);
        g_Npc->NaturalAttackHit(this, 10);
    } else if (ev == 0x402) {
        g_Npc->NaturalAttackHit(this, 10);
        PlaySound_43FD30_2(0);
        g_Npc->NaturalAttackHit(this, 11);
        PlaySound_43FD30_2(0);
    } else if (ev == 0x415) {
        PlaySound_43FD30_2(7);
    }
}
// 443480 AI_Crusty::GetUp: Turns the crab on its legs again and restores its damage multipliers.
void AI_Crusty::GetUp()
{
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x408;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
    m_22c = 0;
    m_230 = 0;
    m_214 = 0;
    m_14->UseNormalAnims();
    m_10->SetIdleAnimation(0x404);
    CombatMult_CopyKindRow(m_0c->m_44, (DamageMultiplierRow *)&m_1bc);
}
// 443380 AI_Crusty::FlipOnBack: Throws the crab on its back for 3 to 6 seconds with another damage multiplier row and other animations.
void AI_Crusty::FlipOnBack()
{
    m_14->v138(0);
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x407;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 0; r.a18 = 0;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
    m_224 = m_22c = Random_Range(3000, 6000);
    m_228 = m_230 = g_GetTickCount();
    m_216 = 0;
    m_14->UseOnBackAnims();
    m_10->SetIdleAnimation(0x417);
    m_1bc.CopyFrom(g_Tbl_0084F098);
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 442710 AI_Crusty::OnDeath: Plays a death animation (0x405 or 0x406, always 0x406 on its back), starts the removal of the body, runs the base death.
void AI_Crusty::OnDeath()
{
    int e;
    if (Random_Range(0, 1) || m_230)
        e = 0x406;
    else
        e = 0x405;
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10 && e != -1) {
            r.id = e;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
    PlaySound_43FD30_2(1);
    m_18.touch();
    ((Obj_C43 *)g_Recs[m_18.v].id)->MaskFlags(-3);
    int a = m_1e8;
    FadeOutItem_Start(m_18, -1, a, m_1ec, 0, 0);
    OnDeath_43F0F0();
    m_21c = 5;
}

// 4436A0 AI_Crusty::OnAnimEnd: Allows the next state.
void AI_Crusty_442830::OnAnimEnd(int) { m_214 = 1; }
// 4436B0 AI_Crusty::OnMoveEnded: Allows the next state.
void AI_Crusty_442830::OnMoveEnded(int, int, int) { m_215 = 1; }
// 443180 AI_Crusty::StartAttack: Starts one of three claw attacks (left, right, both) at half speed.
void AI_Crusty_442830::StartAttack()
{
    StartAttack_43DC80();
    switch (Random_Range_442830(0, 2)) {
    case 2: {
        EvReq_442830 r;
        if (g_Recs_442830[m_18.v].id) {
            m_18.AssertValid();
            if ((g_Recs_442830[m_18.v].id->f14 & 0x10) && m_10) {
                r.id = 0x402; r.a4 = 0; r.f10 = 0.5f; r.info.flags = 3;
                r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
                m_10->TransitionToAnimation(&r);
            }
        }
        break; }
    case 1: {
        EvReq_442830 r;
        if (g_Recs_442830[m_18.v].id) {
            m_18.AssertValid();
            if ((g_Recs_442830[m_18.v].id->f14 & 0x10) && m_10) {
                r.id = 0x401; r.a4 = 0; r.f10 = 0.5f; r.info.flags = 3;
                r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
                m_10->TransitionToAnimation(&r);
            }
        }
        break; }
    case 0: {
        EvReq_442830 r;
        if (g_Recs_442830[m_18.v].id) {
            m_18.AssertValid();
            if ((g_Recs_442830[m_18.v].id->f14 & 0x10) && m_10) {
                r.id = 0x400; r.a4 = 0; r.f10 = 0.5f; r.info.flags = 3;
                r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
                m_10->TransitionToAnimation(&r);
            }
        }
        break; }
    }
    m_214 = 0;
}
// 442F00 AI_Crusty::PlayIdleAction: Starts an idle action: a step in a random direction, a pause of 300-1200 ms or one of two idle animations.
void AI_Crusty_442830::PlayIdleAction()
{
    if (Random_Range_442830(0, 3) == 0 && m_234 == 0) {
        switch (Random_Range_442830(0, 3)) {
        case 0: m_14->s26(-1, 0); break;
        case 1: m_14->s27(-1, 0); break;
        case 2: m_14->s24(-1, 0); break;
        case 3: m_14->s25(-1, 0); break;
        }
        m_215 = 0;
        m_234 = 1;
        PlaySound_43FD30_2(5);
        return;
    }
    switch (Random_Range_442830(0, 2)) {
    case 2:
        m_228 = g_GetTickCount_442830();
        m_224 = Random_Range_442830(300, 1200);
        m_216 = 0;
        break;
    case 1: {
        EvReq_442830 r;
        if (g_Recs_442830[m_18.v].id) {
            m_18.AssertValid();
            if ((g_Recs_442830[m_18.v].id->f14 & 0x10) && m_10) {
                r.id = 0x40f; r.a4 = 0; r.f10 = 1.0f; r.info.flags = 3;
                r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
                m_10->TransitionToAnimation(&r);
            }
        }
        m_214 = 0;
        break; }
    case 0: {
        EvReq_442830 r;
        if (g_Recs_442830[m_18.v].id) {
            m_18.AssertValid();
            if ((g_Recs_442830[m_18.v].id->f14 & 0x10) && m_10) {
                r.id = 0x40e; r.a4 = 0; r.f10 = 1.0f; r.info.flags = 3;
                r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
                m_10->TransitionToAnimation(&r);
            }
        }
        m_214 = 0;
        break; }
    }
    m_234 = 0;
}
// 442830 AI_Crusty::OnHit: Base reaction; an attack with special effect 7 throws the crab on its back, others play the hit animation of the side.
void AI_Crusty_442830::OnHit(int p1, int p2, int p3, int p4, int p5 HIT6(int p6))
{
    OnHit_43F410(p1, p2, p3, p4, SIXTH(p5), SIXTH(p6));
    if (m_230 == 0) {
        if (p5 == 7) {
            v184();
            return;
        }
        if ((char)p4 || Random_Range_442830(0, 1) || m_138 == 0) {
            int e;
            switch (p2) {
            case 0: e = 0x40b; break;
            case 1: e = 0x40a; break;
            case 2: e = 0x40c; break;
            case 3: e = 0x40d; break;
#if U9_VER >= 107
            default: e = p1;
#else
            // 1.05 has no default: e stays unset for another side (VC5 reads the stack slot of p4)
#endif
            }
            PlaySound_43FD30_2(3);
            EvReq_442830 r;
            if (g_Recs_442830[m_18.v].id) {
                m_18.AssertValid();
                if ((g_Recs_442830[m_18.v].id->f14 & 0x10) && m_10 && e != -1) {
                    r.id = e; r.a4 = 0; r.f10 = 1.0f; r.info.flags = 3;
                    r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
                    m_10->TransitionToAnimation(&r);
                }
            }
        }
        v24(p1);
    }
}
// 442CF0 AI_Crusty::ChooseState: Picks the next state from three distances and chance: 0 idle, 1 threaten, 2 approach, 3 attack, 4 back off, 5 dead.
int AI_Crusty_442830::ChooseState()
{
    float f = v84(m_104, 1, 1);
    char a = 1;
    if (!(f < (float)m_240)) a = 0;
    char b = 1;
    if (!(f < (float)m_23c)) b = 0;
    char c = 1;
    if (!(f < (float)m_238)) c = 0;
    char d = v88(m_104);
    switch (m_21c) {
    case 0:
    case 2:
        if (a && d) m_220 = 3;
        else if (b) m_220 = 2;
        else if (c) m_220 = 1;
        else m_220 = 0;
        break;
    case 1:
        if (a && d) m_220 = 3;
        else if (b) m_220 = 2;
        else if (c) {
            if (Random_Range_442830(0, 1)) m_220 = 1;
            else m_220 = 4;
        }
        break;
    case 3:
        if (a) {
            if (Random_Range_442830(0, 3) && d) m_220 = 3;
            else m_220 = 4;
        } else m_220 = 1;
        break;
    case 4:
        if (Random_Range_442830(0, 1)) m_220 = 4;
        else m_220 = 1;
        break;
    case 5:
        m_220 = 5;
        break;
    default:
        Debug_Print_556480_2(g_str442CF0);
    }
    return m_220;
}
// 444640 CD3DFramework::DepthFormatCallback: Takes the first depth-buffer format with the wanted flags.
int __stdcall DepthFormatCallback(S32_444190 *a, S32_444190 *b)
{
    if (a && b) {
        if (a->f4 == b->f4) {
            *b = *a;
            return 0;
        }
        return 1;
    }
    return 0;
}
// 444190 CD3DFramework::DestroyObjects: Releases viewport, device, surfaces and DirectDraw; error if something still holds them.
long DD_444190::DestroyObjects()
{
    int r48 = 0, r40 = 0, z = 0;
    if (m_44) { m_44->Release(); m_44 = 0; }
    if (m_40) { r40 = m_40->Release(); }
    if (m_4 == 0 && m_34) { m_34->Release(); m_34 = 0; }
    if (m_38) { m_38->Release(); m_38 = 0; }
    if (m_3c) { m_3c->Release(); m_3c = 0; }
    if (m_30) { m_30->Release(); m_30 = 0; }
    if (m_4c) { m_4c->Release(); m_4c = 0; }
    if (m_48) { r48 = m_48->Release(); }
    m_0 = 0; m_4 = 0; m_8 = 0; m_c = 0;
    m_30 = 0; m_34 = 0; m_38 = 0; m_3c = 0; m_40 = 0; m_44 = 0; m_48 = 0; m_4c = 0;
    m_14c = 0;
    if (r48 == 0 && r40 == 0) return 0;
    return 0x80004005;
}
// 444270 CD3DFramework::Initialize: Creates the whole 3D environment; cleans up after a failure.
long DD_444190::Initialize(int a1, int a2, int a3, int a4, int a5)
{
    if (DestroyObjects() < 0) return 0x8000000b;
    long hr = CreateEnvironment(a1, a2, a3, a4, a5);
    if (hr < 0) { DestroyObjects(); return hr; }
    return 0;
}
// 4442D0 CD3DFramework::Initialize_Copy2: Second identical version of Initialize.
long DD_444190::Initialize_Copy2(int a1, int a2, int a3, int a4, int a5)
{
    if (DestroyObjects() < 0) return 0x8000000b;
    long hr = CreateEnvironment(a1, a2, a3, a4, a5);
    if (hr < 0) { DestroyObjects(); return hr; }
    return 0;
}
// 444330 CD3DFramework::CreateEnvironment: Creates DirectDraw, buffers, depth buffer, 3D device and viewport.
long DD_444190::CreateEnvironment(int a1, int a2, int a3, int a4, int a5)
{
    if (a1 == 0) return 0x80070057;
    if (a3 == 0 && (a5 & 0xc)) return 0x80070057;
    if (a4 == 0 && (a5 & 1)) return 0x80070057;
    m_0 = a1;
    m_4 = a5 & 1;
    m_8 = 0; m_c = 0; m_30 = 0; m_34 = 0; m_38 = 0; m_3c = 0; m_40 = 0; m_44 = 0; m_48 = 0; m_4c = 0;
    m_14c = 0;
    long hr = CreateDirect3D((const char *)a2, (int *)a3, a5);
    if (hr < 0) return hr;
    hr = CreateBuffers(a4, a5);
    if (hr < 0) return hr;
    if (a3 == 0) return 0;
    if (a5 & 4) {
        hr = CreateDepthBuffer();
        if (hr < 0) return hr;
    }
    if (m_4c->v8(a3, m_38, &m_40, 0) < 0) return 0x80000004;
    hr = CreateViewport_444A00();
    return hr < 0 ? hr : 0;
}
#pragma intrinsic(memset)
// 443DA0 D3DEnum_ModeCallback: Adds one display mode if the device can render in its color depth; prefers 640 x 480 x 16.
int __stdcall D3DEnum_ModeCallback(Sd_443DA0 *a1, Drv_443BE0 *a2)
{
    if (a1 && a2) {
        int bpp = a1->f54;
        unsigned caps = a2->caps.f9c;
        if (bpp == 8 && !(caps & 0x800)) return 1;
        if (bpp == 16 && !(caps & 0x400)) return 1;
        if (bpp == 24 && !(caps & 0x200)) return 1;
        if (bpp == 32 && !(caps & 0x100)) return 1;
        if (bpp == 8 && g_785e2c == 0) return 1;
        if (bpp == g_84e570) a2->f13c = 1;
        Mode_443DA0 *n = (Mode_443DA0 *)operator new(sizeof(Mode_443DA0));
        if (n) {
            memset(n, 0, sizeof(Mode_443DA0));
            n->sd = *a1;
            sprintf(n->name, g_fmt785e30, a1->fc, a1->f8, bpp);
            Mode_443DA0 **pp = &a2->f148;
            while (*pp) pp = &(*pp)->next;
            *pp = n;
            if (a1->fc == 640 && a1->f8 == 480 && a1->f54 == 16) a2->f144 = n;
            if (a2->f144 == 0) a2->f144 = n;
            return 1;
        }
    }
    return 0;
}

struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_442990 {
    char _0[0x214];
    char m_214;
    char m_215;
    char m_216;
    char _217[0x1];
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    char m_234;
    char _235[0x3];
    int m_238;
    int m_23c;
    int m_240;
    int Save_43C440(int f);
    int Save(int f);
};

// 442990 AI_Crusty::Save: Writes the base and own fields; returns 2.
int Io_442990::Save(int f)
{
    Save_43C440(f);
    int v0 = 2;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_214, 1, 1, f);
    g_AD126C->Write(&m_215, 1, 1, f);
    g_AD126C->Write(&m_216, 1, 1, f);
    g_AD126C->Write(&m_218, 4, 1, f);
    g_AD126C->Write(&m_21c, 4, 1, f);
    g_AD126C->Write(&m_220, 4, 1, f);
    g_AD126C->Write(&m_224, 4, 1, f);
    g_AD126C->Write(&m_228, 4, 1, f);
    g_AD126C->Write(&m_22c, 4, 1, f);
    g_AD126C->Write(&m_230, 4, 1, f);
    g_AD126C->Write(&m_234, 1, 1, f);
    g_AD126C->Write(&m_238, 4, 1, f);
    g_AD126C->Write(&m_23c, 4, 1, f);
    g_AD126C->Write(&m_240, 4, 1, f);
    return v0;
}
