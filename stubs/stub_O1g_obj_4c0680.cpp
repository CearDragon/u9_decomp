/* cls_stubs_O1g.cpp lines that need cls/Obj_4C0680.h (split_stubs.py: the run's headers clash in one TU) */
#include "world/GameObject_4C0680.h"
Reg_4C0680 *g_Reg_4C0680;
Store_4C0680 *g_Store_4C0680;
Npc_4C0680 *g_Npc_4C0680;
R16_4C0680 *g_R16_4C0680;
Lk_4C0680 *g_Lk_4C0680;
Rd_4C0680 *g_Rd_4C0680;
Tab_4C0680 *g_Tab_4C0680;
int g_78ff00_4C0680;
Snd_4C0680 *g_Snd_4C0680;
S4Tab_4C0F60 *g_S4Tab_4C0F60;
unsigned g_k3_4C0F60;
Sys_4C14F0 *g_Sys_4C14F0;
V3_4C0680 g_One_4C14F0(1.0f, 1.0f, 1.0f);
unsigned char g_OneInit_4C14F0;
V3_4C0680::V3_4C0680(float, float, float) {}
V3_4C0680 *Ent_4C14F0::GetScale() { return 0; }
Ent_4C14F0 *Hold_4C14F0::GetAppearance(Obj_4C0680 *) { return 0; }
Hold_4C14F0 *Mgr_4C14F0::GetSlot(Obj_4C0680 *) { return 0; }
Obj_4C0680 *Reg_4C0680::RemoveFromContainer(Obj_4C0680 *, int, int) { return 0; }
Obj_4C0680 *Obj_4C0680::FirstChild() { return 0; }
Obj_4C0680 *Obj_4C0680::GetOwner() { return 0; }
void Reg_4C0680::UnlinkObject(struct Obj_4C0680 *) {}
int Snd_4C0680::PlayObjectSound(struct ElemSlot, int, char) { return 0; }
int Snd_4C0680::PlayTemplateOnObject(struct ElemSlot, int, int, char) { return 0; }
int Rd_4C0680::FindByName(int, struct Itm38_4C0680 *) { return 0; }
int Lk_4C0680::FindByName(char const *, struct Itm28_4C0680 *) { return 0; }
int Snd_4C0680::GetSpeechStatus(struct ElemInl_4C05C0) { return 0; }
int Snd_4C0680::GetObjectSoundStatus(struct ElemInl_4C05C0) { return 0; }
int Rd_4C0680::LoadTemplate(int, int) { return 0; }
int Tab_4C0680::GetTemplateOfType(int, int *) { return 0; }
int Seg_4C0680::ObjectSound_GetOwnTemplate() { return 0; }
char Seg_4C0680::ObjectSound_HasOwnTemplate() { return 0; }
int Reg_4C0680::GetProperty(struct Obj_4C0680 *, int) { return 0; }
unsigned short S4Tab_4C0F60::GetDefaultPicture() { return 0; }
char S4Tab_4C0F60::GetInventoryPicture(unsigned short, unsigned short *) { return 0; }
