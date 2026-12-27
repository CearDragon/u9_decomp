/* twin of 005B0910 (auto_twin.py) */
#include "movement/PoisonCamCon_508320.h"
// 508320 PoisonCamCon::PostLoad: Takes the camera of the game window again after loading.
void K508320::PostLoad()
{
    if (g_Root_UC && g_Root_UC->m60)
        m_e0 = g_Root_UC->m60;
}
