#include "magic/SpellInferno_645D20.h"
#include "magic/SpellArmageddon.h"

// 645D20 SpellIgnite::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_645D20::RestoreAfterMapChange(int a) {}
// 645D60 SpellDouse::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_645D20::SaveForMapChange(int a) {}
// 645D70 SpellDouse::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_645D20::RestoreAfterMapChange_645D70(int a) {}
// 645DB0 SpellBigStone::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_645D20::SaveForMapChange_645DB0(int a) {}
// 645DC0 SpellBigStone::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_645D20::RestoreAfterMapChange_645DC0(int a) {}
// 6460E0 SpellArmageddon::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void Stub_645D20::OnCastAnimEvent(int a, int b) {}
// 6460F0 SpellArmageddon::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_645D20::SaveForMapChange_6460F0(int a) {}
// 646100 SpellArmageddon::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_645D20::RestoreAfterMapChange_646100(int a) {}
// 6487A0 SpellEarthquake::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void Stub_645D20::OnCastAnimEvent_6487A0(int a, int b) {}
// 646B00 SpellLightningStorm::FindNearestTargets: Fills three references with the nearest creatures within 512 units of the storm; if cast from an item the Avatar counts too; returns how many (0 to 3). 1.07 does not test whether the caster is still there.
int SpellLightningStorm_645D20::FindNearestTargets(Targets_645D20 *t)
{
    t->a.clear(); t->b.clear(); t->c.clear();
    float best[3];
    best[0] = 999999.0f; best[1] = 999999.0f; best[2] = 999999.0f;
    int list[32];
    float dist[32];
    int n;
#if U9_VER >= 118
    if (m_f0.v == 0 || g_Recs_645D20[m_f0.v].id == 0) {
        n = 0;
    } else {
#else
    {    // 1.07 does not test whether the caster still exists
#endif
        m_f0.AssertValid();
        n = g_NpcMgr_645D20->GetEnemyObjects(g_Recs_645D20[m_f0.v].id->w0a, list, 32);
    }
    if ((b_d8 & 1) && n != 32)
        list[n++] = g_avatar_645D20->Avatar_GetObject();
    for (int i = 0; i < n; i++) {
        int *p = &list[i];
        if (*p == 0) break;
        if (m_f8.v == 0 || g_Recs_645D20[m_f8.v].id == 0) return 0;
        m_f8.AssertValid();
        Obj_645D20 *o = g_Recs_645D20[m_f8.v].id;
        P3_645D20 tmp;
        float d = o->GetDistanceToPoint(V3_645D20(((Obj_645D20 *)*p)->GetPosition(&tmp)));
        dist[i] = d;
        if (d < 512.0f && d < best[2]) {
            if (d < best[0]) {
                best[2] = best[1];
                t->c.Release(t->c.v); t->c.v = t->b.v; t->c.addref(t->b.v);
                best[1] = best[0];
                t->b.Release(t->b.v); t->b.v = t->a.v; t->b.addref(t->a.v);
                best[0] = d;
                int x = *p;
                t->a.Release(t->a.v);
                t->a.v = (int)t->a.acquire(x);
            } else if (d < best[1]) {
                best[2] = best[1];
                t->c.Release(t->c.v); t->c.v = t->b.v; t->c.addref(t->b.v);
                best[1] = d;
                int x = *p;
                t->b.Release(t->b.v);
                t->b.v = (int)t->b.acquire(x);
            } else {
                best[2] = d;
                int x = *p;
                t->c.Release(t->c.v);
                t->c.v = (int)t->c.acquire(x);
            }
        }
    }
    if (t->a.live() && t->b.live() && t->c.live()) return 3;
    if (t->a.live() && t->b.live()) return 2;
    if (t->a.live()) return 1;
    return 0;
}
// 647C80 SpellAcidRain::SetTypeAndName: Sets the process type number and name, the strike rate and the 30000 ms limit; copied into the constructors, not called itself.
void SpellAcidRain_645D20::sref()
{
    m_18 = 0x8e;
    SetName(str_SAR_645D20);
    m_1ac = 0.25f;
#if U9_VER >= 105
    m_120 = 30000;
#else
    m_120 = 5000;
#endif
}
// 648690 SpellFailure::Init: Sets type, name and first stage and ends the process if the caster is no creature; copied into the constructors, not called itself.
void SpellFailure_645D20::sref()
{
    m_18 = 0;
    SetName(str_SF_645D20);
    m_e8 = 2;
    m_f0.AssertValid();
    if (g_Recs_645D20[m_f0.v].id->w0a >= 0x200)
        vf02C();
}
// 6476B0 SpellInferno::Run: Slot 004: makes a ring of fire, sends four fireballs at random creatures, makes a second ring and ends.
void SpellInferno_645D20::Run()
{
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            char c = PlayCastAnimation();
            m_e8 = (c ? 3 : 4);
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation();
#endif
            Obj2_645D20 *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
            if (!o) {
                vf02C();
            } else {
                m_f8.Release(m_f8.v);
                int y = o->m6c.v;
                m_f8.v = y;
                m_f8.addref(y);
#if U9_VER < 107
                m_e8 = 3;
#endif
            }
            break;
        }
        case 4:
            m_e8 = 5;
            break;
        case 5:
            if (!m_f8.live()) {
                Obj2_645D20 *o = Effect_SpawnSpellOnObject(m_dc, 4, m_f0, -1, -1, -1, -1);
                if (!o) {
                    vf02C();
                } else {
                    new Fire_645D20(o->m6c, m_f0, m_dc);
                    m_e8 = 2;
                    m_e4 = 1;
                }
            }
            break;
        }
        break;
    case 1:
        switch (m_e8) {
        case 2:
            m_e8 = 3;
            break;
        case 3:
            m_110 -= g_tick_645D20;
            if (m_110 > 0xffffffu) {
                m_f0.AssertValid();
                int list[32];
                int n = g_NpcMgr_645D20->GetEnemyObjects(g_Recs_645D20[m_f0.v].id->w0a, list, 32);
                if (n > 0) {
                    ElemSlot_645D20 tmp;
                    int x = list[Random_Below_5DDDC0_10(n)];
                    tmp.Release(tmp.v);
                    tmp.v = (int)tmp.acquire(x);
                    int r = Random_Range_645D20(0x1e, 0x2d);
                    Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, tmp, r, -1, -1, -1);
                    m_110 = Random_Below_5DDDC0_10(2000) + 1000;
                } else {
                    m_110 = 0;
                }
                if (++m_118 > 3)
                    m_e8 = 5;
            }
            break;
        case 5: {
            Obj2_645D20 *o = Effect_SpawnSpellOnObject(m_dc, 4, m_f0, -1, -1, -1, -1);
            if (!o) {
                vf02C();
            } else {
                new Fire_645D20(o->m6c, m_f0, m_dc);
                ReleaseCastAnimation();
                NotifyCaster_5F2710();
                vf02C();
            }
            break;
        }
        }
        break;
    }
}

