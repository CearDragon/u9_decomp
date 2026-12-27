#include "ai/LicheMoveCon.h"

// 4D58A0 LicheMoveCon::Save: Saves only the base part.
void LicheMoveCon::s02(int s) { UAMovementCon::s02(s); }
// 4D58B0 LicheMoveCon::Load: Loads only the base part.
int LicheMoveCon::Load(int s) { return UAMovementCon::Load(s); }
// 4D59D0 LicheMoveCon::SetStrideForAnimation: Sets the stride of the walk animations.
void LicheMoveCon::SetStrideForAnimation(int a) { UAMovementCon::SetStrideForAnimation(a); }
// 4D59E0 LicheMoveCon::SetFacePoint: Stores the point that the Liche keeps looking at while it moves.
void LicheMoveCon::s76(V3_LicheMoveCon v) { *(V3_LicheMoveCon *)&f668 = v; }
// 4D59A0 LicheMoveCon::InitAnimSets: Sets the animation table of the Liche.
void LicheMoveCon::s3F() {
    s3E(&g_78a8f8, 0);
    s3E(&g_78a930, 1);
}
// 4D5800 LicheMoveCon::LicheMoveCon: Constructor of the movement controller of the Liche.
LicheMoveCon::LicheMoveCon() {
    SetName(g_str78a964);
    i18 = 0xae;
    SetRunMask(0x3f);
    *(V3_LicheMoveCon *)&f668 = g_131f6c8_Lich;
}
// 4D5A00 LicheMoveCon::UpdateStrafing: Moves in the travel direction while the body stays turned to the face point.
int LicheMoveCon::s77(V3_LicheMoveCon &p, int st, int flag) {
    Seg_LicheMoveCon sg;
    Hit_LicheMoveCon hit;
    int loc = w144;
    char bl = 0;
    V3_LicheMoveCon v14, v20;
    if (((V3_LicheMoveCon *)&f668)->m39e0(g_131f6c8_Lich) == 0) bl = 1;
    v20 = *(V3_LicheMoveCon *)o160;
    v14 = p;
    if (w144 == 0 || w144 == 1) SetTravelType(flag == 1, 0);
    if (bl) w148 = s78(v14, *(V3_LicheMoveCon *)&f668);
    else w148 = 1;
    SetStrideForAnimation(st);
    if ((char)(fl_d8w >> 9) & 1) {
        BeginMove(&v14, 0);
        if (bl) s23(&f668, -1);
        else s23(&v14, -1);
        return 1;
    }
    if (!s5D(&v20, &v14, &sg)) {
        if (i618) fn618(m_fc, i620, i624);
        s4B(&v20, 1, 1);
        return 0;
    }
    int r = s5E(&v20, &v14, &sg, &hit, &loc);
    if (!(fl_d8w & 0x100)) {
        if (r) {
            if (i618) fn618(m_fc, i620, i624);
            s4B(&v20, 1, 1);
            return 0;
        }
    } else {
        if (r) {
            fl_dc |= 0x20;
            hit5ec = hit;
        }
    }
    BeginMove(&v14, &sg);
    w146 = loc;
    if (bl) s23(&f668, -1);
    else s23(&v14, -1);
    return 1;
}

struct V3b_LicheMoveCon : V3_LicheMoveCon { float dot(const V3_LicheMoveCon &); double ddot(const V3_LicheMoveCon &); };
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
// 4D5D00 LicheMoveCon::ChooseStrafeMovement: Chooses forward, backward or sideways steps from the angle between the way and the face direction.
int LicheMoveCon::s78(V3_LicheMoveCon a, V3_LicheMoveCon b)
{
    A_LicheMoveCon rot;
    m_fc.touch();
    rot = ((O_LicheMoveCon *)g_Recs[m_fc.v].id)->GetRotation();
    V3_LicheMoveCon d(0.0f, -1.0f, 0.0f);
    d = d.m4130(rot);
    V3_LicheMoveCon t;
    t = a - *s36();
    d.z = 0.0f;
    t.z = 0.0f;
    d.nz();
    t.nz();
    V3_LicheMoveCon c;
    { V3_LicheMoveCon r; d.m3b10(r, t); c = r; }
    char right = c.z > 0.0f ? 1 : 0;
    float ang = (float)acos((double)(d.m3b70(&t)));
    if (ang <= 0.785398185f) return 1;
    if (ang >= 2.3561945f) return 2;
    return right ? 3 : 4;
}
