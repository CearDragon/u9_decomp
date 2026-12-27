#include "magic/FireRingWatcher_7559C0.h"

/* FireRingWatcher: fun_0063ed70 (Z11g_sonnet) */
// 63ED70 FireRingWatcher::FireRingWatcher: Constructor: starts the watcher that burns creatures touched by the growing ring.
FireRingWatcher::FireRingWatcher(ElemSlot_7559C0 a, ElemSlot_7559C0 b, int c)
{
    m_d8 = a;
    m_dc = b;
    m_18 = 0x9a;
    m_e0 = c;
    Init_63EF30();
}
// 63EF30 FireRingWatcher::Init: Reads center, radius and height of the ring and collects at most 32 creatures and 64 lights in reach.
void FireRingWatcher::Init_63EF30()
{
    m_284 = 0;
    SetName(g_strFRW_7559C0);
    SetRunMask_5DDCE0(0x3f);
    m_d8.AssertValid();
    {
        Src_7559C0 s;
        m_e4.AssignFromPoint(*g_Recs_7559C0[m_d8.v].id->GetPosition(&s));
    }
    m_f0 = 64.0f;
    m_280 = 0;
    m_f4 = m_e4.z - -83.0f;
    m_f8 = m_e4.z - 45.0f;
    int *buf = new int[32];
    m_dc.AssertValid();
    m_27c = g_NpcMgr_7559C0->GetEnemyObjects(g_Recs_7559C0[m_dc.v].id->w0a, buf, 0x20);
    for (int i = 0; i < m_27c; i++)
        m_fc[i].set(buf[i]);
    delete buf;
    for (int j = 0; j < 64; j++)
        m_17c[j].clear();
    {
        Point3i_7559C0 p(&m_e4.x);
        Iter_7559C0 it;
        for (Node_7559C0 *n = it.FirstOfTypeNear(&p, 0x200, 0x240, 1); n; n = it.NextOfTypeNear()) {
            m_17c[m_280++].set((int)n);
            if (m_280 >= 64)
                break;
        }
    }
}

// 63EE90 FireRingWatcher::FireRingWatcher: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
FireRingWatcher::FireRingWatcher()
{
    m_18 = 0x9a;
}

// 63F0F0 FireRingWatcher::Save: Slot 008: writes the state of the process to the save game; returns 1.
int FireRingWatcher::vf008(int s)
{
    int ver, z;
    Process::vf008(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, s);
    m_dc.Save(s);
    m_d8.Save(s);
    g_saver->Write(&m_e0, 4, 1, s);
    z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}

// 63F1C0 FireRingWatcher::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int FireRingWatcher::Load(int s)
{
    int ver, z;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 1)
        return 0;
    m_dc.Load(s);
    m_d8.Load(s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
