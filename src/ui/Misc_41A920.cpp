#include "ui/Gump_4196B0.h"
#include "world/Misc.h"

// 41A920 not named: Empty virtual function with two arguments, slot 05C of the overhead windows.
void __stdcall FUN_0041a920(int, int) {}

inline LinkedList::LinkedList() { f8 = 0; f4 = 0; }
// 508C70 not named: Constructor of another class than the lists around it: registers itself in a global instance pointer and sets two factors to 1.0. Called once at start-up.
W_508C70_00741B4C::W_508C70_00741B4C() { g_inst_00741B4C = this; c20 = 0; f18 = 1.0f; f1c = 1.0f; }
