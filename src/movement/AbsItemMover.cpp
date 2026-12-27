#include "movement/AbsItemMover.h"

// 54B0E0 AbsItemMover::AbsItemMover: Constructor for loading a saved process, type 4.
AbsItemMover::AbsItemMover() {
    SetName(str_AIM_a);
    m18 = 4;
    SetRunMask(0x3f);
}

// 54B1D0 AbsItemMover::AbsItemMover: Constructor: steps of a fixed size along the axes given by the flags, for a number of steps; can move faster.
AbsItemMover::AbsItemMover(unsigned a, int b, int c) {
    SetName(str_AIM_b);
    m18 = 4;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(b);
    e8 = 0;
    d8 = a;
    ec = 0;
    f0 = 0;
    switch (a & 3) {
    case 2:
        e8 = -4;
        break;
    case 1:
        e8 = 4;
        break;
    }
    switch (a & 0xc) {
    case 8:
        ec = -4;
        break;
    case 4:
        ec = 4;
        break;
    }
    switch (a & 0x30) {
    case 0x20:
        f0 = -4;
        break;
    case 0x10:
        f0 = 4;
        break;
    }
    int t = ((a >> 9) & 0x7f) << 2;
    f4 = t;
    if (c == 0) {
        if (a & 0x100) {
            e8 *= 2;
            ec *= 2;
            f0 *= 2;
            t >>= 1;
            f4 = t;
        }
    } else {
        if (a & 0x100) {
            e8 *= 8;
            ec *= 8;
            f0 *= 8;
            t >>= 3;
        } else {
            e8 *= 4;
            ec *= 4;
            f0 *= 4;
            t >>= 2;
        }
        f4 = t;
    }
    e4 = 0;
    f8 = a & 0xc0;
    m_dc.set(b);
    fc = 1;
}

// 54B3C0 AbsItemMover::Run: Moves the object one step each 100 ms; runs script event 2 at the end or 3 at an obstacle.
void AbsItemMover::Run() {
    if (g_850220_AIM == 1) {
        if (fc) {
            fc = 0;
            return;
        }
        e4 += g_tick;
        if (e4 < 100)
            return;
        e4 -= 100;
        ElemSlot *p = &m_dc;
        Obj_AIM *o = g_Recs[p->v].id;
        Pt_AIM buf = o->GetPosition();
        buf.x += e8;
        buf.y += ec;
        buf.z += f0;
        int k = f8;
        if (!(o->fl14 & 2))
            k = 0x40;
        switch (k) {
        case 0x80:
            if (!p->MoveOrPushTo(&buf, g_74ea90_AIM, 1))
                return;
            break;
        case 0x40:
            p->tele(&buf, 0);
            break;
        case 0:
            if (!p->MoveOrPushTo(&buf, g_74ea90_AIM, 1)) {
                g_wtc_AIM->Trigger_RunScript(o, 3, 0);
                vf02C();
                return;
            }
            break;
        }
        if (--f4 <= 1) {
            g_wtc_AIM->Trigger_RunScript(o, 2, 0);
            vf02C();
        }
    }
}

// 54B520 AbsItemMover::Save: Saves the base part and all own fields (version 1); returns 1.
int AbsItemMover::Save(int s) {
    Base_AIM::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&d8, 4, 1, s);
    m_dc.Save(s);
    g_saver->Write(&e0, 4, 1, s);
    g_saver->Write(&e4, 4, 1, s);
    g_saver->Write(&e8, 12, 1, s);
    g_saver->Write(&f4, 4, 1, s);
    g_saver->Write(&f8, 4, 1, s);
    g_saver->Write(&fc, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}

// 54B660 AbsItemMover::Load: Loads what Save wrote; returns 0 on another version.
int AbsItemMover::Load(int s) {
    Base_AIM::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    g_saver->Read(&d8, 4, 1, s);
    m_dc.Load(s);
    g_saver->Read(&e0, 4, 1, s);
    g_saver->Read(&e4, 4, 1, s);
    g_saver->Read(&e8, 12, 1, s);
    g_saver->Read(&f4, 4, 1, s);
    g_saver->Read(&f8, 4, 1, s);
    g_saver->Read(&fc, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
