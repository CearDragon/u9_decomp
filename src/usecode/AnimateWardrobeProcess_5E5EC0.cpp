/* Pk_S10c: fun_005e5ec0, fun_005e5f40, fun_005e60b0, fun_005e6210 (S10c_sonnet) */
/* AnimateWardrobeProcess: fun_005e5ec0, fun_005e5f40, fun_005e60b0 (Z25x_sonnet) */
#include "usecode/AnimateWardrobeProcess.h"
// 5E5EC0 AnimateWardrobeProcess::AnimateWardrobeProcess: Empty constructor used when a saved game is loaded; sets the name and process type 0x3C.
// 5E5F40 AnimateWardrobeProcess::AnimateWardrobeProcess: Constructor for a wardrobe; sets the name and process type 0x3C.
AnimateWardrobeProcess::AnimateWardrobeProcess()
{
    SetName(g_strAWP_name1);
    m18 = 0x3c;
    SetRunMask(0x3f);
    m184 = 0;
    m188 = 0;
}
AnimateWardrobeProcess::AnimateWardrobeProcess(int *s, int b) : Base_AWP(s)
{
    SetName(g_strAWP_name2);
    m18 = 0x3c;
    SetRunMask(0x3f);
    m184 = 0;
    m188 = 0;
    SetupHinges(b);
}
// 5E60B0 AnimateWardrobeProcess::Load: Reads what Save wrote and finds the hinges again.
int AnimateWardrobeProcess::Load(int *s)
{
    Base_AWP::Load(s);
    int v;
    g_saver_AWP->Read(&v, 4, 1, 0);
    if (v != 2) return 0;
    g_saver_AWP->Read(&m170, 4, 1, 0);
    g_saver_AWP->Read(&m174, 4, 1, 0);
    g_saver_AWP->Read(&m178, 1, 1, 0);
    g_saver_AWP->Read(&s, 4, 1, 0);
    g_saver_AWP->Read(&s, 4, 1, 0);
    g_saver_AWP->Read(&s, 4, 1, 0);
    g_saver_AWP->Read(&s, 4, 1, 0);
    m17c = g_Mgr_AWP->FindId(g_strAWP_L);
    m180 = g_Mgr_AWP->FindId(g_strAWP_R);
#ifdef U9_MODERN
    if (FIXED(FIX_WARDROBE)) { m184 = 0; m188 = 0; return 1; }      // UR-171: the map is not there yet, so there is no model; Run looks both parts up in every frame
#endif
    m_d8.AssertValid();
    Inner_AWP *g = g_Recs_AWP[m_d8.v].id->GetAppearance();
    m184 = g->FindElement(m17c, 0, 0);
    m188 = g->FindElement(m180, 0, 0);
    return 1;
}
// 5E6210 AnimateWardrobeProcess::SetupHinges: Sets the open angle and step, finds the parts Hinge_L and Hinge_R of the model and can put the doors in the saved state.
void AnimateWardrobeProcess::SetupHinges(int open)
{
    m170 = 0x6e;
    m174 = 0xa;
    m_d8.AssertValid();
    if (g_Recs_AWP[m_d8.v].id->fl & 0x4000)
        m178 = 1;
    else
        m178 = 0;
    m17c = g_Mgr_AWP->FindId(g_strAWP_HL);
    m180 = g_Mgr_AWP->FindId(g_strAWP_HR);
    m_d8.AssertValid();
    if (!(g_Recs_AWP[m_d8.v].id->fl & 0x10)) {
        vf02C();
        return;
    }
    m_d8.AssertValid();
    Inner_AWP *g = g_Recs_AWP[m_d8.v].id->GetAppearance();
    m184 = g->FindElement(m17c, 0, 0);
    m188 = g->FindElement(m180, 0, 0);
    if ((char)open && m184 && m188) {
        X_AWP x;
        m_d8.AssertValid();
        if (g_Recs_AWP[m_d8.v].id->fl & 0x4000) {
            x.SetFromEuler(0, 0, (float)-m170 * 0.01745329238f);
            m184->SetRotation(&x);
            x.SetFromEuler(0, 0, (float)m170 * 0.01745329238f);
            m188->SetRotation(&x);
        } else {
            x.SetFromEuler(0, 0, 0.0f);
            m184->SetRotation(&x);
            m188->SetRotation(&x);
        }
        vf02C();
    }
}
inline Obj_AWP *obj_AWP(Slot_AWP &s) { s.AssertValid(); return g_Recs_AWP[s.v].id; }
inline int live_AWP(Slot_AWP &s) { return s.v != 0 && g_Recs_AWP[s.v].id != 0; }
inline float rad_AWP(const float &d) { return d * 0.01745329238474369f; }
extern "C" double acos(double);
#pragma intrinsic(acos)
// 5E63F0 AnimateWardrobeProcess::Run: Turns both doors by 10 degrees each time until they are open (110 degrees) or closed, then sets or clears flag 0x4000.
void AnimateWardrobeProcess::Run()
{
    if (!live_AWP(m_d8)) {
        vf02C();
        return;
    }
    if (!(obj_AWP(m_d8)->fl & 0x10)) return;
    double r;
    float t;
    X_AWP a;
    X_AWP b;
    Inner_AWP *g = obj_AWP(m_d8)->GetAppearance();
    m184 = g->FindElement(m17c, 0, 0);
    m188 = g->FindElement(m180, 0, 0);
    r = acos(*(float *)&m184->get_ptr()->xi);
    r = r * 57.29577791868205;
    r = r + r;
    if (m178) {
        t = (float)(r - m174);
        if (t < 0.0f) t = 0.0f;
        a.SetFromEuler(0, 0, rad_AWP(-t));
        { V3_AWP *p = m184->get_ptr(); b.xi = p->xi; b.yz = p->yz; }
        m184->SetRotation(&a);
        a.SetFromEuler(0, 0, rad_AWP(t));
        { V3_AWP *p = m188->get_ptr(); b.xi = p->xi; b.yz = p->yz; }
        m188->SetRotation(&a);
        if (!(t <= 0.0f)) return;
        obj_AWP(m_d8)->MaskFlags(0xffffbfff);
        vf02C();
        return;
    }
    t = (float)(m174 + r);
    if (t > m170) t = (float)m170;
    a.SetFromEuler(0, 0, rad_AWP(-t));
    { V3_AWP *p = m184->get_ptr(); b.xi = p->xi; b.yz = p->yz; }
    m184->SetRotation(&a);
    a.SetFromEuler(0, 0, rad_AWP(t));
    { V3_AWP *p = m188->get_ptr(); b.xi = p->xi; b.yz = p->yz; }
    m188->SetRotation(&a);
    if (!(m170 <= t)) return;
    obj_AWP(m_d8)->AddFlags(0x4000);
    vf02C();
}
