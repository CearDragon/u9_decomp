#include "movement/SongbirdMovementController.h"

// 5327A0 SongbirdMovementController::InitAnimSets: Fills the flying animation table.
void SongbirdMovementController::InitAnimSets() {
    s3E(&g_SB_a_SongbirdMovementController, 4);
}
// 5327B0 SongbirdMovementController::SetStrideForAnimation: Sets a stride of 128 units in flight (double animation speed), else 32, per second.
void SongbirdMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    if (i444 != 0x327) {
        f1c0 = 1.0f;
        f1bc = f638 * 32.0f;
    } else {
        f1c0 = 1.0f;
        f450 = 2.0f;
        f1bc = f638 * 128.0f;
    }
    s6D();
}
// 5325B0 SongbirdMovementController::SongbirdMovementController: Constructor: name, process type 0x5D, flight height and turn rates.
SongbirdMovementController::SongbirdMovementController() {
    SetName(g_strSongbird);
    i18 = 0x5d;
    SetRunMask(0x3f);
    f220 = 0.0f;
    i684 = 0;
    i69c = 0;
    fl_d8w |= 0x800;
    f1e4 = 12.566371f;
    f1e8 = 0.785398185f;
    f668 = 600.0f;
    f66c = 100.0f;
}
// 532690 SongbirdMovementController::AttachToObject: Takes control of an object; cylinder 15 x 20, or 20 x 128 for object number 0xDB; returns 1 on success.
int SongbirdMovementController::AttachToObject(ElemSlot a) {
    if (UAMovementCon::AttachToObject(ElemSlot(a.v, &a.v))) {
        s3F();
        m_fc.touch();
        ((HRec_SongbirdMovementController *)g_Recs[m_fc.v].id)->GetAppearance()->doit();
        if (i100 == 0xdb)
            s2B(20.0f, 128.0f);
        else
            s2B(15.0f, 20.0f);
        return 1;
    }
    return 0;
}

// 532680 SongbirdMovementController::~SongbirdMovementController: Destructor, only the flying base.
SongbirdMovementController::~SongbirdMovementController() {}
