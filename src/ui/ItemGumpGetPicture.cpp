// vc5flags: /Oa
/* Pk_O17e: fun_005ccfb0 (O17e_sonnet) */
#include "ui/BackpackButton_5CCA90.h"
// 5CCFB0 ItemGump_GetPicture: Returns the number of the inventory picture of an object; a bound spell shows its spell icon.
short __fastcall ItemGump_GetPicture(ElemSlot_5CCA90 s)
{
    unsigned short out;
    s.AssertValid();
    if (g_Recs_5CCA90[s.v].id->w0a == 0x1593)
        return g_Spell_5CCFB0->GetSpellIconShape(s.GetEnchantSpell());
    s.AssertValid();
    if (g_Tab_5CCFB0->GetInventoryPicture(g_Recs_5CCA90[s.v].id->w0a, &out))
        return out;
    return g_Tab_5CCFB0->GetDefaultPicture();
}
