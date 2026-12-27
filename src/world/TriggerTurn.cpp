#include "world/Trigger_54F850_2.h"
// 550E50 Trigger_Turn: Script commands 22/24/25: turns an object about one axis at once, or starts an ItemTurner; runs SF slot A on success and slot B if the place is blocked.
void Trig_54F850::Trigger_Turn(Obj_54F850 *obj, unsigned flags, int axis) {
    if (!(flags & 0xf800)) {
        int a = flags & 0x1ff;
        if (flags & 0x200) a = -a;
        Q_54F850 q;
        if (flags & 0x400) {
            if (axis == 0) q.SetAxisAngle_Copy2(&g_axA_54F850, (float)a * 0.017453292f);
            else if (axis == 1) q.SetAxisAngle_Copy2(&g_axB_54F850, (float)a * 0.017453292f);
            else q.SetAxisAngle_Copy2(&g_axC_54F850, (float)a * 0.017453292f);
        } else {
            q = obj->GetRotation();
            if (axis == 0) {
                Q_54F850 r(&g_axA_54F850, (float)a * 0.017453292f);
                q = Quaternion_Multiply(q, r);
            } else if (axis == 1) {
                Q_54F850 r(&g_axB_54F850, (float)a * 0.017453292f);
                q = Quaternion_Multiply(r, q);
            } else {
                Q_54F850 r(&g_axC_54F850, (float)a * 0.017453292f);
                q = Quaternion_Multiply(r, q);
            }
        }
        P3_54F850 pos = obj->GetPosition();
        if (obj->CanBePlacedAt(&pos, &q)) {
            Map_54F850 *m = g_Av_54F850->mcc->md0;
            m->UnlinkObject(obj);
            Obj_54F850 *o = m->v04(&pos, &q);
            g_trig_54F850->Trigger_RunScript(o, 2, 0);
        } else {
            g_trig_54F850->Trigger_RunScript(obj, 3, 0);
        }
    } else {
        new ItemTurner(flags, (int)obj, axis);
    }
}
