#define INLINE_COPY
#include "ai/AI_PirateShip_74AC90.h"
// 5076D0 AI_PirateShip::StartAttack: Runs the base part and sends message 2 (fire) to the moving support of the ship.
void AI_PirateShip::StartAttack()
{
    StartAttack_43DC80();
    ElemSlot s;
    s.set((int)m_0c->Find());
    Tg_AC90 *p = MovingSupport_FindByCarrier(s);
    if (p)
        p->v30(2, 0, 0, 0);
}
