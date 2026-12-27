#include "math/Vector3_5B3440.h"
// 5B3440 AI_VampireBat::RemoveHeadEffect: Takes the effect model from the head and deletes it.
void C_5B3440::RemoveHeadEffect() {
    s18.AssertValid();
    HObj_5B3440 *o = g_Recs_5B3440[s18.v].c->GetAppearance();
    o->RemoveAttachment(m2b0);
    m2b4 = 0;
    s18.RebuildCollisionBody(1);
    o->MarkDirty();
}
