#include "magic/SpellAcidRain_647AA0.h"
#include "magic/SpellAcidRain_648070.h"

// Loads the base, a version, three ints, an array of sub-slots, an int, a Vec3 and three reserved ints.
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_647DF0 {
    char _0[0x110];
    Vec3_io m_110;
    int m_11c;
    char _120[4];
    Sub_io m_124[1];
    char _128[0x7c];
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int Load_5F2510(int f);
    int Load(int f);
};
// 647DF0 SpellAcidRain::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int Io_647DF0::Load(int f)
{
    int v;
    int r;
    Load_5F2510(f);
    g_AD126C->Read(&v, 4, 1, f);
    if (v != 1) return 0;
    g_AD126C->Read(&m_1ac, 4, 1, f);
    g_AD126C->Read(&m_1a8, 4, 1, f);
    g_AD126C->Read(&m_1a4, 4, 1, f);
    for (int i = 0; i < m_1a4; i++)
        m_124[i].Load(0);
    g_AD126C->Read(&m_11c, 4, 1, f);
    g_AD126C->Read(&m_110, 12, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    return 1;
}

// 647F30 SpellAcidRain::~SpellAcidRain: Destructor: releases the object references and other members, then runs the base destructor.
SpellAcidRain::~SpellAcidRain() {}

// 647F90 SpellAcidRain::Terminate: Slot 014: gives the state to an equal spell that goes on, or moves the storm back to where it was.
void SpellAcidRain::vf014() {
    SpellAcidRain *s = g_Mgr_SAR->GetNextDuplicate(this);
    if (s != 0) {
        s->m_e4 = 0;
        s->m_e8 = 5;
        s->m_11c = m_11c;
        s->m_110 = m_110;
    } else {
        g_Fx_SpellFog.MoveStorm(m_110, 5.0f, m_11c, 0);
    }
    Spell::vf014();
}

#define HOST ((Host_SAR *)this)
#define F1A8 (*(float *)&m_1a8)
// 648070 SpellAcidRain::Run: Slot 004: brings the storm to the caster, lists up to 32 creatures and hits a random one every 4 s.
void SpellAcidRain::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 2:
            F1A8 += g_tick_SAR;
            m_ec += g_tick_SAR;
            if (m_d8 & 1) {
                if ((unsigned)m_ec >= (unsigned)m_120) Finish();
            } else if (!HOST->DrainMana()) {
                Finish();
            }
            float r = m_1ac; if (r * F1A8 * 0.001f > 1.0f) {
                for (int i = 0; i < m_1a4; i++) {
                    if (!HOST->arr(i).live()) {
                        if (m_1a4 - i > 1) {
                            for (int j = i; j < m_1a4 - 1; j++) HOST->arr(j).asg(HOST->arr(j + 1));
                        }
                        m_1a4--;
                    }
                }
                if (m_1a4 > 0) {
                    Slot_SAR t(m_arr[Random_Range_5E88A0_3(0, m_1a4 - 1)]);
                    IV3_SAR tmp;
                    g_Npc_SAR->ApplyEnvironmentDamage(t.Get_408BA0()->Object_GetType(), HOST->RollDamage(), *t.Get_408BA0()->GetPosition(&tmp), 4, 0x80, HOST->sf0().obj()->w);
                    Effect_SpawnSpellObjectToObject_5F59D0(m_dc, 5, m_f0, *(ElemSlot *)&t, -1, -1, -1, -1);
                    F1A8 = 0;
                }
            }
            break;
        }
        break;
    case 0:
        switch (m_e8) {
        case 5: {
            int *buf = (int *)f7108f0_SAR(0x80);
            m_1a4 = g_Npc_SAR->GetEnemyObjects(HOST->sf0().obj()->w, buf, 32);
            for (int i = 0; i < m_1a4; i++) HOST->arr(i).set(buf[i]);
            f7108e0_SAR(buf);
            HOST->NotifyCaster();
            m_e4 = 1;
            m_e8 = 2;
            break;
        }
        case 3:
            m_110 = pos_SAR();
            m_11c = g_Flt_SpellFog;
            g_Fx_SpellFog.MoveStorm(g_Av_SAR->mbc->me0, 5.0f, 1.0f, 8);
            F1A8 = 0;
            m_e8 = 5;
            break;
        case 2: {
            HOST->PlayCastAnimation_5F3250();
            Obj_SAR *o = Effect_SpawnSpellOnObject_5F5490(m_dc, 2, m_f0, -1, -1, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            Slot_SAR *p = &HOST->sf8(); p->Release(p->v); p->v = o->m6c; p->AddReference(p->v);
            m_e8 = 3;
            break;
        }
        }
        break;
    }
}
