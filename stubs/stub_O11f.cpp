#include "ui/WorldGump_498350.h"
// O11f stubs
#include "movement/Footsteps.h"
Rec_4955D0 *g_Recs_4955D0;
Av_4955D0 *g_Av_4955D0;
Snd_4955D0 *g_Snd_4955D0;
Lk_4955D0 *g_Lk_4955D0;
Lk1_4955D0 *g_Lk1_4955D0;
Foot_4955D0 g_Foot_4955D0[13];
int g_FootMat_4955D0[32];
Item_4955D0 g_StepsEcho_4955D0, g_Steps_4955D0;
V3_4955D0 Obj_4955D0::GetPosition() { V3_4955D0 v; v.x = v.y = v.z = 0; return v; }
Obj_4955D0 *Obj_4955D0::FindSupport(float) { return 0; }
Tbl_4955D0::Tbl_4955D0() {}
Tbl_4955D0::~Tbl_4955D0() {}
Slot_4955D0::Slot_4955D0(const Slot_4955D0 &) {}
#include "conversation/ReplyMenuGump_41C6A0.h"
Mid_007424F8::~Mid_007424F8() {}
#include "render/BitmapFlx_41C850.h"
#include "render/BitmapFlx_41D0C0.h"
Dd_41D360 *g_dd_41D360;
int Lk1_4955D0::FindByName(char const *, struct Item_4955D0 *) { return 0; }
int Lk_4955D0::FindByName(char const *, struct Rnd_4955D0 *) { return 0; }
void Slot_4955D0::Release(int) {}
void Tbl_4955D0::GetRecord(struct Item_4955D0 *) {}
char Tbl_4955D0::GetCategoryRecord(char, struct Rnd_4955D0 *) { return 0; }
int Obj_4955D0::GetSoundRecord(struct Tbl_4955D0 *) { return 0; }
void Snd_4955D0::PlayTemplateOnObject(struct Slot_4955D0, int, char, char) {}
void Map_4955D0::GetCellTextureAndVariantWrapped(int, int, int *, int *) {}
void Slot_4955D0::AssertValid() {}
bool Snd_4955D0::HasEnvironmentalAudio() { return 0; }
char Pn_498350::IsElementEnabled(int) { return 0; }
int Sub18_498350::FindNextOfKind(int, struct Ent_498350 * *) { return 0; }
