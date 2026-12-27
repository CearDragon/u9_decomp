#define SS_058
#include "magic/SpellStone_643010.h"
// 6434C0 SpellStone::OnCastAnimEnd: Slot 058: called at the end of the cast animation.
void SpellStone::OnCastAnimEnd(int a)
{
#if U9_VER >= 107       // empty in 1.05: Run throws the stone itself
    if (m_e4 == 0 && m_e8 == 3)
        OnCastAnimEvent(a, -1);
#endif
}
