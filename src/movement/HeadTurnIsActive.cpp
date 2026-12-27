#include "activity/ActivityBase_401230.h"
// 4AF570 HeadTurn_IsActive: Returns 1 if the head joint is being turned.
int __fastcall HeadTurn_IsActive(Obj_ActivityBase *o) {
    if (!(o->b14 & 0x10)) return 0;
    Fin_ActivityBase *f = o->GetAnimCon();
    int r = f->FindJointTurn(g_ad0f5c_AB->FindId(g_str788694_AB));
    return r != 0;
}
