/* SkelGoblinMoveCon: 5 methods byte-matched by a class worker (F5_sonnet); model in include/cls/SkelGoblinMoveCon.h */

/* ---- all ---- */
#include "movement/SkeletonMoveCon_4AC700.h"
int __fastcall Random_Range(int a, int b);
// 528100 SkeletonMoveCon::OnSlavedAnimEnd: After the rise turns collision and shadow on again and ends the slaved motion.
void SkeletonMoveCon::OnSlavedAnimEnd() {
    fl_d8w &= 0xfffffdff;
    s43();
    UAMovementCon::OnSlavedAnimEnd();
}
// 4AC8A0 GoblinMovementController::InitAnimSets: Sets the goblin's walk and run tables, whose idle entry the AI changes.
void GoblinMovementController::s3F() {
    s3E(g_788560, 0);
    s3E(g_788590, 1);
}
// 4AC700 GoblinMovementController::GoblinMovementController: Constructor: name, process type 0x60, step height 42.
GoblinMovementController::GoblinMovementController() {
    SetName(g_7885c0);
    i18 = 0x60;
    SetRunMask(0x3f);
    f1f8 = 42.0f;
    fl_d8w |= 0x104;
}
// 527D20 SkeletonMoveCon::SinkIntoGround: Puts the skeleton one body height below the ground without collision and stops it.
void SkeletonMoveCon::s7A() {
    struct L { char b[12]; float x; char pad[24]; } l;
    Hv3 *v = (Hv3 *)l.b;
    l.x = -1.0f;
    *v = *s35();
    s60(&l.x, v);
    v->z = l.x - f19c;
    fl_d8w |= 0x200;
    s39(&v->x, s33(), 0, 0);
    s42();
    i238 = 0;
    s07();
}
// 527FD0 SkeletonMoveCon::StartClimbAnimation: Plays the rising animation 0x334 at a random speed of 1 to 3 as slaved motion.
void SkeletonMoveCon::s6F(int A, HAnim *B) {
    Hv3 r1, r2, d;
    HAnim *a;
    m_fc.touch();
    HObj *o = ((HRec *)g_Recs[m_fc.v].id)->GetAppearance();
    if (o) {
        a = o->anim28;
        if (!a) {
            i444 = -1;
            return;
        }
    }
    f450 = (float)Random_Range(0, 200) * 0.01f - -1.0f;
    a->GetAnimationMovement(0x334, &r1, 0);
    a->GetAnimationMovement(0x334, &r2, -1);
    d = r2 - r1;
    s2A(0x334, &d, A, B, 0, 0, i450);
    int t = a->GetAnimationFrameCount(i444) * 1000;
    i45c = (int)((float)t * 0.03333333507f / f450);
    i454 = 0;
}
