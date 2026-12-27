// vc5flags: /Od /Ox /Gy /Oa
#include "ofc/OFCControlSet.h"

/* Pk_D3g: fun_005d8010, fun_005d8020, fun_005d8060, fun_005d80e0, fun_005d8160, fun_005d81e0, fun_005d8290, fun_005d82f0, fun_005d8380, fun_005d83e0, fun_005d8440, fun_005d84d0, fun_005d8550, fun_005d8580, fun_005d85d0, fun_005d8720, fun_005d8760 (D3g_sonnet) */
/* Pk_D3g: 5D8010-5D8760, window library "OFC": adds controls to a dialog that is laid out in dialog units (unused) */
char g_datapad_5D8010_D3g[0x80] = { 1 };   /* only keeps the literals away from g_strDefault in the link (as in cls_pk_o9g_all_o9g.cpp) */
// 5D8010
// 5D8010 OFCControlSet::FocusFirst: Gives the remembered control the keyboard.
void Ctls_D3g::setFocus() { if (focus) SetFocus(focus); }
// 5D8020
// 5D8020 OFCControlSet::UseDialogFont: Makes the font MS Sans Serif for the controls.
void Ctls_D3g::UseDialogFont()
{
    font = CreateFontA(8, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x22, "MS Sans Serif");
    focus = 0;
}
// 5D8060
// 5D8060 OFCControlSet::AddButtonFocused: Adds a button that gets the keyboard first; place in dialog units.
void Ctls_D3g::addButton(const char *text, int id, int x, int y, int w, int h)
{
    button(text, id, -1, x * 2, y * 2, w * 2, h * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 0);
    focus = g_ctl_D3g;
    SetWindowLongA(g_ctl_D3g, -4, (long)ButtonProc2_D3g);
}
// 5D80E0
// 5D80E0 OFCControlSet::AddEdit: Adds a text field; place in dialog units.
void Ctls_D3g::AddEdit(int id, int x, int y, int w, int h, int style)
{
    edit(w * 2, h * 2, id, style | 0x50800000, x * 2, y * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 2);
    if (!focus) focus = g_ctl_D3g;
}
// 5D8160
// 5D8160 OFCControlSet::AddCombo: Adds a combo box; place in dialog units.
void Ctls_D3g::addCombo(int id, int x, int y, int w, int h, int style)
{
    combo(w * 2, h * 2, id, style | 0x50000000, x * 2, y * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 3);
    if (!focus) focus = g_ctl_D3g;
}
// 5D81E0
// 5D81E0 OFCControlSet::AddControl: Adds a control of a given kind; place in dialog units.
void Ctls_D3g::addControl(const char *text, int id, const char *cls, int style, int x, int y, int w, int h)
{
    if (f711c10_4D(cls, "Button") == 0) {
        CreateCheckBox(text, id, style | 0x50000000, x * 2, y * 2, w * 2, h * 2);
        SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
        SetWindowLongA(g_ctl_D3g, -4, (long)ButtonProc2_D3g);
        if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 0);
    }
    if (!focus) focus = g_ctl_D3g;
}
// 5D8290
// 5D8290 OFCControlSet::AddGroup: Adds a group frame; place in dialog units.
void Ctls_D3g::addGroup(const char *text, int id, int x, int y, int w, int h)
{
    group(text, id, -1, x * 2, y * 2, w * 2, h * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    if (!focus) focus = g_ctl_D3g;
}
// 5D82F0
// 5D82F0 OFCControlSet::AddButton: Adds a button; place in dialog units.
void Ctls_D3g::addButton2(const char *text, int id, int x, int y, int w, int h)
{
    button(text, id, -1, x * 2, y * 2, w * 2, h * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    SetWindowLongA(g_ctl_D3g, -4, (long)ButtonProc2_D3g);
    if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 0);
    if (!focus) focus = g_ctl_D3g;
}
// 5D8380
// 5D8380 OFCControlSet::AddText: Adds a text; place in dialog units.
void Ctls_D3g::addText(const char *text, int id, int x, int y, int w, int h, int style)
{
    this->text(text, id, style, x * 2, y * 2, w * 2, h * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
}
// 5D83E0
// 5D83E0 OFCControlSet::AddBitmap: Adds a static control with picture style (0x0E), whose text names the picture; place in dialog units.
void Ctls_D3g::addText2(const char *text, int id, int x, int y, int w, int h)
{
    this->text(text, id, 0x5000000e, x * 2, y * 2, w * 2, h * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
}
// 5D8440
// 5D8440 OFCControlSet::AddRadio: Adds a radio button; place in dialog units.
void Ctls_D3g::addRadio(const char *text, int id, int x, int y, int w, int h)
{
    radio(text, id, -1, x * 2, y * 2, w * 2, h * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    SetWindowLongA(g_ctl_D3g, -4, (long)ButtonProc2_D3g);
    if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 0);
    if (!focus) focus = g_ctl_D3g;
}
// 5D84D0
// 5D84D0 OFCControlSet::AddList: Adds a list box; place in dialog units.
void Ctls_D3g::addList(int id, int x, int y, int w, int h, int style)
{
    list(w * 2, h * 2, id, style | 0x50800001, x * 2, y * 2);
    SendMessageA(g_ctl_D3g, 0x30, (unsigned)font, 0);
    if (g_ctl_O9g) g_c8_O9g(g_ctl_D3g, 1);
    if (!focus) focus = g_ctl_D3g;
}
// 5D8550
// 5D8550 OFCControlSet::SetToolTip: Sets the tooltip text of a control. Unused.
void Ctls_D3g::bind(int id, int v)
{
    for (int i = first; i >= 0; i = g_next_O9g[i])
        if (g_key_O9g[i] == id) { g_cb_D3g[i] = v; return; }
}
// 5D8580
// 5D8580 OFCControlSet::AddScroll: Adds a scroll bar; place in dialog units.
void Ctls_D3g::addScroll(int id, int x, int y, int w, int h)
{
    scroll(id, -1, x * 2, y * 2, w * 2, h * 2);
    if (!focus) focus = g_ctl_D3g;
}
// 5D85D0: creates a child window of one of the three OFC classes
// 5D85D0 OFCWindow::CreateChildPane: Makes a child window inside this one.
void *Win_D3g::child(int x, int y, int w, int h, int id, int style, int type)
{
    char cls[0x80];
    if (id < 0) id = OFC_NewControlId();
    if (style < 0) style = 0x50000000;
    if (type >= 0) {
        switch (type) {
        case 0: strcpy(cls, "OFCBasicClass"); break;
        case 1: strcpy(cls, "OFCNoRedrawClass"); break;
        case 2: strcpy(cls, "OFCBlackWindowClass"); break;
        }
    } else
        strcpy(cls, "OFCBasicClass");
    void *h2 = CreateWindowExA(0, cls, 0, style, x, y, w, h, hwnd, (void *)id, g_inst_O9g, 0);
    if (h2) {
        Child_D3g *c = new Child_D3g;
        c->next = (Child_D3g *)panels;
        c->hwnd = h2;
        panels = (Hot_O9g *)c;
        OFC_AddWindow((int)h2, (int)this);
    }
    return h2;
}
// 5D8720
// 5D8720 OFC_DestroyPane: Destroys a child window.
void __stdcall OFC_DestroyPane(void *w)
{
    OFC_RemoveWindow((int)w);
    DestroyWindow(w);
}
// 5D8760
// 5D8760 OFC_FindWindowObject: Finds the object that belongs to a Windows window. Unused.
int __fastcall OFC_FindWindowObject(void *w)
{
    for (int i = 0; i < g_n_O9g; i++)
        if (g_wnds_O9g[i] == w) return (int)g_objs_O9g[i];
    return 0;
}

/* Pk_D3g: fun_005dc400, fun_005dc490, fun_005dc4d0, fun_005dc840, fun_005dc880, fun_005dc930, fun_005dc970, fun_005dc9b0, fun_005dc9f0, fun_005dca30, fun_005dca70, fun_005dcab0, fun_005dcc30, fun_005dcc60, fun_005dcca0, fun_005dcce0 (D3g_sonnet) */
/* Pk_D3g: 5DC400-5DCCE0, window library "OFC": creates the controls of a window (unused) */
char g_datapad_5DC400_D3g[0x80] = { 1 };   /* only keeps the literals away from g_strDefault in the link (as in cls_pk_o9g_all_o9g.cpp) */
// 5DC400: index of a free place in the table of created controls
// 5DC400 OFCControlSet::NewSlot: Returns a free place in the table of controls, which grows by 25.
int Ctls_D3g::slot()
{
    int i;
    int old = n;
    for (i = 0; i < old; i++)
        if (tab[i] == 0) return i;
    int m = old + 25;
    n = m;
    void **t = (void **)new char[m * 4];
    memcpy(t, tab, old * 4);
    delete tab;
    tab = t;
    for (i = old; i < m; i++) t[i] = 0;
    return old;
}
// 5DC490: position of the next control
// 5DC490 OFCControlSet::AdvanceCursor: Moves the place for the next control.
void Ctls_D3g::place(int px, int py, int w, int h)
{
    x = px;
    y = py;
    if (dx >= 0) x = w + px + dx;
    if (dy >= 0) y = h + py + dy;
}
// 5DC4D0
// 5DC4D0 OFCControlSet::CreateControl: Makes a Windows control and stores its handle.
int Ctls_D3g::CreateControl(const char *text, int id, int style, int px, int py, int w, int h, const char *cls, int defstyle, int extra)
{
    char buf[0x100];
    int k = slot();
    buf[0] = 0;
    if (text) {
        if (w == -1) {
            strcpy(buf, " ");
            strcat(buf, text);
            strcat(buf, " ");
        } else
            strcpy(buf, text);
    }
    void *p = parent;
    if (!p) p = hwnd;
    if (style < 0) style = defstyle;
    if (w < 0 || h < 0) {
        Size_D3g s;
        void *wnd = hwnd;
        void *dc = GetDC(wnd);
        s.cx = s.cy = 0;
        GetTextExtentPoint32A(dc, buf, strlen(buf), &s);
        ReleaseDC(wnd, dc);
        if (w == -1) w = s.cx;
        if (h == -1) h = s.cy;
        if (w == 0) w = strlen(buf) * 8;
        else w += extra;
        if (h == 0) h = 12;
        else {
            h += 6;
            if (py < 0) {
                h += 2;
                py = (lineh - h) / 2;
            }
        }
    }
    if (px < 0) px = x;
    if (py < 0) py = y;
    if (id < 0) id = OFC_NewControlId();
    void *c = CreateWindowExA(0, cls, buf, style, px, py, w, h, p, (void *)id, g_inst_O9g, 0);
    tab[k] = c;
    if (!c) return -1;
    g_ctl_D3g = c;
    if (f711c10_4D(cls, "button") == 0) {
        g_oldButton_D3g = GetWindowLongA(c, -4);
        SetWindowLongA(c, -4, (long)ButtonProc_D3g);
    } else if (f711c10_4D(cls, "combobox") == 0) {
        g_oldCombo_D3g = GetWindowLongA(c, -4);
        SetWindowLongA(c, -4, (long)ComboProc_D3g);
    } else if (f711c10_4D(cls, "edit") == 0) {
        g_oldEdit_D3g = GetWindowLongA(c, -4);
        SetWindowLongA(c, -4, (long)EditProc_D3g);
    } else if (f711c10_4D(cls, "listbox") == 0) {
        g_oldList_D3g = GetWindowLongA(c, -4);
        SetWindowLongA(c, -4, (long)ListProc_D3g);
    }
    place(px, py, w, h);
    return id;
}
// 5DC840
// 5DC840 OFCControlSet::CreateText: Makes a text.
int Ctls_D3g::text(const char *text, int id, int style, int x, int y, int w, int h)
{
    return CreateControl(text, id, style, x, y, w, h, "static", 0x5000000c, 8);
}
// 5DC880: changes the text of a control; every & is written twice
// 5DC880 OFCControlSet::SetText: Changes the text of a control and doubles each ampersand. Unused.
void Ctls_D3g::SetText(char *text, int id)
{
    char buf[0x100];
    if (text) {
        void *c = GetDlgItem(hwnd, id);
        if (strlen(text) < 255) {
            char *p = text;
            while (1) {
                int n = strlen(p);
                p = (char *)memchr(p, '&', n);
                if (!p) break;
                memcpy(buf, p, n);
                p++;
                memcpy(p, buf, n);
                p++;
            }
        }
        SetWindowTextA(c, text);
    }
}
// 5DC930
// 5DC930 OFCControlSet::CreateButton: Makes a button.
int Ctls_D3g::button(const char *text, int id, int style, int x, int y, int w, int h)
{
    return CreateControl(text, id, style, x, y, w, h, "button", 0x50000000, 8);
}
// 5DC970
// 5DC970 OFCControlSet::CreateCheckBox: Makes a check box.
int Ctls_D3g::CreateCheckBox(const char *text, int id, int style, int x, int y, int w, int h)
{
    return CreateControl(text, id, style, x, y, w, h, "button", 0x50000003, 20);
}
// 5DC9B0
// 5DC9B0 OFCControlSet::CreateRadio: Makes a radio button.
int Ctls_D3g::radio(const char *text, int id, int style, int x, int y, int w, int h)
{
    return CreateControl(text, id, style, x, y, w, h, "button", 0x50000004, 20);
}
// 5DC9F0
// 5DC9F0 OFCControlSet::CreateEdit: Makes a text field.
int Ctls_D3g::edit(int w, int h, int id, int style, int x, int y)
{
    return CreateControl(0, id, style, x, y, w, h, "edit", 0x50800080, 0);
}
// 5DCA30
// 5DCA30 OFCControlSet::CreateList: Makes a list box.
int Ctls_D3g::list(int w, int h, int id, int style, int x, int y)
{
    return CreateControl(0, id, style, x, y, w, h, "listbox", 0x50a00001, 0);
}
// 5DCA70
// 5DCA70 OFCControlSet::CreateCombo: Makes a combo box.
int Ctls_D3g::combo(int w, int h, int id, int style, int x, int y)
{
    return CreateControl(0, id, style, x, y, w, h, "combobox", 0x50a00002, 0);
}
// 5DCAB0: empty text field for len characters, with or without a sunken border
// 5DCAB0 OFCControlSet::CreateTextLine: Makes a one-line static text area that is wide enough for a number of characters.
int Ctls_D3g::field(int len, int id, int style, int px, int py, int border)
{
    int k = slot();
    void *p = parent;
    if (!p) p = hwnd;
    if (style < 0) style = 0x5000000c;
    Size_D3g s;
    void *wnd = hwnd;
    void *dc = GetDC(wnd);
    s.cx = s.cy = 0;
    GetTextExtentPoint32A(dc, "R", 1, &s);
    ReleaseDC(wnd, dc);
    int w = s.cx * len;
    int h = s.cy;
    if (w == 0) w = len * 8;
    else w += 8;
    if (h == 0) h = 12;
    else if (py < 0) {
        h += 2;
        py = (lineh - h) / 2;
    }
    if (px < 0) px = x;
    if (py < 0) py = y;
    if (id < 0) id = OFC_NewControlId();
    if (border)
        tab[k] = CreateWindowExA(0x200, "static", g_empty1_D3g, style, px - 1, py - 1, w + 2, h + 2, p, (void *)id, g_inst_O9g, 0);
    else
        tab[k] = CreateWindowExA(0, "static", g_empty2_D3g, style, px, py, w, h, p, (void *)id, g_inst_O9g, 0);
    void *c = tab[k];
    if (!c) return -1;
    g_ctl_D3g = c;
    place(px, py, w, h);
    return id;
}
// 5DCC30
// 5DCC30 OFCControlSet::UpdateAll: Shows the values of all linked variables.
void Ctls_D3g::UpdateAll(int how)
{
    for (int i = first; i >= 0; i = g_next_O9g[i]) OFC_UpdateControl_5D99C0(hwnd, how, i);
}
// 5DCC60
// 5DCC60 OFCControlSet::CreateGroup: Makes a group frame.
int Ctls_D3g::group(const char *text, int id, int style, int x, int y, int w, int h)
{
    return CreateControl(text, id, style, x, y, w, h, "button", 0x50000007, 8);
}
// 5DCCA0
// 5DCCA0 OFCControlSet::CreateScroll: Makes a scroll bar.
int Ctls_D3g::scroll(int id, int style, int x, int y, int w, int h)
{
    return CreateControl(0, id, style, x, y, w, h, "scrollbar", 0x50000000, 8);
}
// 5DCCE0
// 5DCCE0 OFCControlSet::CreateTree: Makes a tree view.
int Ctls_D3g::tree(const char *text, int id, int style, int x, int y, int w, int h)
{
    return CreateControl(text, id, style, x, y, w, h, "SysTreeView32", 0x5080001f, 20);
}
