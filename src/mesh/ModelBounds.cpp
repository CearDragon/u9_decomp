// vc5flags: /Og-
/* Pk_S9d: fun_004a0990, fun_004a09f0, fun_004a0a30, fun_004a0ac0, fun_004a0c80, fun_004a0e80, fun_004a1180, fun_004a13c0, fun_004a1410 (S9d_sonnet) */
/* Area_4A0990: fun_004a0990, fun_004a09f0, fun_004a0ac0, fun_004a0c80, fun_004a0e80, fun_004a1180, fun_004a13c0, fun_004a1410 (A16a_sonnet) */
#include "mesh/ModelBounds.h"
// 4A0990 GameWindow::FindArrivalMarker: Finds the marker object (type 0x46E, number 59999) of the map and stores it.
void C_4A0990::FindArrivalMarker() {
    Cur_4A0990 c;
    mfc.set(c.FindByLinkAndType(mcc, 59999, 0x46e));
}
// 4A09F0 GameWindow::DrawFrame: Draws one picture and shows it.
void C_4A0990::DrawFrame() {
    mbc->ClearFrame();
    mbc->DrawFrame();
    mbc->ShowFrame();
}
// 4A0AC0 Avatar_SaveToFile: Writes the Avatar and all carried items to avatar.bin before a map change.
void C_4A0990::Avatar_SaveToFile() {
    char *p;
    int b;
    int c;
    Npc_4A0990 *d;
    void *e;
    int f;
    if (g_flag_4A0990 != 0) {
        p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(g_res_4A0990, g_84f3d8_4A0990, s_avatar_4A0990, 0);
        g_DeleteFileA_4A0990(p);
        e = f711870_4A0990(p, s_rb_4A0990);
        if (e != 0) {
            b = g_sv_4A0990->m18;
            c = (int)g_sv_4A0990->m1c;
            g_sv_4A0990->m18 = 0;
            g_sv_4A0990->m1c = e;
            d = g_npc_4A0990->GetAI(0);
            if (d != 0) {
                g_ua_4A0990 = 1;
                f = 1;
                f = f && d->vfdc(0);
                f = f && d->m14->vf08(0);
                f = f && d->m10->vf08(0);
                g_ua_4A0990 = 0;
                if (f && g_sv_4A0990->m18 == 0) {
                    f711600_4A0990(e);
                } else {
                    f711600_4A0990(e);
                    g_DeleteFileA_4A0990(p);
                }
            } else {
                f711600_4A0990(e);
                g_DeleteFileA_4A0990(p);
            }
            g_sv_4A0990->m18 = b;
            g_sv_4A0990->m1c = (void *)c;
        }
    }
}
// 4A0C80 Avatar_LoadFromFile: Reads the Avatar and the carried items from avatar.bin after a map change.
void C_4A0990::Avatar_LoadFromFile() {
    char *p;
    int q[6];
    int r;
    int c;
    Npc_4A0990 *d;
    void *e;
    int f;
    int g;
    int h;
    if (g_flag_4A0990 != 0) {
        p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(g_res_4A0990, g_84f3d8_4A0990, s_b2_4A0990, 0);
        if (File_Exists_5DEB20_10_5DEB20_11(p) != 0) {
            e = f711870_4A0990(p, s_b3_4A0990);
            if (e != 0) {
                r = g_sv_4A0990->m18;
                c = (int)g_sv_4A0990->m1c;
                g_sv_4A0990->m18 = 0;
                g_sv_4A0990->m1c = e;
                d = g_npc_4A0990->GetAI(0);
                if (d != 0) {
                    g_ua_4A0990 = 1;
                    f = 1;
                    h = GetId(d->m14);
                    g = GetId(d->m10);
                    f = f && d->vfe0(0);
                    f = f && d->m14->vf0c(0);
                    f = f && d->m10->vf0c(0);
                    d->m14->set20(h);
                    d->m10->set20(g);
                    d->m14->vf1f4();
                    d->m104 = -1;
                    g_ua_4A0990 = 0;
                }
                f711600_4A0990(e);
                g_DeleteFileA_4A0990(p);
                g_sv_4A0990->m18 = r;
                g_sv_4A0990->m1c = (void *)c;
            }
        }
    }
    Armor_GetLevels_413A30_3(q);
    Avatar_EquipArmor_413A50_2(q);
}
// 4A0E80 ModelBounds_Build: Reads size and middle of 8000 models and writes them to a cache file, also the data of 90 (1.07: 65) more entries to a second file.
void ModelBounds_Build() {
    int idx;
    for (idx = 0; idx < 8000; idx++) {
        if (g_pool_4A0990.ReadHeader(idx, g_pcur_4A0990)) {
            g_va_4A0990[idx] = g_pcur_4A0990->m14;
            g_vb_4A0990[idx] = g_pcur_4A0990->m20;
            g_vc_4A0990[idx] = g_pcur_4A0990->m28;
            g_vd_4A0990[idx] = g_pcur_4A0990->m34;
        } else {
            g_va_4A0990[idx] = V3_4A0990(0, 0, 0);
            g_vb_4A0990[idx] = 0xbf800000;
            g_vc_4A0990[idx] = V3_4A0990(0, 0, 0);
            g_vd_4A0990[idx] = V3_4A0990(0, 0, 0);
        }
    }
    Fh_4A0990 f;
    if (f.Open(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(g_res_4A0990, g_static_4A0990, g_s7869f4_4A0990, 0), 0xc0000000, 0, 4, 0x80)) {
        f.Fh_4A0990::Write(g_vb_4A0990, 0x7d00, -1);
        f.Fh_4A0990::Write(g_va_4A0990, 0x17700, -1);
        f.Fh_4A0990::Write(g_vc_4A0990, 0x7d00, -1);
        f.Fh_4A0990::Write(g_vd_4A0990, 0x7d00, -1);
        f.Close();
    }
    Strm_4A0990 s(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(g_res_4A0990, g_static_4A0990, g_s7869f8_4A0990, 0), 0xc0000000, 0x100, 1);
    if (s.valid()) {
        int j;
#if U9_VER >= 118
        for (j = 1; j <= 90; j++) {
#else
        for (j = 1; j < 66; j++) {    // 1.07 has 25 entries fewer
#endif
            g_mgr_4A0990->BuildTree(j);
            g_mgr_4A0990->SaveTree(&s, j);
        }
    }
}
// 4A1180 ModelBounds_Load: Loads the size cache once, or builds it if the file is missing.
void ModelBounds_Load() {
    if (g_once_4A0990 != 0) return;
    g_once_4A0990 = 1;
    Fin_4A0990 c;
    c.Open(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(g_res_4A0990, g_static_4A0990, g_s7869f4_4A0990, 0), 0);
    if (c.Exists() == 0) {
        ModelBounds_Build();
    } else {
        Fh_4A0990 f;
        if (f.Open(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17(g_res_4A0990, g_static_4A0990, g_s7869f4_4A0990, 0), 0x80000000, 1, 3, 0x80)) {
            f.Fh_4A0990::Read(g_vb_4A0990, 0x7d00, -1);
            f.Fh_4A0990::Read(g_va_4A0990, 0x17700, -1);
            f.Fh_4A0990::Read(g_vc_4A0990, 0x7d00, -1);
            f.Fh_4A0990::Read(g_vd_4A0990, 0x7d00, -1);
            f.Close();
        } else {
            ModelBounds_Build();
        }
    }
}
// 4A13C0 Keyboard_DisableSystemKeys: Turns that hook on.
void Keyboard_DisableSystemKeys() {
    int tmp;
    if (g_hookon_4A0990 == 0) {
        g_hook_4A0990 = g_SetWindowsHookExA_4A0990(13, (void *)Keyboard_FilterSystemKeys_4A1300, 0, 0);
        if (g_hook_4A0990 == 0)
            g_SystemParametersInfoA_4A0990(0x61, 1, &tmp, 0);
        g_hookon_4A0990 = 1;
    }
}
// 4A1410 Keyboard_EnableSystemKeys: Turns the hook off.
void __stdcall Keyboard_EnableSystemKeys() {
    int tmp;
    if (g_hookon_4A0990 != 0) {
        if (g_hook_4A0990 != 0)
            g_UnhookWindowsHookEx_4A0990(g_hook_4A0990);
        else
            g_SystemParametersInfoA_4A0990(0x61, 0, &tmp, 0);
        g_hookon_4A0990 = 0;
    }
}
#pragma optimize("", off)
// 4A0A30 Game_ShowError: Shows an error message box after leaving the full screen.
void __cdecl Game_ShowError(C_4A0990 *c, int type, int cap, const char *fmt, ...) {
    char *ap = (char *)&fmt + 4;
    vsprintf(g_errbuf_4A0990, fmt, ap);
    ap = 0;
    if (cap == 0) cap = (int)g_errcap_4A0990;
    if (c->mbc && c->mbc->f4) c->mbc->f4->vD0();
    MessageBoxA(0, g_errbuf_4A0990, (const char *)cap, type);
}
#pragma optimize("", on)
