#include "light/LightManager_4D6A00.h"
struct Hm_4D7850 { char _m[0x30]; Hm_4D7850(); void TransformPointTo(Vec3_4D6A00 *, Vec3_4D6A00 *); };
static inline int live_4D7850(Ref_4D6A00 &r) { return r.v != 0 && g_Recs[r.v].id != 0; }
// 4D7850 LightManager::Update: Once per frame: flicker, moves lights with their objects, deletes lights whose object is gone, and sums up the work done.
void Snd_4D6A00::Update_4D7850()
{
    Nd_4D6A00 *it;
    SortLights();
    for (it = b.First(); it; it = b.Next()) {
        int f;
        if (m48 != 0 && (float)m4c > it->f10 && m38 == 1 && m3c == 1 && m2c == 3)
            f = 1;
        else
            f = 0;
        if (it->pl->UpdateFlicker(f))
            MarkLitModelsDirty(it->pl, 0, 0);
    }
    for (it = First(); it; it = Next()) {
        if (it->pl->UpdateFlicker(0))
            MarkLitModelsDirty(it->pl, 0, 0);
    }
    it = b.First();
    while (it) {
        if ((char)(it->pl->m0 >> 6) & 1) {
            if (!(live_4D7850(it->pl->s4) && (it->pl->s4.tobj()->f14 & 0x10))) {
                RemoveLight(it->pl, 0);
                it = b.First();
                continue;
            }
        }
        if (live_4D7850(it->pl->s4)) {
            Vec3_4D6A00 pos;
            if ((char)(it->pl->m0 >> 5) & 1) {
                Mx_4D6A00 m1;
                it->pl->s4.tobj()->GetRotation(&m1);
                Vec3_4D6A00 t = it->pl->getv18();
                Hm_4D7850 h;
                m1.ToMatrixTransposed(&h);
                h.TransformPointTo(&t, &pos);
                Vec3_4D6A00 u(it->pl->s4.tobj()->GetPosition());
                pos.Add(u);
            } else {
                pos = Vec3_4D6A00(it->pl->s4.tobj()->GetPosition());
                pos.Add(it->pl->getv18());
            }
            Vec3_4D6A00 d;
            d = it->pl->getv0c() - pos;
            if (d.GetLength() > m44) {
                it->pl->setv0c(pos);
                MarkLitModelsDirty(it->pl, 0, 0);
            }
        }
        it = b.Next();
    }
    it = First();
    while (it) {
        if ((char)(it->pl->m0 >> 6) & 1) {
            if (!(live_4D7850(it->pl->s4) && (it->pl->s4.tobj()->f14 & 0x10))) {
                RemoveLight(it->pl, 0);
                it = b.First();
                continue;
            }
        }
        if (live_4D7850(it->pl->s4)) {
            Vec3_4D6A00 pos;
            if ((char)(it->pl->m0 >> 5) & 1) {
                Mx_4D6A00 m1;
                it->pl->s4.tobj()->GetRotation(&m1);
                Vec3_4D6A00 t = it->pl->getv18();
                Hm_4D7850 h;
                m1.ToMatrixTransposed(&h);
                h.TransformPointTo(&t, &pos);
                Vec3_4D6A00 u(it->pl->s4.tobj()->GetPosition());
                pos.Add(u);
            } else {
                pos = Vec3_4D6A00(it->pl->s4.tobj()->GetPosition());
                pos.Add(it->pl->getv18());
            }
            Vec3_4D6A00 d;
            d = it->pl->getv0c() - pos;
            if (d.GetLength() > m44) {
                it->pl->setv0c(pos);
                MarkLitModelsDirty(it->pl, 0, 0);
            }
        }
        it = Next();
    }
    m84 += m88;
    m88 = 0;
    if ((m78 + 1) % m38 == 0) {
        m80 = m84;
        m84 = 0;
        m8c = m80 / m38;
    }
    m78++;
}
