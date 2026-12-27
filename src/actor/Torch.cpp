#include "actor/Torch_6286F0.h"
#include "actor/Torch_628860.h"

// 628E70 Torch::PostLoad: Slot 010: attaches the flame meshes again after loading a game.
void Torch::PostLoad() {
    TS_Torch s;
    Light_GetTypeInfo((Obj_Torch *)g_Recs[m_d8.v].id, &s);
    if ((m_f0b & 1) && !s.i18 && s.i14) {
        Light_AttachFlameMeshes(ElemSlot(m_d8, 0));
    }
}
// 628D70 Torch::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int Torch::Load(int s) {
    Base_Torch::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v) return 0;
    m_d8.Load(s);
    g_saver->Read(&m_dc, 2, 1, s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Read(&m_e4, 4, 1, s);
    g_saver->Read(&m_e8, 4, 1, s);
    g_saver->Read(&m_ec, 4, 1, s);
    g_saver->Read(&m_f0, 4, 1, s);
    unsigned t = g_GetTickCount();
    if (m_e4) m_e4 = t - m_e4;
    if (m_e8) m_e8 = t - m_e8;
    return 1;
}
// 628C50 Torch::Save: Slot 008: writes the state of the process to the save game; returns 1.
int Torch::Save(int s) {
    unsigned t = g_GetTickCount();
    if (m_e4) m_e4 = t - m_e4;
    if (m_e8) m_e8 = t - m_e8;
    Base_Torch::Save(s);
    int v = 0;
    g_saver->Write(&v, 4, 1, s);
    m_d8.Save(s);
    g_saver->Write(&m_dc, 2, 1, s);
    g_saver->Write(&m_e0, 4, 1, s);
    g_saver->Write(&m_e4, 4, 1, s);
    g_saver->Write(&m_e8, 4, 1, s);
    g_saver->Write(&m_ec, 4, 1, s);
    g_saver->Write(&m_f0, 4, 1, s);
    if (m_e4) m_e4 = t - m_e4;
    if (m_e8) m_e8 = t - m_e8;
    return 1;
}
// 6286F0 Torch::Torch: Constructor: makes a burning light for an object with its fuel, flame and light.
Torch::Torch(ElemSlot a) {
    SetName(str_Torch);
    m18 = 0x46;
    ElemSlot *p = &m_d8;
    p->Release(p->v);
    p->v = a.v;
    p->AddReference(a.v);
    SetCurrentMap();
    AddObject((Obj_Torch *)g_Recs[m_d8.v].id);
    TS_Torch s;
    Light_GetTypeInfo((Obj_Torch *)g_Recs[m_d8.v].id, &s);
    m_dc = s.w0;
    int r = Light_GetFuel(ElemSlot(m_d8, 0)) & 0xffff;
    m_e0 = (float)r;
    if (r == 0xffff) m_dc = r;
    m_e4 = 0;
    m_e8 = 0;
    m_ec = 0;
    m_f0 = 0;
    m_d8.touch();
    if (((Obj_Torch *)g_Recs[m_d8.v].id)->fl14 & 0x4000) m_f0 |= 1;
    if (s.i20) m_f0 |= 8;
}

void __fastcall Light_SetFuel(ElemSlot, int);
inline int day(int g) { return g <= 0x6978 || g >= 0xe808; }
// 628860 Torch::Run: Every 500 ms uses up fuel, dims light and flame below 15 s, goes out at 0, flickers and switches automatic lamps by the time of day.
void Torch::Run() {
    int first = 0;
    if (!((m_f0 & 1) && m_dc != 0xffff)) {
        if (!(m_f0 & 0xc)) return;
    }
    unsigned t = g_GetTickCount();
    if ((char)(m_f0 >> 2) & 1) {
        unsigned d = t - m_e8;
        if (d <= m_ec) return;
        Light_RemoveFromItem(0, ElemSlot(m_d8));
        Light_CreateForItem(0, ElemSlot(m_d8), 1.0f);
        SetFlameHeight(1.0f);
        m_f0 &= ~4;
    }
    if (!(m_f0b & 4)) {
        if (t - m_e4 < 500) return;
    }
    if (m_e4 == 0) first = 1;
    unsigned short sv = m_dc;
    m_e4 = t;
    if (sv != 0xffff) {
        int idx = (unsigned short)(int)(m_e0 -= 0.5f);
        Light_SetFuel(ElemSlot(m_d8), idx);
    }
    if (m_e0 <= 0.0f) {
        Light_TurnOff(ElemSlot(m_d8, 0));
        return;
    }
    if (m_e0 < 15.0f && !(m_f0b & 4)) {
        float f = m_e0 * 0.06666667f;
        Light_RemoveFromItem(0, ElemSlot(m_d8));
        Light_CreateForItem(0, ElemSlot(m_d8), f);
        SetFlameHeight(f);
    }
    if (first) return;
    if ((m_f0 & 8) && !(m_f0 & 0x10)) {
        if (day(g_13206d8)) {
            if (!(m_f0 & 1)) Light_TurnOn(ElemSlot(m_d8, 0));
        } else {
            if (m_f0b & 1) Light_TurnOff(ElemSlot(m_d8, 0));
        }
    }
}

// 628B10 Torch::SetFlameHeight: Scales the flame meshes of the torch to a part of their full height.
void Torch_628B10_N4d::SetFlameHeight(float p_)
{
    ElemSlot_6254E0 list[10];
    TS_6254E0 ts;
    Light_GetTypeInfo(g_Recs_6254E0[m_d8.v].id, &ts);
    if (ts.i18 == 0) {
        if (ts.i14) {
            Light_SetFlameHeight(m_d8, p_);
        } else {
            int k = ts.i0c;

            int n = Light_FindFlameObjects_626380(m_d8, k, list, 10);
            for (int i = 0; i < n; i++) {
                list[i].AssertValid();
                HObj_6254E0 *h = g_Recs_6254E0[list[i].v].id->GetAppearance();
                if (h) h->SetScale(V3_6254E0(1.0f, 1.0f, p_));
            }
        }
    }
}
