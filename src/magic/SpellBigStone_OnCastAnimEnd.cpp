#define SBS_058
#include "magic/SpellBigStone.h"
// 645920 SpellBigStone::OnCastAnimEnd: Slot 058: throws the stone if the animation ended without its event.
void SpellBigStone::OnCastAnimEnd(int a)
{
    if (m_e4 == 0 && m_e8 == 3)
        OnCastAnimEvent(a, -1);
}
