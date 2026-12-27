#include "conversation/FelixConversationProcess.h"
#include "conversation/RichardConversationProcess_6A7600.h"
#include "conversation/RichardConversationProcess_6E9F20.h"
#include "conversation/NicodemusConversationProcess.h"
#include "conversation/MargeryConversationProcess.h"
#include "conversation/IoloGhostConversationProcess.h"
#include "conversation/FlannConversationProcess.h"
Npc_S7 *g_Npc_S7;
int g_trig_S7;
Base_S7::Base_S7(ElemSlot, ElemSlot, int, int) {}
Base_S7::~Base_S7() {}
void Base_S7::SetName(const char *) {}
void Base_S7::ResolveGenericSpeaker() {}
void Base_S7::Run() {}
void Base_S7::vf008() {}
void Base_S7::vf00C() {}
void Base_S7::vf010() {}
void Base_S7::Terminate() {}
void Base_S7::vf018() {}
void Base_S7::vf01C() {}
void Base_S7::vf020() {}
void Base_S7::vf024() {}
void Base_S7::vf028() {}
void Base_S7::vf02C() {}
void Base_S7::vf030() {}
void Base_S7::vf034() {}
void Base_S7::vf038() {}
void Base_S7::vf03C() {}
void Base_S7::vf040() {}
void Base_S7::vf044() {}
void Base_S7::vf048() {}
void Base_S7::vf04C() {}
void Base_S7::vf050() {}
extern "C" const char str_RichardConversationProcess[] = "RichardConversationProcess";
RichardConversationProcess::~RichardConversationProcess() {}
void RichardConversationProcess::Run() {}
extern "C" const char str_NicodemusConversationProcess[] = "NicodemusConversationProcess";
NicodemusConversationProcess::~NicodemusConversationProcess() {}
void NicodemusConversationProcess::Run() {}
void NicodemusConversationProcess::InitParticipants() {}
extern "C" const char str_MargeryConversationProcess[] = "MargeryConversationProcess";
MargeryConversationProcess::~MargeryConversationProcess() {}
void MargeryConversationProcess::Run() {}
void MargeryConversationProcess::InitParticipants() {}
extern "C" const char str_IoloGhostConversationProcess[] = "IoloGhostConversationProcess";
IoloGhostConversationProcess::~IoloGhostConversationProcess() {}
void IoloGhostConversationProcess::Run() {}
void IoloGhostConversationProcess::InitParticipants() {}
extern "C" const char str_FlannConversationProcess[] = "FlannConversationProcess";
FlannConversationProcess::~FlannConversationProcess() {}
void FlannConversationProcess::Run() {}
void FlannConversationProcess::InitParticipants() {}
int g_trig_FCP;
void Base_FCP::ResolveGenericSpeaker() {}
