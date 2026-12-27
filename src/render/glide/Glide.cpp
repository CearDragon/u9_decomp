#include "render/glide/Glide_59F2C0.h"
#include "render/glide/GlideRasterizer_5A0840.h"
#include "render/glide/Glide_5A17B0.h"
#include "render/glide/GlideTextureCache_5ACC60.h"

/* D3c: unused parts of the Glide device */
// inside the 640 x 480 screen and in front of the eye?
// 59F2C0 GlideVertex_IsOnScreen: Unused. Returns true if a vertex lies inside 640 x 480 with positive depth.
bool GrVertex_D3c::GlideVertex_IsOnScreen()
{
    if (x >= 0.0f && x <= 640.0f && y >= 0.0f && y <= 480.0f && z > 0.0f) return true;
    return false;
}
// draws a texture with 256 colours point by point in the corner of the screen
// 5A04E0 Glide_DrawPaletteTexture: Unused. Draws an 8-bit texture point by point in the upper left corner of the screen.
void __fastcall Glide_DrawPaletteTexture(short wb, short hb, unsigned char *pix)
{
    int w = 1 << wb;
    int h = 1 << hb;
    int pal[256];
    int i;
    Rgbx_D3c *p = g_pal_1326364_D3c->c;
    for (i = 0; i < 256; i++, p++)
        pal[i] = 0xff000000 + (p->r << 16) + (p->g << 8) + p->b;
    GrVertex_D3c v;
    memset(&v, 0, sizeof(v));
    pal[254] = 1;
    v.oow = 1.0f;
    v.r = 255.0f;
    v.g = 255.0f;
    v.b = 255.0f;
    v.a = 255.0f;
    for (int y = 0; y < h; y++, pix += w) {
        for (int x = 0; x < w; x++) {
            v.y = (float)y;
            v.x = (float)x;
            g_grConstantColorValue_D3c(pal[pix[x]]);
            g_grDrawPoint_D3c(&v);
        }
    }
}
// 5A0620 Glide_ToggleDebugFlag: Unused. Key handler: flips a flag on a key event whose flag word has 0x20 set and 0x10000 clear; nothing reads the flag.
void __fastcall Glide_ToggleDebugFlag(Ev_59F2C0_D3c e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) g_afc38c_D3c = !g_afc38c_D3c;
}

