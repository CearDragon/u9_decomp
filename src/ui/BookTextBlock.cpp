#include "ui/BookTextBlock.h"

/* BookTextBlock: fun_0041f780 (Z20d_sonnet) */
// 41F780 BookTextBlock::Draw: Prints a text broken into lines inside its rectangle.
void BookTextBlock::vf010() {
    R_00742CF8 r;
    r.l = rc.l; r.t = rc.t; r.r = rc.r; r.b = rc.b;
    r.c0 = 0; r.c1 = -1; r.c2 = 1;
    P_00742CF8 p(&r, 1);
    Strm_00742C30 s;
    s.f0 = f28;
    int v = f24;
    s.Paginate(&p, &v, 1, 0);
    s.Rewind();
    s.DrawPage(0);
}
void FUN_007108e0(void *);
// 4263B0 BookTextBlock::~BookTextBlock: Destructor: frees the text.
BookTextBlock::~BookTextBlock() { FUN_007108e0((void *)f24); }
// BookElement::~BookElement() {}   (implicit in the header; this comment only makes try.py drop the explicit stub)

// 426410 BookTextBlock::GetType: Returns 16.
int BookTextBlock::GetType() { return 0x10; }
