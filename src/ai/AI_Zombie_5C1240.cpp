#include "ai/ver_ai.h"
#include "ai/AI_Zombie_751170.h"
#include "ai/AI_Zombie_751170_2.h"

// 5C1240 AI_Zombie::Load: Reads what Save wrote; returns 0 on failure or for a version above 2.
int AI_Zombie::Load_5C1240(int s)
{
    if (Load_43C760(s)) {
        int v;
        g_saver->Read(&v, 4, 1, s);
        if (v <= 2) {
            g_saver->Read(&m_214, 4, 1, s);
            if (v >= 2) {
                g_saver->Read(&m_224, 1, 1, s);
                g_saver->Read(&m_21c, 4, 1, s);
                g_saver->Read(&m_220, 4, 1, s);
            }
            return v;
        }
    }
    return 0;
}

extern char g_7a14d0[];
void __cdecl Debug_Print(char *);
// 5C12F0 AI_Zombie::Update: Brain of one frame: selects a target, counts the attack pause down and attacks or chases; after the death animation falls into two parts.
void AI_Zombie::Update_5C12F0()
{
    if (m_220 == 6)
        v178();
    if (v11c()) {
        int old = m_104;
        if (!v128(1, 1)) {
            v134();
            vf0();
            return;
        }
        if (m_104 != old)
            PlaySound_43FD30_2(6);
        if (m_214 > 0)
            m_214 -= g_83d3a0;
        if (va4() && m_220) {
            switch (m_220) {
            case 3: v4(); break;
            case 6: Debug_Print(g_7a14d0); v178(); break;
            }
        } else if (m_21c == 0 && va4())
            v170();
    }
}

struct Fx { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); };
struct Own;
Fx *__fastcall Process_FindFirstByObject(Own *, int);
// 5C13E0 AI_Zombie::OnDeath: Ends two kinds of processes on it, plays death sound and animation 0x36A.
void AI_Zombie::OnDeath()
{
    EvReq r;
    Fx *p = Process_FindFirstByObject((Own *)g_Recs[m_18.v].id, 1);
    if (p) p->s5();
    p = Process_FindFirstByObject((Own *)g_Recs[m_18.v].id, 0x11);
    if (p) p->s5();
    m_21c = 5;
    r.id = 0x36a;
    PlaySound_43FD30_2(1);
    r.info.m_c = 13; r.info.m_18 = 15;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_34 = r.id;
    m_10->TransitionToAnimation(&r);
}

#define REC_5C14B0(s) g_Recs_5C14B0[(s).v].id
#define ENT_5C14B0 (*(Ent_5C14B0 **)&m_14)
#define M140_5C14B0 (*(int *)&_139[7])   // +0x140, inside a pad of EvBase
// 5C14B0 AI_Zombie::SplitIntoParts: Hides the body and creates a Leggy (object CC) and a Torsoid (CD) in its place; parts of a charmed zombie are charmed too.
void AI_Zombie::SplitIntoParts()
{
    Q16_5C14B0 q;
    ESlot_5C14B0 a, b, c;
    bool ok;
    V3_5C14B0 v;
    if (M140_5C14B0 >= 0) {
        c = g_Npc_5C14B0->GetAI(M140_5C14B0)->m18;
        if (c.v && REC_5C14B0(c)) ok = true;
    }
    m_18.touch();
    REC_5C14B0(m_18)->MaskFlags(-3);
    v = *ENT_5C14B0->v5c()->GetPosition();
    {
        Q16T_5C14B0 t;
        *(Q16T_5C14B0 *)&q = *(*(Obj_5C14B0 **)&m_0c)->GetObject_4F1D90()->GetRotation(&t);
    }
    {
        P3_5C14B0 p(&v);
        a = Object_CreateByType(0xcc, &p, &q, 0);
    }
    a.AssertValid();
    REC_5C14B0(a)->AddFlags(2);
    a.AssertValid();
    ENT_5C14B0 = REC_5C14B0(a)->GetActorControl()->me8;
    ENT_5C14B0->v54(a);
    ENT_5C14B0->ve8(&v, ENT_5C14B0->vcc(), 0);
    if (ok && a.v && REC_5C14B0(a) && c.v && REC_5C14B0(c))
        g_Spl_5C14B0->CastSpell(c, 0x11, a, 1, -1, 0);
    {
        P3_5C14B0 p(&v);
        b = Object_CreateByType(0xcd, &p, &q, 0);
    }
    b.AssertValid();
    REC_5C14B0(b)->AddFlags(2);
    b.AssertValid();
    ENT_5C14B0 = REC_5C14B0(b)->GetActorControl()->me8;
    ENT_5C14B0->v54(b);
    ENT_5C14B0->ve8(&v, ENT_5C14B0->vcc(), 0);
    if (ok && b.v && REC_5C14B0(b) && c.v && REC_5C14B0(c))
        g_Spl_5C14B0->CastSpell(c, 0x11, b, 1, -1, 0);
    OnDeath_43F0F0();
    (*(Obj_5C14B0 **)&m_0c)->mc4 |= 8;
    m_224 = 1;
}

int __fastcall Random_Range(int a, int b);
// 5C18C0 AI_Zombie::OnHit: Base reaction; about half of the hits stagger it with sound and animation 0x36B.
void AI_Zombie::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    EvReq r;
    OnHit_43F410(a, b, c, d, e, SIXTH(f));
    if ((m_21c != 5 && !va0() && ((char)d || Random_Range(0, 100) >= 50)) || !m_138) {
        PlaySound_43FD30_2(3);
        m_21c = 4; m_220 = 0;
        r.id = 0x36b; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_34 = r.id;
        m_10->TransitionToAnimation(&r);
    }
    v24(a);
}