// 5A14B0 GlideRasterizer::HasGammaControl: Returns 1: this rasterizer can change the gamma value; the base returns 0.
int Cls_5A0840::HasGammaControl() { return 1; }
// 5A19A0 GlideLibrary::GlideLibrary: Constructor: no library yet, then Load.
Glide_5A19A0::Glide_5A19A0() { m_dll = 0; Load(); }
// 5A1F60 InitGlobal_SoftEdgeArena: Start-up code: sets the free pointer of the edge record memory of the software rasterizer to its start.
void __cdecl InitGlobal_SoftEdgeArena(void) { g_12FC6A8 = &g_12FC6AC; }
// 5A1F70 InitGlobal_FloatToFixedMagic20: Start-up code: sets the constant 2^20 + 2^19 that turns a float into fixed point by addition (colors, depth and texture steps with 16 fraction bits).
void __cdecl InitGlobal_FloatToFixedMagic20(void) {
    double a = Ld_5A1F70(1.0, 20);
    double b = Ld_5A1F70(1.0, 19);
    g_131C6B8 = b + a;
}
// 5A1FB0 InitGlobal_FloatToFixedMagic22: Start-up code: sets the constant 2^22 + 2^21 that turns a float into fixed point by addition (shade values of large polygons).
void __cdecl InitGlobal_FloatToFixedMagic22(void) {
    double a = Ld_5A1F70(1.0, 22);
    double b = Ld_5A1F70(1.0, 21);
    g_131C6B4 = b + a;
}
// 5A1FF0 InitGlobal_FloatToFixedMagic38: Start-up code: sets the constant 2^38 + 2^37 that turns a float into fixed point by addition (shade values packed beside the depth).
void __cdecl InitGlobal_FloatToFixedMagic38(void) {
    double a = Ld_5A1F70(1.0, 38);
    double b = Ld_5A1F70(1.0, 37);
    g_131C6B0 = b + a;
}
// 5A2030 InitGlobal_FloatToFixedMagic52: Start-up code: sets the constant 2^52 + 2^51 that turns a float into fixed point by addition (vertex coordinates).
void __cdecl InitGlobal_FloatToFixedMagic52(void) {
    double a = Ld_5A1F70(1.0, 52);
    double b = Ld_5A1F70(1.0, 51);
    g_AFC44C = b + a;
}
// 5A2070 InitGlobal_SoftClipPointPool: Start-up code: sets the pointer to the triangle points of the software rasterizer.
void __cdecl InitGlobal_SoftClipPointPool(void) { g_AFC450 = &g_AFC454; }
// 5A20C0 SoftwareRasterizer::ClearBuffers: Does nothing in the software rasterizer.
void __stdcall ClearBuffers(int, int) {}
// 5A2160 SoftwareRasterizer::SetDepthBufferMode: Does nothing in the software rasterizer.
void __stdcall SetDepthBufferMode(int) {}
// 5A2170 SoftwareRasterizer::DisableDepthBuffer: Does nothing in the software rasterizer.
void __stdcall DisableDepthBuffer(void) {}
// 5A1620 GlideRasterizer::Wake: Opens the Glide window again after Sleep, makes a new texture cache and restores the drawing states.
void Cls_5A0840::Wake() {
#if U9_VER >= 118
    if (m_450564)    // 1.07 does not test this
#endif
    {
        m_450564 = 0;
        if (m_0c) m_0c->s34();
        vf01C(m_44, m_48, m_4c);
#if U9_VER >= 119
        m_450560 = new Dev_5A1620(1);
        if (m_450560)
#endif
        {
            g_AFC380(m_450428);
            if ((m_450568 & 1) == 1) g_AFC2E4(1); else g_AFC2E4(0);
            if (m_450568 & 0x100) g_AFC2F4(4); else g_AFC2F4(7);
            int a = m_450568 & 6;
            if (a == 4) g_AFC2FC(1, 0, 0, 2, 0);
            else if (a == 6) g_AFC2FC(3, 1, 0, 1, 0);
            int b = m_450568 & 0x18;
            if (b == 8) g_AFC2F0(1, 0, 0, 2, 0);
            else if (b == 0x10) g_AFC2F0(3, 1, 0, 1, 0);
            int c = m_450568 & 0xe0;
            if (c == 0x20) g_AFC2EC(1, 4, 4, 0);
            else if (c == 0x40) g_AFC2EC(1, 4, 4, 0);
            else if (c == 0x60) g_AFC2EC(1, 5, 4, 0);
            else if (c == 0x80) g_AFC2EC(4, 0, 4, 0);
        }
    }
}

/* D3c: a stand-alone window for the Glide device (never used), and an out-of-line destructor */
// 5A17B0 Glide_CreateWindow: Unused. Registers a window class and opens a topmost full window without border; returns the window, 0 on failure.
int __fastcall Glide_CreateWindow(const char *name, unsigned style, int x, int w, int h, int full)
{
    WndClass_D3c wc;
    int inst = GetModuleHandleA(0);
    wc.hInstance = inst;
    wc.hIcon = LoadIconA(inst, 32512);
    wc.hCursor = LoadCursorA(wc.hInstance, 32512);
    wc.menu = name;
    wc.name = name;
    wc.hbr = GetStockObject(4);
    wc.style = 3;
    wc.proc = Glide_WindowProc;
    wc.clsExtra = 0;
    wc.wndExtra = 0;
    if (!RegisterClassA(&wc)) return 0;
    int wnd = CreateWindowExA(0x40000, name, name, 0x80000000, style, x, w, h, 0, 0, wc.hInstance, 0);
    ShowCursor(0);
    ShowWindow(wnd, full ? 3 : 1);
    UpdateWindow(wnd);
    return wnd;
}
// 5A18A0 Glide_WindowProc: Unused. Message function of that window: paint, close and quit, everything else by default.
long __stdcall Glide_WindowProc(int wnd, unsigned msg, unsigned wp, long lp)
{
    Rect_D3c r;
    Paint_D3c ps;
    switch (msg) {
    case 2:
        PostQuitMessage(0);
        return 0;
    case 15:
        if (GetUpdateRect(wnd, 0, 0)) {
            BeginPaint(wnd, &ps);
            EndPaint(wnd, &ps);
            return 0;
        }
        break;
    case 16:
        if (GetWindowRect(wnd, &r)) ClipCursor(&r);
        DestroyWindow(wnd);
        return 0;
    case 1:
    case 3:
    case 5:
    case 0x7e:
    case 0x111:
    case 0x211:
    case 0x212:
        break;
    default:
        return DefWindowProcA(wnd, msg, wp, lp);
    }
    return 0;
}
// 5A19C0 GlideLibrary::~GlideLibrary: Unused. Destructor: calls Unload.
void Glide_5A19C0_D3c::f5a19c0_D3c() { Unload(); }

