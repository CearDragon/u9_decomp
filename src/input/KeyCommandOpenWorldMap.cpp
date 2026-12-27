// vc5flags: /Oa
/* Pk_SWEEP: fun_005d0980 (SWEEP_sonnet) */
#include "input/KeyCommand_5D0980.h"
// 5D0980 KeyCommand_OpenWorldMap: Opens the world map if the Avatar lives and global flag 0x4E is set.
void __fastcall Cls_5D0980::KeyCommand_OpenWorldMap(Msg_5D0980 m)
{
    ElemSlot_5CCA90 s;
    s.set((int)g_Av_5CCA90->Avatar_GetObject());
    if (!s.live()) return;
    s.AssertValid();
    if (g_Recs_5CCA90[s.v].id->GetNpcRecord_4BF6A0()->f48 & 0x20) return;
if ((m.flags & 0x20) && !(m.flags & 0x10000) && g_Obj6_5D0980->Get_6159D0(0x4e)) new Wnd_5D0980(g_ObjMgr_5D0980->GetRoot(), g_Av_5D0980->mcc); }
