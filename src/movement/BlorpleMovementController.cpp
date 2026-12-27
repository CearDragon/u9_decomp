#include "movement/BlorpleMovementController.h"

// 41E7C0 BlorpleMovementController::BlorpleMovementController: Constructor: always in the flying mode, 32 units in 0.2 s.
BlorpleMovementController::BlorpleMovementController() {
    SetName(g_strBlorple);
    i18 = 0x9c;
    SetRunMask(0x3f);
    w144 = 4;
    w146 = 4;
    *(float *)((char *)this + 0x1dc) = 32.0f;
    *(float *)((char *)this + 0x1e0) = 0.2f;
}
#define AT(T, o) (*(T *)((char *)this + (o)))
// 41E970 BlorpleMovementController::ExecuteNextMove: Starts the next step, but takes it back if the object does not fit at the goal or global flag 0x2EF is set.
void BlorpleMovementController::s55() {
    V3_Bl a(*(V3_Bl *)o160);
    S_Bl saved = AT(S_Bl, 0xe0);
    ExecuteNextMove();
    if (fl_dc & 1) {
        Slot_Bl *sl = (Slot_Bl *)&m_fc;
        sl->AssertValid();
        V3_Bl r;
        ((Obj_Bl *)g_Recs[sl->v].id)->GetPosition(&r);
        P3_Bl p((float *)o160);
        if (sl->MoveTo(&p, 1)) {
            if (!g_Obj6_SpellArmageddon->Get_6159D0(0x2ef)) goto done;
        }
        sl->MoveTo(&r, 1);
        s4B(&a, 1, 1);
        AT(S_Bl, 0xe0) = saved;
        fl_dc &= ~1u;
    }
done:;
}

char g_strBlorple[32];
V3_Bl::V3_Bl(const V3_Bl &) {}
V3_Bl &V3_Bl::operator=(const V3_Bl &) { return *this; }
P3_Bl::P3_Bl(const float *) {}
void Obj_Bl::GetPosition(V3_Bl *) {}
void Slot_Bl::AssertValid() {}
int Slot_Bl::MoveTo(void *, int) { return 0; }
void BlorpleMovementController::ExecuteNextMove() {}
// 41E870 BlorpleMovementController::~BlorpleMovementController: Destructor, only the base class part.
BlorpleMovementController::~BlorpleMovementController() {}
