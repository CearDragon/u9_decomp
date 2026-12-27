#ifndef CHOOSEDEVICE_592720_H
#define CHOOSEDEVICE_592720_H
#include "ver.h"
// The dialog with a list, as DirectX6Rasterizer::ChooseDevice (592720) uses it
struct B_592720 { B_592720(); ~B_592720(); int hwnd; char b[0x34]; };
struct DlgB_592720 : B_592720 {
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    ~DlgB_592720() { CloseIfOpen(); }
    void CloseIfOpen();
    int m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
};
struct Dlg_592720 : DlgB_592720 {
    Dlg_592720(char *title, char **items, int n, int z);
    int m_60, m_64; char m_name[0x100]; int m_font;
};
int __fastcall RunModal(Dlg_592720 *d);
extern "C" int __stdcall DirectDrawEnumerateExA(int (__stdcall *)(int, char *, char *, StrNode_58C060 **, int), void *, unsigned);
extern char s_title_592720[];
#endif
