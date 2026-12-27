#include "ui/ListChoiceDialog.h"
extern "C" {
int (__stdcall *g_SetWindowTextA)(int, const char *);
int (__stdcall *g_GetDlgItem)(int, int);
int (__stdcall *g_SendMessageA)(int, int, int, int);
int (__stdcall *g_CreateFontA)(int,int,int,int,int,int,int,int,int,int,int,int,int,const char *);
int (__stdcall *g_DeleteObject)(int);
}
char g_Courier_00744078[8];
int g_1326360;
void  __fastcall OFC_CloseDialog(int,int,int) {}