/* Pk_D3d: unused code 5ACC60 5AD320 5AD6A0 5AD890 5ADBC0 5ADBD0 5ADBF0 5AE240 5AE8E0 5AE900 5AE930 5B0180 5B0190 5B01A0 5B01D0 5B0B30 (D3d) */
// 5ACC60 not named: Unused empty function without effect.
void f5acc60_D3d() {}
// 5AD320 GlideTextureCache::CheckConsistency: Unused. Tests all block lists against each other and prints a text for each fault.
void TexMgr_5AD320_D3d::CheckConsistency()
{
    int tmu = 0;
    for (int i = 4; i <= 17; i++) {
        int cnt = 0;
        Lv_5AD320_D3d *l = &lv[i];
        unsigned sz = l->sz;
        unsigned lo = l->first->m30;
        unsigned hi = l->last->m30 + l->last->m34;
        TexN_5AD320_D3d *n = l->lru;
        if (n) {
            if (n->prev) Debug_Print_556480_9(s_79da84_D3d);
            if (l->mru->next) Debug_Print_556480_9(s_79daa4_D3d);
            while (n) {
                while (n) {   // the second loop only keeps the test after the two checks
                    if (n->m30 < lo || n->m30 + n->m34 > hi) Debug_Print_556480_9(s_79dac4_D3d);
                    n = n->next;
                    cnt++;
                }
            }
        } else if (l->mru)
            Debug_Print_556480_9(s_79dadc_D3d);
        for (n = l->freeh; n; n = n->next) {
            if (n->m30 < lo || n->m30 + n->m34 > hi) Debug_Print_556480_9(s_79daf0_D3d);
            cnt++;
        }
        if (cnt != l->cnt) Debug_Print_556480_9(s_79db0c_D3d);
        cnt = 0;
        for (n = l->first; n != l->last->m8; n = n->m8) {
            if (n->m30 < lo || n->m30 + n->m34 > hi) Debug_Print_556480_9(s_79db20_D3d);
            cnt++;
            if (n->m2c < tmu)
                Debug_Print_556480_9(s_79db40_D3d);
            else if (n->m2c > tmu) {
                if (n->m30 == 0) tmu++;
                else Debug_Print_556480_9(s_79db58_D3d);
            }
            if (n->m8 && n->m34 + n->m30 != n->m8->m30 && n->m8->m30 != 0) Debug_Print_556480_9(s_79db70_D3d);
            if (!n->mc && n->m30 != 0) Debug_Print_556480_9(s_79db88_D3d);
            if (n->m8 && n->m30 > n->m8->m30 && (n->m2c != n->m8->m2c - 1 || n->m8->m30 != 0)) Debug_Print_556480_9(s_79dbac_D3d);
            if (sz > n->m34) Debug_Print_556480_9(s_79dbc4_D3d);
            if ((n->m30 & 0x1fffff) + l->sz > 0x200000) Debug_Print_556480_9(s_79dbd8_D3d);
        }
        if (cnt != l->cnt) Debug_Print_556480_9(s_79dbf8_D3d);
        if (i == 4) {
            if (l->first->m30 != 0) Debug_Print_556480_9(s_79dc24_D3d);
            if (l->last->m8 != lv[5].first) Debug_Print_556480_9(s_79dc3c_D3d);
        } else if (i < 17) {
            if (l->last->m8 != lv[i + 1].first) Debug_Print_556480_9(s_79dc60_D3d);
        }
    }
}
// 5AD6A0 GlideTextureCache_ShowDebugScreen: Unused. Draws the frame of the statistics page of the Glide cache on the mono screen.
void __fastcall GlideTextureCache_ShowDebugScreen()
{
    g_con_5AD6A0_D3d.Open_4E5A40();
    g_con_5AD6A0_D3d.Clear_4E5B00();
    g_con_5AD6A0_D3d.GotoXY(0, 0);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79dd10_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79dd64_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79ddb8_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79de0c_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79de60_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79deb4_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79df08_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79df5c_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79dfb0_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e004_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e058_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e0ac_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e100_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e154_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e1a8_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e1fc_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e250_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e2a4_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e2f8_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e34c_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e3a0_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e3f4_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e448_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e49c_D3d);
    MonoConsole_Printf(&g_con_5AD6A0_D3d, s_79e4f0_D3d);
}
// 5AD890 GlideTextureCache_HideDebugScreen: Unused. Clears and closes the statistics page of the Glide cache.
void GlideTextureCache_HideDebugScreen() { g_con_5AD6A0_D3d.Clear_4E5B00(); g_con_5AD6A0_D3d.Close_4E5AB0(); }
// 5ADBC0 GlideTextureCache_ShowDebugScreen_Copy2: Unused. Only calls the function that shows the statistics page.
void GlideTextureCache_ShowDebugScreen_Copy2() { GlideTextureCache_ShowDebugScreen(); }
// 5ADBD0 GlideTextureCache_HideDebugScreen_Copy2: Unused. Same code as 5AD890.
void GlideTextureCache_HideDebugScreen_Copy2() { g_con_5AD6A0_D3d.Clear_4E5B00(); g_con_5AD6A0_D3d.Close_4E5AB0(); }
// 5ADBF0 TemporaryTextureRing::TemporaryTextureRing: Unused. Constructor: clears the 32 places for pictures loaded for a short time.
Slots_5ADBF0_D3d::Slots_5ADBF0_D3d() { memset(e, 0, sizeof(e)); idx = 0; }
// 5AE240 InterfacePanel::DestroyElements_Copy2: Unused. Deletes the elements of the panel.
void Pnl_5AE240_D3d::DestroyElements_Copy2()
{
    for (int i = 0; i < 11; i++) {
        if (btn[i]) {
            btn[i]->v4c();
            btn[i] = 0;
        }
    }
}
// 5AE8E0 InterfacePanel::IsElementShown: Unused. Returns whether an element is visible.
char Pnl_5AE240_D3d::IsElementShown(int i) { return st[i]; }
// 5AE900 InterfacePanel::IsShownInState: Unused. Returns whether an element is visible in a given set.
unsigned char Pnl_5AE240_D3d::IsShownInState(int a, int b) { return g_tab_5AE900_D3d[b][a]; }
// 5AE930 InterfacePanel::IsEquipmentShown: Unused. Returns whether shield and weapon slot are visible.
char Pnl_5AE240_D3d::IsEquipmentShown() { return m1c; }
// 5B0180 not named: Unused empty function without effect.
void Cam_5B0180_D3d::f5b0180_D3d(int) {}
// 5B0190 not named: Unused empty function without effect.
void Cam_5B0180_D3d::f5b0190_D3d(int) {}
// 5B01A0 UnderwaterCamCon::SetPeriodX: Unused. Sets the time of one wave of the horizontal field of view.
void Cam_5B0180_D3d::SetPeriodX(float v) { mf4 = v; m104 = 6.28318548f / (v * 1000.0f); }
// 5B01D0 UnderwaterCamCon::SetPeriodY: Unused. Sets the time of one wave of the vertical field of view.
void Cam_5B0180_D3d::SetPeriodY(float v) { mf8 = v; m108 = 6.28318548f / (v * 1000.0f); }
// 5B0B30 PlayerControl::IsWalking: Unused. Returns 1 if the present mode, turned round by a held Shift key, is walking.
int Ctl_5B0B30_D3d::IsWalking()
{
    int m = m10;
    int k = g_gks_5B0B30_D3d(0x10) & 0x8000;
    if (k) m ^= 1;
    return m == 0;
}
