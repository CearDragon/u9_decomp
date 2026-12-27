#include "ai/AI_Torsoid.h"
// 5C2C00 AI_Torsoid::OnDeath: Death animation 0x373 and sound, fades the body after 5 seconds, blood and debris, then the base death.
void AI_Torsoid::vf020()
{
    EvReq r;
    r.id = 0x373;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) {
        m14->v100();
        m14->v138(0);
    }
    m10->TransitionToAnimation(&r);
    PlaySound_43FD30(1);
    FadeOutItem_Start(m18, -1, 0x1388, 12, 0x4b0, 100);
    vf06C(Point3i(m1c->GetPosition()), Point3i(m1c->GetPosition()), 1, 1, 1.0f, 1.0f, 0);
    OnDeath();
}
