#include "physics/AreaBox_411B10.h"
// 412980 AreaBox::ContainsPoint: Returns 1 when the point lies in the box, for any order of its corners.
int Box_412980::ContainsPoint(Pt_412980 *p)
{
    int xlo = x1;
    int xhi = x0;
    if (xlo > xhi) { xhi = xlo; xlo = x0; }
    int ylo = y1;
    int yhi = y0;
    if (ylo > yhi) { yhi = ylo; ylo = y0; }
    short z = p->z;
    if (z == -0x7fff) {
        if (xlo <= p->x && p->x <= xhi && ylo <= p->y && p->y <= yhi)
            return 1;
    } else {
        short zhi = z0;
        short zlo = z1;
        if (zlo > zhi) { zhi = zlo; zlo = z0; }
        if (zhi - zlo <= 5) { zlo = -0x3fff; zhi = 0x3fff; }
        if (xlo <= p->x && p->x <= xhi && ylo <= p->y && p->y <= yhi && zlo <= z && z <= zhi)
            return 1;
    }
    return 0;
}
// 414390 Combat_GetKnockbackAnim: Returns the animation of the stronger reaction for a weapon class and the side.
int __fastcall Combat_GetKnockbackAnim(int a, int b)
{
    for (int i = 0; i < 28; i++)
        if (g_tab_414390[i].a == a && g_tab_414390[i].b == b)
            return g_tab_414390[i].c;
    return -1;
}
// 417070 not named: Copy constructor of a point together with one more word.
P16_417070::P16_417070(const P16_417070 &o) : pos(o.pos), w(o.w) {}
