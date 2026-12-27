#include "ai/ver_ai.h"
#include "ai/AI_Spider_747460.h"

// 4A8590 AI_Spider::AI_Spider: Constructor: ranges from the notice range R (R, R/2, R/4; home range 2/3 R) and all states cleared.
AI_Spider::AI_Spider(int a) : EvBase(a) {
    Init_43CB00();
    m_40 = 1;
    m_68 = 1;
    m_234 = 9999.0f;
    m_214 = 0;
    float f = (float)m_0c->m_54;
    m_24c = 1;
    m_238 = f;
    m_250 = 0;
    m_254 = 0;
    m_224 = (f + f) * 0.33333334f;
    m_23c = *(volatile float *)&m_238 * 0.5f;
    m_240 = *(volatile float *)&m_238 * 0.25f;
    m_228.asg37D0(Hv3_747460(0, 0, 0));
    m_244 = -1;
    m_248 = 0;
    float a1, a2;
    m_14->s44(&a1, &a2);
    m_3c = *(int *)&a1;
    m_290 = m_14;
}

/* AI_Spider: 10 methods byte-matched by a class worker (E8_sonnet); model in include/cls/AI_Spider.h */
/* ---- all ---- */
// 4AA030 AI_Spider::OnAnimEvent: Bite animations: asks for the hit at event 99; web animation 0x3A0: asks for the web shot.
void AI_Spider::OnAnimEvent(int a, int b)
{
    if (a >= 0x393) {
        if (a > 0x395) {
            if (a == 0x3a0)
                m_24c |= 0x20000;
        } else if (b == 99)
            m_24c |= 2;
    }
}
// 4A9FC0 AI_Spider::OnAnimEnd: Counts the running action animations down and gives the body back to the movement controller at 0.
void AI_Spider::OnAnimEnd(int a)
{
    int r = 0;
    switch (a) {
    case 0x393: case 0x394: case 0x395: case 0x399: case 0x39a: case 0x39b: case 0x3a0:
        r = 1;
    }
    if (r && --m_248 == 0)
        m_290->s65();
}
// 4A87F0 AI_Spider::InitOnFirstUpdate: Late set-up in the first frame: home point from the NPC record, debris sizes, natural attack 12.
void AI_Spider::InitOnFirstUpdate_4A87F0()
{
    Vec3 t;
    m_290 = m_14;
    m_218.asg(*m_0c->GetHomePosition(&t));
    m_290->s120();
    m_45 = 1;
    m_1f0 = 1.0f;
    m_200 = 1.0f;
    m_204 = 0;
    m_298 = 12;
}
int __fastcall Random_Range(int, int);
// 4A9BC0 AI_Spider::TurnAside: Turns 20 to 45 degrees to the side chosen by the flag.
void AI_Spider::TurnAside()
{
    float f = m_290->s52();
    float r = Random_Range(20, 45) * 0.0174532924f;
    if ((char)(m_24c >> 4) & 1)
        f += r;
    else
        f -= r;
    m_290->s36(f, -1, 0);
}
// 4A9B10 AI_Spider::GoHome: Walks back to the home point; wander state when there, blocked or without a home.
void AI_Spider::GoHome()
{
    if (va8() || !m_170) {
        m_170 = 0;
        v178(0);
    }
    Vec3 a(*m_290->s53());
    Vec3 d = m_218 - a;
    if (d.len() < 20.0f)
        v178(0);
    v0d0(m_218, -1.0f, 0, 0, 1);
}
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A9260 AI_Spider::AimWeb: Turns to the target and starts the web shot animation 0x3A0; back to wander without a target.
void AI_Spider::AimWeb()
{
    unsigned long (__stdcall *gt)(void) = g_GetTickCount;
    gt();
    if (g_Recs[m_294.v].id != 0 && m_294.live() && m_104 != -1) {
        if (!m_260.live() && !(m_24c & 0x20000)) {
            if (v74c(m_104, 0.261799395f)) {
                if (m_244 != 0x3a0 && v1a0(0x3a0, 0x96, 0, 1.0f, -1)) {
                    m_248++;
                    m_290->v100();
                }
            } else
                v70(m_104);
        }
    } else {
        v178(0);
        m_250 = Random_Range(20000, 40000) + gt();
    }
}
// 4A8AE0 AI_Spider::OnHit: Base reaction, goes to the attack state and plays the flinch animation of the side.
void AI_Spider::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    OnHit_43F410(a, b, c, d, SIXTH(e), SIXTH(f));
    PlaySound_43FD30_2(3);
    if (m_214 != 6) {
        if (m_214 != 3) {
            v178(3);
            if (va0())
                m_24c |= 0x80000;
        }
        if (m_248 <= 0 || !Random_Range(0, 1)) {
            if ((char)(m_24c >> 16) & 1) {
                m_290->s80();
                m_24c &= 0xfffeffff;
            }
            float r = 1.0f / m_290->s46();
            int id;
            if (b == 2)
                id = 0x39a;
            else
                id = (b != 3) ? 0x399 : 0x39b;
            if (id != m_244 && v1a0(id, 0, 0x96, r, -1)) {
                m_248++;
                m_290->v100();
            }
        }
    }
}
// 4A8EB0 AI_Spider::Wander: Walks on and turns at random every 6 to 10 seconds; goes home when too far away; may stop for 2 to 5 seconds while a target is near.
void AI_Spider::Wander()
{
    unsigned long (__stdcall *gt)(void) = g_GetTickCount;
    unsigned now = gt();
    if ((char)(m_24c >> 16) & 1) {
        if (now <= m_254)
            return;
        m_290->s80();
        m_24c &= 0xfffeffff;
        m_254 = Random_Range(0x1770, 0x2710) + now;
    }
    if ((m_24c & 0x20) && (m_24c & 0x4000)) {
        m_290->s79();
        m_24c |= 0x10000;
        m_254 = Random_Range(0x7d0, 0x1388) + now;
    }
    Vec3 a(*m_290->s53());
    Vec3 d = m_218 - a;
    if (d.len() > m_224 && m_170) {
        v178(4);
        return;
    }
    m_290->s24(-1, 0);
    now = gt();
    if (now > m_254) {
        m_24c = (m_24c & 0xffffffef) | ((Random_Range(0, 1) & 1) << 4);
        v198();
        m_254 = Random_Range(0x1770, 0x2710) + now;
    }
}
extern int g_787ec8[];
// 4A9020 AI_Spider::StartAttack: Attack state of one frame: bites within 50 when facing the target, turns to it, or takes a new path every 0.5 to 2 seconds; goes home when blocked.
void AI_Spider::StartAttack()
{
    Vec3 tgt(0.0f, 0.0f, 0.0f);
    unsigned long (__stdcall *gt)(void) = g_GetTickCount;
    unsigned now = gt();
    if (g_Recs[m_294.v].id != 0 && m_294.live() && m_104 != -1) {
        m_294.touch();
        tgt.asg(g_Recs[m_294.v].id->GetPosition());
        if (va8()) {
            v178(4);
            return;
        }
        m_234 = v84(m_104, 1, 1);
        if (m_234 < 50.0f) {
            if (v74c(m_104, 0.261799395f)) {
                if (!v88(m_104)) {
                    v178(4);
                    return;
                }
                float r = 1.0f / m_290->s46();
                int id = g_787ec8[Random_Range(0, 2)];
                if (id != m_244 && v1a0(id, 0, 0x96, r, -1)) {
                    m_248++;
                    m_290->v100();
                }
                return;
            }
            v70(m_104);
        }
        if (now > m_254) {
            if (!v88(m_104))
                v178(4);
            else
                vd4(m_104, 0, 0, 0, 0);
            m_254 = Random_Range(0x1f4, 0x7d0) + now;
        }
    } else {
        v178(0);
        m_250 = Random_Range(20000, 40000) + gt();
    }
}
void __cdecl Debug_Print(char *);
extern char g_787eb0[];
extern AI_Spider *g_Cur747460;
// 4A8860 AI_Spider::Update: Brain of one frame: debug screen, target facts, webs, bite and web shot, then the action of the state.
void AI_Spider::Update_4A8860()
{
    if (!g_Cur747460 && m_234 < 1000.0f)
        g_Cur747460 = this;
    if (g_Cur747460 == this)
        g_Cur747460->PrintDebugScreen();
    if (b_24c & 1) {
        v170();
        m_24c &= 0xfffffffe;
    }
    v19c();
    if (m_260.live())
        v188();
    if (m_28c.live())
        v18c();
    if (v11c()) {
        if ((char)(m_24c >> 1) & 1) {
            StartAttack_43DC80();
            PlaySound_43FD30_2(0);
            g_Npc->NaturalAttackHit(this, m_298);
            m_24c &= 0xfffffffd;
        }
        if ((char)(m_24c >> 17) & 1) {
            if (v184())
                PlaySound_43FD30_2(0);
            m_24c &= 0xfffdffff;
        }
        if (m_248 > 0)
            return;
        if ((char)(m_24c >> 2) & 1) {
            m_24c &= 0xfffffffb;
            m_290->v138(0);
            m_290->v100();
            v198();
            m_24c |= 8;
            return;
        } else if ((char)(m_24c >> 3) & 1) {
            if ((char)(m_290->m_dc >> 1) & 1)
                return;
            m_24c &= 0xfffffff7;
            m_290->s65();
        } else {
            unsigned long (__stdcall *gt)(void) = g_GetTickCount;
            if (gt() > m_250) {
                m_250 = Random_Range(0x4e20, 0x9c40) + gt();
                v178(v174());
            }
        }
        switch (m_214) {
        case 0:
            v17c();
            break;
        case 2:
            v180();
            break;
        case 3:
            v4();
            break;
        case 4:
            v190();
            break;
        case 5:
            v194();
            break;
        case 1:
        case 6:
            break;
        default:
            Debug_Print(g_787eb0);
            break;
        }
    }
}

