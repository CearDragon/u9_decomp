#include "actor/NpcObjectTable_4F1F30.h"
#include "world/Map_4DF570.h"
Res_4DF570 g_res_4DF570;
char *g_static_4DF570;
Prov_4DF570 *g_prov_4DF570;
char g_path1_4DF570[1];
char g_path2_4DF570[1];
int g_flag_4DF570;
char s_terrain_4DF570[1], s_tex16_4DF570[1], s_tex8_4DF570[1];
char VB_4DF570::vf000(const char *, int, int, int, int) { return 0; }
void VB_4DF570::vf004() {}
void VB_4DF570::Close() {}
char VB_4DF570::vf00C() { return 0; }
VB_4DF570::VB_4DF570() {}
Mem_4DF570::Mem_4DF570() {}
int Strm_4DF570::vf000(int) { return 0; }
char Strm_4DF570::vf004(const char *, int, int, int) { return 0; }
void Strm_4DF570::Close() {}
Strm_4DF570::~Strm_4DF570() {}
int Prov_4DF570::Game_IsEditorRunning() { return 0; }
F_4DF570::F_4DF570(int, int) {}
void F_4DF570::own000() {}
void F_4DF570::Close() {}
char *__fastcall Path_Build(Res_4DF570 *, const char *, const char *, int) { return 0; }
int g_98f2fc;
#include "actor/NpcRecord_4EDE70.h"
struct Inner_4F1600 { Inner_4F1600 *RemoveAttachment(int); void MarkDirty(); int AttachElement(Inner_4F1600 *, int, int); };
Inner_4F1600 *Inner_4F1600::RemoveAttachment(int) { return 0; }
struct Ent_4F1600 { Inner_4F1600 *getb(); };
Inner_4F1600 *Ent_4F1600::getb() { return 0; }
struct Fac_4F1600 { Inner_4F1600 *Appearance_Load(int, int); };
Inner_4F1600 *Fac_4F1600::Appearance_Load(int, int) { return 0; }
struct Tbl_4F1600; struct Npc_4F1600; struct Rec12;
Fac_4F1600 *g_Fac_4F1600;
Tbl_4F1600 *g_Tbl_4F1600;
Npc_4F1600 *g_NpcTable_4F1600;
struct Obj_34_4F1840; struct Own_4F1840;
Obj_34_4F1840 *g_Reg8515_4F1840;
Own_4F1840 *g_Own_4F1840;
void Inner_4F1600::MarkDirty() {}
int Inner_4F1600::AttachElement(Inner_4F1600 *, int, int) { return 0; }
int __fastcall EquipSlot_GetBone_5B6120_3(int) { return 0; }
void Flags_4F1940::Unequip_4F0B30(int, struct ElemSlot *, int) {}
void Flags_4F1940::GetEquippedItem(int, struct ElemSlot *) {}
struct Store_4F1F30; struct Own_4F26B0;
Store_4F1F30 *g_Maps_4F26B0[1];
Own_4F26B0 *g_Own_4F26B0;
Strm_4F1F30::~Strm_4F1F30() {}
int  __fastcall Map_GetManager_4DF250_5(int) { return 0; }
int  __fastcall Map_HasSavedObjects_4DF810_3(int) { return 0; }
