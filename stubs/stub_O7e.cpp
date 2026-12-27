#include "ui/InterfacePanel_5AC9D0.h"
BObj_5ADC70 *BMgr_5ACF00::fetch(int, int, int) { return 0; }
void Lru_5AD010::Unlink(Ent_5AD010 *) {}
void Lru_5AD010::PushBack(Ent_5AD010 *) {}
#include "render/glide/GlideTextureCache_5ABEB0.h"
BMgr_5ABEB0 *g_bmgr_5ABEB0;
int g_98c788_5ABEB0;
int g_98c78c_5ABEB0;
void (__stdcall *g_grTexCombine_5ABEB0)(int, int);
void (__stdcall *g_grTexClamp_5ABEB0)(int, int, int);
void (__stdcall *g_grTexFilter_5ABEB0)(int, int, int);
void (__stdcall *g_grTexSource_5ABEB0)(int, unsigned, int, Info_5ABEB0 *);
void (__stdcall *g_grTexDownload_5ABEB0)(int, unsigned, int, Info_5ABEB0 *);
char s_1_5ABEB0[] = "";
char s_2_5ABEB0[] = "";
char s_3_5ABEB0[] = "";
BRec_5ABEB0 *BMgr_5ABEB0::GetHeader(int) { return 0; }
void Debug_Print_556480_8(char *) {}
void *TexCache_5ABEB0::GetTextureData(int, int, int) { return 0; }
void TexCache_5ABEB0::TouchTextureData(int, int) {}
#include "conversation/TopicsProcessor.h"
Rec12_619520b *g_Recs_619520b;
Npc_619520 *g_NpcTable_619520;
Mgr2_619520 *g_Mgr_619520;
Snd_619520 *g_Snd_619520;
Flx_619520 *g_Flx_619520;
int g_Audio_619520;
int g_Text_619520;
int g_Replies_619520;
char g_74d76c_619520;
extern "C" const char str_CAP_619520[] = "ConversationAnimationProcess";
extern "C" const char str_LMP_619520[] = "LipMonitorProcess";
Slot_619520::Slot_619520(const Slot_619520 &) throw() {}
void Slot_619520::Release(int) {}
int *Slot_619520::acquire(Obj_619520 *) { return 0; }
void Slot_619520::AssertValid() {}
void SlotI_619520::AddReference(int) {}
void Lip_619520::lip(int) {}
Evt_619520::Evt_619520() {}
void Ent2_619520::TransitionToAnimation(Evt_619520 *) {}
int Ent2_619520::GetIdleAnimation() { return 0; }
Lip_619520 *Obj_619520::GetAppearance() { return 0; }
Ent2_619520 *Obj_619520::GetAnimCon() { return 0; }
NpcRec_619520 *Obj_619520::GetNpcRecord_4BF6A0() { return 0; }
Obj_619520 *Npc_619520::Find() { return 0; }
void Sub_619520::Apply(C_619520 *, Obj_619520 *) {}
Node_619520 *List_619520::First() { return 0; }
void *List_619520::cur() { return 0; }
Base_619520::Base_619520() {}
Base_619520::~Base_619520() {}
void Base_619520::vf004() {}
int Base_619520::vf008(int) { return 0; }
int Base_619520::vf00C(int) { return 0; }
void Base_619520::SetName(const char *) {}
void Base_619520::SetRunMask(int) {}
LipMon_619520::~LipMon_619520() {}
Anim_619520::~Anim_619520() {}
Menu_619520::Menu_619520(Obj_619520 *, char *, char **, int, int *, int, int) {}
SGump_619520::SGump_619520(Obj_619520 *, char *, char *, int, int, int, int, int, char, int) {}
SubT_619520::SubT_619520(Obj_619520 *, char *, char *, int, int, int) {}
int Snd_619520::GetSpeechStatus(SlotI_619520) { return 0; }
void Snd_619520::StopSpeech(SlotI_619520) {}
void Snd_619520::PlaySpeech(Slot_619520, int, int, char) {}
char Flx_619520::HasRecord_530B00(int) { return 0; }
void __fastcall StartLineGestures(Anim_619520 *) {}
int __fastcall ProcessTable_Get_5DD870_2(int) { return 0; }
