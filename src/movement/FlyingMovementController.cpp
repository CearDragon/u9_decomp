#include "movement/FlyingMovementController.h"
#include "render/Fog_494070.h"

// 493F60 FlyingMovementController::FlyingMovementController: Constructor: always flies, flight height 50 to 1000 above ground, pitches 90 degrees per second.
FlyingMovementController::FlyingMovementController() {
    SetName(g_strFly);
    i18 = 0x53;
    SetRunMask(0x3f);
    w144 = 4;
    w146 = 4;
    f668 = 1000.0f;
    fl_d8w = (fl_d8w & ~0x30u) | 0xc4;
    f66c = 50.0f;
    f1f0 = 1.0471976f;
    f1ec = 1.5707964f;
    f1cc = 1.5707964f;
    *(int *)(_p22c + 4) = 2;
    i228 = 1;
    *(int *)_p22c = 1;
    *(float *)(_p22c + 8) = 3.0f;
}

char g_strFly[1];
// 494060 FlyingMovementController::~FlyingMovementController: Destructor, only the base class.
FlyingMovementController::~FlyingMovementController() {}

// 494070 FlyingMovementController::SetFastTurnRate: Raises the turn rates so far that the creature turns at once.
void FlyingMovementController_494070::SetFastTurnRate() { f1c4 = 1000.0f; f1c8 = 1000.0f; }

// 494090 FlyingMovementController::RestoreTurnRates: Sets the normal turn rates again.
void FlyingMovementController::vf1DC() {
    int a = *(int *)&f1e4;
    int b = *(int *)&f1e8;
    *(int *)&f1c4 = a;
    *(int *)&f1c8 = b;
}

// 4940B0 FlyingMovementController::StartDeathFall: Plays one of the falling animations and lets the dead body fall.
void FlyingMovementController::vf1E0() {
    HEvReq r;
    if (i684 > 0) {
        int id = ((int *)&f670)[Random_Range(0, i684 - 1)];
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

// 4941B0 FlyingMovementController::PlayGroundDeath: Plays one of the animations of the body on the ground, keeps it as the last pose and stops all others.
void FlyingMovementController::vf1E4() {
    HEvReq r;
    if (i69c > 0) {
        int id = a688[Random_Range(0, i69c - 1)];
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
