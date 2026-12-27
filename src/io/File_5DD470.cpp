/* Pk_D3g: 5DD470-5DE820: small unused functions, random number of a range, time of a file (unused) */
#include "io/File_5DDC00.h"
// 5DD470
// 5DD470 ToolTip_SetText: Sets the text of the tooltip.
void __fastcall ToolTip_SetText(char *t) { g_tip_D3g = t; }
// 5DD490
// 5DD490 not named: Does nothing: an empty destructor of a base part of the game kernel object.
void nop_5DD490() {}
// 5DD880
// 5DD880 not named: Returns 0 and does nothing else.
int zero_5DD880() { return 0; }
// 5DD890
// 5DD890 not named: Returns 0 and does nothing else.
int zero_5DD890() { return 0; }
// 5DDC00
// 5DDC00 ProcessBase::SetRunLimit: Limits how often the process may run before it is ended (flag 0x20, +0x2C). Unused.
void Proc_D3g::set2c(int v)
{
    if (v > 0) flags |= 0x20;
    else flags &= ~0x20;
    m2c = v;
}
// 5DDC30
// 5DDC30 ProcessBase::GetRunLimit: Returns the run limit (+0x2C).
int Proc_D3g::GetRunLimit() { return m2c; }
// 5DDCD0
// 5DDCD0 ProcessBase::GetRunCount: Returns how many times the process has been run (+0x30).
int Proc_D3g::get30() { return m30; }
// 5DDDF0: random number of the range a..b
// 5DDDF0 Random_BetweenFast: Returns a fast random number between two limits, both included, in any order. Unused.
int __fastcall Random_BetweenFast(int a, int b)
{
    if (a <= b) return a + Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53(b - a + 1);
    return b + Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53(a - b + 1);
}
// 5DE820: time of the last change of the file
// 5DE820 File::GetWriteTime: Returns the time of the last change of the file.
FTime_D3g File_D3g::writeTime()
{
    FTime_D3g t;
    t.hi = 0;
    t.lo = 0;
    unsigned hi = 0;
    if (h != (void *)-1) {
        FTime_D3g c, a;
        GetFileTime(h, &c, &a, &t);
        hi = t.hi;
    }
    t.hi = hi;
    return t;
}
