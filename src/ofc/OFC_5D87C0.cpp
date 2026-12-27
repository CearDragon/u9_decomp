// vc5flags: /Od /Ox /Gy /Oa
#include "ofc/OFC_5D87C0.h"
#include "ofc/OFCControlSet.h"

/* Pk_O9g: fun_005d87c0, fun_005d9130, fun_005d9f90, fun_005daa80 (O9g_sonnet) */
/* window library: window procedure 5D87C0, control events 5D9130, child window procedure 5DAA80 (O9g) */
char g_datapad_O9g[0x80] = { 1 };   /* only keeps the literals away from g_strDefault in try.py's link order (as in cls_pk_o1j_5ced80.cpp) */
// 5D87C0 OFC_WindowProc: Window procedure of all framework windows: finds the object and calls its handlers.
long __stdcall Proc_5D87C0(void *hwnd, unsigned msg, unsigned wp, long lp)
{
    int handled = 0;
    unsigned fl;
    Wnd_O9g *prev;
    int i;
    void *client;
    if (hwnd == g_lastWnd_O9g) g_root_O9g = g_lastObj_O9g;
    else {
        prev = g_root_O9g;
        g_root_O9g = 0;
        for (i = 0; i < g_n_O9g; i++) {
            if (g_wnds_O9g[i] == hwnd) {
                g_root_O9g = g_objs_O9g[i];
                g_lastWnd_O9g = hwnd;
                g_lastObj_O9g = g_root_O9g;
                break;
            }
        }
    }
    if (g_root_O9g == 0) {
        if (g_creating_O9g) {
            g_creating_O9g = 0;
            g_new_O9g->hwnd = hwnd;
            OFC_AddWindow((int)hwnd, (int)g_new_O9g);
            g_lastWnd_O9g = hwnd;
            g_root_O9g = g_lastObj_O9g = g_new_O9g;
        } else {
            g_root_O9g = prev;
            return DefWindowProcA(hwnd, msg, wp, lp);
        }
    }
    g_root_O9g->res = 0;
    fl = g_root_O9g->fl40;
    if (msg == 1) {
        if (fl & 2) OFC_MaximizeToScreen((int)hwnd);
        else if (fl & 4) OFC_CascadeWindow((Dlg_5DB380 *)g_root_O9g);
        else if (fl & 8) OFC_CenterWindow((int)hwnd, (int)GetWindow(hwnd, 4));
        if (fl & 0x20) {
            Ccs_O9g c;
            c.menu = OFC_FindSubMenu((int)GetMenu(hwnd), "Window");
            c.firstId = 0x6000;
            g_root_O9g->client = CreateWindowExA(0, "MDICLIENT", 0, 0x52000000, 0, 0, 0, 0, hwnd, 0, g_inst_O9g, &c);
            return 0;
        }
    }
    if (msg != 0x115 && msg != 0x114) {
        if (g_root_O9g->kind == 1) handled = g_root_O9g->vf0c(hwnd, msg, wp, lp);
        else if (g_root_O9g->p70) handled = g_root_O9g->p70(hwnd, msg, wp, lp);
    }
    if (g_tips_O9g) ToolTip_RelayMessage((int)hwnd, msg, wp, lp, 1);
    switch (msg) {
    case 2: {
        OFC_RemoveWindow((int)hwnd);
        for (Hot_O9g *h = g_root_O9g->panels; h; h = h->next) OFC_RemoveWindow((int)h->hwnd);
        g_lastWnd_O9g = (void *)-1;
        if (g_root_O9g->f94 == 0 && (fl & 1)) {
            PostQuitMessage(0);
            g_root_O9g->vf14();
            return 0;
        }
        long r = g_root_O9g->res;
        client = g_root_O9g->client;
        g_root_O9g->vf14();
        if (handled) return r;
        if (fl & 0x10) return DefMDIChildProcA(hwnd, msg, wp, lp);
        if (fl & 0x20) return DefFrameProcA(hwnd, client, msg, wp, lp);
        return DefWindowProcA(hwnd, msg, wp, lp);
    }
    case 5: {
        void *top = GetTopWindow(hwnd);
        if (top) {
            void *w = GetWindow(top, 1);
            while (w) {
                OFC_LayoutBar((Bar_5DC130 *)OFC_FindBar((int)w));
                if (w == top) break;
                w = GetWindow(w, 3);
            }
        }
        g_root_O9g->bad0();
        break;
    }
    case 8:
        OFC_UpdateControls((int)hwnd, 0, g_root_O9g->first);
        break;
    case 7:
        if (g_root_O9g->pal) {
            void *dc = GetDC(g_root_O9g->hwnd);
            g_root_O9g->oldpal = SelectPalette(dc, g_root_O9g->pal, 0);
            RealizePalette(dc);
            ReleaseDC(g_root_O9g->hwnd, dc);
        }
        break;
    case 6:
        if ((wp & 0xffff) == 1 || (wp & 0xffff) == 2)
            OFC_UpdateControls((int)hwnd, 0, g_root_O9g->first);
        break;
    case 0x15:
        if (g_ctl_O9g == 1) g_c4_O9g();
        break;
    case 0x2b:
        return OFC_DrawOwnerItem(g_root_O9g->first, wp, (Ctx_5db070 *)lp);
    case 0x111: {
        unsigned lo = wp & 0xffff;
        unsigned hi = wp >> 16;
        if (g_root_O9g->p54)
            for (i = g_root_O9g->p54->first; i >= 0; i = g_next_O9g[i])
                if (g_key_O9g[i] == lo) OFC_ReadControl((void *)lp, i, hi, hwnd, 0);
        if (g_root_O9g->p50)
            for (i = g_root_O9g->p50->first; i >= 0; i = g_next_O9g[i])
                if (g_key_O9g[i] == lo) OFC_ReadControl((void *)lp, i, hi, hwnd, 0);
        if (g_root_O9g->p60)
            for (i = g_root_O9g->p60->first; i >= 0; i = g_next_O9g[i])
                if (g_key_O9g[i] == lo) OFC_ReadControl((void *)lp, i, hi, hwnd, 0);
        for (i = g_root_O9g->first; i >= 0; i = g_next_O9g[i])
            if (g_key_O9g[i] == lo) OFC_ReadControl((void *)lp, i, hi, hwnd, 0);
        break;
    }
    case 0x134: {
        char buf[0x80];
        GetClassNameA((void *)lp, buf, 0x80);
        if (f711c10_4D(buf, "LISTBOX") == 0) return 0;
    }
    case 0x135:
    case 0x138:
        SetBkMode((void *)wp, 1);
        return (long)GetStockObject(1);
    case 0x200: {
        void *cur = g_root_O9g->cls->cursor;
        if (cur != GetCursor()) SetCursor(cur);
        break;
    }
    case 0x115: {
        Hot_O9g *b = g_root_O9g->vbar;
        if (b && b->hwnd == (void *)lp) {
            int id = b->id48;
            for (i = b->first; i >= 0; i = g_next_O9g[i])
                if (g_key_O9g[i] == id) OFC_ReadControl((void *)lp, i, wp, (void *)lp, 0);
        }
        for (i = g_root_O9g->first; i >= 0; i = g_next_O9g[i])
            if (g_kind_O9g[i] == 0xb && GetDlgItem(hwnd, g_key_O9g[i]) == (void *)lp)
                OFC_ReadControl((void *)lp, i, wp, (void *)lp, 0);
        if (g_root_O9g->kind == 1) g_root_O9g->vf0c(hwnd, msg, wp, lp);
        else if (g_root_O9g->p70) g_root_O9g->p70(hwnd, msg, wp, lp);
        return 0;
    }
    case 0x114: {
        Hot_O9g *b = g_root_O9g->hbar;
        if (b && b->hwnd == (void *)lp) {
            int id = b->id48;
            for (i = b->first; i >= 0; i = g_next_O9g[i])
                if (g_key_O9g[i] == id) OFC_ReadControl((void *)lp, i, wp, (void *)lp, 0);
        }
        for (i = g_root_O9g->first; i >= 0; i = g_next_O9g[i])
            if (g_kind_O9g[i] == 0xb && GetDlgItem(hwnd, g_key_O9g[i]) == (void *)lp)
                OFC_ReadControl((void *)lp, i, wp, (void *)lp, 0);
        if (g_root_O9g->kind == 1) g_root_O9g->vf0c(hwnd, msg, wp, lp);
        else if (g_root_O9g->p70) g_root_O9g->p70(hwnd, msg, wp, lp);
        return 0;
    }
    }
    client = g_root_O9g->client;
    if (handled) return g_root_O9g->res;
    if (msg == 0x111) {
        if (g_root_O9g->kind == 1) {
            if (g_root_O9g->vf10(hwnd, wp & 0xffff, wp >> 16, lp)) return 0;
        } else if (g_root_O9g->p74 && g_root_O9g->p74(hwnd, wp & 0xffff, wp >> 16, lp)) return 0;
    }
    if (fl & 0x10) return DefMDIChildProcA(hwnd, msg, wp, lp);
    if (fl & 0x20) return DefFrameProcA(hwnd, client, msg, wp, lp);
    return DefWindowProcA(hwnd, msg, wp, lp);
}

