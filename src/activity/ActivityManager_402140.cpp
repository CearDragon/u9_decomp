/* D1a: fun_00402140, fun_00403680, fun_004043a0, fun_004049b0, fun_00404a60 */
#include "activity/ActivityManager_402140.h"
// 402140 ActivityBase::IsTimeUp: Returns 1 when the remaining activity time of the NPC is zero.
int Act_402140::idle() {
    if (m10c) return 1;
    Npc_402140 *n = f8;
    if (n->f4) return 1;
    return n->f8 == 0;
}
// 403680 ActivityManager::ResetActivityTimers: Sets the activity timers of an NPC record to zero.
void __stdcall ResetActivityTimers(Npc_403680 *n) { n->f0 = 0; n->f8 = 0; }
// 4043A0 ActivityManager::GetCurrentMinute: Returns the minute of the day (0-1439) from the world clock.
unsigned short __stdcall GetCurrentMinute() {
    unsigned short t = g_tm_4043A0->a8 / 9000;
    if (t == 0) t = 1;
    return t;
}
// 4049B0 ActivityManager::FindSchedule: Returns the schedule of an NPC with a given number.
Rec_4049B0 *__stdcall FindSchedule(Rec_4049B0 *p, int id) {
    if (id == 0) return 0;
    while (p && p->id != id) p = p->next;
    return p;
}
// 404A60 ActivityManager::UseNearestObject: Lets the NPC use the nearest object of a type.
void __stdcall UseNearestObject(int i, int who, int) {
    Obj_404A60 *o = g_tbl_404A60->o[i];
    if (o && (o->b14 & 0x10)) {
        Obj_404A60 *r = Object_FindNearestOfTypeFrom(o, who, 0x500, 0x200, 1, 0);
        if (r) r->Use(o);
    }
}
