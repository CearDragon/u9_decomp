/* Area_4475A0: fun_00447ef0, fun_004481e0, fun_004484e0, fun_004492f0, fun_00449460, fun_00449800, fun_00449820 (A9i_sonnet) */
#include "ai/AI_Demon_4475A0.h"
#include "ai/AI_Demon_447EF0.h"
static inline const Vec3_4475A0 *AddrOf(const Vec3_4475A0 &v) { return &v; }
// ---- 4492F0
// 4492F0 AI_Demon::FightMelee: Walks to the enemy and bites when nearer than 50; goes home when the way is blocked or sight is lost.
void Npc_447EF0::v1a4()
{
    g_GetTickCount();
    if (va8()) {
        m_18.AssertValid();
        if (!(g_Recs[m_18.v].id->f14 & 0x8000)) {
            v178(3);
            return;
        }
    }
    if (v84(m_104, 1, 1) < 50.0f) {
        if (v74c(m_104, 0.2617993950843811f)) {
            if (!(m_258 & 0x4000)) {
                m_18.AssertValid();
                if (!(g_Recs[m_18.v].id->f14 & 0x8000)) {
                    v178(3);
                }
            } else {
                float f = 1.0f / m_274->s46();
                if (m_244 != 0x42e) {
                    if (v1ac(0x42e, 0, 0x96, f, -1)) {
                        m_248++;
                        m_274->v100();
                    }
                }
            }
        } else {
            v70(m_104);
        }
    } else {
        if ((char)(m_258 >> 14) & 1)
            vd4(m_104, 0, 0, 0, 0);
    }
}

// ---- 449800
// 449800 AI_Demon::OnMoveObstructed: Marks the sideways step as blocked.
void Npc_447EF0::vc4(int, int) { m_258 |= 0x40; }

// ---- 449460
// 449460 AI_Demon::UpdateTarget: Selects a target, checks sight every 11 frames, stores distance and the range flags.
void Npc_447EF0::UpdateTarget()
{
    if (--m_270 < 0)
        m_270 = 10;
    ElemSlot_4475A0 *s = &m_278;
    m_258 = (m_258 & ~0x200) | ((m_258 & 0x100) << 1);
    m_258 = (m_258 & ~0x3400) | ((m_258 & 0x800) << 1);
    s->set(0);
    if (v128(1, 1) && m_104 != -1)
        s->set((int)g_Npc2[m_104]->m_0c->Find());
    if (s->live()) {
        if (m_270 == 0) {
            m_258 &= ~0x4000;
            if (v88(m_104))
                m_258 |= 0x4000;
        }
        s->AssertValid();
        m_22c.AssignFromPoint(g_Recs[s->v].id->GetPosition());
        Vec3_4475A0 d(AddrOf(m_22c - *m_274->s53()));
        float l = d.GetLength();
        m_238 = l;
        if (l < m_23c) {
            m_258 |= 0x100;
            if (!(m_258 & 0x200)) m_258 |= 0x400;
        } else
            m_258 &= ~0x100;
        if (l < m_240) {
            m_258 |= 0x800;
            if (!(m_258 & 0x1000)) m_258 |= 0x2000;
        } else
            m_258 &= ~0x800;
    } else
        m_258 &= ~0x900;
}

// ---- 449820
// 449820 AI_Demon::ShouldKeepApproaching: Returns 0 to stop walking: on an interrupt, too far from home (then goes home) or when an enemy comes close on the way home.
int Npc_447EF0::vd8x(int)
{
    if ((char)(m_258 >> 7) & 1) {
        m_258 &= ~0x80;
        m_274->v138(0);
        return 0;
    }
    Vec3_4475A0 v(*m_274->s53());
    Vec3_4475A0 d = m_21c - v;
    float l = d.GetLength();
    if (m_214 == 2 && l > m_228) {
        m_18.AssertValid();
        if (!(g_Recs[m_18.v].id->f14 & 0x8000)) {
            v178(3);
            m_274->v138(0);
            m_18.AssertValid();
            if (!(g_Recs[m_18.v].id->f14 & 0x8000))
                m_258 |= 8;
            PlaySound_43FD30_2(0xb);
            if (v1ac(0x104, 0x96, 0, 1.0f, -1)) {
                m_248++;
                m_274->v100();
            }
            return 0;
        }
    }
    if (m_214 == 3 && ((char)(m_258 >> 13) & 1)) {
        m_274->v138(0);
        v178(2);
        return 0;
    }
    return 1;
}

