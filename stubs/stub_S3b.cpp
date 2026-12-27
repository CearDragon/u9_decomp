struct V3_4B4BA0 { float x, y, z; V3_4B4BA0() {} V3_4B4BA0(const V3_4B4BA0 &); V3_4B4BA0(int, int, int); };
V3_4B4BA0::V3_4B4BA0(int, int, int) {}
int g_LW_count;
extern "C" {
extern const char sLM0[] = "", sLM1[] = "Loiter Sounds - Male", sLM2[] = "Loiter Sounds - Male";
extern const char sLF0[] = "", sLF1[] = "Loiter Sounds - Female", sLF2[] = "Loiter Sounds - Female";
extern const char sR2m[] = "Reserved 2", sR3m[] = "Reserved 3", sR0m[] = "Reserved 0", sR2f[] = "Reserved 2", sR3f[] = "Reserved 3", sR0f[] = "Reserved 0";
}
struct Npc_LW { char p0[0x24]; char sex; char p25[0xc4 - 0x25]; unsigned flagsC4; int IsFreeToAct(); };
struct Obj_LW {
    char _0[10]; unsigned short w0a;
    Npc_LW *GetNpcRecord_4BF6A0();
    int IsSoundPlaying(int);
    void Play(const char *, const char *, int);
    void Npc_PlayLoiterSound();
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18(int) { return 0; }
int Npc_LW::IsFreeToAct() { return 0; }
Npc_LW *Obj_LW::GetNpcRecord_4BF6A0() { return 0; }
int Obj_LW::IsSoundPlaying(int) { return 0; }
void Obj_LW::Play(const char *, const char *, int) {}
#include "activity/ActivityBase_401230.h"
ProcBase_AB::ProcBase_AB() {}
ProcBase_AB::~ProcBase_AB() {}
void ProcBase_AB::SetName(const char *) {}
void ProcBase_AB::SetRunMask(int) {}
extern "C" const char g_strActivityBase_AB[] = "ActivityBase";
ActivityBase::~ActivityBase() {}
void ActivityBase::vf018() {}
void ActivityBase::vf01C() {}
void ActivityBase::vf020() {}
void ActivityBase::vf024() {}
void ActivityBase::vf028() {}
void ActivityBase::vf02C() {}
void ActivityBase::vf030() {}
void ActivityBase::vf034() {}
void ActivityBase::vf038() {}
void ActivityBase::AddObject(Obj_ActivityBase *) {}
void ActivityBase::vf040() {}
void ActivityBase::vf044() {}
void ActivityBase::vf048() {}
void ActivityBase::vf04C() {}
void ActivityBase::SetCurrentMap() {}
void ActivityBase::vf054() {}
void ActivityBase::vf05C() {}
void ActivityBase::vf060(int) {}
void Slot_ActivityBase::Release(int) {}
void ActivityBase::vf068() {}
extern "C" const char g_strActivityBase2_AB[] = "ActivityBase";
int *g_ents_AB;
int Slot_ActivityBase::acquire(int) { return 0; }
int Fin_ActivityBase::GetIdleAnimation() { return 0; }
void ProcBase_AB::Terminate() {}
void Tgt_ActivityBase::UnequipSlot(int) {}
void Fin_ActivityBase::RemoveCallbacks(int, int, int, int, int) {}
void Gm_AB::Remove_4E6530(int, int) {}
Gm_AB *g_gm_AB;
Obj_ActivityBase *Av_ActivityBase::Avatar_GetObject() { return 0; }
int Slot_ActivityBase::acquire(Obj_ActivityBase *) { return 0; }
Obj_ActivityBase * __fastcall Object_FindNearestByLinkFrom(Obj_ActivityBase *, int, int, int, int, int) { return 0; }
extern "C" const char g_strATTF_AB[] = "ActivityTurnToFace";
extern "C" const char g_strACI_AB[] = "ActivityCreatureIdle";
class ATTF_Ctor : public ActivityBase { public: ATTF_Ctor(int); virtual ~ATTF_Ctor(); };
ATTF_Ctor::~ATTF_Ctor() {}
class ACI_Ctor : public ActivityBase { public: ACI_Ctor(int); virtual ~ACI_Ctor(); };
ACI_Ctor::~ACI_Ctor() {}
struct Ent_ACI;
Ent_ACI **g_tab_ACI;
ReqAB::ReqAB() {}
char Fin_ActivityBase::TransitionToAnimation(ReqAB *) { return 0; }
int ProcBase_AB::GetId() { return 0; }
void Obj_ActivityBase::AddFlags(int) {}
void Slot_ActivityBase::snd(int, int) {}
extern "C" const char g_strSIC_AB[] = "ActivitySitInChair";
extern "C" const char g_strSIC1_AB[] = "sic1";
struct SlotV_SIC { int v; SlotV_SIC() {} SlotV_SIC(const SlotV_SIC &) throw(); ~SlotV_SIC() {} };
SlotV_SIC::SlotV_SIC(const SlotV_SIC &) throw() {}
Obj_ActivityBase * __fastcall Object_FindRandomOfTypes(SlotV_SIC, const char *, int, int, int, int) { return 0; }
class SIC_Ctor : public ActivityBase { public: SIC_Ctor(int); virtual ~SIC_Ctor(); };
SIC_Ctor::~SIC_Ctor() {}
struct ElemSlot_RCP { int v; void Release(int); ~ElemSlot_RCP(); };
void ElemSlot_RCP::Release(int) {}
#include "conversation/ConversationProcess_61A3C0.h"
Npc_RCP *g_Npc_RCP;
int g_trig_RCP;
void Base_RCP::ResolveGenericSpeaker() {}
Rec12_RCP *g_Recs_RCP;
Gm_RCP *g_Gm_RCP;
Flx_RCP *g_Flx_RCP;
void Slot_RCP::AssertValid() {}
P3i_RCP::P3i_RCP(const float *) {}
V3_RCP::V3_RCP(const P3i_RCP &) {}
int Flx_RCP::Call(P3i_RCP *, int) { return 0; }
P3i_RCP Obj_RCP::GetPosition() { return P3i_RCP(); }
Npc_RCP *Obj_RCP::GetNpcRecord_4BF6A0() { return 0; }
Inner_RCP *Obj_RCP::GetAppearance() { return 0; }
