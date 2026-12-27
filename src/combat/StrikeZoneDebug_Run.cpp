#include "combat/StrikeZoneDebug_4F5720.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
inline bool valid_4F5720(Node_SZD *n) { return n != 0; }
// 4F5720 StrikeZoneDebug::Run: Deletes the marks that are older than 10 seconds.
void StrikeZone_Debug::Run()
{
    unsigned long now = GetTickCount();
    Node_SZD *cur = 0;
    Node_SZD *prev = 0;
    for (;;) {
        cur = cur == 0 ? lst.first : cur->next;
        if (!valid_4F5720(cur)) break;
        if (now - cur->tm > 10000) {
            lst.RemoveAndDelete(cur, 0);
            cur = prev;
        }
        prev = cur;
    }
}
