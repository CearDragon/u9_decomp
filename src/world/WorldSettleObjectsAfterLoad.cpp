#include "world/World.h"
// 4366D0 World_SettleObjectsAfterLoad: During 4 seconds after a time stamp checks one loose object within 100 units per frame and lets it fall if nothing is below it.
void __fastcall World_SettleObjectsAfterLoad() {
    int n = 0;
    Cam_4366D0 *cam = 0;
    if (GetTickCount() - g_Time_4366D0 > 4000) return;
    if (g_Root_4366D0) cam = g_Root_4366D0->cam;
    if (!cam) return;
    Iter_4366D0 *it = new Iter_4366D0(cam, 0);
    it->init();
    Node_4366D0 *e = it->First();
    int i = 0;
    while (e) {
        if (i > g_Index_4366D0) break;
        i++;
        e = it->Next();
    }
    if (!e) { g_Index_4366D0 = 0; delete it; return; }
    while (e) {
        if (n >= 1) break;
        Obj_4366D0 *o = e->o;
        if (o && o->w0a != 0x1fff) {
            Slot_4366D0 s;
            s.set(o);
            int f2 = s.obj()->f14 & 2;
            int k = g_Types_4366D0[s.obj()->w0a].ba;
            int f1 = s.obj()->f14 & 1;
            if (f2 && k < 0xff && !f1) {
                V3_4366D0 p(s.obj()->GetPosition());
                V3_4366D0 d = p - g_Pos_4366D0;
                if (d.GetLength() < 100.0f) {
                    Q4_4366D0 q = s.obj()->GetRotation();
                    p.z -= 1.0f;
                    P3_4366D0 t(&p.x);
                    if (s.MoveToRotated(&t, &q, 1)) {
                        s.obj()->WakePhysics();
                    } else {
                        p.z -= -1.0f;
                        P3_4366D0 u(&p.x);
                        s.MoveToRotated(&u, &q, 0);
                    }
                    n++;
                }
            }
        }
        e = it->Next();
        g_Index_4366D0++;
    }
    if (!e) g_Index_4366D0 = 0;
    delete it;
}