void __fastcall OFC_ReadControl(void *ctl, int i, unsigned code, void *hwnd, int close)
{
    char buf[16];
    switch (g_kind_O9g[i]) {
    case 1: {
        int *p = g_ptr_O9g[i];
        int bit = 1 << g_lo_O9g[i];
        if (SendMessageA(ctl, 0xf0, 0, 0)) *p |= bit;
        else *p = *p & ~bit;
        break;
    }
    case 0x12: {
        int *p = g_ptr_O9g[i];
        (*p)++;
        if (*p > 2) *p = 0;
        InvalidateRect(ctl, 0, 0);
        break;
    }
    case 0x14: {
        int *p = g_ptr_O9g[i];
        (*p)++;
        if (*p >= g_lo_O9g[i]) *p = 0;
        InvalidateRect(ctl, 0, 0);
        break;
    }
    case 0xd:
    case 0x10:
        *g_ptr_O9g[i] ^= 1 << g_lo_O9g[i];
        InvalidateRect(ctl, 0, 0);
        break;
    case 2:
        if (code == 0x200) {
            int *p = g_ptr_O9g[i];
            GetWindowTextA(ctl, buf, 0x10);
            sscanf(buf, "%d", p);
            if (*p < g_lo_O9g[i]) {
                *p = g_lo_O9g[i];
                sprintf(buf, "%d", *p);
                SetWindowTextA(ctl, buf);
            } else if (*p > g_hi_O9g[i]) {
                *p = g_hi_O9g[i];
                sprintf(buf, "%d", *p);
                SetWindowTextA(ctl, buf);
            }
        }
        break;
    case 0xf:
        if (code == 0x200) {
            float *p = (float *)g_ptr_O9g[i];
            GetWindowTextA(ctl, buf, 0x10);
            sscanf(buf, "%f", p);
            if (*p < ((float *)g_lo_O9g)[i]) {
                *p = ((float *)g_lo_O9g)[i];
                sprintf(buf, "%f", *p);
                SetWindowTextA(ctl, buf);
            } else if (*p > ((float *)g_hi_O9g)[i]) {
                *p = ((float *)g_hi_O9g)[i];
                sprintf(buf, "%f", *p);
                SetWindowTextA(ctl, buf);
            }
        }
        break;
    case 4:
        if (code == 0x200) {
            int *p = g_ptr_O9g[i];
            GetWindowTextA(ctl, buf, 0x10);
            sscanf(buf, "%x", p);
            if (*p < g_lo_O9g[i]) {
                *p = g_lo_O9g[i];
                sprintf(buf, "%X", *p);
                SetWindowTextA(ctl, buf);
            } else if (*p > g_hi_O9g[i]) {
                *p = g_hi_O9g[i];
                sprintf(buf, "%X", *p);
                SetWindowTextA(ctl, buf);
            }
        }
        break;
    case 3:
        if (code == 0x200) GetWindowTextA(ctl, (char *)g_ptr_O9g[i], g_lo_O9g[i]);
        break;
    case 5: {
        int j = g_lo_O9g[i];
        *g_ptr_O9g[i] = g_key_O9g[i] - j;
        for (; j <= g_hi_O9g[i]; j++) {
            void *c = GetDlgItem(hwnd, j);
            if (j == g_key_O9g[i]) SendMessageA(c, 0xf1, 1, 0);
            else SendMessageA(c, 0xf1, 0, 0);
        }
        break;
    }
    case 6:
        if (code == 1) {
            int *p = g_ptr_O9g[i];
            *p = SendMessageA(ctl, 0x188, 0, 0);
        }
        break;
    case 7:
        if (code == 1) {
            int *p = g_ptr_O9g[i];
            int sel = SendMessageA(ctl, 0x188, 0, 0);
            SendMessageA(ctl, 0x189, sel, (long)p);
        }
        break;
    case 8:
        if (code == 1) {
            int *p = g_ptr_O9g[i];
            *p = SendMessageA(ctl, 0x147, 0, 0);
        }
        break;
    case 9:
        if (code == 1) {
            int *p = g_ptr_O9g[i];
            int sel = SendMessageA(ctl, 0x147, 0, 0);
            SendMessageA(ctl, 0x148, sel, (long)p);
        } else if (code == 5)
            GetWindowTextA(ctl, (char *)g_ptr_O9g[i], 0x80);
        break;
    case 0x11:
        if (code == 1) {
            int *p = g_ptr_O9g[i];
            int sel = SendMessageA(ctl, 0x147, 0, 0);
            SendMessageA(ctl, 0x148, sel, (long)p);
        } else if (code == 2) {
            int *p = g_ptr_O9g[i];
            int sel = SendMessageA(ctl, 0x147, 0, 0);
            SendMessageA(ctl, 0x148, sel, (long)p);
            if (close) OFC_CloseDialog((int)hwnd, 1, 1);
        } else if (code == 5) {
            int start, end;
            char text[0x80];
            char *p = (char *)g_ptr_O9g[i];
            GetWindowTextA(ctl, p, 0x80);
            SendMessageA(ctl, 0x140, (unsigned)&start, (long)&end);
            strcpy(text, p);
            if (start >= 0 && start <= 0x7f) {
                text[start] = 0;
                if (memchr(p, '*', strlen(p))) {
                    OFC_FilterCombo(p, i, ctl);
                    g_hi_O9g[i] |= 0x80000000;
                    SetWindowTextA(ctl, text);
                    SendMessageA(ctl, 0x142, 0, start + (start << 16));
                } else if (g_hi_O9g[i] & 0x80000000) {
                    OFC_FilterCombo(0, i, ctl);
                    g_hi_O9g[i] ^= 0x80000000;
                    SetWindowTextA(ctl, text);
                    SendMessageA(ctl, 0x142, 0, start + (start << 16));
                } else {
                    int n = SendMessageA(ctl, 0x14c, -1, (long)text);
                    if (n != -1) {
                        char **t = (char **)g_lo_O9g[i];
                        SetWindowTextA(ctl, t[n]);
                        strcpy(p, t[n]);
                    } else
                        SetWindowTextA(ctl, text);
                    SendMessageA(ctl, 0x142, 0, start + (start << 16));
                }
            }
        }
        break;
    case 0xa: {
        volatile int *t = (volatile int *)g_lo_O9g[i];
        for (int j = 0; j < g_hi_O9g[i]; j++, t++) {
            void *c = GetDlgItem(hwnd, *t);
            if (*t == g_key_O9g[i]) {
                *g_ptr_O9g[i] = j;
                SendMessageA(c, 0xf1, 1, 0);
            } else SendMessageA(c, 0xf1, 0, 0);
        }
        break;
    }
    case 0xb: {
        int *p = g_ptr_O9g[i];
        int lo = g_lo_O9g[i];
        int hi = g_hi_O9g[i];
        int v = *p;
        int page = (hi - lo + 8) / 16;
        if (page == 0) page = 1;
        switch (code & 0xffff) {
        case 3: v += page; break;
        case 1: v++; break;
        case 2: v -= page; break;
        case 0: v--; break;
        case 6: v = lo; break;
        case 7: v = hi; break;
        case 4:
        case 5: v = code >> 16; break;
        }
        if (v < lo) v = lo;
        else if (v > hi) v = hi;
        SetScrollPos(hwnd, 2, v, 1);
        *p = v;
        break;
    }
    case 0xe: {
        volatile int *t = (volatile int *)g_lo_O9g[i];
        *g_ptr_O9g[i] = -1;
        for (int j = 0; j < g_hi_O9g[i]; j++, t++) {
            void *c = GetDlgItem(hwnd, *t);
            if (*t == g_key_O9g[i]) *g_ptr_O9g[i] = j;
            if (c) InvalidateRect(c, 0, 0);
        }
        break;
    }
    }
}