// ---- 4484E0
// 4484E0 AI_Demon::OnDeath: Death animation 0x25B and sound, removes the body, throws debris, runs the base death.
void Npc_447EF0::OnDeath()
{
    m_274->v138(0);
    m_274->s66();
    m_274->v100();
    v1ac(0x25b, 0x96, 0, 1.0f, -1);
    m_248++;
    PlaySound_43FD30_2(1);
    v178(4);
    Obj_C43_4475A0 *o = m_0c->Find();
    o->MaskFlags(-3);
    ElemSlot_4475A0 s;
    s.set((int)o);
    FadeOutItem_Start(s, -1, 0x7d0, 0xc, 0x4b0, 0x64);
    v6c(Point3i_4475A0((float *)m_274->s53()), Point3i_4475A0((float *)m_274->s53()), 1, 0, 1.0f, 1.0f, 0);
    OnDeath_43F0F0();
}

// ---- 447EF0
// 447EF0 AI_Demon::AI_Demon: Constructor: attack range from the record, retreat distance two thirds of it; the Avatar as a demon starts attacking.
Npc_447EF0::Npc_447EF0(int a) : EvBase_4475A0(a)
{
    Init_43CB00();
    m_40 = 1;
    m_68 = 4;
    m_18.AssertValid();
    if (g_Recs[m_18.v].id->f14 & 0x8000) {
        m_214 = 2;
        m_218 = 4;
    } else {
        m_214 = 0;
        m_218 = 1;
    }
    m_228 = m_23c = (float)m_0c->w54;
    m_258 = 1;
    m_25c = 0;
    m_240 = (m_23c + m_23c) * 0.33333334f;
    m_22c.Assign(AddrOf(Vec3_4475A0(0.0f, 0.0f, 0.0f)));
    m_238 = 99999.0f;
    m_244 = -1;
    m_248 = 0;
    m_24c = 0;
    m_250 = 0;
    m_254 = 0;
    m_268 = 0;
    m_26c = 0;
    for (int i = 0; i < 2; i++) {
        m_290[i] = 0;
        m_298[i] = 0;
    }
    m_284 = 0;
    m_28c = 0;
    m_288 = 0;
    float f, g;
    m_14->s44(&f, &g);
    m_3c = f * 1.5f;
    m_270 = 10;
    m_274 = m_14;
}

// ---- 4481E0
// 4481E0 AI_Demon::Update: One frame: fades in, looks for enemies, does a pending bite, chooses the state and runs it.
void Npc_447EF0::Update()
{
    if (b_258 & 1) {
        v170();
        m_258 &= ~1;
    }
    if ((char)(m_258 >> 3) & 1)
        v18c();
    UpdateTarget();
    if ((m_258 & 0x2000) && m_214 != 2 && m_104 != -1 && (m_258 & 0x4000)) {
        v178(2);
        if (va0()) m_258 |= 0x80;
    }
    if (!v11c()) return;
    if ((char)(m_258 >> 1) & 1) {
        StartAttack_43DC80();
        PlaySound_43FD30_2(0);
        g_Npc->NaturalAttackHit(this, 0x14);
        m_258 &= ~2;
    }
    if (m_248 > 0) return;
    if (m_214 != 3) {
        m_18.AssertValid();
        if (!(g_Recs[m_18.v].id->f14 & 0x8000)) {
            if ((m_214 == 2 || (m_258 & 0x800)) && m_278.live()) {
                if (m_214 != 2) v178(2);
            } else if ((m_258 & 0x100) && m_278.live()) {
                if (m_214 != 1) v178(1);
            } else if (m_214 != 0) {
                v178(0);
            }
        }
    }
    switch (m_214) {
    case 0: v180(); return;
    case 1: v184(); return;
    case 2: StartAttack(); return;
    case 3: v188(); return;
    }
}

