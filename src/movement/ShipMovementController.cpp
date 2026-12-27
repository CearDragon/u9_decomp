#include "movement/ShipMovementController.h"

/* ShipMovementController: fun_00523b80, fun_00523c40, fun_00523c50 (Z14e_sonnet) */
// 523C50 ShipMovementController::IsReadyToMove: Always returns 1.
int ShipMovementController::IsReadyToMove() { return 1; }
// 523C40 ShipMovementController::InitAnimSets: Fills the table with "no animation" for all movements.
void ShipMovementController::InitAnimSets() { s3E(g_ShipSaver, 0); }
// 523B80 ShipMovementController::ShipMovementController: Constructor: name, process type 0xA4, turn rate 90 degrees per second, no cylinder.
ShipMovementController::ShipMovementController() {
    SetName(g_strShip);
    i18 = 0xa4;
    SetRunMask(0x3f);
    fl_d8w &= 0xfffffefb;
    f1c4 = f1e4 = 1.57079637f;
    m0AC(0.0f, 0.0f);
}
// 523C70 ShipMovementController::Run: Ends the process when the ship object is gone or not active; the normal movement work is left out.
void ShipMovementController::Run_523C70() {
    if (!m_fc.live()) { s07(); return; }
    m_fc.touch();
    if (!(((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10)) s07();
}
// 523E80 ShipMovementController::PlaceWithoutCollision: Moves the ship to a point and rotation with the collision test switched off; returns 1.
int ShipMovementController::PlaceWithoutCollision(int a, int b) {
    int old = fl_d8b.b9;
    fl_d8b.b9 = 1;
    s39(a, b, 0, 0);
    fl_d8b.b9 = old;
    return 1;
}

/* fun_00523cd0 (promote_one) */
void zpad_523CD0(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
typedef int zd4;
typedef int zd5;
typedef int zd6;
typedef int zd7;
typedef int zd8;
typedef int zd9;
#include "movement/ShipMovementController.h"
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 523CD0 ShipMovementController::ProbeGround: Gives water as ground: height from the water of the map plus the wave table at this point, normal straight up.
void ShipMovementController::ProbeGround(Out_ShipMovementController *o, const V3_ShipMovementController &p) {
    V3_ShipMovementController pos(p);
    o->a = 0;
    o->b = 0;
    m_fc.touch();
    if (!(((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10)) {
        o->a = 0;
        o->b = 0;
        o->c = V3_ShipMovementController(0, 0, 1);
        *(int *)&o->d = 0;
        return;
    }
    o->a = *(int *)((char *)this + 0x168);
    o->b = 0;
    o->c = V3_ShipMovementController(0, 0, 1);
    Rg_Ship *r = m_fc.getrh()->rg;
    float fy = pos.y;
    float fx = pos.x;
    int iA = ftoi(((float)(ftoi(fy) / 128) + r->fe8) * 8.0f);
    int iB = ftoi(((float)(ftoi(fx) / 128) + r->fe4) * 8.0f);
    float t = r->GetWaveHeight(fx, fy) * g_TabShip[(iB & 0x3f) + ((iA & 0x3f) << 6)];
    o->d = r->GetWaterHeight(fx, fy) + t;
    Point3i q;
    q = (const float *)&p;
}
