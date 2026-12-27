// vc5flags: /Og-
/* Pk_O17a: fun_0049cd00 (O17a_sonnet) */
#include "input/Command_49CD00.h"
// 49CD00 Command_ToggleProcessTimes: Debug: turns the time measurement of processes on or off and clears their counters. Unused.
void Cls_O17a_49CD00::Command_ToggleProcessTimes(int a, int b, int c, int d, int e, int f, int g, int h)
{
    if ((f & 0x20) != 0 && (f & 0x10000) == 0) {
        g_toggle_O17a_49CD00 = g_toggle_O17a_49CD00 == 0;
        if (g_toggle_O17a_49CD00 != 0) {
            for (int i = 0; i < 5000; i++) {
                Rec_O17a_49CD00 *r = ProcessTable_Get(i);
                if (r != 0)
                    r->m8 = 0;
            }
        }
    }
}
