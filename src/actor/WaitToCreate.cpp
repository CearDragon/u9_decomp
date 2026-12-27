#include "actor/WaitToCreate.h"
// 54E210 WaitToCreate::WaitToCreate: Constructor: waits until the place of an object is free, then lets it appear.
WaitToCreate::WaitToCreate(unsigned a, int b, V3_WaitToCreate *p, int c)
{
    SetName(str_WaitToCreate);
    m18 = 9;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(a);
    dc = b;
    e0 = *p;
    f0 = c;
    ec = 0x10;
    m.set(a);
}
// 54E420 WaitToCreate::Save: Saves the base part and all own fields (version 1); returns 1.
int WaitToCreate::Save(int s)
{
    Base_WaitToCreate::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    m.Save(s);
    g_saver->Write(&dc, 4, 1, s);
    g_saver->Write(&e0, 12, 1, s);
    g_saver->Write(&ec, 4, 1, s);
    g_saver->Write(&f0, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}
// 54E520 WaitToCreate::Load: Loads what Save wrote; returns 0 on another version.
int WaitToCreate::Load(int s)
{
    Base_WaitToCreate::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    m.Load(s);
    g_saver->Read(&dc, 4, 1, s);
    g_saver->Read(&e0, 12, 1, s);
    g_saver->Read(&ec, 4, 1, s);
    g_saver->Read(&f0, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
// 54E2F0 WaitToCreate::Run: Tests the place every 16 frames; reveals the object when it is free, gives up when the region is no longer loaded.
void WaitToCreate::Run()
{
    if (--ec > 0)
        return;
    ec = 0x10;
    if (!Map_IsRegionLoaded_4B2100_4(e0.x, e0.y)) {
        ElemSlot *p = &m;
        p->Release(p->v);
        p->v = 0;
        vf02C();
        return;
    }
    m.touch();
    if (!g_Recs[m.v].id->CanBePlacedAt(&e0, 0))
        return;
    ElemSlot t(m);
    ElemSlot *p = &m;
    p->Release(p->v);
    p->v = 0;
    g_ae7c6c->Teleport(dc, f0, g_Recs[t.v].id);
    vf02C();
}
