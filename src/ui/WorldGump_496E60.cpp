#include "ui/WorldGump_496E60.h"
// ---- 496E60
// 496E60 Language_SetFileNames: Changes the names of text, name, book and speech files for the chosen language.
void __stdcall Language_SetFileNames() {
    char buf[4];
    char *p;
    strncpy(buf, g_lang_991658, 3);
    if (f711c10_496E60(buf, s_en_787258)) {
        if (f711c10_496E60(buf, s_fr_78725c) && f711c10_496E60(buf, s_de_787260)) {
            if (!f711c10_496E60(buf, s_br_7872d0) || !f711c10_496E60(buf, s_vl_7872d4) ||
                !f711c10_496E60(buf, s_ns_7872d8) || !f711c10_496E60(buf, s_fn_7872dc) ||
                !f711c10_496E60(buf, s_bf_7872e0) || !f711c10_496E60(buf, s_jv_7872e4)) {
                sprintf(g_typename_7868f0, s_tnbrk_7872e8, buf);
                sprintf(g_text_786b18, s_tbrk_7872f4, buf);
                sprintf(g_misctext_786c20, s_mbrk_7872fc, buf);
            }
        } else {
            p = f711510_496E60(g_typename_7868f0, s_flx_787264); sprintf(p, s_f1_78726c, buf);
            p = f711510_496E60(g_text_786b18, s_flx_787278); sprintf(p, s_f2_787280, buf);
            p = f711510_496E60(g_misctext_786c20, s_flx_78728c); sprintf(p, s_f3_787294, buf);
            p = f711510_496E60(g_speech_786a10, s_flx_7872a0); sprintf(p, s_f4_7872a8, buf);
            p = f711510_496E60(g_books_7869f0[0], s_en2_7872b4); sprintf(p, s_f5_7872bc, buf);
            if (!f711c10_496E60(buf, s_fr_7872c8)) g_Lang_84f814 = 1;
            else if (!f711c10_496E60(buf, s_de_7872cc)) g_Lang_84f814 = 2;
        }
    }
}
// ---- 497090
// 497090 GameResources::SetUse16BitBitmaps: Chooses 16-bit textures and opens the bitmap libraries again.
void Vid_497090::SetUse16BitBitmaps(int a) { f8 = a; OpenBitmapSets(); }
// ---- 4970A0
// 4970A0 GameResources::SetUseCompressedBitmaps: Chooses compressed textures and opens the bitmap libraries again.
void Vid_497090::set4(int a) { if (a) { f8 = 1; f4 = 1; } else f4 = 0; OpenBitmapSets(); }
// ---- 4973D0
// 4973D0 not named: Empty function without a known caller.
void __stdcall f4973d0() {}
// ---- 4973E0
// 4973E0 not named: Start-up code: computes one floating-point constant from two others.
void __stdcall f4973e0() {

float t = g_f745b08 * g_f745b0c; g_f84f8b0 = t + g_f745b08;

}
// ---- 497400
// 497400 not named: Start-up code: computes one floating-point constant from two others.
void __stdcall f497400() { float t = g_f745b04 * g_f745b10; g_f84f864 = t + g_f745b04; }
// ---- 4974A0
// 4974A0 Avatar_IsControlLocked: Returns 1 while the player may not control the Avatar.
int __stdcall Avatar_IsControlLocked() { if (g_Npc4974a0->flags48 & 0x10000000) return 1; Mgr_4974a0 *m = g_Mgr4974a0; Ctl_4974a0 *c = m->c0; return c->f1c != 0; }
// ---- 497F50
// 497F50 WorldGump::CreatePanels: Creates belt and buttons and links the F1-F12 keys to them.
void W_498170::CreatePanels(Prm_497F50 *a) {
    int t = g_990e04;
    if (p_d8 != 0) { delete p_d8; p_d8 = 0; }
    p_d8 = new D8_498170;
    p_d8->CreateElements(this);
    p_d8->SetState(t);
    a->AddCommand(s_n1_787340, Command_ShortcutBelt, 1, s_k1_78733c);
    a->AddCommand(s_n2_787354, Command_ShortcutBelt, 1, s_k2_787350);
    a->AddCommand(s_n3_787368, Command_ShortcutBelt, 1, s_k3_787364);
    a->AddCommand(s_n4_78737c, Command_ShortcutBelt, 1, s_k4_787378);
    a->AddCommand(s_n5_787390, Command_ShortcutBelt, 1, s_k5_78738c);
    a->AddCommand(s_n6_7873a4, Command_ShortcutBelt, 1, s_k6_7873a0);
    a->AddCommand(s_n7_7873b8, Command_ShortcutBelt, 1, s_k7_7873b4);
    a->AddCommand(s_n8_7873cc, Command_ShortcutBelt, 1, s_k8_7873c8);
    a->AddCommand(s_n9_7873e0, Command_ShortcutBelt, 1, s_k9_7873dc);
    a->AddCommand(s_n10_7873f4, Command_ShortcutBelt, 1, s_k10_7873f0);
    a->AddCommand(s_n11_78740c, Command_ShortcutBelt, 1, s_k11_787408);
    a->AddCommand(s_n12_787424, Command_ShortcutBelt, 1, s_k12_787420);
    o114 = 0;
    b118 = 0;
    b119 = 0;
#if U9_VER >= 107
    oe8 = 0;
    if (g_98faec) oe8 = new E8_497F50(this);
#endif
}
// ---- 498170
// 498170 WorldGump::ClearPanels: Empties belt and button panels.
void W_498170::ClearPanels() {
    Slot_498170 *p = &s104;
    p->Release(p->v);
    p->v = 0;
    m10c = 0;
    m110 = 0;
    if (o114 != 0) { o114->v4c(); o114 = 0; }
    b118 = 0;
#if U9_VER >= 107
    if (oe8 != 0) { oe8->v4c(); oe8 = 0; }
#endif
    if (p_d8 != 0) { delete p_d8; p_d8 = 0; }
    sub70.Reset_44E320();
    Slot_498170 *q = &se4;
    q->Release(q->v);
    q->v = 0;
}
// ---- 4982F0
// 4982F0 WorldGump::UseBeltSlot: Uses the item in a place of the toolbelt.
void W_498170::UseBeltSlot(int a) {
    NpcRec_4982f0 *n = g_NpcMgr_4982f0->GetAI(0);
    if (n && !(n->def->fl48 & 0x20)) p_d8->GetElement(9)->va0(a);
}
