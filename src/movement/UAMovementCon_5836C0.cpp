#include "movement/UAMovementCon_41CFF0.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Hv3_N1f { float x, y, z; void f5b3560(Hv3_N1f *o); void Subtract(Hv3_N1f *o); };
struct Anim_N1f { void GetAnimationMovement(int, Hv3_N1f *, int); int GetAnimationFrameCount(int); };
struct HObj_N1f { char _p[0x28]; Anim_N1f *p28; };
struct HRec { char _p[0x14]; unsigned char fl14; HObj_N1f *get_N1f(); };
struct UA_N1f : UAMovementCon { void StartClimbAnimation(Hv3_N1f *p, Hv3_N1f *q); };
// 5836C0 UAMovementCon::StartClimbAnimation: Picks the climbing animation whose rise is closest to the height of the ledge and starts it as slaved motion.
void UA_N1f::StartClimbAnimation(Hv3_N1f *p, Hv3_N1f *q)
{
    int ids[5] = { 0xf8, 0xf6, 0xf7, 0xf3, 0xf4 };
    Anim_N1f *an;
    m_fc.touch();
    HObj_N1f *h = ((HRec *)g_Recs[m_fc.v].id)->get_N1f();
    if (h) {
        an = h->p28;
        if (!an) {
            i444 = -1;
            return;
        }
    }
    Hv3_N1f a[10];
    Hv3_N1f b[10];
    int i;
    for (i = 0; i < 5; i++) {
        an->GetAnimationMovement(ids[i], &b[i], 0);
        an->GetAnimationMovement(ids[i], &a[i], -1);
        a[i].Subtract(&b[i]);
    }
    float d = (q->z - p->z) / f638;
    float best = 3.4028235e+38f;
    int k = -1;
    for (i = 0; i < 5; i++) {
        if (fabs(d - a[i].z) < best) {
            best = (float)fabs(d - a[i].z);
            k = i;
        }
    }
    Hv3_N1f t;
    t.f5b3560(&a[k]);
    s2A(ids[k], &t, p, q, 150, 0, 1.0f);
    int n = an->GetAnimationFrameCount(i444);
    i454 = 0;
    *(int *)&_p458[4] = n * 1000 / 30 - 150;
}

// 583BD0 UAMovementCon::OnSlavedAnimEnd: Animation event: the slaved motion has ended, asks for EndSlaved.
void UAMovementCon::OnSlavedAnimEnd()
{
    fl_dc |= 0x800;
}
