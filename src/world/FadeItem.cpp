#include "world/FadeItem.h"

// 54D210 FadeItem::Terminate: Puts the old translucency back and, if asked, hides or deletes the object, then ends the process.
void FadeItem::vf014()
{
    if (m_d8.live()) {
        m_d8.snd(0x58, fc);
        m_d8.snd(0x20, f4);
        if (f8) {
            m_d8.touch();
            g_Recs[m_d8.v].id->use(0x1000);
        } else {
            m_d8.touch();
            g_Recs[m_d8.v].id->MaskFlags(0xffffefff);
        }
        m_d8.touch();
        if (g_Recs[m_d8.v].id->w0a < 0x200) {
            m_d8.touch();
            Tgt_FDI *t = g_Recs[m_d8.v].id->GetActorControl();
            if (t && t->p) t->p->vf110(f4);
        }
        if (e0 && m_d8.live())
            g_Trig_FDI->Trigger_ConcealObject(e0, 0, g_Recs[m_d8.v].id, e4);
    }
    Process::vf014();
}

// 54D440 FadeItem::FadeItem: Constructor: fades an object from one translucency to another in a given time.
FadeItem::FadeItem(Obj_C43 *o, int a2, int a3, int a4, int a5, int a6)
{
    SetName(str_FDI);
    m18 = 7;
    SetRunMask(0x3f);
    Process::SetCurrentMap();
    Process::AddObject((int)o);
    e0 = a5;
    e4 = a6;
    dc = 0;
    m_d8.set((int)o);
    e8 = (float)a2;
    ec = a3;
    f0 = a4;
    f8 = 0;
    if (o->fl14 & 0x1000)
        f8 = 1;
    f4 = m_d8.getprop(0x20);
    m_d8.touch();
    if (g_Recs[m_d8.v].id->b14 & 0x10) {
        m_d8.snd(0x20, ec);
        if (ec) {
            m_d8.touch();
            g_Recs[m_d8.v].id->use(0x1000);
        } else {
            m_d8.touch();
            g_Recs[m_d8.v].id->MaskFlags(0xffffefff);
        }
    }
    fc = m_d8.getprop(0x58);
    m_d8.snd(0x58, 1);
}

extern "C" double cos(double);
#pragma intrinsic(cos)
// 54D5E0 FadeItem::Run: Sets the translucency for the present time, eased by a cosine, also for the shadow of a character.
void FadeItem::Run()
{
    dc += g_tick_FDI;
    float t = (float)dc / e8;
    if (t < 1.0f && m_d8.live()) {
        m_d8.touch();
        if (g_Recs[m_d8.v].id->b14 & 0x10) {
            int a = ec;
            float d = (float)(f0 - a);
            int r = (int)((1.0f - ((float)cos(t * 3.14159274f) - -1.0f) * 0.5f) * d) + a;
            m_d8.snd(0x20, r);
            m_d8.touch();
            if (g_Recs[m_d8.v].id->w0a < 0x200) {
                m_d8.touch();
                Tgt_FDI *g = g_Recs[m_d8.v].id->GetActorControl();
                if (g && g->p) g->p->vf110(r);
            }
            if (r) {
                m_d8.touch();
                g_Recs[m_d8.v].id->use(0x1000);
                return;
            }
            m_d8.touch();
            g_Recs[m_d8.v].id->MaskFlags(0xffffefff);
            return;
        }
    }
    Finish();
}

// 54D770 FadeItem::Save: Saves the base part and all own fields (version 3); returns 1.
int FadeItem::vf008(int s)
{
    Process::vf008(s);
    int v = 3;
    g_saver->Write(&v, 4, 1, s);
    m_d8.Save(s);
    g_saver->Write(&dc, 4, 1, s);
    g_saver->Write(&e0, 4, 1, s);
    g_saver->Write(&e4, 4, 1, s);
    g_saver->Write(&e8, 4, 1, s);
    g_saver->Write(&ec, 4, 1, s);
    g_saver->Write(&f0, 4, 1, s);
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

// 54D8E0 FadeItem::Load: Loads what Save wrote; returns 0 on another version.
int FadeItem::Load(int s)
{
    Process::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 3)
        return 0;
    m_d8.Load(s);
    g_saver->Read(&dc, 4, 1, s);
    g_saver->Read(&e0, 4, 1, s);
    g_saver->Read(&e4, 4, 1, s);
    g_saver->Read(&e8, 4, 1, s);
    g_saver->Read(&ec, 4, 1, s);
    g_saver->Read(&f0, 4, 1, s);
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
