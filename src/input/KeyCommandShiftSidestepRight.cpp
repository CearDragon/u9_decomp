#include "ai/AI_VampireBat_5B1560.h"
inline int Up(unsigned f) { return (f & 8) || (f & 0x80) || (f & 0x100); }
inline int Dn(unsigned f) { return (f & 0x40) || (f & 0x600); }
// 5B19A0 KeyCommand_ShiftSidestepRight: Key command: same as SidestepRight, for the key together with Shift.
void __stdcall KeyCommand_ShiftSidestepRight(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if (f & 0x20) {
        f |= 0x40;
        Glob_5B1740 *g = g_Glob_5B1740;
        if (g->c1c == 0 && g->f50 == 0) {
            if (g->c1d == 0) {
                g->c1e = 1;
                if (Up(f) && Dn(f))
                    g->f18 = -1;
                else if (Up(f))
                    g->f14 = -1;
                else if (Dn(f))
                    g->f14 = 1;
                else
                    g->f18 = 1;
            }
            g_Glob_5B1740->c1d = 1;
        }
    } else {
        g_Glob_5B1740->c1d = 0;
        Glob_5B1740 *g = g_Glob_5B1740;
        if (g->c1d == 0) {
            g->f14 = 0;
            g->f18 = 0;
            g->c1e = 0;
            g_Flag_5B1740 = 1;
            Unit_5B1740 *u = g_Npc_5B1740->GetAI_4F7260(0);
            if (u) {
                u->s14->v138(0);
                u->s10->Unlock_558FA0(3);
                u->v1E8();
            }
            if (g->f20 != 0) g_Flag_5B1740 = 0;
        }
    }
}
