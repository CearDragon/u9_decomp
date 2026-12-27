#include "ai/ver_ai.h"
#include "ai/AI_Flying_490D70.h"
#include "ai/AI_Flying_745360.h"

// 4920A0 Math_HighestBit: Returns the number of the highest set bit.
inline int __fastcall Math_HighestBit(int v) {
    __asm { bsr eax, v }
}
int (__fastcall *g_ref_4920A0)(int) = Math_HighestBit;
// 490D70 Math_MulDiv: Returns a times b divided by c with a 64-bit product. Unused.
inline int __fastcall Math_MulDiv(int a, int b, int c) {
    int r;
    __asm {
        mov eax, a
        mov edx, b
        mov ebx, c
        imul edx
        idiv ebx
        mov r, eax
    }
    return r;
}
int (__fastcall *g_ref_490D70)(int, int, int) = Math_MulDiv;
// 492340 AI_Flying::UpdatesWhenDead: Returns 1 unless flag 0x2000 is set: a dead flyer still has to fall down.
char AIFlying_4920B0::v120() { char c = (char)(m228 >> 13); c = ~c; c &= 1; return c; }
// 493F40 AI_Flying::OnMoveObstructed: Notes the collision for the next Update.
void AIFlying_4920B0::v0c4(int a, int b) { m228 |= 4; }
// 491D40 not named: Empty virtual function, slot 188 of three fish classes.
void __cdecl FUN_00491d40() {}
// 493250 AI_Flying::UpdateLanded: Action while it sits on the landing spot; empty in the base.
void __cdecl UpdateLanded() {}
extern "C" double __cdecl Ld_492060(double, int);
extern float g_492060;
// 492060 InitGlobal_FixedPointFactor: Start-up code: computes a floating-point constant from two powers of two (exponents 36 and 35).
void InitGlobal_FixedPointFactor() { double a = Ld_492060(1.0, 0x24); double b = Ld_492060(1.0, 0x23); double c = b + a; g_492060 = c; }
// 490E20 DisplayDeviceList::Clear: Deletes all entries of the display and sound device lists.
void List_490E20::Clear_490E20() {
    while (m8 != 0) {
        Node_490E20 *nx = m8->next;
        if (m8->p28 != 0) { FUN_007108e0(m8->p28); m8->p28 = 0; }
        if (m8->p2c != 0) { FUN_007108e0(m8->p2c); m8->p2c = 0; }
        if (m8->p04 != 0) { FUN_007108e0(m8->p04); m8->p04 = 0; }
        while (m8->p4c != 0) {
            Node_490E20 *q = m8->p4c->next;
            m8->p4c->next = 0;
            FUN_007108e0(m8->p4c);
            m8->p4c = q;
        }
        m8->m48 = 0;
        m8->next = 0;
        FUN_007108e0(m8);
        m8 = nx;
    }
    m4 = 0;
    while (m10 != 0) {
        Node2_490E20 *nx = m10->next;
        if (m10->p04 != 0) { FUN_00711590(m10->p04); m10->p04 = 0; }
        m10->next = 0;
        FUN_007108e0(m10);
        m10 = nx;
    }
    mc = 0;
}
// 492830 AI_Flying::FlyAround: State 0: flies on, changes the course from time to time and steers back into the allowed height.
void AIFlying_4920B0::v174() {
    float v, f2, l1, l2, pz;
    v = m238->s0c8() * 57.2957764f;
    if (v > 90.0f) v -= 360.0f;
    unsigned tick = GetTickCount();
    if (tick > m230) {
        v178(0);
        PlaySound_43FD30_2(8);
        m230 = RR(m28c, m290) + tick;
    }
    f2 = m238->ge0() > m238->gf4() ? m238->ge0() : m238->gf4();
    pz = m238->s0d4()->z;
    if (f2 > 0.0f) {
        if (pz <= m238->m66c + f2 && v <= 0.0f) {
            l1 = (float)RR(10, m294);
            l2 = (float)RR(-m298, m298);
            m238->s088(l1 * 0.0174532924f);
            m238->s090(l2 * 0.0174532924f, -1, 0);
            PlaySound_43FD30_2(8);
        }
        if (pz >= m238->m668 + f2 && v >= 0.0f) {
            l1 = (float)RR(-m294, -10);
            l2 = (float)RR(-m298, m298);
            m238->s088(l1 * 0.0174532924f);
            m238->s090(l2 * 0.0174532924f, -1, 0);
            PlaySound_43FD30_2(8);
        }
    }
    m238->s060(-1, 0);
}

