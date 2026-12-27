#include "magic/ManaRecoverRitual.h"
// 65D4B0 ManaRecoverRitual::ManaRecoverRitual: Constructor: stores the given object and the Avatar.
ManaRecoverRitual::ManaRecoverRitual(ElemSlot_Z28t a)
{
    *(int *)((char *)this + 0x18) = 0;
    m_dc = a;
    int id = g_Av_Z28t->Avatar_GetObject();
    m_d8.Release(m_d8.v);
    m_d8.v = (int)m_d8.acquire(id);
    m_e0 = 0;
    for (int i = 0; i < 32; i++)
        m_e4[i] = 0;
}
