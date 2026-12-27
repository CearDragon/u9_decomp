#include "u9port.h"
#include "usecode/Door.h"

// 63B590 Door_FindPartner: Finds the other half of a double door within 32 units.
Slot_O11i63B590 __fastcall Door_FindPartner(Slot_O11i63B590 s)
{
    s.AssertValid();
    V3_O11i63B590 pos;
    pos.Vector3(g_Recs_O11i63B590[s.v].id->GetPosition());
    Slot_O11i63B590 r;
    s.AssertValid();
    Int_O11i63B590 *in = g_Recs_O11i63B590[s.v].id->GetAppearance();
    float ang = Door_GetClosedAngle(s);
    s.AssertValid();
    unsigned short ty = g_Recs_O11i63B590[s.v].id->w0a;
    unsigned short sh;
    int i;
    for (i = 0; i < 13; i++) {
        if (ty == g_Tbl_O11i63B590[i].a) { sh = g_Tbl_O11i63B590[i].b; goto found; }
        if (ty == g_Tbl_O11i63B590[i].b) { sh = g_Tbl_O11i63B590[i].a; goto found; }
    }
    sh = 0;
found:
    if (sh != 0) {
        V3_O11i63B590 a;
        for (i = 0; i < 13; i++) {
            if (ty == g_Tbl_O11i63B590[i].a) goto pos;
        }
        a = V3_O11i63B590(-1, 0, 0);
        goto cont;
pos:
        a = V3_O11i63B590(1, 0, 0);
cont:
        if (ty == 0x125d)
            ang -= -3.14159274f;
        a = a.RotatedByZ(-ang);
        float d = in->ff0 - in->fe4;
        float k = *in->GetScale() * d;
        V3_O11i63B590 tgt;
        tgt = pos.Plus(U9_LV(a.Times(k + k)));
        Iter_O11i63B590 it;
        Node_O11i63B590 *n;
        { P3_O11i63B590 u(&tgt); n = it.FirstOfTypeNear(u, 0x20, sh, 4); }
        while (n) {
            P3_O11i63B590 p(&pos);
            P3_O11i63B590 q; P3_O11i63B590 *np = n->GetPosition(&q);
            V3_O11i63B590 dv;
            P3_O11i63B590 dd(np->x - p.x, np->y - p.y, np->z - p.z);  dv.Vector3(dd);
            dv.nz();
            float dt = a.Dot(dv);
            if (dt <= 1.0f && dt >= 0.5f && (n->f14 & 0x40100) != 0x40100) { r.Release(r.v); r.v = (int)r.acquire((int)n); break; }
            n = it.NextOfTypeNear();
        }
    }
    return r;
}
