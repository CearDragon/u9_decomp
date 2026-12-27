/* Placeholders for 1.18 and older: symbols the linker needs whose definitions the sources give other names (config/versions/118/extra.tsv). */
#if U9_VER < 119
#include "actor/DebugWindow_4FAEF0.h"
#include "actor/NpcActivityWindow_4FB700.h"
#include "actor/NpcHighwayWindow_4FB3B0.h"
#include "actor/ItemHandleWindow_4FBB80.h"
MonoConsole::MonoConsole() {}
void MonoConsole::Open() {}
void MonoConsole::Close() {}
void MonoConsole::Clear() {}
void MonoConsole::GotoXY(int, int) {}
void __cdecl MonoConsole_Printf(MonoConsole *, const char *, ...) {}
void Command_ChangeWalkSpeed() {}
extern "C" int __stdcall DirectDrawCreateEx(void *, void *, const void *, void *) { return 0; }      // import of ddraw.dll; 1.19f loads it by name
ActorControl *NpcObject::GetActorControl() { return 0; }
NpcObject *NpcRecord::GetObject() { return 0; }
const char *g_ActivityNames[1];
HighwayMgr *g_highwayMgr;
AvatarForMap *g_avatarForMap;
unsigned g_8515CC;
#endif
