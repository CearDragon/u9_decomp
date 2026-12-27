#include "ui/BookElement.h"
// 41F610 BookElement::OnMouse: Mouse event with a point on the page; the base returns 0.
int BookElement::vf004(Ev_00742BC8 *, int, int) { return 0; }
// 41F620 BookElement::OnKey: Key event; the base returns 0.
int BookElement::vf008(int) { return 0; }
// 41F630 BookElement::OnChar: Typed character; the base returns 0.
int BookElement::vf00C(int) { return 0; }
// 41F660 BookElement::IsOnPage: Returns 1 if the element belongs to the page.
int BookElement::vf018(unsigned a) { return f20 == a; }
// 41F5A0 BookElement::BookElement: Constructor of a thing on a page: keeps the book, the page number and the rectangle.
BookElement::BookElement(Own_00742BC8 *o, int id) : f4(0), f8(0), f0c(o) { rc = o->rc; f20 = id; }
