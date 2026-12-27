/* stubs of run O12b */
#include "combat/CombatMult_449FB0.h"
#include "world/ItemDrag_44FF30.h"
#include "game/Game_4970D0.h"
#include "game/GameWindow_4A0090.h"
#include "ai/CreatureSounds.h"
#include "render/BitmapFlx_496DF0.h"
#include "input/Command_49B4B0.h"
MultRow_449FB0 g_DamageMult_449FF0[64];
Rec_44FF30 *g_Recs_44FF30;
void *g_app_4970D0;
Saver_4A0090 *g_saver_4A0090;
void Saver_4A0090::Write(void *, int, int, void *) {}
void Saver_4A0090::Read_5221B0(void *, int, int, void *) {}
CatFile_43FCB0 *g_cats_43FCB0;
const char *g_names_43FCB0[12];
unsigned char g_idx_43FCB0[12];
int CatFile_43FCB0::FindByName(const char *, Cat_43FCB0 *) { return 0; }
char VBase_496DF0::vf000(char *, int, int, int, int) { return 0; }
void VBase_496DF0::vf004() {}
void VBase_496DF0::Close() {}
int VBase_496DF0::vf00C() { return 0; }
VBase_496DF0::VBase_496DF0() {}
int Strm_496DF0::vf000(int) { return 0; }
Strm_496DF0::~Strm_496DF0() {}
Av_49B4B0 *g_av_49B4B0;
void Av_49B4B0::AdvanceClock(float) {}
extern "C" int __cdecl f711c10_49B4B0(const char *, const char *) { return 0; }
#include "ai/AI_Dragonfly.h"
extern const float g_zrange_451E90 = 300.0f;
extern const float g_range_451E90 = 1000.0f;
Hv3_AI_Dragonfly::Hv3_AI_Dragonfly(const Hv3_AI_Dragonfly &) {}
Hv3_AI_Dragonfly::Hv3_AI_Dragonfly(float, float, float) {}
void Hv3_AI_Dragonfly::Add(const Hv3_AI_Dragonfly &) {}
void Hv3_AI_Dragonfly::Scale(float) {}
Mat_AI_Dragonfly::Mat_AI_Dragonfly() {}
void Mat_AI_Dragonfly::SetIdentity() {}
void Mat_AI_Dragonfly::Rotate(int, float) {}
#include "world/ItemDrag_44EB80.h"
Drop_44EB80::Drop_44EB80(void *, SlotArg_44E1E0, int, int, int, int, int) {}
PtI_44E1E0::PtI_44E1E0(const Hv3_44E1E0 &) {}
SlotArg_44E1E0::SlotArg_44E1E0(const ElemSlot_44E1E0 &) {}
void ElemSlot_44E1E0::Destroy() {}
void ElemSlot_44E1E0::snd(int, int) {}
int Own_44E1E0::CanHoldItems() { return 0; }
void Tgt_44E1E0::UnlinkObject(void *) {}
int Tgt_44E1E0::vf0() { return 0; }
int Tgt_44E1E0::vf1(PtI_44E1E0 *, Q_44E1E0 *) { return 0; }
