#ifndef G_WTGM
#define G_WTGM
#include "conversation/ConversationProcess_5478E0.h"
struct V3_WT { float x, y, z; V3_WT() {} V3_WT(const V3_WT &) throw(); };
struct Obj_WT { char _0[4]; V3_WT *GetPosition(V3_WT *) throw(); };
struct Slot_WT { int v; Obj_WT *Get() throw(); };
struct Gfx_WT { int GetWeatherAt(V3_WT); };
extern Gfx_WT g_fx_WT;
class WorldTravelerGenericMaleConversationProcess : public ConversationProcess {
public:
#ifdef U9_MODERN
    int GetRainLevel();
#else
    void GetRainLevel();
#endif
};
#endif
