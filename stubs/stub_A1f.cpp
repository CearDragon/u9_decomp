#include "world/GameObject_4C05C0.h"
Sys_4C05C0 *g_Sys_4C05C0;
Rec16_4C05C0 *g_Rec16_4C05C0;
int g_aim_4C05C0;
Reg_4C05C0 *g_Reg_4C05C0;
Snd_4C05C0 *g_Snd_4C05C0;
Lk_4C0890 *g_ad1310_4C0890;
Tab_4C0890 *g_ad1318_4C0890;
int Snd_4C05C0::PauseObjectSound(struct ElemSlot, char) { return 0; }
struct Ent_4C05C0 * Hold_4C05C0::GetAppearance(struct Obj_4C05C0 *) { return 0; }
struct Hold_4C05C0 * Mgr_4C05C0::GetSlot(struct Obj_4C05C0 *) { return 0; }
#ifdef U9_MODERN
int Reg_4C05C0::AddToContainer(struct Obj_4C05C0 *, int *, unsigned char *, char) { return 0; }
#else
void Reg_4C05C0::AddToContainer(struct Obj_4C05C0 *, int *, unsigned char *, char) {}
#endif
#ifdef U9_MODERN
int Reg_4C05C0::RemoveFromContainer(struct Obj_4C05C0 *, int, int) { return 0; }
#else
void Reg_4C05C0::RemoveFromContainer(struct Obj_4C05C0 *, int, int) {}
#endif
void Thing_4C05C0::ReleaseHandle() {}
int * * Reg_4C05C0::FindSlot(struct Obj_4C05C0 *) { return 0; }
int Snd_4C05C0::StopObjectSound_538170(struct ElemInl_4C05C0) { return 0; }
void ElemInl_4C05C0::AddReference(int) {}
int * ElemInl_4C05C0::acquire(int) { return 0; }
void ElemInl_4C05C0::Release(int) {}
int Snd_4C05C0::SetObjectVolume(struct ElemSlot, int) { return 0; }
int Snd_4C05C0::SetObjectPitch(struct ElemSlot, int) { return 0; }
int Snd_4C05C0::PlayTemplateOnObject(struct ElemSlot, int, int, char) { return 0; }
int Tab_4C0890::GetTemplateOfType(int, int *) { return 0; }
Tmp_4C0890::~Tmp_4C0890() {}
int Lk_4C0890::FindByName(char const *, unsigned char *) { return 0; }
Tmp_4C0890::Tmp_4C0890() {}
