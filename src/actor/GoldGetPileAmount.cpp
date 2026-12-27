#include "actor/Gold_4AD470.h"
// 4AD470 Gold_GetPileAmount: Returns the amount of a gold object (property 0x11, or the table value of its type if below 2), 0 for other objects.
unsigned __fastcall Gold_GetPileAmount(ElemSlot_4AD2F0 s)
{
    s.AssertValid();
    short a = g_Recs16_4AD2F0[g_Recs_4AD2F0[s.v].id->w0a].w4;
    s.AssertValid();
    unsigned short b = g_Recs_4AD2F0[s.v].id->w0a;
    unsigned r = 0;
    if (a == 0x38c) {
        r = s.getprop(0x11);
        if (r < 2) {
            for (int i = 0; i < 6; i++)
                if (b == g_tab_4AD2F0[i].s) {
                    r = g_tab_4AD2F0[i].c;
                    break;
                }
        }
    }
    return r;
}
