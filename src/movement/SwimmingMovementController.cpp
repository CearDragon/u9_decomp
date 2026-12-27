#include "movement/SwimmingMovementController_41CDD0.h"
#include "movement/SwimmingMovementController_5413E0.h"

extern char g_strSwim[];
// 5412D0 SwimmingMovementController::SwimmingMovementController: Constructor: process type 0x57, travel type SWIM, 25 units above ground, 20 below the surface, 25 degree steps.
SwimmingMovementController::SwimmingMovementController() {
    SetName(g_strSwim);
    i18 = 0x57;
    SetRunMask(0x3f);
    w144 = 3;
    w146 = 3;
    f218 = 0.436332315f;
    f668 = 25.0f;
    f66c = 150.0f;
    fl_d8w = (fl_d8w & ~0x2cu) | 0x852;
    f1ec = 1.5707964f;
    f1cc = 1.5707964f;
    f670 = 20.0f;
    f21c = 15.0f;
    f1f0 = 1.0471976f;
}
// 5415D0 SwimmingMovementController::Save: Saves the base part and the swim limits and animation lists; returns 1.
int SwimmingMovementController::vf008(int s) {
    UAMovementCon::s02(s);
    g_saver->Write(&f668, 4, 1, s);
    g_saver->Write(&f66c, 4, 1, s);
    g_saver->Write(&f670, 4, 1, s);
    g_saver->Write(&f674, 20, 1, s);
    g_saver->Write(&i688, 4, 1, s);
    g_saver->Write(a68c, 20, 1, s);
    g_saver->Write(&i6a0, 4, 1, s);
    g_saver->Write(&i6a4, 4, 1, s);
    g_saver->Write(&i6a8, 4, 1, s);
    return 1;
}
// 5416C0 SwimmingMovementController::Load: Loads what Save wrote; returns 1.
int SwimmingMovementController::Load(int s) {
    UAMovementCon::Load(s);
    g_saver->Read(&f668, 4, 1, s);
    g_saver->Read(&f66c, 4, 1, s);
    g_saver->Read(&f670, 4, 1, s);
    g_saver->Read(&f674, 20, 1, s);
    g_saver->Read(&i688, 4, 1, s);
    g_saver->Read(a68c, 20, 1, s);
    g_saver->Read(&i6a0, 4, 1, s);
    g_saver->Read(&i6a4, 4, 1, s);
    g_saver->Read(&i6a8, 4, 1, s);
    return 1;
}
// 5414F0 SwimmingMovementController::PlayDeathAnimation: Plays a random animation of the second list, makes it the idle animation and stops the movement from changing it.
void SwimmingMovementController::vf1E4() {
    HEvReq r;
    if (i6a0 > 0) {
        int id = a68c[Random_Range(0, i6a0 - 1)];
        if (g_Recs[m_fc.v].id) {
            m_fc.touch();
            if (((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
                m_fc.touch();
                HAnim *a = ((HRec *)g_Recs[m_fc.v].id)->GetAppearance()->anim28;
                if (a) {
                    r.f0 = id;
                    r.f4 = 0;
                    r.f10 = 1.0f;
                    r.f14 = 150;
                    r.f18 = 150;
                    a->TransitionToAnimation(&r);
                    a->SetIdleAnimation(id);
                }
            }
        }
    }
    fl_d8w |= 0x400;
}
// 5413F0 not named: Plays a random animation of the first list (674), changes the travel type to WALK and fixes the position; no caller found, perhaps the fish on dry land.
void SwimmingMovementController::vf1E0() {
    HEvReq r;
    if (i688 > 0) {
        int id = ((int *)&f674)[Random_Range(0, i688 - 1)];
        if (g_Recs[m_fc.v].id) {
            m_fc.touch();
            if (((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
                m_fc.touch();
                HAnim *a = ((HRec *)g_Recs[m_fc.v].id)->GetAppearance()->anim28;
                if (a) {
                    r.f0 = id;
                    r.f4 = 0;
                    r.f10 = 1.0f;
                    r.f14 = 150;
                    r.f18 = 150;
                    a->TransitionToAnimation(&r);
                }
            }
        }
    }
    SetTravelType(0, 0);
        s5F();
        if ((char)(fl_dc >> 5) & 1) {
            fl_dc &= ~0x20u;
            s56();
        }
}

/* twin of 004BD6B0 (auto_twin.py) */
// 5413E0 SwimmingMovementController::SetNormalTurnRate: Sets the turn rate back to the normal value of the species.
void K5413E0::vf058()
{
    At_(m_dc, 232) = At_(m_e0, 260);
}
