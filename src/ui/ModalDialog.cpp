#include "ui/ModalDialog_5D5430.h"
#include "ui/PromptDialog.h"
#include "ui/ModalDialog_5D66A0.h"

#pragma intrinsic(strcpy, strlen, strcmp, memset)
// 5D5430 OFC_AskYesNo: Shows a question with Yes and No. Unused.
int __cdecl OFC_AskYesNo(const char *title, const char *fmt, ...)
{
    char buf[0x200];
    vsprintf(buf, fmt, (char *)(&fmt + 1));
    return MessageBoxA(0, buf, title, 0x24) != 7;
}
// 5D5480 OFCWindowClass::OFCWindowClass: Constructor: default settings for a window class. Unused.
Wc_5D5480_D3f::Wc_5D5480_D3f()
{
    style = 11;
    proc = Proc_5D87C0_D3f;
    cbCls = 0;
    cbWnd = 0;
    hInst = 0;
    hIcon = 0;
    hCursor = 0;
    hbr = 6;
    menu = 0;
    name = s20d0_D3f;
}
// 5D54C0 OFCWindowClass::Register: Registers the window class with Windows.
int Wc_5D5480_D3f::Register()
{
    if (!hInst) hInst = g_inst_D3f;
    if (!hIcon) hIcon = g_icon_D3f;
    return RegisterClassA(this);
}
// 5D54F0 OFCWindowClass::RegisterAs: Sets the name and registers the window class. Unused.
int Wc_5D5480_D3f::RegisterAs(const char *n)
{
    name = n;
    return Register();
}
// 5D58E0 OFCWindow::CreateMdiFrame: Makes a frame window for several document windows. Unused.
int Win_5D5430_D3f::CreateMdiFrame(const char *title, int menu, int a, int b, int flags, int kind, Par_5D5430_D3f *parent)
{
    m7c |= 0x2000000;
    m40 = flags;
    if (flags < 0) m40 = g_main_D3f == 0;
    m40 |= 0x20;
    if (kind >= 0) ma0 = kind;
    m78 = title;
    m98 = menu;
    m70 = a;
    m74 = b;
    if (!CreateHandle(parent, m40)) return 0;
    if (!m48) {
        Destroy_5D5C60();
        return 0;
    }
    return 1;
}
struct Mdi_5D5980_D3f { const char *cls, *title; int owner, x, y, cx, cy, style, param; };
#pragma optimize("a", on)
// 5D5980 OFCWindow::CreateMdiChild: Makes a document window inside a frame. Unused.
int Win_5D5430_D3f::CreateMdiChild(const char *title, int, int, int flags, int kind, Par_5D5430_D3f *parent)
{
    char buf[0x80];
    Mdi_5D5980_D3f c;
    if (!m94) {
        if (!g_main_D3f) return 0;
        Win_5D5430_D3f *w = OFC_FindWindowObject(g_main_D3f);
        if (!w) return 0;
        m94 = w->m48;
        if (!m94) return 0;
    }
    if (m3c) return 0;
    m6c = parent;
    m40 = flags;
    ma0 = kind;
    if (flags < 0) m40 = 0;
    m40 |= 0x10;
    if (ma0 >= 0) {
        switch (ma0) {
        case 2: strcpy(buf, s2150_D3f); break;
        case 1: strcpy(buf, s213c_D3f); break;
        case 0: strcpy(buf, s212c_D3f); break;
        }
    } else {
        if (parent) strcpy(buf, parent->name);
        else strcpy(buf, s2164_D3f);
    }
    if (m70 == 0 && m74 == 0) m44 = 1;
    m3c = 1;
    g_new_D3f = (int)this;
    g_creating_D3f = 1;
    c.cls = buf;
    c.title = title;
    c.owner = g_inst_D3f;
    c.x = m84;
    c.y = m88;
    c.cx = m8c;
    c.cy = m90;
    c.style = m7c & 0xff30ffff;
    m4c->Push(LoadCursorA(0, 0x7f00));
    int h = SendMessageA(m94, 0x220, 0, (int)&c);
    hwnd = h;
    if (!h) { m3c = h; return 0; }
    if ((m40 & 0x80) && g_pal_D3f) {
        int dc = GetDC(h);
        ma4 = CreatePalette(g_pal_D3f);
        ma8 = SelectPalette(dc, ma4, 0);
        RealizePalette(dc);
        ReleaseDC(h, dc);
    }
    ShowWindow(h, g_show_D3f);
    UpdateWindow(h);
    return 1;
}
#pragma optimize("", on)
// 5D5F40 OFCWindow::CheckMenu: Sets the check mark of a menu item.
void Win_5D5430_D3f::CheckMenu(int id)
{
    if (m3c) {
        int m = GetMenu(hwnd);
        if (m) CheckMenuItem(m, id, 8);
    }
}
// 5D5F70 OFCWindow::UncheckMenu: Removes the check mark of a menu item.
void Win_5D5430_D3f::UncheckMenu(int id)
{
    if (m3c) {
        int m = GetMenu(hwnd);
        if (m) CheckMenuItem(m, id, 0);
    }
}
// 5D5FA0 OFCWindow::IsMenuChecked: Returns 1 if a menu item has a check mark.
int Win_5D5430_D3f::IsMenuChecked(int id)
{
    if (m3c) {
        int m = GetMenu(hwnd);
        if (m) return GetMenuState(m, id, 0) & 8;
    }
    return 0;
}
// 5D5FD0 OFCWindow::DrawFrame: Draws the outline of a rectangle in the window.
void Win_5D5430_D3f::DrawFrame(int a, int b, int c, int d, int pen)
{
    int h = hwnd;
    int dc = GetDC(h);
    SelectObject(dc, pen);
    MoveToEx(dc, a, b, 0);
    LineTo(dc, c, b);
    LineTo(dc, c, d);
    LineTo(dc, a, d);
    LineTo(dc, a, b);
    ReleaseDC(h, dc);
}
// 5D6090 OFCWindow::FillClient: Fills the free part of the window with a color.
void Win_5D5430_D3f::FillClient(int brush)
{
    struct { int style, color, hatch; } lb;
    Rc_D3f r;
    int h = hwnd;
    GetClientRect(h, &r);
    int dc = GetDC(h);
    GetObjectA(brush, 12, &lb);
    int pen = CreatePen(0, 1, lb.color);
    SelectObject(dc, pen);
    SelectObject(dc, brush);
    Rectangle(dc, r.l, r.t, r.r, r.b);
    DeleteObject(pen);
    ReleaseDC(h, dc);
}
// 5D6120 OFCWindow::DrawLine: Draws a line in the window.
void Win_5D5430_D3f::DrawLine(int a, int b, int c, int d, int pen)
{
    int h = hwnd;
    int dc = GetDC(h);
    SelectObject(dc, pen);
    MoveToEx(dc, a, b, 0);
    LineTo(dc, c, d);
    ReleaseDC(h, dc);
}
// 5D6220 OFCWindow::GetPaletteColors: Reads the colors of the window's palette.
void Win_5D5430_D3f::GetPaletteColors(Pal_5D5430_D3f *p, int start)
{
    if (hwnd && p && ma4) GetPaletteEntries(ma4, start, p->n, p->ent);
}
// 5D6260 OFCWindow::InvalidateInner: Asks Windows to draw the free part of the window again.
void Win_5D5430_D3f::InvalidateInner(const Rc_D3f *r, int erase)
{
    if (r && m54) {
        Rc_D3f t = *r;
        t.t += m54->m4c;
        InvalidateRect(hwnd, &t, erase);
    } else
        InvalidateRect(hwnd, r, erase);
}
// 5D62D0 OFCWindow::PrintText: Draws a text in the window.
void Win_5D5430_D3f::PrintText(int x, int y, const char *fmt, ...)
{
    char buf[0x400];
    if (fmt != buf) vsprintf(buf, fmt, (char *)(&fmt + 1));
    int h = hwnd;
    int dc = GetDC(h);
    TextOutA(dc, x, y, buf, strlen(buf));
    ReleaseDC(h, dc);
}
// 5D6410 ModalDialog::SetPosition: Sets the place where the dialog opens.
void Dlg_5D6410_D3f::SetPosition(int a, int b)
{
    m5c = a;
    m60 = b;
}
// 5D6460 ModalDialog::FocusControl: Gives a control the keyboard.
void Dlg_5D6410_D3f::FocusControl(int id)
{
    int h = GetDlgItem(hwnd, id);
    if (h) SetFocus(h);
}
// 5D6590 ModalDialog::BindCheckBox: Links a check box to a bit of a variable.
void Dlg_5D6410_D3f::BindCheckBox(int id, int b, int c)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_D3f[i] = 1;
        g_key_D3f[i] = id;
        g_ptr_D3f[i] = b;
        g_lo_D3f[i] = c;
    }
}
#define ADD4_D3f(F, K) void Dlg_5D6410_D3f::F(int id, int b, int c, int d) \
{ \
    Sub_5D6590_D3f *s = &s8; \
    OFC_UnbindControl(s, id); \
    int i = OFC_NewBinding(s); \
    if (i >= 0) { \
        g_ptr_D3f[i] = b; \
        g_kind_D3f[i] = K; \
        g_key_D3f[i] = id; \
        g_lo_D3f[i] = c; \
        g_hi_D3f[i] = d; \
    } \
}
ADD4_D3f(f5d6640_D3f, 15)
// 5D66F0 ModalDialog::BindRadioRange: Links a range of radio buttons to a number.
void Dlg_5D6410_D3f::BindRadioRange(int first, int last, int p)
{
    int i;
    for (i = first; i <= last; i++) OFC_UnbindControl(&s8, i);
    if (last - first + 1 <= OFC_CountFreeBindings()) {
        for (i = first; i <= last; i++) {
            int k = OFC_NewBinding(&s8);
            g_key_D3f[k] = i;
            g_kind_D3f[k] = 5;
            g_ptr_D3f[k] = p;
            g_lo_D3f[k] = first;
            g_hi_D3f[k] = last;
        }
    }
}
// 5D6780 ModalDialog::BindRadioList: Links a list of radio buttons to a number.
void Dlg_5D6410_D3f::BindRadioList(int *ids, int p, int n)
{
    int i;
    for (i = 0; i < n; i++) OFC_UnbindControl(&s8, ids[i]);
    if (n <= OFC_CountFreeBindings()) {
        for (i = 0; i < n; i++) {
            int k = OFC_NewBinding(&s8);
            g_key_D3f[k] = ids[i];
            g_kind_D3f[k] = 10;
            g_ptr_D3f[k] = p;
            g_lo_D3f[k] = (int)ids;
            g_hi_D3f[k] = n;
        }
    }
}
ADD4_D3f(f5d68d0_D3f, 7)
ADD4_D3f(f5d6930_D3f, 8)
ADD4_D3f(f5d6990_D3f, 9)
// 5D69F0 ModalDialog::BindSortedCombo: Links a sorted combo box with a star filter to a number.
void Dlg_5D6410_D3f::BindSortedCombo(int id, int b, char **t, int n)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_D3f[i] = 17;
        g_key_D3f[i] = id;
        g_ptr_D3f[i] = b;
        g_lo_D3f[i] = (int)t;
        int sorted;
        do {
            sorted = 1;
            for (int j = 0; j < n - 1; j++) {
                int c = strcmp(t[j], t[j + 1]);
                if (c > 0) {
                    char *q = t[j];
                    t[j] = t[j + 1];
                    sorted = 0;
                    t[j + 1] = q;
                } else if (c == 0) {
                    n--;
                    for (int k = j; k < n; k++) t[k] = t[k + 1];
                }
            }
        } while (!sorted);
        g_hi_D3f[i] = n;
    }
}
ADD4_D3f(f5d6b10_D3f, 11)
// 5D6B70 ModalDialog::BindPicture: Links a picture to a control.
void Dlg_5D6410_D3f::BindPicture(int id, int a, int b)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_D3f[i] = 12;
        g_key_D3f[i] = id;
        g_col_D3f[i] = (a << 16) + b;
    }
}
// 5D6BC0 ModalDialog::BindPictureCheckBox: Links a two-picture button to a variable.
void Dlg_5D6410_D3f::BindPictureCheckBox(int id, int p, int c, int d, int e, int f)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_D3f[i] = 13;
        g_key_D3f[i] = id;
        g_col_D3f[i] = (((d << 8) + f) << 8) + e;
        g_ptr_D3f[i] = p;
        g_lo_D3f[i] = c;
    }
}
// 5D6C30 ModalDialog::BindPictureTriState: Links a button with four packed picture numbers to a variable. Unused.
void Dlg_5D6410_D3f::BindPictureTriState(int id, int p, int c, int d, int e, int f)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_D3f[i] = 18;
        g_key_D3f[i] = id;
        g_col_D3f[i] = (((((f << 8) + c) << 8) + e) << 8) + d;
        g_ptr_D3f[i] = p;
    }
}
// 5D6CA0 ModalDialog::BindPictureCycle: Links a button that steps through pictures to a number. Unused.
void Dlg_5D6410_D3f::BindPictureCycle(int id, int p, int c, int d)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_col_D3f[i] = c;
        g_kind_D3f[i] = 20;
        g_key_D3f[i] = id;
        g_ptr_D3f[i] = p;
        g_lo_D3f[i] = d;
    }
}
// 5D6D00 ModalDialog::BindPictureBit: Links a two-picture button to one bit of a variable.
void Dlg_5D6410_D3f::BindPictureBit(int id, int p, int c, int d, int e)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_col_D3f[i] = (d << 16) + e;
        g_kind_D3f[i] = 16;
        g_key_D3f[i] = id;
        g_ptr_D3f[i] = p;
        g_lo_D3f[i] = c;
    }
}
// 5D6D60 ModalDialog::BindPictureRadio: Links picture buttons to a number, one button for each value.
void Dlg_5D6410_D3f::BindPictureRadio(int *ids, int p, int n)
{
    int i;
    for (i = 0; i < n; i++) OFC_UnbindControl(&s8, ids[i]);
    if (n <= OFC_CountFreeBindings()) {
        for (i = 0; i < n; i++) {
            int k = OFC_NewBinding(&s8);
            g_key_D3f[k] = ids[i];
            int v = ids[n + i];
            g_kind_D3f[k] = 14;
            g_ptr_D3f[k] = p;
            g_lo_D3f[k] = (int)ids;
            g_hi_D3f[k] = n;
            g_col_D3f[k] = v;
        }
    }
}
// 5D6E10 ModalDialog::BindPlain: Registers a control without a variable.
void Dlg_5D6410_D3f::BindPlain(int id)
{
    Sub_5D6590_D3f *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_D3f[i] = 19;
        g_key_D3f[i] = id;
    }
}
// 5D6E50 ModalDialog::AddTreeItem: Adds an entry to a tree view.
void Tree_5D6E50_D3f::AddTreeItem(int id, char *text, int param)
{
    int h = GetDlgItem(hwnd, id);
    if (!strchr(text, '\\')) {
        TvItem_5D6E50_D3f it;
        TvIns_5D6E50_D3f ins;
        memset(&it, 0, sizeof(it));
        it.mask = 5;
        it.text = text;
        it.cch = strlen(text);
        it.param = param;
        ins.parent = 0xffff0000;
        ins.after = 0xffff0003;
        ins.it = it;
        SendMessageA(h, 0x1114, 0, SendMessageA(h, 0x1100, 0, (int)&ins));
    }
}
// 5D6F20 OFCApp::LoadAccelerators: Loads the table of shortcut keys.
void App_5D6F20_D3f::LoadAccelerators(int id)
{
    accel = LoadAcceleratorsA(g_inst_D3f, (unsigned short)id);
}
// 5D6F50 OFCApp::SetMdiClient: Remembers the client window for document windows.
void App_5D6F20_D3f::SetMdiClient(Win_5D5430_D3f *w)
{
    if (!w) client = 0;
    else client = w->m48;
}
// 5D7A00 OFC_LoadBitmap: Returns a picture resource, loading it at the first request.
int __stdcall OFC_LoadBitmap(int id, int b)
{
    for (int i = 0; i < g_nbmp_D3f; i++)
        if (g_bmpkey_D3f[i] == id) return g_bmp_D3f[i];
    g_bmpkey_D3f[g_nbmp_D3f] = id;
    g_bmpb_D3f[g_nbmp_D3f] = b;
    g_bmp_D3f[g_nbmp_D3f] = LoadBitmapA(g_inst_D3f, (unsigned short)id);
    g_nbmp_D3f++;
    return g_bmp_D3f[g_nbmp_D3f - 1];
}
// 5D7A80 OFC_FileDialogHook: Hook of the file dialogs: moves the dialog to the middle of the main window once.
int __stdcall OFC_FileDialogHook(int h, unsigned, int, int)
{
    if (g_center_D3f) {
        g_center_D3f = 0;
        OFC_CenterWindow_5DB510(h, g_main_D3f);
    }
    return 0;
}
struct Ofn_5D7AB0_D3f {
    int size, owner, inst; const char *filter; char *custom; int maxCustom, index;
    char *file; int maxFile; char *fileTitle; int maxTitle; char *dir; const char *title; unsigned flags;
    unsigned short offFile, offExt; const char *defExt; int data; int (__stdcall *hook)(int, unsigned, int, int); const char *tmpl;
};
struct Ver_5D7AB0_D3f { int size, major, minor, build, platform; char csd[0x80]; };
// 5D7AB0 OFC_AskOpenFile: Shows the Windows dialog to open a file.
int __fastcall OFC_AskOpenFile(int owner, char *file, int max, const char *title, const char *ext, const char *filter, int flags, int slot)
{
    Ofn_5D7AB0_D3f o;
    Ver_5D7AB0_D3f v;
    char buf[0x200];
    int n;
    if (slot >= 8) slot = 0;
    if (!filter) filter = s2030_D3f;
    if (flags < 0) flags = 6;
    o.size = sizeof(o);
    o.owner = owner;
    o.filter = filter;
    o.custom = 0;
    o.maxCustom = 0;
    o.index = 1;
    o.file = file;
    o.maxFile = max;
    o.fileTitle = 0;
    o.maxTitle = 0x80;
    o.title = title;
    o.defExt = ext;
    o.flags = flags | 0x20;
    o.hook = OFC_FileDialogHook;
    o.data = 0;
    o.tmpl = 0;
    v.size = sizeof(v);
    GetVersionExA(&v);
    if (v.platform == 1) o.flags |= 0x80000;
    o.dir = g_dirs_D3f[slot][0] ? g_dirs_D3f[slot] : 0;
    g_center_D3f = 1;
    if (!GetOpenFileNameA(&o)) {
        int e = CommDlgExtendedError();
        if (e) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28(s2204_D3f, e);
        return 0;
    }
    if (!(o.flags & 0x80000)) {
        n = strlen(file);
        file[n + 1] = 0;
        for (int j = 0; j < n; j++)
            if (file[j] == ' ') file[j] = 0;
    }
    strcpy(buf, file);
    for (n = strlen(buf); n; n--)
        if (buf[n] == '\\') { buf[n] = 0; break; }
    strcpy(g_dirs_D3f[slot], buf);
    return 1;
}
// 5D7C80 OFC_AskSaveFile: Shows the Windows dialog to save a file.
int __fastcall OFC_AskSaveFile(int owner, char *file, int max, const char *title, const char *ext, const char *filter, int flags, int slot)
{
    Ofn_5D7AB0_D3f o;
    Ver_5D7AB0_D3f v;
    char buf[0x200];
    int n;
    if (slot >= 8) slot = 0;
    if (!filter) filter = s2080_D3f;
    if (flags < 0) flags = 6;
    o.size = sizeof(o);
    o.owner = owner;
    o.filter = filter;
    o.custom = 0;
    o.maxCustom = 0;
    o.index = 1;
    o.file = file;
    o.maxFile = max;
    o.fileTitle = 0;
    o.maxTitle = 0x80;
    o.title = title;
    o.defExt = ext;
    o.flags = flags | 0x20;
    o.hook = OFC_FileDialogHook;
    o.data = 0;
    o.tmpl = 0;
    v.size = sizeof(v);
    GetVersionExA(&v);
    if (v.platform == 1) o.flags |= 0x80000;
    g_center_D3f = 1;
    o.dir = g_dirs_D3f[slot][0] ? g_dirs_D3f[slot] : 0;
    if (!GetSaveFileNameA(&o)) {
        CommDlgExtendedError();
        return 0;
    }
    strcpy(buf, file);
    for (n = strlen(buf); n; n--)
        if (buf[n] == '\\') { buf[n] = 0; break; }
    strcpy(g_dirs_D3f[slot], buf);
    return 1;
}
// 5D7F70 OFC_MinimizeMdiChildren: Makes icons of all document windows of a frame.
void __fastcall OFC_MinimizeMdiChildren(int parent)
{
    int prev;
    int w = GetWindow(parent, 5);
    int first = w;
    while (w) {
        prev = w;
        Win_5D5430_D3f *o = OFC_FindWindowObject(w);
        if (o && (o->m40 & 0x10)) ShowWindow(w, 6);
        w = GetWindow(parent, 5);
        if (w == first || w == prev) break;
    }
}
// 5D7FD0 OFC_RestoreMdiChildren: Brings all document windows of a frame back to normal size.
void __fastcall OFC_RestoreMdiChildren()
{
    for (int i = 0; i < g_nwnd_D3f; i++)
        if (g_objs_D3f[i]->m40 & 0x10) ShowWindow(g_wnds_D3f[i], 9);
}

