#include "movement/UAMovementCon_5805A0.h"
extern "C" double atan(double);
#pragma intrinsic(atan)
#define HIT(k) ok = 1; h->a = k; h->b = *b; h->c = w->c; h->d = w->d; h->e = w->e; h->f = w->f; h->g = w->g; h->h = w->h;
#define FALL if ((char)(fd8 >> 8) & 1) b->z = a->z - u * 0.5f; HIT(7)
#define STEP if ((char)(fd8 >> 3) & 1) { b->z = lim; *r = 2; } else if ((char)(fd8 >> 4) & 1) { b->z = lim; *r = 3; } else { b->z = w->c; *r = 0; }
#define SLOPE if (atan(w->d) > f200) { b->z = w->c; HIT(6) } else { b->z = w->c; *r = f14c == 1; }
// 5805A0 UAMovementCon::CheckTravelTypeChange: Finds the travel type the object will have at the end of a step (fall, slide, swim ...); returns 1 if the step ends in a forced fall or slide.
int UAMovementCon_5805A0::CheckTravelTypeChange(V3_5805A0 *a, V3_5805A0 *b, W_5805A0 *w, Hit_5805A0 *h, int *r)
{
    int ok = 0;
    float c0 = w->c;
    if (c0 == -1.0f || c0 == 3.4028235e+38f) v180(w, b);
    float t = f21c * f638;
    float lim = w->f - t;
    switch (f144) {
    case 0:
    case 1:
    case 6: {
        float v = f220 * f638;
        float u = v;
        if (f144 == 6) v *= 5.0f;
        if (a->z - w->c > v) {
            if (lim > w->c && (fd8 & 0x18)) {
                if (a->z - lim > u) { FALL }
                else { STEP }
            } else { FALL }
        } else {
            if (lim > w->c && (fd8 & 0x18)) {
                float az = a->z; if (w->f - (az + t) > f1f8 * f638 && (fd8 & 0x10)) { *r = 3; }
                else { STEP }
            } else { SLOPE }
        }
        break;
    }
    case 7:
        if (lim > w->c) { STEP }
        else { SLOPE }
        break;
    case 2:
        if (lim > w->c) {
            if (b->z > lim) b->z = lim;
            if (100.0f < w->f - b->z) {
                if ((char)(fd8 >> 4) & 1) { *r = 3; break; }
                b->z = lim; break;
            }
            if (b->z < lim) { b->z = lim; break; }
            break;
        }
        *r = f14c == 1; b->z = w->c; break;
    case 3:
        if (lim > w->c) {
            if (b->z > lim) { b->z = lim; if ((char)(fd8 >> 3) & 1) { *r = 2; break; } }
            break;
        }
        b->z = w->c; *r = f14c == 1; break;
    case 8:
        *r = f14c == 1;
    }
    return ok;
}
