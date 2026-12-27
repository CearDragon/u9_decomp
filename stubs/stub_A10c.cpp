#include "actor/NpcObjectTable_4F1F30.h"
Rec_4F1F30 *g_NpcTable_4F1F30;
Cell_4F1F30 *Grid_4F1F30::GetCellHead(int, int) { return 0; }
Store_4F1F30 *g_Store_4F1F30;
Saver_4F1F30 *g_saver_4F1F30;
Mgr_4F1F30 *g_Mgr_4F1F30;
Hd_4F1F30 *Reg_4F1F30::GetSlot(Nd_4F1F30 *) { return 0; }
Reg_4F1F30 *g_Reg_4F1F30;
Nd_4F1F30 *Reg_4F1F30::CopyFromStore(Nd_4F1F30 *, V3_4F1F30 *, Store_4F1F30 *) { return 0; }
unsigned Reg_4F1F30::GetProperty(Nd_4F1F30 *, unsigned char) { return 0; }
int g_Tab_4F1F30[70];
Nd_4F1F30 *Reg_4F1F30::CreateObject(unsigned short, short, V3_4F1F30, unsigned) { return 0; }
Eng_4F1F30 *g_Eng_4F1F30;
Store_4F1F30 *g_Holds_4F1F30[1];
unsigned *Reg_4F1F30::FindSlot(Nd_4F1F30 *) { return 0; }
char g_Env_4F1F30[4];
char g_s84f3d8_4F1F30[4];
char *g_NpcFlx_4F1F30;
NpcTbl_4F1F30 *g_NpcTbl_4F1F30;
// kept from the previous promotion (linkfix placeholders)
void Reg_4F1F30::AddToContainer(struct Nd_4F1F30 *, struct Nd_4F1F30 *, char *, char) {}
void Reg_4F1F30::TakeFromLimbo(struct Nd_4F1F30 *) {}
void Nd_4F1F30::SetLinkNumber(unsigned short) {}
unsigned short Nd_4F1F30::GetLinkNumber() { return 0; }
void Nd_4F1F30::GetRotation(struct Q_4F1F30 *) {}
void Reg_4F1F30::SetProperty(struct Nd_4F1F30 *, unsigned char, unsigned int) {}
short Nd_4F1F30::GetAppearanceNumber() { return 0; }
void Nd_4F1F30::MaskFlags(int) {}
void Reg_4F1F30::DeleteObject_4C65B0(struct Nd_4F1F30 *, int) {}
void Reg_4F1F30::UnlinkObject(struct Nd_4F1F30 *) {}
void Nd_4F1F30::GetPosition(struct V3_4F1F30 *) {}
void Nd_4F1F30::SetAppearanceNumber(short) {}
void Nd_4F1F30::AddFlags(unsigned int) {}
void Reg_4F1F30::DestroyInstance(struct Nd_4F1F30 *, int) {}
void Eng_4F1F30::RemoveBody(unsigned int, int) {}
void VBase_4F1F30::OpenArchive() {}
char VBase_4F1F30::vf000(char *, int, int, int, int) { return 0; }
int Strm_4F1F30::vf054(int) { return 0; }
int Strm_4F1F30::vf050() { return 0; }
int Strm_4F1F30::vf04C() { return 0; }
int Strm_4F1F30::vf048() { return 0; }
int Strm_4F1F30::vf044() { return 0; }
int Strm_4F1F30::vf040() { return 0; }
int Strm_4F1F30::vf03C() { return 0; }
int Strm_4F1F30::vf038() { return 0; }
int Strm_4F1F30::vf034() { return 0; }
int Strm_4F1F30::vf030() { return 0; }
int Strm_4F1F30::vf02C() { return 0; }
int Strm_4F1F30::vf028() { return 0; }
int Strm_4F1F30::vf024() { return 0; }
int Strm_4F1F30::vf020() { return 0; }
int Strm_4F1F30::vf01C() { return 0; }
int Strm_4F1F30::vf018() { return 0; }
int Strm_4F1F30::vf014() { return 0; }
int Strm_4F1F30::vf010(int, void *, int, int) { return 0; }
int Strm_4F1F30::s00C() { return 0; }
struct Ent_4F1F30  Strm_4F1F30::rec8(int) { return *(struct Ent_4F1F30 *)0; }
char Strm_4F1F30::OpenArchive(char const *, int, int, int) { return 0; }
int Strm_4F1F30::vf000(int) { return 0; }
Mem_4F1F30::Mem_4F1F30() {}
VBase_4F1F30::VBase_4F1F30() {}
int VBase_4F1F30::vf00C() { return 0; }
void VBase_4F1F30::Close() {}
void Strm_4F1F30::Close() {}
int Strm_4F1F30::vf00C() { return 0; }
// linkfix: unresolved, placeholder
void __fastcall Npc_ApplyScale_4E9BA0(int) {}
void __fastcall MovementCon_Reconnect(struct Hd_4F1F30 *,struct Nd_4F1F30 *,struct Reg_4F1F30 *) {}
void __fastcall HandleTable_SetObject(struct Nd_4F1F30 *,struct Nd_4F1F30 *,struct Reg_4F1F30 *) {}
int __fastcall Map_GetManager_4DF250_4(int) { return *(int *)0; }
int __fastcall Map_HasSavedObjects_4DF810_2(int) { return *(int *)0; }
int __cdecl NpcTable_CreateFile() { return *(int *)0; }
char __fastcall File_Exists_5DEB20_4(char const *) { return *(char *)0; }
char * __fastcall Path_Build_5DFEC0_5(void *,char const *,char const *,int) { return *(char * *)0; }
