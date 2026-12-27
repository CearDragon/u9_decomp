#include "actor/Gold_4A2D40.h"
// 4AB310 TouchListNode::~TouchListNode: Releases the object reference.
Node_4AB310::~Node_4AB310() {}
// 4AD440 Gold_GetPileType: Returns the object type of a gold pile for an amount.
unsigned short __fastcall Gold_GetPileType(unsigned v) {
    for (int i = 0; i < 6; i++)
        if (v <= g_tab_4AD440[i].max) return g_tab_4AD440[i].id;
    return 0x38c;
}
