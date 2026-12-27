#ifndef CLASS_00744080_SCR_H
#define CLASS_00744080_SCR_H
#include "ui/ModalDialog_744088.h"
struct B2_00744080 {                                  // B_007542F8 part at this+4
    int BindTextEdit(int, int, int);                       // 0x5D66A0 ret 0xC
    int BindIntEdit(int, int, int, int);                  // 0x5D65E0 ret 0x10
    int BindHexEdit(int, int, int, int);                  // 0x5D6810 ret 0x10
};
void __fastcall OFC_CloseDialog(int, int, int);               // 0x5D9F40 ret 4
extern "C" {
extern int (__stdcall *g_SetWindowTextA)(int, const char *);   // 0x7403E0
}
extern int g_1326360;
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
class PromptDialog : public ModalDialog {
public:
    PromptDialog(char *, char *, int, int, int, int);
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    void SetControlText(int, char *);                        // 0x5D6480 thiscall on this, ret 8
    int m_60;
    char m_name1[0x100];
    char m_name2[0x100];
};
#endif
