#include "math/Quaternion_5012B0.h"

typedef int zp0;
// 5013B0 Quaternion_Add: Returns the sum of two quaternions.
Q_5012B0 * __fastcall Quaternion_Add(Q_5012B0 *r, Q_5012B0 *a, Q_5012B0 *b) { r->set(a->w + b->w, a->v.Plus(b->v)); return r; }

// 5013F0 Quaternion_Subtract: Returns the difference of two quaternions.
Q_5012B0 * __fastcall Quaternion_Subtract(Q_5012B0 *r, Q_5012B0 *a, Q_5012B0 *b) { r->set(a->w - b->w, a->v.sub(b->v)); return r; }
