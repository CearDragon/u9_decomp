// D3g_5DDC00.h: small unused functions of the process list, the random number helper and the file class (5DD470-5DE820)
#pragma once
#include "io/FileFinder_5DDE40.h"
struct Proc_D3g {                // process (class Process), only the fields used here
    char _0[0x1c];
    unsigned flags;              // +1c
    char _20[0xc];
    int m2c;                     // +2c  priority/time, positive: flag 0x20
    int m30;
    void set2c(int v);
    int GetRunLimit();
    int get30();
};
struct FTime_D3g { unsigned lo, hi; };
struct File_D3g {                // class of 740578 (Class_5DE260)
    char _0[0x108];
    void *h;                     // +108
    FTime_D3g writeTime();
};
extern char *g_tip_D3g;          // 1329940
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53(unsigned);   // 5DDDC0
extern "C" int f7118c0_D3g(const char *);
extern "C" __declspec(dllimport) int __stdcall GetFileTime(void *, FTime_D3g *, FTime_D3g *, FTime_D3g *);