// 448880 AI_Demon::StartAttack: One frame of fighting: appears with a flash, waits, then runs the chosen attack; a new one every 2 to 6 seconds.
void Npc_447EF0::StartAttack()
{
    unsigned long t = GetTickCount();
    int fl = 0;
#if U9_VER >= 118
    int moved = 0;
#endif
    int old = m_28c;
    if (m_278.live() && (m_258 & 0x4000)) {
        ElemSlot_4475A0 s;
        s.set((int)m_0c->Find());
        if ((char)(m_258 >> 2) & 1) {
#if U9_VER >= 107     // 1.05 does not test the object type
            m_18.AssertValid();
            if (g_Recs16[g_Recs[m_18.v].id->w0a].id != 0x6b)
#endif
                m_0c->m_48 |= 1;
            m_26c = t + 0x1f40;
            m_258 = (m_258 & ~4) | 0x10;
            m_260 = t + 0xbb8;
            Effect_SpawnOnObject_60C300(0x3ee, 0, s, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        }
        if ((char)(m_258 >> 4) & 1) {
            if (t > m_260) {
            m_258 &= ~0x10;
            fl = 1;
            m_25c = 0;
            } else return;
        }
        if ((char)(m_258 >> 5) & 1) {
            if (t > m_264) {
            m_258 &= ~0x20;
            m_25c = 0;
            } else return;
        }
        v190();
#if U9_VER >= 118
        if (m_28c > old) {
            m_218 = 2;
            moved = 1;
        }
#endif
        if (t > m_25c) {
            m_18.AssertValid();
            if (!(g_Recs[m_18.v].id->f14 & 0x8000)) {
                if (fl)
                    m_218 = 1;
#if U9_VER >= 118
                else if (!moved)
#else
                                else if (m_28c > old)    // 1.07 answers a lost minion only when the next attack is due
                    m_218 = 2;
                else
#endif
                    v17c();
                m_25c = Random_Range(2000, 6000) + t;
            }
        }
        switch (m_218) {
        case 0: SummonMinion(); break;
        case 1: v198(); break;
        case 2: v19c(); break;
        case 3: v1a0(); break;
        case 4: v1a4(); break;
        }
        for (int i = 0; i < 2; i++)
            m_298[i] = m_290[i];
    }
}

static inline void setcur_448E50(Ev0c_4475A0 *o, const unsigned short &v) { unsigned short x = o->w3c; o->w3a = v < x ? v : x; }
// 448E50 AI_Demon::SummonMinion: Summons a hellhound (one time in 21 a goat) at a free point near the enemy; next one after 30 s.
void Npc_447EF0::SummonMinion()
{
    unsigned long t = GetTickCount();
    m_274->v138(0);
    Vec3_4475A0 pt;
    int ok = m_274->FindSummonPoint(&m_22c, &pt);
    if (ok) {
        ElemSlot_4475A0 s;
        s.set((int)m_0c->Find());
        int k = Random_Range(0, 0x14) == 5 ? 0x1250000 : 0x2f0000;
        P3_445 p(pt);
        asg_445(m_2a0, Object_CreateByType_437330(0x6f6, &p, &Rot_445(), 4));
        if (m_2a0.live()) {
            setcur_448E50(m_0c, m_0c->w3c);
            Ref248_4475A0 *r = g_Spell->CastSpell(s, 0x15, m_2a0, k, 0x325, 0);
            m_2a0.Destroy();
            if (r) {
                asg_445(m_27c[m_288], r->GetSummonedCreature());
#if U9_VER >= 107     // 1.05 does not test the object type
                m_18.AssertValid();
                if (g_Recs16[g_Recs[m_18.v].id->w0a].id != 0x6b)
#endif
                    m_0c->m_48 |= 1;
                m_264 = t + 0xbb8;
                m_258 |= 0x20;
            }
        }
    }
    m_268 = t + 0x7530;
}

// 4480E0 AI_Demon::~AI_Demon: Releases the marker object and the references.
Npc_447EF0::~Npc_447EF0()
{
    if (m_2a0.live())
        m_2a0.Destroy();
}
