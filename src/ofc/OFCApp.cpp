#include "ofc/OFCApp.h"

// ---- 5D8750
// 5D8750 OFCWindow::OnDestroy: Called when the window is destroyed; the base version does nothing.
void OnDestroy() {}
// ---- 5D6570
// 5D6570 OFCControlSet::ClearHandles: Clears the stored window handles.
void Arr_5D6570::ClearHandles() { if (p && n > 0) memset(p, 0, n * 4); }
// ---- 5D6EF0
// 5D6EF0 OFCApp::OFCApp: Constructor: clears the fields.
App_5D6EF0::App_5D6EF0() {
    accel = 0; exitCode = 0; osSize = 0x94;
    GetVersionExA(this);
    metrics();
}
// ---- 5D72B0
// 5D72B0 OFCApp::ReadSystemMetrics: Reads sizes of window parts from Windows.
void App_5D6EF0::metrics() {
    sm[0] = GetSystemMetrics(43);
    sm[1] = GetSystemMetrics(5);
    sm[2] = GetSystemMetrics(6);
    sm[3] = GetSystemMetrics(13);
    sm[4] = GetSystemMetrics(14);
    sm[5] = GetSystemMetrics(7);
    sm[6] = GetSystemMetrics(8);
    sm[7] = GetSystemMetrics(36);
    sm[8] = GetSystemMetrics(37);
    sm[9] = GetSystemMetrics(32);
    sm[10] = GetSystemMetrics(33);
    sm[11] = GetSystemMetrics(16);
    sm[12] = GetSystemMetrics(17);
    sm[13] = GetSystemMetrics(21);
    sm[14] = GetSystemMetrics(3);
    sm[15] = GetSystemMetrics(10);
    sm[16] = GetSystemMetrics(11);
    sm[17] = GetSystemMetrics(12);
    sm[18] = GetSystemMetrics(38);
    sm[19] = GetSystemMetrics(39);
    sm[20] = GetSystemMetrics(28);
    sm[21] = GetSystemMetrics(29);
    sm[22] = GetSystemMetrics(34);
    sm[23] = GetSystemMetrics(35);
    sm[24] = GetSystemMetrics(0);
    sm[25] = GetSystemMetrics(1);
    sm[26] = GetSystemMetrics(30);
    sm[27] = GetSystemMetrics(31);
    sm[28] = GetSystemMetrics(2);
    sm[29] = GetSystemMetrics(20);
    sm[30] = GetSystemMetrics(9);
    sm[31] = GetSystemMetrics(4);
    sm[32] = GetSystemMetrics(18);
    sm[33] = GetSystemMetrics(15);
    sm[34] = GetSystemMetrics(42);
    sm[36] = GetSystemMetrics(40);
    sm[37] = GetSystemMetrics(19);
    sm[38] = GetSystemMetrics(41);
    sm[39] = GetSystemMetrics(70);
    sm[40] = GetSystemMetrics(23);
    g_sm_5D6EF0 = sm;
}
// ---- 5D8790
// 5D8790 OFC_FindBar: Finds the bar object that belongs to a Windows window.
int __fastcall OFC_FindBar(int key) {
    for (int i = 0; i < g_n_5D8790; i++)
        if (g_keys_5D8790[i] == key) return g_vals_5D8790[i];
    return 0;
}
// ---- 5D6870
// 5D6870 ModalDialog::BindListBoxIndex: Links a list box to the number of the chosen line.
void Tab_5D6870::BindListBoxIndex(int a, int b, int c, int d) {
    OFC_UnbindControl(&s8, a);
    int i = OFC_NewBinding(&s8);
    if (i >= 0) {
        g_t0_5D6870[i] = b;
        g_t1_5D6870[i] = 6;
        g_t2_5D6870[i] = a;
        g_t3_5D6870[i] = c;
        g_t4_5D6870[i] = d;
    }
}
// ---- 5D7130
// 5D7130 OFCApp::LoadCtl3d: Loads CTL3D32.DLL for gray dialogs on old Windows.
void App_5D6EF0::loadCtl3d() {
    if (g_ctlState_5D7130 != 1) {
        g_ctlMod_5D7130 = LoadLibraryA(g_ctlName_5D7130);
        if (g_ctlMod_5D7130 != 0) {
            g_c0_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0xc);
            g_c1_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0xd);
            g_c2_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x10);
            g_c3_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x18);
            g_c4_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x6);
            g_c5_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x15);
            g_c6_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x16);
            g_c7_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x3);
            g_c8_5D7130 = (Ctl3dFn_5D7130)GetProcAddress(g_ctlMod_5D7130, (const char *)0x19);
        }
        if (g_c0_5D7130 && g_c1_5D7130 && g_c2_5D7130 && g_c3_5D7130 && g_c4_5D7130 && g_c5_5D7130 && g_c6_5D7130 && g_c7_5D7130 && g_c8_5D7130
            && g_c0_5D7130(g_hinst_5D6380)) {
            g_ctlState_5D7130 = 1;
            g_c2_5D7130(g_hinst_5D6380);
            return;
        }
        g_c0_5D7130 = 0; g_c1_5D7130 = 0; g_c2_5D7130 = 0; g_c3_5D7130 = 0; g_c4_5D7130 = 0;
        g_c5_5D7130 = 0; g_c6_5D7130 = 0; g_c7_5D7130 = 0; g_c8_5D7130 = 0;
        FreeLibrary(g_ctlMod_5D7130);
        g_ctlMod_5D7130 = 0;
    }
}
// ---- 5D7460
// 5D7460 OFCApp::CreatePensAndBrushes: Makes the pens and brushes of the standard colors.
void App_5D6EF0::makeGdi() {
    g_pen_5D7460[0] = GetStockObject(7);
    g_pen_5D7460[1] = CreatePen(0, 1, g_col_5D7460[0]);
    g_pen_5D7460[2] = CreatePen(0, 1, g_col_5D7460[1]);
    g_pen_5D7460[3] = CreatePen(0, 1, g_col_5D7460[2]);
    g_pen_5D7460[4] = CreatePen(0, 1, g_col_5D7460[3]);
    g_pen_5D7460[5] = CreatePen(0, 1, g_col_5D7460[4]);
    g_pen_5D7460[6] = CreatePen(0, 1, g_col_5D7460[5]);
    g_pen_5D7460[7] = CreatePen(0, 1, g_col_5D7460[6]);
    g_pen_5D7460[8] = CreatePen(0, 1, g_col_5D7460[7]);
    g_pen_5D7460[9] = CreatePen(0, 1, g_col_5D7460[8]);
    g_pen_5D7460[10] = CreatePen(0, 1, g_col_5D7460[9]);
    g_pen_5D7460[11] = CreatePen(0, 1, g_col_5D7460[10]);
    g_pen_5D7460[12] = CreatePen(0, 1, g_col_5D7460[11]);
    g_pen_5D7460[13] = CreatePen(0, 1, g_col_5D7460[12]);
    g_pen_5D7460[14] = CreatePen(0, 1, g_col_5D7460[13]);
    g_pen_5D7460[15] = GetStockObject(6);
    g_brush_5D7460[0] = GetStockObject(4);
    g_brush_5D7460[1] = CreateSolidBrush(g_col_5D7460[0]);
    g_brush_5D7460[2] = CreateSolidBrush(g_col_5D7460[1]);
    g_brush_5D7460[3] = CreateSolidBrush(g_col_5D7460[2]);
    g_brush_5D7460[4] = CreateSolidBrush(g_col_5D7460[3]);
    g_brush_5D7460[5] = CreateSolidBrush(g_col_5D7460[4]);
    g_brush_5D7460[6] = CreateSolidBrush(g_col_5D7460[5]);
    g_brush_5D7460[7] = CreateSolidBrush(g_col_5D7460[6]);
    g_brush_5D7460[8] = CreateSolidBrush(g_col_5D7460[7]);
    g_brush_5D7460[9] = CreateSolidBrush(g_col_5D7460[8]);
    g_brush_5D7460[10] = CreateSolidBrush(g_col_5D7460[9]);
    g_brush_5D7460[11] = CreateSolidBrush(g_col_5D7460[10]);
    g_brush_5D7460[12] = CreateSolidBrush(g_col_5D7460[11]);
    g_brush_5D7460[13] = CreateSolidBrush(g_col_5D7460[12]);
    g_brush_5D7460[14] = CreateSolidBrush(g_col_5D7460[13]);
    g_brush_5D7460[15] = GetStockObject(0);
}
// ---- 5D7990
// 5D7990 OFC_Shutdown: Deletes pens and brushes, frees CTL3D32 and closes COM.
void OFC_Shutdown() {
    void **p = g_pen_5D7460;
    do { DeleteObject(*p); p++; } while ((int)p < (int)g_brush_5D7460);
    p = g_brush_5D7460;
    do { DeleteObject(*p); p++; } while ((int)p < (int)&g_c5_5D7130);
    if (g_ctlState_5D7130 == 1) {
        g_c1_5D7130(g_hinst_5D6380);
        FreeLibrary(g_ctlMod_5D7130);
        g_ctlState_5D7130 = 0;
    }
    CoUninitialize();
}
// ---- 5D7660

