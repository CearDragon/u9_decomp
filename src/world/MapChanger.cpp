/* MapChanger: fun_0054a590 (Z29b_sonnet) */
#include "world/MapChanger_54A310.h"
#include "world/MapChanger_54A310_2.h"
// 54A310 MapChanger::MapChanger: Constructor: stops the player, blocks other scripts and, if asked, starts the teleport effect 0x3EB on the Avatar and waits for its end.
MapChanger::MapChanger(Sub_Z29b *a, int b, unsigned f, int id)
{
    ((SN_54A310 *)this)->SetName(g_str_54A310);
    ((SN_54A310 *)this)->Init(-1);
    *(int *)((char *)this + 0x18) = 0;
    ((Sr_54A310 *)g_sr_Z29b)->inc();
    ((AvF8_54A310 *)g_Av_Z29b)->f8 = 1;
    m_a8 = a;
    m_ac = b;
    m_b8 = f;
    m_b4 = 0;
    g_adp_Z29b->m50 = 1;
    ((Adp_54A310 *)g_adp_Z29b)->StopMoving(1);
    if ((m_b8 & 0x300) == 0x100) {
        if (ProcessTable_GetRunMask() != 0x40) {
            m_b4 = 1;
            ElemSlot s;
            s.set((int)g_Av_Z29b->Avatar_GetObject());
            ElemSlot t;
            t.set(id);
            Fx_54A310 *x = Effect_SpawnObjectToObject(0x3eb, 3, s, s, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            m_b0.Release(m_b0.v);
            m_b0.v = x->f6c;
            ((Fix_54A310 *)&m_b0)->AddReference(m_b0.v);
        }
    }
}
// 54A590 MapChanger::Run: Waits for the effect, changes the map, lets scripts and player go on and shows the arrival effect.
void MapChanger::Run()
{
    switch (m_b4) {
    case 1:
        if (m_b0.live()) break;
        m_b4 = 0;
        return;
    case 0: {
        int f = m_b8 & 0x4000;
        if (m_a8->f20 != g_Av_Z29b->p->f20) f = 0;
        g_Av_Z29b->ChangeMap(m_a8, m_ac, m_b8 & 0x8000, 0, 0, f);
        g_sr_Z29b->dec_count();
        g_adp_Z29b->m50 = 0;
        if ((m_b8 & 0x300) == 0x100) {
            if (ProcessTable_GetRunMask() != 0x40) {
                ElemSlot s;
                s.set((int)g_Av_Z29b->Avatar_GetObject());
                Effect_SpawnOnObject_60C300_3(0x3eb, 5, s, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            }
        }
        vf02C();
        break;
    }
    }
}
