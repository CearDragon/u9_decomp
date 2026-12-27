#include "movement/GargoyleWingedMovementController_4A4280.h"
#include "movement/GargoyleWingedMovementController_4A4490.h"

// 4A4280 GargoyleWingedMovementController::GargoyleWingedMovementController: Constructor: NPC movement class that can also fly.
GargoyleWingedMovementController::GargoyleWingedMovementController() {
    SetName(g_strGargoyleWinged);
    i18 = 0xb0;
    SetRunMask(0x3f);
    HumanoidMoveCon::SetTravelType(4, 0);
#if U9_VER >= 107
    i228 = 3;
#endif
}
// 4A4410 GargoyleWingedMovementController::InitAnimSets: Loads the animation numbers for ground or flight.
void GargoyleWingedMovementController::s3F() { s3E(g_GWA, 0); s3E(g_GWB, 4); }
// 4A4440 GargoyleWingedMovementController::SetStrideForAnimation: As the base, then stride and time of its own animations.
void GargoyleWingedMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    f1bc = f638 * g_GWScale;
    if (i444 == 0x383) f1c0 = 1.0f; else f1c0 = 1.0f;
    s6D();
}

// 4A4490 GargoyleWingedMovementController::CanMoveTo: Tests whether the gargoyle may go to a point.
int GargoyleWingedMovementController::CanMoveTo(const V3_GW *a, V3_GW *b, Cx_GW *c) {
    char tmp[12];
    V3_GW v((V3_GW *)g_MgrRoot->m->k(tmp, b));
    ((V_GW *)this)->s60(c, &v);
    GWObj *o = ((GWSlot *)&m_fc)->GetStore()->m0c;
    hgt_4A4490(o, ((float *)o160)[0], ((float *)o160)[1]);
    float fA = c->f14;
    float fB = fA - f21c * f638;
    float x;
    x = c->x;
    if (!(x > 0.0001f)) {
        x = c->x;
        if (!(x < -0.0001f)) {
            x = c->x;
            if (!(x == 0.0f)) return 0;
        }
    }
    if (MovementCon_IsInvalidHeight_5846B0(x)) return 0;
    if (c->w18 != 0 && !MovementCon_IsInvalidHeight_5846B0(*(float *)((char *)this + 0xe0)) && *(unsigned short *)_pF8 == 0) return 0;
    unsigned fl = fl_d8w;
    int f4 = fl & 4;
    if (f4 && c->x < fA && w144 != 4) return 0;
    if ((fl & 2) && c->x > fB && w144 != 4) return 0;
    if ((w144 == 4 || w144 == 3 || (w144 == 2 && c->x < v.z)) != 0) {
        if (c->x > v.z) {
            if (c->x - v.z <= f1f8) v.z = c->x; else return 0;
        }
        if (f4 && v.z + f21c < c->f14) return 0;
    } else {
        v.z = c->x;
        float d = c->x - a->z;
        if (d > 0.0f) {
            float ang = (float)atan(c->y);
            if (d > f1f8 * f638 || (!(fl_dc & 0x40) && ang > *(float *)((char *)this + 0x200))) return 0;
        }
    }
    *b = v;
    return 1;
}
