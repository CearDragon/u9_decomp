#include "sound/SoundManager_741B4C.h"
// 508CB0 GumpRenderer::~GumpRenderer: Deletes both lists of bitmaps.
M_508CB0::~M_508CB0() {
    b.Clear();
    a.Clear();
    g_991938 = 0;
}
// 534400 SoundManager::~SoundManager: Destructor: shuts DirectSound down and empties the lists.
SndEng_5342C0::~SndEng_5342C0() {
    Shutdown();
}
