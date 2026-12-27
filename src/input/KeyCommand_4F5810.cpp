#include "input/KeyCommand_4F55B0.h"

// 4F5920 NpcManager::~NpcManager: Destructor: shuts the manager down.
void Mgr_4F5920::f4f5920()
{
    Shutdown();
    g_NpcManager_4F5920 = 0;
}

// 4F5810 KeyCommand_ToggleWeapon: Key command: draws the weapon or puts it away.
void __stdcall KeyCommand_ToggleWeapon(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000))
        g_Ctl_4F5810->ToggleWeapon();
}

