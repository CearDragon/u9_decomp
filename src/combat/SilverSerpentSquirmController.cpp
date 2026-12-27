#include "combat/SilverSerpentSquirmController.h"

// 5239E0 SilverSerpentSquirmController::SilverSerpentSquirmController: Constructor: name, process type 0xB8, turn rate 45 degrees per second.
SilverSerpentSquirmController::SilverSerpentSquirmController() {
    SetName(g_strSilverSerpent);
    i18 = 0xb8;
    SetRunMask(0x3f);
    f1e4 = 0.785398185f;
    f1c4 = 0.785398185f;
    f1f4 = 0.0f;
}

// 523B70 SilverSerpentSquirmController::InitAnimSets: Fills the walking table with the one animation 0x42F for standing.
void SilverSerpentSquirmController::InitAnimSets() { s3E(g_SilverSerpentSaver, 0); }
