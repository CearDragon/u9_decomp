#ifndef CLASS_00744078_SCR_H
#define CLASS_00744078_SCR_H
#include "ui/ModalDialog_744088.h"
struct B2_00744078 { int BindListBoxIndex(int, int *, int, int); };   // 0x5D6870 thiscall on this+4, ret 0x10
void __fastcall OFC_CloseDialog(int, int, int);                       // 0x5D9F40 ret 4
extern "C" {
extern int (__stdcall *g_SetWindowTextA)(int, const char *);        // 0x7403E0
extern int (__stdcall *g_GetDlgItem)(int, int);                     // 0x7403E4
extern int (__stdcall *g_SendMessageA)(int, int, int, int);         // 0x7403E8
extern int (__stdcall *g_CreateFontA)(int,int,int,int,int,int,int,int,int,int,int,int,int,const char *); // 0x74008C
extern int (__stdcall *g_DeleteObject)(int);                        // 0x740038
}
extern char g_Courier_00744078[];                                   // 0x7856C4
extern int g_1326360;
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
class ListChoiceDialog : public ModalDialog {
public:
    ListChoiceDialog(char *, int, int, int);
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    int m_60, m_64;
    char m_name[0x100];
    int m_font;
};
#endif
