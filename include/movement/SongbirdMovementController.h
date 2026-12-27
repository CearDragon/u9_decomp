#ifndef SBMC_H
#define SBMC_H
#include "movement/FlyingMovementController.h"
struct G_SB_SongbirdMovementController { char c; };
extern G_SB_SongbirdMovementController g_SB_a_SongbirdMovementController;
extern char g_strSongbird[];
struct HObj_SongbirdMovementController { void doit(); };
struct HRec_SongbirdMovementController { HObj_SongbirdMovementController *GetAppearance(); };
class SongbirdMovementController : public FlyingMovementController {
public:
    SongbirdMovementController();
    virtual ~SongbirdMovementController();
    int AttachToObject(ElemSlot);
    void InitAnimSets();
    void SetStrideForAnimation(int);
};
#endif