/* ---- new ---- */
void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 4A8C10 AI_Spider::OnDeath: Stops, plays one of two death animations and the sound, starts the fading of the corpse and the base death.
void AI_Spider::OnDeath()
{
    m_290->v138(0);
    m_290->s66();
    m_290->v100();
    if (Random_Range(0, 1) == 1)
        v1a0(0x397, 0x96, 0, 1.0f, -1);
    else
        v1a0(0x398, 0x96, 0, 1.0f, -1);
    PlaySound_43FD30_2(1);
    v178(6);
    Obj_C43 *o = (Obj_C43 *)m_0c->Find();
    o->MaskFlags(-3);
    ElemSlot s;
    s.set((int)o);
    FadeOutItem_Start(s, -1, m_1e8, m_1ec, 0, 0);
    v68(g_131f6a8);
    OnDeath_43F0F0();
}

// 4A8D70 AI_Spider::ChooseState: Returns attack when the target is seen within R/4, shoot web within R/2, else wander.
int AI_Spider::ChooseState()
{
    if (m_104 != -1 && v88(m_104)) {
        if ((char)(m_24c >> 11) & 1)
            return 3;
        if ((unsigned char)(m_24c >> 8) & 1)
            return 2;
        return 0;
    }
    return 0;
}

// 4A8DC0 AI_Spider::SetState: Changes the state and the travel type that goes with it, clears the count of failed paths.
void AI_Spider::SetState(int a)
{
    if (m_214 == 0 && ((char)(m_24c >> 16) & 1)) {
        m_290->s80();
        m_24c &= 0xfffeffff;
    }
    m_214 = a;
    switch (a) {
    case 0: m_290->s120(); break;
    case 1: m_290->s119(); break;
    case 2: m_290->s118(); break;
    case 3: m_290->s118(); m_254 = 0; break;
    case 4: m_290->s119(); break;
    case 6: m_290->s119(); break;
    }
    m_64 = 0;
}

extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A9A20 AI_Spider::UpdateTargetWeb: Fades the web around the target from 4 seconds on, frees the target after 4.5 seconds and deletes the web.
void AI_Spider::UpdateTargetWeb()
{
    float t = (g_GetTickCount() - m_25c) * 0.0002f;
    if (t < 0.8f)
        return;
    if (t > 0.9f && (m_24c & 0x40000)) {
        if (m_104 != -1)
            g_Npc->FreezeNpc(g_Npc->slot[m_104], 0, 0);
        m_24c &= 0xfffbffff;
    }
    int v = 0x80 - (int)((t - 0.8f) * -640.0f);
    if (v > 255) {
        m_28c.Destroy();
        return;
    }
    m_28c.snd(0x20, v);
    m_28c.touch();
    g_Recs[m_28c.v].id->use(0x1000);
}

// 4AA090 AI_Spider::ShouldKeepApproaching: Stops the path when it was hit, when too far from home (then goes home) or when the target comes back.
int AI_Spider::ShouldKeepApproaching(int a)
{
    if ((char)(m_24c >> 19) & 1) {
        m_24c &= 0xfff7ffff;
        m_290->v138(0);
        return 0;
    }
    Vec3 a2(*m_290->s53());
    Vec3 d = m_218 - a2;
    float l = d.len();
    if (m_214 == 3 && l > m_224 && !m_28c.live() && m_170) { v178(4); m_290->v138(0); PlaySound_43FD30_2(0); float r = 1.0f / m_290->s46(); if (m_244 != 0x395 && v1a0(0x395, 0, 0x96, r, -1)) { m_248++; m_290->v100(); } return 0; } else if (m_214 == 4) { if (!(m_24c & 0x2400)) { if ((char)(m_24c >> 15) & 1) { Vec3 d2; d2.asg37D0(m_228 - m_218); if (d2.len() < m_224) { m_290->v138(0); v178(3); goto z; } } } else { m_290->v138(0); v178(3); return 0; } } return 1; z: return 0;
}

