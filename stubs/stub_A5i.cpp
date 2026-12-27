#include "ui/OFCBar.h"
// ---- Area_5DB840 globals
int g_listA_5DB840[100]; int g_listN_5DB840;
int g_keys_5DB8C0[100]; int g_vals_5DB8C0[100]; int g_mapN_5DB8C0;
int g_p_5DB960, g_q_5DB960, g_r_5DB960, g_s_5DB960;
int g_keysM_5DB910[100]; int g_valsM_5DB910[100];
extern "C" {
int (__stdcall *g_MoveWindow_5DBAD0)(int, int, int, int, int, int);
int (__stdcall *g_GetClientRect_5DBAD0)(int, void *);
int (__stdcall *g_SetCursor_5DBF20)(int);
}
int g_next_5DBFE0[100];
class W_5DBAD0; W_5DBAD0 *g_root_5DBAD0;
void  __fastcall OFC_UpdateControl(int,int,int) {}
