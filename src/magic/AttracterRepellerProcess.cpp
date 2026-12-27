#include "usecode/Usecode_632270.h"
#include "magic/AttracterRepellerProcess_634520.h"

// 634470 AttracterRepellerProcess::Init: Slot 054: reads radius and strength from the order; order 0 stops the pull, strength 0 counts as 1.
void Proc_634470::Init_634470()
{
    int f = e0;
    if (f == 0) {
        m_d8.AssertValid();
        g_Recs[m_d8.v].id->AddFlags(0x8000);
        return;
    }
    m174 = 0;
    int a = (f >> 4) & 0xf;
    if (a == 0)
        a = 1;
    m170 = ((f & 0xf) << 7) * ((f & 0xf) << 7);
    m178 = 400u / (unsigned)(a * 12);
    m_d8.AssertValid();
    g_Recs[m_d8.v].id->MaskFlags(0xffff7fff);
    m168 = 0;
    vf004();
}

// the neighbour before it in the original file: sets the range and the step from the item's flags, then runs vf004
void Attr_O9h634::Init_634470() {
    int f = me0;
    if (f == 0) {
        md8.obj()->setf(0x8000);
        return;
    }
    m174 = 0;
    int a = (f >> 4) & 0xf;
    if (a == 0) a = 1;
    m170 = ((f & 0xf) << 7) * ((f & 0xf) << 7);
    m178 = 400u / (unsigned)(a * 12);
    md8.obj()->clrf(0xffff7fff);
    m168 = 0;
    Run();
}
// attracter / repeller: pulls (or pushes) the objects around it
// 634520 AttracterRepellerProcess::Run: Pulls or pushes the Avatar, creatures and light items within the radius.
void Attr_O9h634::Run() {
    switch (m168) {
    case 0:
        if (md8.obj()->f14 & 0x4000) {
            md8.obj()->setf(0x8000);
            m168 = 1;
            return;
        }
        md8.obj()->setf(0x4000);
        break;
    case 1:
        if (md8.obj()->f14 & 0x8000) {
            md8.obj()->clrf(~0xc000);
            Fill_O9h634 it;
            Obj_O9h634 *list[100];
            int n = it.Map_CollectLoadedByFlags(list, 100, g_Av_O9h634->mcc, 2, 1);
            for (int i = 0; i < n; i++) {
                Obj_O9h634 *o = list[i];
                int w = g_Recs16_O9h634[o->w0a].weight;
                if (o->w0a == 0x8ba) w = 1;
                if (w < 0x80 && w > 0 && o->w0a >= 0x200) {
                    IV_O9h634 d = o->GetPosition() - md8.obj()->GetPosition();
                    int xx = d.x * d.x, yy = d.y * d.y, zz = d.z * d.z;
if (xx <= 0x4000000 && yy <= 0x4000000 && zz <= 0x4000000) { int r = xx + yy + zz; if (m170 >= r && r <= m170) o->WakePhysics(); }
                }
            }
            v2c();
            return;
        }
        break;
    case 2:
        if (m174 < 100) {
            if (md8.obj()->f14 & 0x8000) {
                m168 = 1;
                return;
            }
            m174 += g_tick_O9h634;
        } else {
            m174 -= 100;
        }
        m168 = 3;
        return;
    case 3: {
        Fill_O9h634 it;
        Obj_O9h634 *list[100];
        int n = it.Map_CollectLoadedByFlags(list, 100, g_Av_O9h634->mcc, 2, 1);
        for (int i = 0; i < n; i++) {
            Obj_O9h634 *o = list[i];
            int w = g_Recs16_O9h634[o->w0a].weight;
            if (o->w0a < 0x200) w = 1;
            if (o->w0a == 0x8ba) w = 1;
            if (w != 0 && w < 0x80) {
                IV_O9h634 d = o->GetPosition() - md8.obj()->GetPosition();
                d.z -= 16;
                IV_O9h634 v = d;
                int xx = d.x * d.x, yy = d.y * d.y, zz = d.z * d.z;
                if (xx <= 0x4000000 && yy <= 0x4000000 && zz <= 0x4000000 && xx + yy + zz <= m170 && xx + yy + zz >= 0x1000) {{
                        if (o->w0a < 0x200) v.Set(o->GetActorControl()->me8->pos());
                        else v = o->GetPosition();
                        unsigned fl = me0;
                        if (fl & 0x8000) { d.x = -d.x; d.y = -d.y; d.z = -d.z; }
                        int step = m178;
                        if (d.x > -step && d.x < step) d.x = 0;
                        if (d.y > -step && d.y < step) d.y = 0;
                        if (d.z > -step && d.z < step) d.z = 0;
                        IV_O9h634 off(0, 0, 0);
                        if (d.x < 0) { v.x += step; off.x = step; }
                        else if (d.x > 0) { v.x -= step; off.x = -step; }
                        if (d.y < 0) { v.y += step; off.y = step; }
                        else if (d.y > 0) { v.y -= step; off.y = -step; }
                        if (o->w0a < 0x200) {
                            if (!Creature_TeleportTo(o, &v, 1, 0)) {
                                v.z++;
                                Creature_TeleportTo(o, &v, 1, 0);
                            }
                        } else {
                            if (!(fl & 0x4000)) {
                                if (d.z < 0) { v.z += m178; off.z = m178; }
                                else if (d.z > 0) { v.z -= m178; off.z = -m178; }
                            }
                            Slot_O9h634 h;
                            h.set(o);
                            if (!h.MoveOrPushTo(&v, g_755230_O9h634, 1)) {
                                int f = 0;
                                if (d.x) f = 1;
                                if (d.y) f |= 2;
                                if (d.z) f |= 4;
                                if (f == 1 || f == 2 || f == 4) continue;
                                v.x -= off.x;
                                v.y -= off.y;
                                v.z -= off.z;
                                if (f & 1) {
                                    v.x += off.x;
                                    if (h.MoveOrPushTo(&v, g_755230_O9h634, 1)) continue;
                                    v.x -= off.x;
                                }
                                if (f & 2) {
                                    v.y += off.y;
                                    if (h.MoveOrPushTo(&v, g_755230_O9h634, 1)) continue;
                                    v.y -= off.y;
                                }
                                if (f & 4) {
                                    v.z += off.z;
                                    h.MoveOrPushTo(&v, g_755230_O9h634, 1);
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    default:
        return;
    }
    m168 = 2;
}
