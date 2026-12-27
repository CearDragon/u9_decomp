#include "ofc/OFC_5D5500.h"
// 5D6510 OFCControlSet::~OFCControlSet: Destructor: frees links and the control table.
Obj_5D6510::~Obj_5D6510()
{
    OFC_FreeBindings(&m8);
    if (mC) { FUN_007108e0(mC); mC = 0; }
    if (m2c) DeleteObject(m2c);
    while (m34) {
        Node_5D6510 *n = m34->next;
        FUN_007108e0(m34);
        m34 = n;
    }
}
// 5D9F40 OFC_CloseDialog: Ends a dialog that waits or runs beside the program.
void __fastcall OFC_CloseDialog(void *hwnd, int result, int destroy)
{
    if (g_dlg_5D6380->m40 & 2) {
        if (destroy) DestroyWindow(hwnd);
        OFC_RemoveModelessDialog((int)hwnd);
    } else {
        EndDialog(hwnd, result);
    }
    OFC_RemoveDialog((int)hwnd);
    Dlg_5D6380 *d = g_dlg_5D6380;
    d->m3c = 0;
    OFC_FreeBindings((int *)((char *)d + 0xc));
}
// 5DB600 OFC_UnbindControl: Removes the link between a control and its variable.
void __fastcall OFC_UnbindControl_5DB600(Sub_5D6870 *s, int key)
{
    int i = s->x;
    int prev = i;
    while (i >= 0) {
        if (key == g_5d_key[i]) {
            if (i == s->x) s->x = g_5d_next[i];
            else g_5d_next[prev] = g_5d_next[i];
            g_5d_next[i] = g_free_5DB1D0;
            g_free_5DB1D0 = i;
            return;
        }
        prev = i;
        i = g_5d_next[i];
    }
}
// 5DB6A0 OFC_NewBinding: Takes a link from the free list for a control.
int __fastcall OFC_NewBinding_5DB6A0(Sub_5D6870 *s)
{
    int i = g_free_5DB1D0;
    if (i == -1) return -1;
    g_free_5DB1D0 = g_5d_next[i];
    g_tab_5DB6A0[i] = 0;
    g_5d_next[i] = s->x;
    s->x = i;
    return i;
}
