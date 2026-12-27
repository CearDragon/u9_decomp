#pragma once
/* O12f: 5D66A0, the kind 3 sibling of 5D65E0 and 5D6810 */
struct Sub_O12f_5D66A0 { int x; };
void __fastcall OFC_UnbindControl(Sub_O12f_5D66A0 *, int);     // 0x5DB600
int __fastcall OFC_NewBinding(Sub_O12f_5D66A0 *);           // 0x5DB6A0
extern int g_kind_O12f_5D66A0[], g_key_O12f_5D66A0[], g_b_O12f_5D66A0[], g_c_O12f_5D66A0[];
struct Dlg_O12f_5D66A0 { char _0[8]; Sub_O12f_5D66A0 s8; void BindTextEdit(int, int, int); };
