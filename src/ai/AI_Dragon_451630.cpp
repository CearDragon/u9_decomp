#include "ai/AI_Dragon_451630.h"

// 451630 AI_Dragon::OnAnimEvent: Wing beat: sound; breath 0x34D: shoots the fire ball at the target and starts the pause of 6 s; 0x34F: smoke.
void AI_Dragon::vb0(int a, int b)
{
    if (a == 0x34c && b == 0x521) {
        if (Random_Range_451630(0, 1))
            PlaySound_43FD30_2(7);
        else
            PlaySound_43FD30_2(8);
        return;
    }
    if (a == 0x34d) {
        m_304 |= (g_ispell_451630 << 16) | 4;
        int id = g_npcm_451630[m_104]->e->Find();
        m_300 = id;
        ElemSlot s;
        s.set(id);
        m_310 = Effect_SpawnObjectToObject(0x3ec, 3, m_2a4, s, 3.0f, 25.0f, (float)g_ispell_451630, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        m_310->SetEndCallback(0x1e, m_18, 0x3ec, 0);
        m_30c = GetTickCount() + 200;
        m_308 = m_30c + 1000;
        m_2c4 = GetTickCount() + 6000;
        return;
    }
    if (a == 0x34f) {
        Fx_451630 *fx = Effect_SpawnOnObject(0x3e9, 0, m_2a4, 0.0f, (float)g_ispell_451630, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        if (m_2c8)
            Effect_StopByKey_50BEE0_2(m_2c8, 0);
        m_2c8 = fx->chain();
        unsigned t = GetTickCount();
        t += Random_Range_451630(75, 200);
        m_2cc = t;
    }
}

// 4519E0 AI_Dragon::OnDeath: On the ground plays a death animation and fades slowly; in the air bursts in five explosions with fire; then the base death.
void AI_Dragon::OnDeath()
{
    m_14->e100();
    if ((char)(m_228 >> 9) & 1) {
        PlaySound_43FD30_2(1);
        v1a0(0x346, 100, 0, 1.0f, -1);
        m_18.touch();
        g_Recs_451630[m_18.v].id->MaskFlags(-3);
        FadeOutItem_Start(m_18, -1, m_1e8, m_1ec, 0, 0);
        v68(g_v3_451630);
    } else {
        PlaySound_43FD30_2(7);
        v1a0(0x34b, 100, 0, 1.0f, -1);
        m_18.touch();
        g_Recs_451630[m_18.v].id->MaskFlags(-3);
        V3_451630 p0(0.0f, 0.0f, 300.0f);
        V3_451630 p1(0.0f, 300.0f, 0.0f);
        V3_451630 p2(300.0f, 0.0f, 300.0f);
        V3_451630 p3(0.0f, 0.0f, 500.0f);
        V3_451630 p4(500.0f, 0.0f, 300.0f);
        V3_451630 *p = &p0;
        int n = 5;
        do {
            Effect_SpawnAtPoint(0xe, 0, m_14->ed4()->Plus(*p), 3.0f, 5.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            Effect_SpawnAtPoint(0x1e, 0, m_14->ed4()->Plus(*p), 3.0f, 30.0f, 100.0f, 5.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            p++;
        } while (--n);
        FadeOutItem_Start(m_18, -1, 0, 1, 0, 0);
    }
    OnDeath_43F0F0();
}
