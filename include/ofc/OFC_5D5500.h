#pragma once
#include "ofc/OFCApp.h"
/* working names, 0x5D6510 / 0x5D9F40 / 0x5DB600 / 0x5DB6A0 */
extern "C" {
__declspec(dllimport) int __stdcall EndDialog(void *, int);
__declspec(dllimport) int __stdcall DestroyWindow(void *);
}
void __fastcall OFC_FreeBindings(int *p);
void __fastcall OFC_RemoveDialog(int k);
void __fastcall OFC_RemoveModelessDialog(int k);
void FUN_007108e0(void *p);
struct Node_5D6510 { int m0; Node_5D6510 *next; };
struct Obj_5D6510 {
    int m0, m4;
    int m8;
    void *mC;
    char _p10[0x2c - 0x10];
    void *m2c;
    int m30;
    Node_5D6510 *m34;
    ~Obj_5D6510();
};
void __fastcall OFC_CloseDialog(void *hwnd, int result, int destroy);
void __fastcall OFC_UnbindControl_5DB600(Sub_5D6870 *s, int key);
int __fastcall OFC_NewBinding_5DB6A0(Sub_5D6870 *s);
extern int g_free_5DB1D0;
extern int g_5d_next[];
extern int g_5d_key[];
extern int g_tab_5DB6A0[];