// 4920B0 AI_Flying::AI_Flying: Constructor of the base of all flying creatures: no animations yet, home range 1000, state time 20-40 s, turns every 3-6 s.
AIFlying_4920B0::AIFlying_4920B0(int a) : EvBase_490D70(a) {
m40 = 1; m214 = 0; m224 = 0; m228 = 2; m22c = 0; m230 = 0; m234 = 0; m240 = -1; m248 = 4; m24c = 0; m250 = 1000.0f; m258 = -1; m25c = -1; m260 = 1.0f; m254 = -1; m26c = -1; m270 = 0; m274 = 1.0f; m264 = -1; m268 = 0; m278 = -1; m27c = -1; m280 = 20000; m284 = 40000; m288 = 1.0f; m28c = 3000; m290 = 6000; m294 = 30; m298 = 120; m29c = 0;
    float f1, f2;
    m14->s0b0(&f1, &f2);
    m228 |= 0x4000;
    m3c = f1;
    m238 = m14;
    m244 = 10;
}

/* AI_Flying: fun_00492ce0, fun_004936e0, fun_00493b90, fun_00493d90, fun_00493e40, fun_00493f10 (P5_sonnet) */
// 493F10 AI_Flying::OnAnimEvent: At event 99 of the bite animation asks Update for the hit.
void AI_Flying::OnAnimEvent(int a, int b)
{
    if (a == m_25c && b == 99) m_228 |= 1;
}
// 493B90 AI_Flying::ChooseState: Returns another state at random: 0 fly or 1 rest, about half each.
int AI_Flying::ChooseState()
{
    int s = m_214;
    do {
        int r = Random_Range(0, 100);
        if (r < 0x32) s = 0;
        else if (r < 0x65) s = 1;
    } while (s == m_214);
    return s;
}
// 4936E0 AI_Flying::OnHit: Base reaction; a landed creature takes off, a flying one flinches.
void AI_Flying::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    OnHit_43F410(a, b, c, d, e, SIXTH(f));
    if (m_214 != 4) {
        if (m_214 == 1 && (m_228 & 0x200)) {
            v198(0);
            PlaySound_43FD30_2(3);
            return;
        }
        m_238->v138(0);
        if (v1a0(m_27c, 0x32, 0, 1.0f, -1)) m_228 |= 0x10;
        PlaySound_43FD30_2(3);
    }
}
// 493E40 AI_Flying::OnAnimEnd: Reacts to the end of the bite (turns away), landing or flinch animation.
void AI_Flying::OnAnimEnd(int a)
{
    if (a == m_25c) {
        m_228 &= ~0x10;
        m_238->s118();
        m_238->s65();
        v178(1);
        v19c();
        m_240 = -1;
        m_228 |= 8;
        return;
    }
    if (a == m_27c) {
        m_228 &= ~0x10;
        m_240 = -1;
        return;
    }
    if (a == m_264) {
        m_240 = -1;
        m_228 = (m_228 & ~0x10) | 0x100;
        return;
    }
    if (a != m_26c) {
        if (a == m_278) m_228 &= ~0x10;      // same step for m_278 and any other id: one copy is left, with the load
        else m_228 &= ~0x10;
    }
    m_240 = -1;
}
// 493D90 AI_Flying::PlayAnimation: Starts an animation with blend time, start and speed, and optionally the idle one that follows; returns 1 if it started.
int AI_Flying::PlayAnimation(int a, int b, int c, float d, int e)
{
    HEvReq r;
    int ok = 0;
    Obj_C43 *o = m_0c->Find();
    if (o && (*(unsigned char *)&o->f14 & 0x10)) {
        HAnim *an = ((HRec *)o)->GetAppearance()->anim28;
        if (an && a != -1) {
            r.f0 = a;
            r.f4 = c;
            r.f10 = d;
            r.f14 = b;
            r.f18 = b;
            r.f34 = 0xf;
            r.f28 = 0xd;
            ok = an->TransitionToAnimation(&r);
            if (e != -1) ((Tgt *)an)->SetIdleAnimation(e);
            m_240 = a;
        }
    }
    return ok;
}
// 492CE0 AI_Flying::FindLandingSpot: Chooses a random free object of the landing type around home and reserves it (flag 0x4000); returns 0 if there is none.
int AI_Flying::FindLandingSpot()
{
    Cell_00745360 c;
    Obj_C43 *out[30];
    int n = c.CollectOfTypeNear(out, 10, Point3i((float *)&m_218), (int)m_250, m_258, 3);
    for (int i = 0; i < n; i++) {
        if (out[i]->f14 & 0x4000) {
            for (int j = i; j < n - 1; j++) out[j] = out[j + 1];
            n--;
            i--;
        }
    }
    if (n == 0) {
        ElemSlot *s = &m_23c;
        s->Release(s->v);
        s->v = 0;
        return 0;
    }
    Obj_C43 *o = out[Random_Range(0, n - 1)];
    m_23c.set((int)o);
    m_23c.touch();
    g_Recs[m_23c.v].id->use(0x4000);
    return 1;
}
// 492250 AI_Flying::~AI_Flying: Frees the landing spot (flag 0x4000) and runs the base destructor.
AI_Flying::~AI_Flying()
{
    if (m_23c.live()) {
        m_23c.touch();
        g_Recs[m_23c.v].id->MaskFlags(0xffffbfff);
        m_23c.Release(m_23c.v);
        m_23c.v = 0;
    }
}
// 493BD0 AI_Flying::SetState: Leaves the old state (takes off and frees the spot) and enters the new one; state 1 needs a free landing spot.
void AI_Flying::SetState(int a)
{
    if (a == m_214) return;
    switch (m_214) {
    case 0: break;
    case 1: {
        if ((m_228 & 0x300) || (m_228 & 0x80)) {
            m_228 &= ~0x380;
            if (v1a0(m_278, 0x96, 0, 1.0f, m_254)) m_228 |= 0x10;
            Vec3 v(*m_238->s53());
            float x, h;
            m_238->s44(&x, &h);
            if ((char)(m_224 >> 1) & 1) v.z = v.z - h; else v.z = h + v.z;
            m_238->m_d8 |= 0x200;
            m_238->s28(&v, -1, 0, 1);
            m_238->m_d8 &= ~0x200;
            m_238->s65();
        }
        if (m_23c.live()) {
            m_23c.touch();
            g_Recs[m_23c.v].id->MaskFlags(0xffffbfff);
        }
        ElemSlot *s = &m_23c;
        s->Release(s->v);
        s->v = 0;
        if ((char)(m_228 >> 6) & 1) {
            m_228 &= ~0x40;
            m_238->s119();
        }
    } break;
    }
    switch (a) {
    case 0: break;
    case 1: if (!v17c()) return; break;
    }
    m_214 = a;
}
extern EvBase **g_Tab98f324;
extern float g_745558;
extern float g_745550;
static __inline float G1(Ev14 *e) { return e->m_e0; }
static __inline float G2(Ev14 *e) { return e->m_f4; }
// 493260 AI_Flying::StartAttack: State 2: flies to the enemy at 70 % of its height, sometimes with a detour; gives up when it is out of sight.
void AI_Flying::StartAttack_493260()
{
    float p, q;
    Vec3 v(0, 0, 0);
    Obj_C43 *o = 0;
    if (v128(1, 1) && m_104 != -1)
        o = g_Tab98f324[m_104]->m_0c->Find();
    if (!o) {
        v174();
        return;
    }
    if (m_244 == 0 && (m_228 & 0x4000) && (m_104 == -1 || !v88(m_104))) {
        v198(0);
        m_22c = Random_Range((int)((float)m_280 * m_288), (int)((float)m_284 * m_288)) + g_GetTickCount();
        return;
    }
    v.asg(o->GetPosition());
    v.z = o->get43()->mc8 * g_745550 + v.z;
    Vec3 w(*m_238->s53());
    Vec3 d = v - w;
    float dist = d.len();
    unsigned t = g_GetTickCount();
    if (t > m_230) {
        m_234++;
        if (!(m_234 & 1)) {
            m_228 |= 0x40;
            PlaySound_43FD30_2(8);
            m_230 = Random_Range(m_28c * 3, m_290 * 3) + t;
        } else {
            v178(0);
            m_228 &= ~0x40;
            m_238->s119();
            m_230 = Random_Range(m_28c, m_290) + t;
            PlaySound_43FD30_2(8);
        }
    }
    if ((char)(m_228 >> 6) & 1) {
        if (dist < 256.0f) m_238->s118(); else m_238->s119();
        m_238->s33(&v, 1.5707964f);
        m_238->s35(&v, -1);
    } else {
        float h = G1(m_238) > G2(m_238) ? G1(m_238) : G2(m_238);
        float z = m_238->s53()->z;
        float f = m_238->s50() * g_745558;
        if (f > 90.0f) f -= 360.0f;
        if (h > 0.0f) {
            if (z <= m_238->m_66c + h && f <= 0.0f) {
                p = (float)Random_Range(10, m_294);
                q = (float)Random_Range(-m_298, m_298);
                m_238->s34(p * 0.017453292f);
                m_238->s36(q * 0.017453292f, -1, 0);
                PlaySound_43FD30_2(8);
            }
            if (z >= m_238->m_668 + h && f >= 0.0f) {
                p = (float)Random_Range(-m_294, -10);
                q = (float)Random_Range(-m_298, m_298);
                m_238->s34(p * 0.017453292f);
                m_238->s36(q * 0.017453292f, -1, 0);
                PlaySound_43FD30_2(8);
            }
        }
    }
    m_238->s24(-1, 0);
}
