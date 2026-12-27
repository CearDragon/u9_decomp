#include "world/DelayConcealDestroy.h"

// 54E710 DelayConcealDestroy::DelayConcealDestroy: Constructor for an object, a command (9 conceal, 11 destroy) and a delay in ms: hides the object by opacity 0xFF and flag 0x1000 and remembers both old values.
DelayConcealDestroy::DelayConcealDestroy(Obj_C43 *o, int a, int b)
{
    SetName(str_DelayConcealDestroy);
    m18 = 0xcb;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(o);
    e4 = a;
    lim = b;
    dc = 0;
    m.set((int)o);
    e8 = 0;
    if (o->f14 & 0x1000)
        e8 = 1;
    ec = m.getprop(0x20);
    m.snd(0x20, 0xff);
    o->use(0x1000);
}

// 54E810 DelayConcealDestroy::Terminate: Puts the old opacity and flag 0x1000 back if the object still exists, then ends the process.
void DelayConcealDestroy::Terminate()
{
    if (m.live()) {
        m.snd(0x20, ec);
        if (e8) {
            m.touch();
            g_Recs[m.v].id->use(0x1000);
        } else {
            m.touch();
            g_Recs[m.v].id->MaskFlags(~0x1000);
        }
    }
    Base_DelayConcealDestroy::Terminate();
}
// 54E9C0 DelayConcealDestroy::Save: Writes version 1, object, command, elapsed time, delay, old flag and opacity and four spare zeros; returns 1.
int DelayConcealDestroy::Save(int s)
{
    Base_DelayConcealDestroy::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    m.Save(s);
    g_saver->Write(&e4, 4, 1, s);
    g_saver->Write(&dc, 4, 1, s);
    g_saver->Write(&lim, 4, 1, s);
    g_saver->Write(&e8, 4, 1, s);
    g_saver->Write(&ec, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}
// 54EAE0 DelayConcealDestroy::Load: Reads what Save wrote; returns 0 if the version is not 1.
int DelayConcealDestroy::Load(int s)
{
    Base_DelayConcealDestroy::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    m.Load(s);
    g_saver->Read(&e4, 4, 1, s);
    g_saver->Read(&dc, 4, 1, s);
    g_saver->Read(&lim, 4, 1, s);
    g_saver->Read(&e8, 4, 1, s);
    g_saver->Read(&ec, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}

// 54E8A0 DelayConcealDestroy::Run: Counts the time; when the delay is over or the object is no longer loaded, restores the look and conceals or destroys the object.
void DelayConcealDestroy::Run()
{
    if (!m.live()) {
        vf02C();
        return;
    }
    {
        dc += g_83d3a0;
        m.touch();
        if (g_Recs[m.v].id->b14 & 0x10) {
            if (dc < lim) {
                m.touch();
                if (g_Recs[m.v].id->IsSoundPlaying(0))
                    return;
            }
        }
        m.snd(0x20, ec);
        if (e8) {
            m.touch();
            g_Recs[m.v].id->use(0x1000);
        } else {
            m.touch();
            g_Recs[m.v].id->MaskFlags(~0x1000);
        }
        g_ae7c6c->Move(e4, 0, g_Recs[m.v].id, 0);
    }
    vf02C();
}