// 5D9F90 OFC_DialogProc: Dialog procedure of all framework dialogs.
int __stdcall DlgProc_5D9F90(void *hwnd, unsigned msg, unsigned wp, long lp)
{
    int i;
    if (g_newDlg_O9g) {
        g_newDlg_O9g = 0;
        OFC_AddDialog((int)hwnd, (int)g_cur_O9g);
        g_lastDlgWnd_O9g = hwnd;
        g_lastDlg_O9g = g_cur_O9g;
        g_cur_O9g->hwnd = hwnd;
        if (g_cur_O9g->fl40 & 2) OFC_AddModelessDialog((int)hwnd);
    } else {
        if (hwnd == g_lastDlgWnd_O9g) g_cur_O9g = g_lastDlg_O9g;
        else {
            g_cur_O9g = 0;
            for (i = 0; i < g_nDlg_O9g; i++) {
                if (g_dlgWnds_O9g[i] == hwnd) {
                    g_lastDlgWnd_O9g = hwnd;
                    g_cur_O9g = g_dlgs_O9g[i];
                    g_lastDlg_O9g = g_cur_O9g;
                    break;
                }
            }
        }
        if (!g_cur_O9g) return 1;
    }
    g_cur_O9g->res = 0;
    if (g_cur_O9g->kind == 1) {
        if (g_cur_O9g->vf00(hwnd, msg, wp, lp)) return g_cur_O9g->res;
    } else if (g_cur_O9g->p54f) {
        if (g_cur_O9g->p54f(hwnd, msg, wp, lp)) return g_cur_O9g->res;
    }
    switch (msg) {
    case 2:
        OFC_CloseDialog((int)hwnd, wp & 0xffff, 0);
        return 1;
    case 6: {
        int active = wp & 0xffff;
        if (active == 1 || active == 2)
            OFC_UpdateControls((int)hwnd, 0, g_cur_O9g->first);
        break;
    }
    case 0x111: {
        unsigned lo = wp & 0xffff, hi = wp >> 16;
        if (lo == 1) SetFocus(GetDlgItem(hwnd, 1));
        if (lo == 1 || lo == 2) {
            if (g_cur_O9g->kind == 1) {
                if (g_cur_O9g->vf04(hwnd, lo, hi, lp)) return g_cur_O9g->res;
            } else if (g_cur_O9g->p58 && g_cur_O9g->p58(hwnd, lo, hi, lp)) {
                return g_cur_O9g->res;
            }
            OFC_CloseDialog((int)hwnd, lo, 1);
            return 1;
        }
        for (i = g_cur_O9g->first; i >= 0; i = g_next_O9g[i])
            if ((unsigned)g_key_O9g[i] == lo) OFC_ReadControl((void *)lp, i, hi, hwnd, 1);
        if (g_cur_O9g->kind == 1) {
            g_cur_O9g->vf04(hwnd, lo, hi, lp);
            return g_cur_O9g->res;
        } else if (g_cur_O9g->p58 && g_cur_O9g->p58(hwnd, lo, hi, lp)) return g_cur_O9g->res;
        break;
    }
    case 0x110: {
        int id = g_cur_O9g->id5c;
        if (id != 0x7fff)
            OFC_MoveRelative((int)hwnd, (int)GetWindow(hwnd, 4), id, g_cur_O9g->f60);
        else if (g_cur_O9g->fl40 & 1)
            OFC_CenterWindow((int)hwnd, (int)GetWindow(hwnd, 4));
        OFC_UpdateControls((int)hwnd, 1, g_cur_O9g->first);
        return 1;
    }
    case 0x15:
        if (g_ctl_O9g == 1) g_c4_O9g();
        break;
    }
    return g_cur_O9g->res;
}

