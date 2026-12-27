#include "actor/NpcRecord_4F32A0.h"
// 4F4240 Virtue_CountRestored: Counts how many of the eight virtue story flags are set.
int Virtue_CountRestored() {
    int n = 0;
    if (g_Obj6->Get_6159D0(2)) n = 1;
    if (g_Obj6->Get_6159D0(0x31)) n++;
    if (g_Obj6->Get_6159D0(0x75)) n++;
    if (g_Obj6->Get_6159D0(0x7b)) n++;
    if (g_Obj6->Get_6159D0(0xa4)) n++;
    if (g_Obj6->Get_6159D0(0xde)) n++;
    if (g_Obj6->Get_6159D0(0xec)) n++;
    if (g_Obj6->Get_6159D0(0xf9)) n++;
    return n;
}
