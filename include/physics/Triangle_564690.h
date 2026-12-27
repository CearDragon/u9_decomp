#pragma once
// list link used by Cur_56D670 (0x56D670): sorted by key, highest first
struct Lnk_564690 {
    int key; int f4;
    Lnk_564690 *prev, *nxt;
    void SwapWithPrevious(int);
    int SortTowardStart(int);
    int SortTowardEnd(int);
};
struct Tab_564690 { char _0[0x10]; Lnk_564690 *lo[2]; Lnk_564690 *hi[2]; };
struct Eng_564690 { int f0, f4; Tab_564690 *f8; };
extern Eng_564690 *g_eng_564690;
