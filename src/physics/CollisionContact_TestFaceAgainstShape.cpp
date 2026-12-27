#include "physics/CollisionContact_56BCA0.h"
// 56BCA0 CollisionContact::TestFaceAgainstShape: Tests one face against the cylinder or sphere of the first body.
int Ct_56BCA0_B3A0::TestFaceAgainstShape(void *p1, void *p2)
{
    int r = 0;
    Bd_56BCA0_B3A0 *b = a;
    if (b->f4c & 4) {
        V3_56BCA0_ABA0 q(b->p50->vbc);
        if (a->p50) {
            a->f104 = a->p50->fcc;
            a->f108 = a->p50->fc8 - -5.0f;
        }
        r = Triangle_TouchesCylinder(&q, a->f108, a->f104, p1, p2);
    } else if (b->f4c & 8) {
        V3_56BCA0_ABA0 q(*(V3_56BCA0_ABA0 *)(b->t.base + b->t.off() + 8));
        V3_56BCA0_ABA0 l2;
        b->m68->hm.xf(&q, &l2);
        V3_56BCA0_ABA0 q3(l2);
        Tab_56BCA0 *t = &a->t;
        float fv = *(float *)(t->base + t->off() + 0x14);
        r = Triangle_TouchesSphere(&q3, fv, p1, p2);
    }
    if (r & 1) {
        f38 = p1;
        f3c = p2;
        f40 = 0;
        f44 = 0;
    }
    return r;
}
