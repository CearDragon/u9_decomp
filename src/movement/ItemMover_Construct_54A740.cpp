#include "movement/ItemMover_54A740.h"
// 54A740 ItemMover::ItemMover: Constructor for loading a saved process, type 3.
ItemMover::ItemMover() {
    SetName(str_ItemMover_a);
    m18 = 3;
    SetRunMask(0x3f);
    g_wtc_ItemMover->cnt++;
}
