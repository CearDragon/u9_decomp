/* BookLabel: fun_0041f710, fun_004263a0, fun_0042a3f0 (Z19r_sonnet) */
#include "ui/BookLabel.h"
// 4263A0 BookLabel::GetType: Returns 1.
int BookLabel::GetType() { return 1; }
// 41F710 BookLabel::Draw: Prints the text at the point.
void BookLabel::vf010()
{
    S_00742D18 s(f28, rc.l, rc.b);
    s.DrawText_5C5C00(f24, -1);
}
// 42A3F0 BookLabel::BookLabel: Constructor: text at a point in a font.
BookLabel::BookLabel(Own_00742BC8 *o, int id, int x, int y, const char *s, int z)
    : BookElement(o, id)
{
    f28 = z;
    f24 = (char *)operator new(strlen(s) + 1);
    strcpy(f24, s);
    rc.l = x;
    rc.r = x;
    rc.t = y;
    rc.b = y;
}
void FUN_007108e0(void *);
// 426340 BookLabel::~BookLabel: Destructor: frees the text.
BookLabel::~BookLabel() { FUN_007108e0(f24); }
// BookElement::~BookElement() {}   (implicit in the header; this comment only makes try.py drop the explicit stub)