Vec3 *Ev0c::GetHomePosition(Vec3 *) { return 0; }
void Vec3::asg(const Vec3 &) {}
void __stdcall FreezeNpc(Ent30 *, int, int) {}
Obj_C43 *Ev0c::Find() { return 0; }
Vec3 Obj_C43::GetPosition() { Vec3 t; return t; }
int g_787ec8[3];
char g_787eb0[24];
struct Con_4AA480 { void GotoXY(int, int); };
void __cdecl MonoConsole_Printf(Con_4AA480 *, const char *, ...);
extern Con_4AA480 g_con_4AA480;
extern const char *g_names_4AA480[];
extern char g_s_7884a8[];
extern char g_s0_4AA480[];
extern char g_s1_4AA480[];
extern char g_s2_4AA480[];
extern char g_s3_4AA480[];
extern char g_s4_4AA480[];
extern char g_s5_4AA480[];
extern char g_s6_4AA480[];
extern char g_s7_4AA480[];
extern char g_s8_4AA480[];
extern char g_s9_4AA480[];
extern char g_s10_4AA480[];
extern char g_s11_4AA480[];
extern char g_s12_4AA480[];
extern char g_s13_4AA480[];
extern char g_s14_4AA480[];
extern char g_s15_4AA480[];
extern char g_s16_4AA480[];
extern char g_s17_4AA480[];
extern AI_Spider *g_Cur747460;
#define SEL(c) ((char)(c) ? 'X' : ' ')
// 4AA480 AI_Spider::PrintDebugScreen: Prints state, distance and all flags of the watched spider on the monochrome debug screen.
void AI_Spider::PrintDebugScreen() {
    if (g_Cur747460) {
        g_con_4AA480.GotoXY(0x30, 1);
        MonoConsole_Printf(&g_con_4AA480, g_names_4AA480[g_Cur747460->m_214]);
        g_con_4AA480.GotoXY(0x30, 2);
        MonoConsole_Printf(&g_con_4AA480, g_s_7884a8, (int)g_Cur747460->m_234);
        g_con_4AA480.GotoXY(0x30, 3);
        MonoConsole_Printf(&g_con_4AA480, g_s0_4AA480, SEL((g_Cur747460->m_24c >> 1) & 1));
        g_con_4AA480.GotoXY(0x30, 4);
        MonoConsole_Printf(&g_con_4AA480, g_s1_4AA480, SEL((g_Cur747460->m_24c >> 2) & 1));
        g_con_4AA480.GotoXY(0x30, 5);
        MonoConsole_Printf(&g_con_4AA480, g_s2_4AA480, SEL((g_Cur747460->m_24c >> 17) & 1));
        g_con_4AA480.GotoXY(0x30, 6);
        MonoConsole_Printf(&g_con_4AA480, g_s3_4AA480, SEL((g_Cur747460->m_24c >> 18) & 1));
        g_con_4AA480.GotoXY(0x30, 7);
        MonoConsole_Printf(&g_con_4AA480, g_s4_4AA480, SEL((g_Cur747460->m_24c >> 3) & 1));
        g_con_4AA480.GotoXY(0x30, 8);
        MonoConsole_Printf(&g_con_4AA480, g_s5_4AA480, SEL((g_Cur747460->m_24c >> 4) & 1));
        g_con_4AA480.GotoXY(0x30, 9);
        MonoConsole_Printf(&g_con_4AA480, g_s6_4AA480, SEL((g_Cur747460->m_24c >> 14) & 1));
        g_con_4AA480.GotoXY(0x30, 10);
        MonoConsole_Printf(&g_con_4AA480, g_s7_4AA480, SEL((g_Cur747460->m_24c >> 16) & 1));
        g_con_4AA480.GotoXY(0x30, 11);
        MonoConsole_Printf(&g_con_4AA480, g_s8_4AA480, SEL((g_Cur747460->m_24c >> 19) & 1));
        g_con_4AA480.GotoXY(0x30, 13);
        MonoConsole_Printf(&g_con_4AA480, g_s9_4AA480, SEL((g_Cur747460->m_24c >> 5) & 1));
        g_con_4AA480.GotoXY(0x30, 14);
        MonoConsole_Printf(&g_con_4AA480, g_s10_4AA480, SEL((g_Cur747460->m_24c >> 6) & 1));
        g_con_4AA480.GotoXY(0x30, 15);
        MonoConsole_Printf(&g_con_4AA480, g_s11_4AA480, SEL((g_Cur747460->m_24c >> 7) & 1));
        g_con_4AA480.GotoXY(0x30, 16);
        MonoConsole_Printf(&g_con_4AA480, g_s12_4AA480, SEL((g_Cur747460->m_24c >> 8) & 1));
        g_con_4AA480.GotoXY(0x30, 17);
        MonoConsole_Printf(&g_con_4AA480, g_s13_4AA480, SEL((g_Cur747460->m_24c >> 9) & 1));
        g_con_4AA480.GotoXY(0x30, 18);
        MonoConsole_Printf(&g_con_4AA480, g_s14_4AA480, SEL((g_Cur747460->m_24c >> 10) & 1));
        g_con_4AA480.GotoXY(0x30, 19);
        MonoConsole_Printf(&g_con_4AA480, g_s15_4AA480, SEL((g_Cur747460->m_24c >> 11) & 1));
        g_con_4AA480.GotoXY(0x30, 20);
        MonoConsole_Printf(&g_con_4AA480, g_s16_4AA480, SEL((g_Cur747460->m_24c >> 12) & 1));
        g_con_4AA480.GotoXY(0x30, 21);
        MonoConsole_Printf(&g_con_4AA480, g_s17_4AA480, SEL((g_Cur747460->m_24c >> 13) & 1));
    }
}
