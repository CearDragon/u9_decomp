#include "usecode/MoongateTable.h"
// 65B840 MoongateTable::MoongateTable: Constructor: fills the table of the eight moongates with story flag, mantra, map and place.
Tbl_65B840::Tbl_65B840()
{
    e[0].Set(2, 1, g_s0_65B840, 9, V3_65B840(0x12550, 0xe6a7, 0x9bf));
    e[1].Set(0x31, 3, g_s1_65B840, 9, V3_65B840(0x17a77, 0xc72b, 0xa1d));
    e[2].Set(0x75, 6, g_s2_65B840, 9, V3_65B840(0xbd0d, 0x9568, 0x90e));
    e[3].Set(0xa4, 2, g_s3_65B840, 9, V3_65B840(0x1444c, 0x88ed, 0x86a));
    e[4].Set(0xf9, 1, g_s4_65B840, 9, V3_65B840(0xbd56, 0x1416d, 0x90b));
    e[5].Set(0xec, 4, g_s5_65B840, 9, V3_65B840(0x15248, 0x11f5b, 0x8e4));
    e[6].Set(0xde, 1, g_s6_65B840, 0x16, V3_65B840(0x1621, 0x1144, 0x97e));
    e[7].Set(0x7b, 5, g_s7_65B840, 9, V3_65B840(0x7f88, 0x5408, 0x8fb));
}
