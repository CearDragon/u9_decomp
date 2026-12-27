#include "ui/PromptDialog.h"
struct Sub_5D6870 { int x; };
void __fastcall OFC_UnbindControl(Sub_5D6870 *, int);
int __fastcall OFC_NewBinding(Sub_5D6870 *);
extern int *g_5d_ptr[], *g_5d_bitidx[];
extern int g_5d_kind[], g_5d_key[], g_5d_limit[];

// 5D6810 ModalDialog::BindHexEdit: Links a text field to a hexadecimal number.
int B2_00744080::BindHexEdit(int id, int b, int c, int d)
{
    Sub_5D6870 *s = (Sub_5D6870 *)((char *)this + 8);
    OFC_UnbindControl(s, id);
    int i = OFC_NewBinding(s);
    if (i >= 0) {
        g_5d_ptr[i] = (int *)b;
        g_5d_kind[i] = 4;
        g_5d_key[i] = id;
        g_5d_bitidx[i] = (int *)c;
        g_5d_limit[i] = d;
    }
    return i;
}
