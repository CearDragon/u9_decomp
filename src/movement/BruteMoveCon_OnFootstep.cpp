#include "movement/BruteMoveCon_42FE50.h"
inline Point3i diff_4300A0(const Point3i &a, const Point3i &b) { return Point3i(a.x - b.x, a.y - b.y, a.z - b.z); }
// 4300A0 BruteMoveCon::OnFootstep: Shakes the view, more when the Avatar is near, and plays the step sound.
void BruteMoveCon::OnFootstep(int, int) {
    ElemSlot av;
    ElemSlot me;
    av.set(g_Ev850228->Avatar_GetObject());
    me = *s16();
    me.touch();
    Obj_C43 *a = (Obj_C43 *)g_Recs[me.v].id;
    av.touch();
    Obj_C43 *b = (Obj_C43 *)g_Recs[av.v].id;
    Vec3 d(&diff_4300A0(b->GetPosition(), a->GetPosition()));
    g_Ev850228->p_c0->StartJolt(0, 0.75f, (int)((d.len() * -0.0033333334f) + 10.0f));
    g_SoundManager_00AD1324->PlayObjectSound(me, b684, 0);
}
