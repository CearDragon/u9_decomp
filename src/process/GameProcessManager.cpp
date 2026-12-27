/* GameProcessManager: fun_00576de0 (Z23h_sonnet) */
#include "process/GameProcessManager.h"
// 576DE0 GameProcessManager::GameProcessManager: Constructor of the process manager of the game; sets only the table of virtual functions.
GameProcessManager::GameProcessManager() {}
// 576E20 GameProcessManager::~GameProcessManager: Destructor; only calls the empty destructor of the base.
GameProcessManager::~GameProcessManager() { GameProcessManager *t = this; C_5DD480 *b = t; b->fin5dd490(); }
