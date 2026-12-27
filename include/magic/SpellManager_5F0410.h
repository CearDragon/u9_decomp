#pragma once
#include "usecode/Usecode_5F0410.h"
struct Ent_D4a { void RefreshContainerGumps(); };
struct WinM_D4a { Ent_D4a *GetRoot(); };
extern WinM_D4a *g_Win_D4a;            // 13259C4
struct Owner_D4a {
    char _0[0xe0]; Slot_D4a me0;
    unsigned short GetScrollTypeOfSpell(int);
    void SetScrollInUse(Slot_D4a);
    void ClearScrollInUse();
    void ConsumeScrollInUse();
};