#define SEND(m) { TranslateMessage(&m); DispatchMessageA(&m); }
// 5D6F70 OFCApp::PumpMessages: Handles waiting Windows messages; tells if the program should end.
int App_5D6EF0::pump()
{
    Msg_5D6F70 m; int r;
    g_winkey_5D6F70 = 0;
    while (1) {
        if (g_block_5D6F70)
            r = GetMessageA(&m, 0, 0, 0);
        else
            r = PeekMessageA(&m, 0, 0, 0, 1);
        if (!r) break;
        g_time_5D6F70 = m.time;
        g_ptx_5D6F70 = m.x;
        g_pty_5D6F70 = m.y;
        if (m.message == 0x12) {
            exitCode = m.wParam;
            return 0;
        }
        if (m.message == 0x100 && (m.wParam == 0x5b || m.wParam == 0x5c || m.wParam == 0x5d))
            g_winkey_5D6F70 = 1;
        if ((m.message >= 0x100 && m.message <= 0x108) || (m.message >= 0x200 && m.message <= 0x209)) {
            for (int i = 0; i < g_ndlg_5D6F70; i++)
                IsDialogMessageA(g_dlgs_5D6F70[i], &m);
        }
        void *ac = accel;
        if (!ac) {
            if (!mdiClient) SEND(m)
            else if (!TranslateMDISysAccel(mdiClient, &m)) SEND(m)
        } else {
            void *md = mdiClient;
            if (!md) {
                if (!TranslateAcceleratorA(m.hwnd, ac, &m)) SEND(m)
            } else if (!TranslateAcceleratorA(m.hwnd, ac, &m) && !TranslateMDISysAccel(md, &m)) SEND(m)
        }
        if (g_block_5D6F70) break;
    }
    return 1;
}

