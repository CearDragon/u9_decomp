#include "magic/SpellInvis.h"

// 63EA40 SpellInvis::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellInvis::Load(int *s)
{
    int ver;
    int *t = s;
    SpellX::Load(t);
    g_saver->Read(&ver, 4, 1, (int)t);
    if (ver != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    m_18 = 0x84;
    if (m_d8 & 1)
        SetName(str_ItemInvis);
    else
        SetName(str_SpellInvis);
    return 1;
}

// 63ECB0 SpellInvis::RestoreAfterMapChange: Slot 060: sets the invisible flag again on the new map.
void SpellInvis::vf060(int a)
{
    SpellX::vf060(a);
    ElemSlot *p = &m_f0;
    Effect_SpawnSpellOnObject(m_dc, 4, *p, -1, -1, -1, -1);
    p->touch();
    if (g_Recs[p->v].id->w0a < 0x200) {
        p->touch();
        HNpc *n = g_Recs[p->v].id->GetNpcRecord();
        n->flags = 0x200;
    }
    m_18 = 0x84;
    if (m_d8 & 1)
        SetName(str_ItemInvis);
    else
        SetName(str_SpellInvis);
    m_e4 = 1;
    m_e8 = 2;
}
