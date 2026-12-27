#include "movement/ItemTurner.h"

// 54C9B0 ItemTurner::ItemTurner: Constructor for loading a saved process, type 5.
// 54CAB0 ItemTurner::ItemTurner: Constructor: turns an object by 0 to 511 degrees round one axis in steps of 0.5 s duration.
ItemTurner::ItemTurner() {
    SetName(str_ItemTurner_a);
    m18 = 5;
    SetRunMask(0x3f);
}
ItemTurner::ItemTurner(unsigned a, int b, int c) {
    char tmp[0x10];
    SetName(str_ItemTurner_b);
    m18 = 5;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(b);
    d8 = a;
    f100 = c;
    m.set(b);
    f8 = 0;
    f4 = ((d8 >> 11) & 0x1f) * 500;
    E0_ItemTurner *r = ((Obj_ItemTurner *)b)->GetRotation(tmp);
    e0 = *r;
    f104 = 0;
    int n = d8 & 0x1ff;
    if (d8 & 0x200) n = -n;
    fc = (float)n * 0.0174532924f;
    if (d8 & 0x400) Finish();
    f108 = 1;
}
// 54CF00 ItemTurner::Save: Saves the base part and all own fields (version 1); returns 1.
int ItemTurner::Save(int s) {
    Base_ItemTurner::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&d8, 4, 1, s);
    m.Save(s);
    g_saver->Write(&e0, 16, 1, s);
    g_saver->Write(&f0, 4, 1, s);
    g_saver->Write(&f4, 4, 1, s);
    g_saver->Write(&f8, 4, 1, s);
    g_saver->Write(&fc, 4, 1, s);
    g_saver->Write(&f100, 4, 1, s);
    g_saver->Write(&f104, 4, 1, s);
    g_saver->Write(&f108, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}
// 54D070 ItemTurner::Load: Loads what Save wrote; returns 0 on another version.
int ItemTurner::Load(int s) {
    Base_ItemTurner::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    g_saver->Read(&d8, 4, 1, s);
    m.Load(s);
    g_saver->Read(&e0, 16, 1, s);
    g_saver->Read(&f0, 4, 1, s);
    g_saver->Read(&f4, 4, 1, s);
    g_saver->Read(&f8, 4, 1, s);
    g_saver->Read(&fc, 4, 1, s);
    g_saver->Read(&f100, 4, 1, s);
    g_saver->Read(&f104, 4, 1, s);
    g_saver->Read(&f108, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}

// 54CC00 ItemTurner::Terminate: Runs script event 2 if the turn was completed or 3 if it was blocked, then ends the process.
void ItemTurner::Terminate() {
    if (m.v != 0 && g_Recs[m.v].id != 0) {
        ElemSlot t(m);
        ElemSlot *p = &m;
        p->Release(p->v);
        p->v = 0;
        switch (f104) {
        case 1: g_trig_IT->Trigger_RunScript(g_Recs[t.v].id, 2, 0); break;
        case 2: g_trig_IT->Trigger_RunScript(g_Recs[t.v].id, 3, 0); break;
        }
    }
    Base_ItemTurner::Terminate();
}

// 54CCD0 ItemTurner::Run: Turns the object on; stops at an obstacle, sets the exact angle at the end.
void ItemTurner::Run() {
    m.touch();
    if (!(g_Recs[m.v].id->fl14 & 0x10)) {
        Finish();
        return;
    }
    {
        if (f108 != 0) {
            f108 = 0;
            return;
        }
        f8 += g_tick_IT;
        if (f8 > f4) {
            if (f100 == 0) {
                E0_ItemTurner t(&g_gB, fc);
                e0 = Quaternion_Multiply(&e0, &t);
            } else if (f100 == 1) {
                E0_ItemTurner t(&g_gC, fc);
                e0 = Quaternion_Multiply(&t, &e0);
            } else {
                E0_ItemTurner t(&g_gA, fc);
                e0 = Quaternion_Multiply(&t, &e0);
            }
            e0.Normalize();
            if (m.chk(&e0, 1))
                f104 = 1;
            else
                f104 = 2;
            Finish();
            return;
        }
        float rr = (float)f8 / (float)f4;
        float x = fc * rr;
        E0_ItemTurner l = e0;
        if (f100 == 0) {
            E0_ItemTurner t(&g_gB, x);
            l = Quaternion_Multiply(&l, &t);
        } else if (f100 == 1) {
            E0_ItemTurner t(&g_gC, x);
            l = Quaternion_Multiply(&t, &l);
        } else {
            E0_ItemTurner t(&g_gA, x);
            l = Quaternion_Multiply(&t, &l);
        }
        if (m.chk(&l, 1))
            return;
        f104 = 2;
    Finish();
    }
}
