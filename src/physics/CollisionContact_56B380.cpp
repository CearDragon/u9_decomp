#include "physics/CollisionContact_56B380.h"
// 56B380 CollisionContact::CollisionContact: Constructor for two bodies.
Ct_56B380_D3b::Ct_56B380_D3b(Bd_56B3A0 *p, Bd_56B3A0 *q) { a = p; b = q; Init_56B3A0(); }
// 56B430 CollisionContact::IsFaceNear: Returns 1 if a face touches the test box in x and y.
int Ct_56B430_D3b::IsFaceNear(Face_56B430_D3b *f)
{
    if (f->e[f->lx].v()->x >= x0 - 1.5 && f->e[f->hx].v()->x <= x1 - -1.5 &&
        f->e[f->ly].v()->y >= y0 - 1.5 && f->e[f->hy].v()->y <= y1 - -1.5) return 1;
    return 0;
}