// 645FB0 SpellArmageddon::Save: Slot 008: writes nothing, not even the base fields; returns 1.
int SpellArmageddon::vf008(int *)
{
    return 1;
}

// 645FC0 SpellArmageddon::Load: Slot 00C: reads nothing; returns 1.
int SpellArmageddon::Load(int *)
{
    return 1;
}

// 645FE0 SpellArmageddon::Run: Slot 004: when the effect is over, plays movie 6, or movie 7 if the life barrier is prepared (story flag 302), with the end callback.
void SpellArmageddon::Run()
{
    switch (m_e4) {
    case 1:
        if (m_f8.v == 0 || g_Recs[m_f8.v].id == 0) {
            g_Snd_007539B0->SetPaused(1);
            g_Glob_SpellArmageddon->StopMoving(0);
            if (g_Obj6_SpellArmageddon->Get_6159D0(0x12e))
                Movie_Play_585390(7, SpellArmageddon_OnMovieEnd);
            else
                Movie_Play_585390(6, SpellArmageddon_OnMovieEnd);
            ReleaseCastAnimation();
            Finish();
        }
        break;
    case 0: {
#ifdef U9_MODERN
        if (FIXED(FIX_ARMAGEDDON) && (m_f0.v == 0 || g_Recs[m_f0.v].id == 0)) {      // UR-169: Save writes nothing, so after a load there is no caster
            Finish();
            return;
        }
#endif
        PlayCastAnimation_5F3250();
        Obj_SpellArmageddon *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        ElemSlot *p = &m_f8;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        m_e4 = 1;
        break;
    }
    }
}
