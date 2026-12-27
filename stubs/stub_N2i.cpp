struct Rec_4C3B90; struct Map_4C3B90; struct Rec_4C60A0; struct Rec12_4C4750; struct Store_4C4750;
struct Rec12_4C60F0; struct Store_4C60F0; struct Npc_4C60F0;
Rec_4C3B90 *g_Recs_4C3B90;
int g_H4_4C3B90;
int g_H8_4C3B90;
Map_4C3B90 *g_Maps_4C3B90[1];
Rec_4C60A0 *g_Recs_4C60A0;
Rec12_4C4750 *g_Recs_4C4750;
Store_4C4750 *g_Maps_4C4750[1];
Rec12_4C60F0 *g_Recs_4C60F0;
Store_4C60F0 *g_Maps_4C60F0[1];
Store_4C60F0 *g_Uniq_4C60F0;
Npc_4C60F0 *g_Npc_4C60F0;
struct Sub_4C3B90 { void SetProperty(void *, int, int); };
void Sub_4C3B90::SetProperty(void *, int, int) {}
struct Obj_4C60F0 { Obj_4C60F0 *GetOutermostOwner(); };
Obj_4C60F0 *Obj_4C60F0::GetOutermostOwner() { return 0; }
struct Reg_4C60F0 { int GetProperty(Obj_4C60F0 *, int); };
int Reg_4C60F0::GetProperty(Obj_4C60F0 *, int) { return 0; }
struct Quat_4C63E0 { float w[4]; };
Quat_4C63E0 g_ident_4C63E0;
struct Node_4C63E0;
struct Seg_4C63E0 { Node_4C63E0 *AllocRecord(int, int); };
Node_4C63E0 *Seg_4C63E0::AllocRecord(int, int) { return 0; }
struct Sys_4C6520;
Sys_4C6520 *g_Sys_4C6520;
struct Node_4C6520;
struct Reg_4C6520 { int GetProperty(Node_4C6520 *, int); };
int Reg_4C6520::GetProperty(Node_4C6520 *, int) { return 0; }
struct Rec_4CBA30; struct Gc_4CBA30; struct Gq_4CBA30; struct Grid_4CBA30;
int g_Flag_4CBA30;
Rec_4CBA30 *g_Rec_4CBA30;
Gc_4CBA30 *g_Gc_4CBA30;
Gq_4CBA30 *g_Gq_4CBA30;
Grid_4CBA30 *g_Grid_4CBA30;
struct Node_4CBA30; struct Hold_4CBA30; struct Ent_4CBA30; struct Q_4CBA30; struct Q2_4CBA30;
struct Reg_4CBA30 { Hold_4CBA30 *FindSlot(Node_4CBA30 *); Hold_4CBA30 *GetSlot(Node_4CBA30 *); int CreateInstance(Node_4CBA30 *); int GetProperty(Node_4CBA30 *, int); };
Hold_4CBA30 *Reg_4CBA30::FindSlot(Node_4CBA30 *) { return 0; }
Hold_4CBA30 *Reg_4CBA30::GetSlot(Node_4CBA30 *) { return 0; }
int Reg_4CBA30::CreateInstance(Node_4CBA30 *) { return 0; }
int Reg_4CBA30::GetProperty(Node_4CBA30 *, int) { return 0; }
struct Hold_4CBA30 { Ent_4CBA30 *GetAppearance(Node_4CBA30 *); };
Ent_4CBA30 *Hold_4CBA30::GetAppearance(Node_4CBA30 *) { return 0; }
struct Gq_4CBA30 { Q_4CBA30 *FindFirstByKey(int, int); Q_4CBA30 *FindNextByKey(); };
Q_4CBA30 *Gq_4CBA30::FindFirstByKey(int, int) { return 0; }
Q_4CBA30 *Gq_4CBA30::FindNextByKey() { return 0; }
struct Grid_4CBA30 { Q2_4CBA30 *FindObjectLinks(Node_4CBA30 *); };
Q2_4CBA30 *Grid_4CBA30::FindObjectLinks(Node_4CBA30 *) { return 0; }
struct Grid_4CD220;
Grid_4CD220 *g_Grid_4CD220;
struct Node_4CD1D0; struct Hold_4CD1D0; struct Pool_4CD220; struct Ent_4D0640;
struct Grid_4CD220 { Pool_4CD220 *GetCellWithSlots(Node_4CD1D0 *); };
Pool_4CD220 *Grid_4CD220::GetCellWithSlots(Node_4CD1D0 *) { return 0; }
struct Hold_4CD1D0 { Ent_4D0640 *GetAppearance(Node_4CD1D0 *); };
Ent_4D0640 *Hold_4CD1D0::GetAppearance(Node_4CD1D0 *) { return 0; }
