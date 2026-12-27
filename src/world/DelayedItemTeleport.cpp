/* DelayedItemTeleport: fun_006310a0, fun_006311e0, fun_00631230, fun_00631300 (Z07b_sonnet) */
#include "world/DelayedItemTeleport.h"
// 6311E0 DelayedItemTeleport::Run: Puts the object to the stored place if it still exists, then ends.
int DelayedItemTeleport::Run()
{
    if (m_a8.live())
        m_a8.teleport_dit(&m_ac, m_b8);
    return vf02C();
}
// 631230 DelayedItemTeleport::Save: Slot 008: writes the state of the process to the save game; returns 1.
int DelayedItemTeleport::Save(int s)
{
    int a = 0;
    g_saver->Write(&a, 4, 1, 0);
    m_a8.Save(s);
    g_saver->Write(&m_ac, 12, 1, 0);
    g_saver->Write(&m_b8, 4, 1, 0);
    int b = 0;
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    return 1;
}
// 631300 DelayedItemTeleport::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int DelayedItemTeleport::Load(int s)
{
    int a;
    g_saver->Read(&a, 4, 1, 0);
    if (a)
        return 0;
    m_a8.Load(s);
    g_saver->Read(&m_ac, 12, 1, 0);
    g_saver->Read(&m_b8, 4, 1, 0);
    int b;
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    return 1;
}
// 6310A0 DelayedItemTeleport::DelayedItemTeleport: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
// 631110 DelayedItemTeleport::DelayedItemTeleport: Constructor: remembers an object and where to put it at the next step.
DelayedItemTeleport::DelayedItemTeleport()
{
    SetName(str_dit_a);
    m18 = 0xd6;
    SetRunMask(0x3f);
}
DelayedItemTeleport::DelayedItemTeleport(ElemSlot s, V3_DelayedItemTeleport v, int d)
{
    SetName(str_dit_b);
    m18 = 0xd6;
    SetRunMask(0x3f);
    ElemSlot *p = &m_a8;
    p->Release(p->v);
    p->v = s.v;
    p->AddReference(s.v);
    m_v = v;
    m_b8 = d;
}