// 5DAA80 OFC_BarProc: Window procedure of tool bars, status bars and scroll bars.
long __stdcall Proc_5DAA80(void *hwnd, unsigned msg, unsigned wp, long lp) 
{
    ToolTip_RelayMessage((int)hwnd, msg, wp, lp, 1);
    Hot_O9g *r = (Hot_O9g *)OFC_FindBar((int)hwnd);
    if (r && r->type == 0x20)
        return Proc_5D87C0(r->dlg->hwnd, msg, wp, lp);
    switch (msg) {
    case 2:
        ToolTip_ParentGone(hwnd);
        break;
    case 1:
        if (g_ctl_O9g == 1 && r && r->f40) g_c8_O9g(hwnd, 0);
        return 1;
    case 0x15:
        if (g_ctl_O9g == 1 && r && r->f40) g_c4_O9g();
        return 1;
    case 0x2b:
        if (!r) goto zero;
        return OFC_DrawOwnerItem(r->first, wp, (Ctx_5db070 *)lp);
    case 0x4e:
        if (r) return SendMessageA(r->dlg->hwnd, 0x4e, wp, lp);
        break;
    case 0x100: {
        void *p = GetParent(hwnd);
        if (!p) goto zero;
        return SendMessageA(p, 0x100, wp, lp);
    }
    case 0x115: {
        if (!r) goto zero;
        long id = GetWindowLongA((void *)lp, -12);
        for (int i = r->first; i >= 0; i = g_next_O9g[i])
            if (g_key_O9g[i] == id) OFC_ReadControl((void *)lp, i, wp, (void *)lp, 0);
        SendMessageA(r->dlg->hwnd, 0x115, wp, lp);
        goto zero;
    }
    case 0x113:
        if (wp == 1) ToolTip_OnTimer();
        break;
    case 0x111:
        if (r) {
            unsigned lo = (unsigned short)wp;
            wp >>= 16;
            for (int i = r->first; i >= 0; i = g_next_O9g[i])
                if (g_key_O9g[i] == (int)lo) OFC_ReadControl((void *)lp, i, wp, hwnd, 0);
            if (r->dlg->kind == 1) { r->dlg->vf10(hwnd, lo, wp, lp); goto zero; }
            if (r->dlg->p74) { r->dlg->p74(hwnd, lo, wp, lp); goto zero; }
        }
        goto zero;
    case 0x133: case 0x134: case 0x135: case 0x138:
        if (r && r->f50) {
            SetBkMode((void *)wp, 1);
            return (long)GetStockObject(1);
        }
        break;
    case 0x7e9:
        if (!r) goto zero;
        SendMessageA(r->dlg->hwnd, 0x7e9, wp, lp);
        goto zero;
    case 0xa0: case 0x200: case 0x7e8:
        if (r) {
            int x = lp & 0xffff, y = (unsigned)lp >> 16;
            if (msg != 0x7e8) {
                Pt_O9g pt; pt.x = x; pt.y = y;
                ClientToScreen(hwnd, &pt);
                x = pt.x; y = pt.y;
            }
            ToolTip_Track(msg, x, y, (Hot_5DD290 *)r);
        }
        return 1;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
zero:
    return 0;
}

/* Pk_D3g: fun_005dae40, fun_005daeb0, fun_005daf40, fun_005daf90, fun_005dafe0, fun_005db020, fun_005db6e0, fun_005db9a0, fun_005db9c0, fun_005dba40, fun_005dbb50, fun_005dbbc0, fun_005dbe60 (D3g_sonnet) */
/* Pk_D3g: 5DAE40-5DBE60, window library "OFC": window procedures of the subclassed controls, search in the child windows (unused) */
// 5DAE40: passes a key message on to the parent window
// 5DAE40 OFC_ForwardKeyToParent: Sends tab, enter and similar keys of a control to its parent.
int __fastcall OFC_ForwardKeyToParent(void *w, unsigned msg, unsigned wp, long lp)
{
    if (msg >= 0x100 && msg <= 0x102) {
        void *p = GetParent(w);
        if (p) {
            unsigned m = 0;
            if (msg == 0x100) m = 0x7ea;
            else if (msg == 0x101) m = 0x7eb;
            else if (msg == 0x102) m = 0x7ec;
            if (SendMessageA(p, m, wp, lp)) return 1;
        }
    }
    return 0;
}
// 5DAEB0
// 5DAEB0 OFC_ButtonProc: Replacement procedure for buttons: key forwarding and tooltips.
long __stdcall ButtonProc_D3g(void *w, unsigned msg, unsigned wp, long lp)
{
    ToolTip_RelayMessage((int)w, msg, wp, lp, 0);
    if (OFC_ForwardKeyToParent(w, msg, wp, lp)) return 0;
    if (msg >= 0x100 && msg <= 0x102) {
        void *p = GetParent(w);
        if (p) return SendMessageA(p, msg, wp, lp);
        return 0;
    }
    return CallWindowProcA(g_oldButton_D3g, w, msg, wp, lp);
}
// 5DAF40
// 5DAF40 OFC_DialogButtonProc: Replacement procedure for buttons added in dialog units: like the other one, but it does not pass plain key messages on.
long __stdcall ButtonProc2_D3g(void *w, unsigned msg, unsigned wp, long lp)
{
    ToolTip_RelayMessage((int)w, msg, wp, lp, 0);
    if (OFC_ForwardKeyToParent(w, msg, wp, lp)) return 0;
    return CallWindowProcA(g_oldButton_D3g, w, msg, wp, lp);
}
// 5DAF90
// 5DAF90 OFC_ComboProc: Replacement procedure for combo boxes.
long __stdcall ComboProc_D3g(void *w, unsigned msg, unsigned wp, long lp)
{
    ToolTip_RelayMessage((int)w, msg, wp, lp, 0);
    if (OFC_ForwardKeyToParent(w, msg, wp, lp)) return 0;
    return CallWindowProcA(g_oldCombo_D3g, w, msg, wp, lp);
}
// 5DAFE0
// 5DAFE0 OFC_EditProc: Replacement procedure for text fields.
long __stdcall EditProc_D3g(void *w, unsigned msg, unsigned wp, long lp)
{
    ToolTip_RelayMessage((int)w, msg, wp, lp, 0);
    return CallWindowProcA(g_oldEdit_D3g, w, msg, wp, lp);
}
// 5DB020
// 5DB020 OFC_ListProc: Replacement procedure for list boxes.
long __stdcall ListProc_D3g(void *w, unsigned msg, unsigned wp, long lp)
{
    ToolTip_RelayMessage((int)w, msg, wp, lp, 0);
    if (OFC_ForwardKeyToParent(w, msg, wp, lp)) return 0;
    return CallWindowProcA(g_oldList_D3g, w, msg, wp, lp);
}
// 5DB6E0: number of free entries in the table of bound variables
// 5DB6E0 OFC_CountFreeBindings: Counts the free links.
int OFC_CountFreeBindings()
{
    int n = 0;
    for (int i = g_free_D3g; i >= 0; i = g_next_O9g[i]) n++;
    return n;
}
// 5DB9A0
// 5DB9A0 OFC_InflateRect: Moves all four sides of a rectangle outward. Unused.
void __fastcall OFC_InflateRect(Rect_D3g *r, int d)
{
    r->t -= d;
    r->l -= d;
    r->b += d;
    r->r += d;
}
// 5DB9C0: first child window whose object has the key id
// 5DB9C0 OFC_FindFirstChild: Finds the first child window whose object has the given number and remembers the place.
Obj_D3g *__fastcall OFC_FindFirstChild(int id, void *w)
{
    g_kid_D3g = g_firstKid_D3g = GetWindow(w, 5);
    while (g_kid_D3g) {
        Obj_D3g *o = (Obj_D3g *)OFC_FindWindowObject(g_kid_D3g);
        if (o) {
            Key_D3g k;
            k = o->key();
            if (k.id == id) return o;
        }
        g_kid_D3g = GetWindow(g_kid_D3g, 2);
        if (g_kid_D3g == g_firstKid_D3g) break;
    }
    return 0;
}
// 5DBA40: the next one
// 5DBA40 OFC_FindNextChild: Finds the next child window whose object has the given number.
Obj_D3g *__fastcall OFC_FindNextChild(int id)
{
    g_kid_D3g = GetWindow(g_kid_D3g, 2);
    if (g_kid_D3g == g_firstKid_D3g) return 0;
    while (g_kid_D3g) {
        Obj_D3g *o = (Obj_D3g *)OFC_FindWindowObject(g_kid_D3g);
        if (o) {
            Key_D3g k;
            k = o->key();
            if (k.id == id) return o;
        }
        g_kid_D3g = GetWindow(g_kid_D3g, 2);
        if (g_kid_D3g == g_firstKid_D3g) break;
    }
    return 0;
}
// 5DBB50: opens a window with one text field
// 5DBB50 OFCMessageWindow::Open: Opens a small window that shows one text. Unused.
int TextWin_D3g::Open(const char *title, int a, int len)
{
    f94 = a;
    w = 0x1c4;
    h = 0x74;
    style = 0x80c00000;
    if (!Create_5D55F0(title, 0, 0, 0, 8, -1)) return 0;
    id = ctl.field(len, -1, -1, 0x14, 0x1c, 0);
    return 1;
}
// 5DBBC0
// 5DBBC0 OFCMessageWindow::SetText: Changes the text of the small window. Unused.
void TextWin_D3g::SetText(char *text) { ctl.SetText(text, id); }
// 5DBE60: handles the waiting messages while the window w is modal
// 5DBE60 OFC_PumpModal: Handles the waiting messages while a dialog is open and throws away input meant for other windows.
void __fastcall OFC_PumpModal(void *w, App_D3g *app)
{
    Msg_D3g m;
    while (PeekMessageA(&m, 0, 0, 0, 0)) {
        if (m.hwnd != w && !IsChild(w, m.hwnd) && m.msg != 0xf && m.msg < 0x400)
            PeekMessageA(&m, 0, 0, 0, 1);
        else
            app->PumpMessages();
    }
    void *c = app->client;
    if (c) {
        void *a = (void *)SendMessageA(c, 0x229, 0, 0);
        if (a && a != w) SendMessageA(c, 0x222, (unsigned)w, 0);
    }
}
