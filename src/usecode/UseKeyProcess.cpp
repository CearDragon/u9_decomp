// the g_s names of the header belong to other strings elsewhere
#define g_s0 g_s0_63D2E0
#define g_s1 g_s1_63D2E0
#define g_s2 g_s2_63D2E0
#define g_s3 g_s3_63D2E0
#define g_s4 g_s4_63D2E0
#define g_s5 g_s5_63D2E0
#define g_s6 g_s6_63D2E0
#define g_s7 g_s7_63D2E0
#define g_s8 g_s8_63D2E0
#define g_s9 g_s9_63D2E0
#define g_s10 g_s10_63D2E0
#define g_s11 g_s11_63D2E0
/* Pk_N2d: fun_0063d070, fun_0063d110, fun_0063d1a0 (N2d_sonnet) */
/* UseKeyProcess: fun_0063d070 (Z28s_sonnet) */
#include "usecode/UseKeyProcess_755878.h"
// 63D070 UseKeyProcess::UseKeyProcess: Constructor without arguments; nothing uses it, because this process is not rebuilt from a saved game.
UseKeyProcess::UseKeyProcess() { Init(); }
// 63D110 UseKeyProcess::~UseKeyProcess: Destructor: destroys the members, such as the object references, and then the base class.
UseKeyProcess::~UseKeyProcess() {}
// 63D1A0 UseKeyProcess::Init: Slot 054: opens the window "Use key on?" and waits for a target.
void UseKeyProcess::Init()
{
    Proc_Z28s *p = Process_FindFirstByObject(g_Recs_Z28s[m_d8.v].id, -1);
    while (p) {
        if (!p->GetType()) { p->vf02C(); break; }
        p = Process_FindNextByObject(g_Recs_Z28s[m_d8.v].id, -1);
    }
    SetName(g_s12);
    m_18 = 0;
    m_d8.AssertValid();
    vf03C(g_Recs_Z28s[m_d8.v].id);
    Txt_Z28s *txt = MiscText_Get(2, g_s13);
    m170 = new Sub_Z28s(obj_Z28s(m_dc), 0, txt->Get(), 100000, 1, 1);
    ((Mc0_Z28s *)g_Av_Z28s->mc0)->AvatarView_StartTargeting(this, 8, 0);
}

typedef int zq0;
typedef int zq1;
typedef int zq2;
typedef int zq3;
typedef int zq4;
typedef int zq5;
typedef int zq6;
typedef int zq7;
typedef int zq8;
void UseKeyProcess::Run()
{
    Obj_Z28s *o = g_Recs_Z28s[g_Av_Z28s->mc0->f418560().v].id;
    if (o) {
        ElemSlot_Z28s h;
        h.set(o);
        unsigned w = o->w0a;
        unsigned t = g_Recs16_Z28s[w].w4;
        if (t != 0x448 && t != 0x449) {
            if (w == 0x4c5 || w == 0x75f || w == 0x24e || w == 0x760 || w == 0xcf9) {
                slot().AssertValid();
                Obj_Z28s *d = g_Recs_Z28s[m_d8.v].id;
                Txt_Z28s *txt;
                if (d->GetLinkNumber_4BEE30() == o->GetLinkNumber_4BEE30()) {
                    txt = MiscText_Get(12, g_s9_63D2E0);
                    o->MaskFlags(0xffff7fff);
                    bool locked = false;
                    m_d8.AssertValid();
                    if (g_Recs_Z28s[m_d8.v].id->f14 & 0x200) locked = true;
                    m_d8.Destroy();
                    if (locked) g_z3258_Z28s->GetRoot()->RefreshContainerGumps();
                } else {
                    txt = MiscText_Get(11, g_s10_63D2E0);
                }
                Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1);
            } else {
                Txt_Z28s *txt = MiscText_Get(13, g_s11_63D2E0);
                Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1);
            }
        } else {
            slot().AssertValid();
            Obj_Z28s *d = g_Recs_Z28s[m_d8.v].id;
            if (d->GetLinkNumber_4BEE30() == o->GetLinkNumber_4BEE30()) {
                ElemSlot_Z28s a;
                ElemSlot_Z28s b;
                b.set(o);
                a = Door_FindPartner(b);
                if (o->f14 & 0x8000) {
                    o->MaskFlags(0xffff7fff);
                    if (a.v && g_Recs_Z28s[a.v].id) { a.AssertValid(); g_Recs_Z28s[a.v].id->MaskFlags(0xffff7fff);
Txt_Z28s *txt = Door_IsGate(h) ? MiscText_Get(3, g_s0_63D2E0) : MiscText_Get(4, g_s1_63D2E0); Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1); } else { Txt_Z28s *txt = Door_IsGate(h) ? MiscText_Get(5, g_s2_63D2E0) : MiscText_Get(6, g_s3_63D2E0); Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1); }
bool locked = false;
                    m_d8.AssertValid();
                    if (g_Recs_Z28s[m_d8.v].id->f14 & 0x200) locked = true;
                    m_d8.Destroy();
                    if (locked) g_z3258_Z28s->GetRoot()->RefreshContainerGumps();
                } else {
                    o->AddFlags(0x8000);
                    Txt_Z28s *txt;
                    if (a.v && g_Recs_Z28s[a.v].id) {
                        a.AssertValid();
                        g_Recs_Z28s[a.v].id->MaskFlags(0xffff7fff);
                        txt = Door_IsGate(h) ? MiscText_Get(7, g_s4_63D2E0) : MiscText_Get(8, g_s5_63D2E0);
                        Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1);
                    } else {
                        txt = Door_IsGate(h) ? MiscText_Get(9, g_s6_63D2E0) : MiscText_Get(10, g_s7_63D2E0);
                        Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1);
                    }
                    
                }
            } else {
                Txt_Z28s *txt = MiscText_Get(11, g_s8_63D2E0);
                Subtitle_ShowReplacing(obj_Z28s(m_dc), 0, txt->Get(), 2, 1);
            }
        }
    }
    vf02C();
}