// 5D7660 OFCApp::Init: Starts the framework: window classes, colors, CTL3D32 and COM; returns 1 on success.
void App_5D6EF0::registerClasses(void *hinst, int p2, int p3, int p4, int p5, int p6) {
    Wc_5D7660 wc;
    CoInitialize(0);
    g_2c_5D7660 = p2;
    g_hinst_5D6380 = hinst;
    g_40_5D7660 = p3;
    g_20_5D7660 = p4;
    if (p3 < 0 || p4 < 0) { g_40_5D7660 = 0; g_20_5D7660 = 0; }
    g_1c_5D7660 = g_20_5D7660;
    g_24_5D7660 = g_40_5D7660;
    if (p5 >= 0) g_icon_5D7660 = LoadIconA(hinst, (const char *)(p5 & 0xffff));
    memset(g_pen_5D7460, 0, 64);
    memset(g_brush_5D7460, 0, 64);
    makeGdi();
    wc.style = 0x8; wc.proc = Proc_5DAA80; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = 0;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = GetStockObject(1); wc.menu = 0; wc.cls = s_bar_5D7660;
    RegisterClassA(&wc);
    wc.style = 0x8; wc.proc = Proc_5DAA80; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = 0;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = GetStockObject(0); wc.menu = 0; wc.cls = s_white_5D7660;
    RegisterClassA(&wc);
    wc.style = 0x28; wc.proc = Proc_5DAA80; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = g_icon_5D7660;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = 0; wc.menu = 0; wc.cls = s_nored_5D7660;
    RegisterClassA(&wc);
    wc.style = 0xb; wc.proc = Proc_5D87C0; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = g_icon_5D7660;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = GetStockObject(1); wc.menu = 0; wc.cls = s_basic_5D7660;
    RegisterClassA(&wc);
    wc.style = 0x28; wc.proc = Proc_5D87C0; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = g_icon_5D7660;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = 0; wc.menu = 0; wc.cls = s_noredc_5D7660;
    RegisterClassA(&wc);
    wc.style = 0x802; wc.proc = Proc_5DD0A0; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = g_icon_5D7660;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = GetStockObject(0); wc.menu = 0; wc.cls = s_tip_5D7660;
    RegisterClassA(&wc);
    wc.style = 0xb; wc.proc = Proc_5D87C0; wc.cbCls = 0; wc.cbWnd = 0; wc.hInst = g_hinst_5D6380; wc.hIcon = g_icon_5D7660;
    wc.hCursor = LoadCursorA(0, (const char *)0x7f00); wc.hbr = GetStockObject(4); wc.menu = 0; wc.cls = s_black_5D7660;
    RegisterClassA(&wc);
    if (p6 < 0) p6 = 1;
    if (p6 & 1) loadCtl3d();
    if (g_init_5D7660 == -2) {
        int i = 0;
        int *q = g_tab_5D7660;
        do { i++; *q = i; q++; } while ((int)q < (int)&g_dlg_5D6380);
        g_last_5D7660 = -1;
        g_init_5D7660 = 0;
    }
}
