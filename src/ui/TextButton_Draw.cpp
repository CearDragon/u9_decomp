// declaration padding: symbol numbers decide the operand order (window 96-336)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
ZC(zpa) ZC(zpb)
#include "ui/TextButton.h"
// 5D3C30 TextButton::Draw: Draws button and text; the text moves a little when it is pressed.
void TextButton::Draw(int a, int b, int c)
{
    Rect4 r;
    r.x1 = r2c.x1 - r2c.x0 + b;
    r.y0 = c;
    r.y1 = r2c.y1 - r2c.y0 + c;
    r.x0 = b;
    r.ClipTo(a);
    int base = (int)f78;
    int p;
    if (!base) p = 0;
    else p = *(int *)(base + 0x10 + ((unsigned char)f6c + f74) * 8) + base;
    g_objG->DrawSprite(p, b, c);
    M_E80 *mm = &m;
    a = f74;
    mm->b = m.e + b + a;
    mm->c = m.f + c + a - 3;
    int **q = *m.d;
    m.DrawLines((int)*q, *q[-1]);
}
