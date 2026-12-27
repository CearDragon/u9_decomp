#include "movement/ItemMover_54AAB0.h"
#include "movement/ItemMover_54A740.h"

struct T16 { int x, y; short z; int w; };
#define REC(s) ((Obj2_ItemMover *)g_Recs[(s).v].id)
static inline Pt_ItemMover mk_IM(int x, int y, short z) { Pt_ItemMover p; p.x = x; p.y = y; p.z = z; return p; }
// 54AAB0 ItemMover::Run: Moves the object on along the line; at the end runs script event 2 of both objects, at an obstacle event 3 or waits.
void ItemMover::Run() {
    if (g_850220_ItemMover != 1) {
        vf02C();
        return;
    }
    if (i110 != 0) {
        i110 = 0;
        return;
    }
    T16 t2;
    unsigned old = f4;
    X_ItemMover *x = g_Av_ItemMover->y->x;
    f4 += g_tick;
    if (f4 > (unsigned)f0) {
        if (!(d8 & 0x80)) {
            m1.touch();
            if (REC(m1)->fl14 & 2) {
                m1.touch();
                REC(m1)->GetRotation((Pt_ItemMover *)&t2);
                m1.touch();
                if (!REC(m1)->CanBePlacedAt(&p104, (Pt_ItemMover *)&t2)) {
                    if (!(d8 & 0x20)) {
                        ((Trig_ItemMover *)g_wtc_ItemMover)->Trigger_RunScript(REC(m1), 3, 0);
                        vf02C();
                    }
                    f4 = old;
                    return;
                }
            }
        }
        x->UnlinkObject(REC(m1));
        x->v1(&p104, 0);
        ((Trig_ItemMover *)g_wtc_ItemMover)->Trigger_RunScript(REC(m1), 2, 0);
        Obj2_ItemMover *o2 = (*(Obj2_ItemMover *volatile *)&g_Recs[m2.v].id);
        Wtc_ItemMover *w = g_wtc_ItemMover;
        int c = w->cnt;
        ((Trig_ItemMover *)w)->Trigger_RunScript(o2, 2, 0);
        if (g_wtc_ItemMover->cnt > 100 && g_wtc_ItemMover->cnt > c + 1)
            Debug_Print((char *)str_ItemMover_c);
        vf02C();
        return;
    }
    double t = (float)f4 / (float)(unsigned)f0;
    Pt_ItemMover tmp;
    int z = (int)(fec * t) + p8.z;
    tmp.x = (int)(fe4 * t) + p8.x;
    tmp.y = (int)(fe8 * t) + p8.y;
    tmp.z = z;
    if (!(d8 & 0x80)) {
        m1.touch();
        if (REC(m1)->fl14 & 2) {
            m1.touch();
            REC(m1)->GetRotation((Pt_ItemMover *)&t2);
            m1.touch();
            if (!REC(m1)->CanBePlacedAt(&tmp, (Pt_ItemMover *)&t2)) {
                if (!(d8 & 0x20)) {
                    ((Trig_ItemMover *)g_wtc_ItemMover)->Trigger_RunScript(REC(m1), 3, 0);
                    vf02C();
                }
                f4 = old;
                return;
            }
        }
    }
    x->UnlinkObject(REC(m1));
    x->v1(&tmp, 0);
}

// 54ADE0 ItemMover::Save: Saves the base part and all own fields (version 1); returns 1.
int ItemMover::Save(int s) {
    Base_ItemMover::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&d8, 4, 1, s);
    m1.Save(s);
    m2.Save(s);
    g_saver->Write(&fe4, 4, 1, s);
    g_saver->Write(&fe8, 4, 1, s);
    g_saver->Write(&fec, 4, 1, s);
    g_saver->Write(&f0, 4, 1, s);
    g_saver->Write(&f4, 4, 1, s);
    g_saver->Write(&p8, 12, 1, s);
    g_saver->Write(&p104, 12, 1, s);
    g_saver->Write(&i110, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}

// 54AF60 ItemMover::Load: Loads what Save wrote; returns 0 on another version.
int ItemMover::Load(int s) {
    Base_ItemMover::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    g_saver->Read(&d8, 4, 1, s);
    m1.Load(s);
    m2.Load(s);
    g_saver->Read(&fe4, 4, 1, s);
    g_saver->Read(&fe8, 4, 1, s);
    g_saver->Read(&fec, 4, 1, s);
    g_saver->Read(&f0, 4, 1, s);
    g_saver->Read(&f4, 4, 1, s);
    g_saver->Read(&p8, 12, 1, s);
    g_saver->Read(&p104, 12, 1, s);
    g_saver->Read(&i110, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
