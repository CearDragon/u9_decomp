#include "combat/WeaponBar.h"
inline float fl(float v) { return v; }
// 5D1F30 WeaponBar::NeedsRedraw: Reads mean damage and flags of the equipped weapon; returns 1 when they have changed or while it flashes.
int WeaponBar::NeedsRedraw()
{
    int ch = 0;
    {
        ElemSlot s;
        HNpc_BC l = *g_Av_BC->Avatar_GetObject()->GetNpcRecord();
        WeaponClassRecord wc;
        WeaponClass_GetRecord(l.ia8, &wc);
        s.~ElemSlot();
        unsigned flags = 0;
        float f = 0;
        l.GetEquippedItem(wc.field3, &s);
        if (!s.live()) l.GetEquippedItem(wc.equipSlot, &s);
        if (s.live()) {
            s.touch();
            WeaponRecord wr;
            if (WeaponTable_CopyRecord(((EvItem_BC *)g_Recs[s.v].id)->type, &wr)) {
                s.touch();
                flags = AttackMode_GetFlags(((EvItem_BC *)g_Recs[s.v].id)->type, 0);
                f = (float)(wr.c + wr.d) * 0.5f;
            }
        }
        if (f != m98 || flags != m94) {
            m94 = flags;
            if (m9c > f) m98 = (float)(f * 1.0); else m98 = fl(m9c);
            ch = 1;
        }
    }
    return ma0 | ch;
}
