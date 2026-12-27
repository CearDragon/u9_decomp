#include "physics/PhysicsManager_4AA990.h"
typedef int Pad0_4AAC30;
typedef int Pad1_4AAC30;
typedef int Pad2_4AAC30;
typedef int Pad3_4AAC30;
typedef int Pad4_4AAC30;
typedef int Pad5_4AAC30;
typedef int Pad6_4AAC30;
typedef int Pad7_4AAC30;
typedef int Pad8_4AAC30;
void Cls2_4AAC30::InitGroundHeight(Ent_4AAC30 *e) {
    if (e && (e->f4c & 0x400) && !(e->f4c & 0x800)) {
        Sub7c_4AAC30 *p = e->p7c;
        if (!p) {
            g_Reg_4AAC30->ApplyImpulse((int)e->get70(), Hv3_4AAC30(0,0,0), Hv3_4AAC30(0,0,0));
            p = e->p7c;
            if (!p) return;
        }
        p->f48 = t->GetCellHeightWrapped(((e->f24 >> 1) + (e->f4 >> 1)) / 256, ((e->f34 >> 1) + (e->f14 >> 1)) / 256);
        e->f4c |= 0x800;
    }
}
