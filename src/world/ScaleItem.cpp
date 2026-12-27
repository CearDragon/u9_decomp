#include "world/ScaleItem.h"
extern "C" double cos(double);
#pragma intrinsic(cos)
// 54DA50 ScaleItem::Terminate: Sets the final size and, if asked, hides or deletes the object, then ends the process.
void ScaleItem::Terminate() {
    if (m.v != 0 && g_Recs[m.v].id != 0) {
        m.snd(0x58, f104);
        m.touch();
        g_Recs[m.v].id->SetScale(&ff8, 1);
        if (fe0 != 0)
            g_tele_SI->Trigger_ConcealObject(fe0, 0, g_Recs[m.v].id, fe4);
    }
    Base_ScaleItem::Terminate();
}
// 54DBE0 ScaleItem::ScaleItem: Constructor: changes the size of an object from one scale to another in a given time.
ScaleItem::ScaleItem(unsigned a, int b, Hv3_ScaleItem c, Hv3_ScaleItem d, int e, unsigned f) {
    SetName(str_ScaleItem);
    m18 = 8;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(a);
    fe8 = (float)b;
    fec = c;
    ff8 = d;
    fe0 = e;
    fe4 = f;
    fdc = 0;
    m.set(a);
    m.touch();
    if (g_Recs[m.v].id->fl14 & 0x10) {
        m.touch();
        g_Recs[m.v].id->SetScale(&fec, 1);
    }
    f104 = m.getprop(0x58);
    m.snd(0x58, 1);
}
// 54DEA0 ScaleItem::Save: Saves the base part and all own fields (version 3); returns 1.
int ScaleItem::Save(int s) {
    int h = s;
    Base_ScaleItem::Save(h);
    int v = 3;
    g_saver->Write(&v, 4, 1, h);
    m.Save(h);
    g_saver->Write(&fdc, 4, 1, h);
    g_saver->Write(&fe0, 4, 1, h);
    g_saver->Write(&fe4, 4, 1, h);
    g_saver->Write(&fe8, 4, 1, h);
    g_saver->Write(&fec, 12, 1, h);
    g_saver->Write(&ff8, 12, 1, h);
    g_saver->Write(&f104, 4, 1, h);
    s = 0;
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    return 1;
}
// 54DFE0 ScaleItem::Load: Loads what Save wrote; returns 0 on another version.
int ScaleItem::Load(int s) {
    int h = s;
    Base_ScaleItem::Load(h);
    int v;
    g_saver->Read(&v, 4, 1, h);
    if (v != 3)
        return 0;
    m.Load(h);
    g_saver->Read(&fdc, 4, 1, h);
    g_saver->Read(&fe0, 4, 1, h);
    g_saver->Read(&fe4, 4, 1, h);
    g_saver->Read(&fe8, 4, 1, h);
    g_saver->Read(&fec, 12, 1, h);
    g_saver->Read(&ff8, 12, 1, h);
    g_saver->Read(&f104, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    return 1;
}
// 54DD20 ScaleItem::Run: Sets the size for the present time, eased by a cosine; a character is put on the ground again.
void ScaleItem::Run() {
    fdc += g_tick_SI;
    float t = (float)fdc / fe8;
    if (t < 1.0f && m.v != 0 && g_Recs[m.v].id != 0) {
        if (m.obj()->fl14 & 0x10) {
            t = 1.0f - ((float)cos(t * 3.14159274f) - kneg1_SI) * khalf_SI;
            Hv3_ScaleItem d = ff8 - fec;
            d.Scale(t);
            Hv3_ScaleItem p = fec.Plus(d);
            m.obj()->SetScale(&p, 1);
            int idx = m.obj()->w0a;
            if (idx < 0x200) {
                Hv3_ScaleItem r = Npc_TeleportNear(idx, Npc_GetPosition(idx), Npc_GetYaw_4B3BD0_3(idx));
            }
            return;
        }
    }
    vf02C();
}
