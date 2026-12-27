#ifndef G_TalorniaConversationProcess
#define G_TalorniaConversationProcess
#include "conversation/ConversationProcess_5478E0.h"
struct Snd_5478E0 { void SetCameraMoveMode(char); };
struct Cam_5478E0 { void SetDisabled(int); };
struct Mgr_5478E0 { char _p[0xc8]; Cam_5478E0 *c8; };
struct D8_5478E0 { int SetState(int); char ShowEquipment(char); };
struct R_5478E0 { char _p[0xd8]; D8_5478E0 *d8; void SetNameLabels(char); };
struct ObjMgr_5478E0 { R_5478E0 *GetRoot(); };
extern Snd_5478E0 *g_Snd_5478E0;
extern Mgr_5478E0 *g_Mgr_5478E0;
extern ObjMgr_5478E0 *g_ObjMgr_5478E0;
extern int g_flag_5478E0;
class TalorniaConversationProcess : public ConversationProcess {
public:
    void ReleaseControl();
};
#endif