extern "C" {
extern void *(__stdcall *g_GetDlgItem)(int, int);
}
// 5D6480 ModalDialog::SetControlText: Sets the text of a control.
void PromptDialog::SetControlText(int id, char *text) {
    int h = (int)g_GetDlgItem(hwnd, id);
    if (h)
        g_SetWindowTextA(h, text);
}

struct Sub_5D6870 { int x; };
void __fastcall OFC_UnbindControl(Sub_5D6870 *, int);
int __fastcall OFC_NewBinding(Sub_5D6870 *);
extern int *g_5d_ptr[], *g_5d_bitidx[];
extern int g_5d_kind[], g_5d_key[], g_5d_limit[];

// 5D65E0 ModalDialog::BindIntEdit: Links a text field to a whole number with limits.
int B2_00744080::BindIntEdit(int id, int b, int c, int d)
{
    Sub_5D6870 *s = (Sub_5D6870 *)((char *)this + 8);
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_5d_ptr[i] = (int *)b;
        g_5d_kind[i] = 2;
        g_5d_key[i] = id;
        g_5d_bitidx[i] = (int *)c;
        g_5d_limit[i] = d;
    }
    return i;
}

// 5D66A0 ModalDialog::BindTextEdit: Links a text field to a text.
void Dlg_O12f_5D66A0::BindTextEdit(int id, int b, int c) {
    Sub_O12f_5D66A0 *s = &s8;
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_kind_O12f_5D66A0[i] = 3;
        g_key_O12f_5D66A0[i] = id;
        g_b_O12f_5D66A0[i] = b;
        g_c_O12f_5D66A0[i] = c;
    }
}
