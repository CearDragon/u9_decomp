#include "movement/DragonMovementController_452880.h"

typedef Hv3_DragonMovementController HV;
typedef Plane_DragonMovementController PL;

// 452880 DragonMovementController::MoveLookingAt: Flies to a point while the head stays turned to the look point; without a look point it is a normal MoveTo; returns 1 if the move began.
int DragonMovementController::MoveLookingAt(HV *pa, int b, int c) {
    Hit_452880 H;
    struct { float t; char pad[0x18]; } FS;
    HV P, Q;
    int st;
    FS.t = -1.0f;
    H.f10 = -1.0f;
    st = w144;
    if (!m6ac.m39e0(g_131f6a8_O11g)) {
    P = *(HV *)((char *)this + 0x160);
    Q = *pa;
    w148 = (unsigned short)GetMoveDirection(Q, m6ac);
    SetStrideForAnimation(b);
    if ((char)(fl_d8w >> 9) & 1) {
        BeginMove(&Q, 0);
        s23(&m6ac, -1);
        return 1;
    }
    if (!s5D(&P, &Q, &FS.t)) {
        if (i618)
            ((Cb2_452880)i618)(*(S2_452880 *)&m_fc, i620, i624);
        s4B(&P, 1, 1);
        return 0;
    }
    int r = s5E(&P, &Q, &FS.t, &H, &st);
    if ((fl_d8w & 0x100) == 0) {
        if (r) {
            if (i618)
                ((Cb2_452880)i618)(*(S2_452880 *)&m_fc, i620, i624);
            s4B(&P, 1, 1);
            return 0;
        }
    } else if (r) {
        fl_dc |= 0x20;
        *(Hit_452880 *)((char *)this + 0x5ec) = H;
    }
    BeginMove(&Q, &FS.t);
    w146 = (short)st;
    s23(&m6ac, -1);
    return 1;
    }
    return MoveTo_57B5C0((int)pa, b, c, 1);
}

// 452B30 DragonMovementController::GetMoveDirection: Returns which movement leads to a point seen from the present heading: 1 forward, 2 back, 3 left, 4 right.
int DragonMovementController::GetMoveDirection(HV a, HV b) {
    HV n;
    PL X;
    m_fc.touch();
    X = ((Obj_DragonMovementController *)g_Recs[m_fc.v].id)->GetRotation();
    HV up(0.0f, -1.0f, 0.0f);
    up = up.RotatedBy(X);
    HV v2;
    v2 = a - s36();
    up.z = 0.0f;
    v2.z = 0.0f;
    up.nrm();
    v2.nrm();
    {
        HV T = up.cross(v2);
        n = T;
    }
    char s = n.z > 0.0f;
    float ang = (float)acos((float)(up.Dot(v2) * 1.0f));
    if (ang <= 0.7853982f) return 1;
    if (ang >= 2.3561945f) return 2;
    return s ? 3 : 4;
}
