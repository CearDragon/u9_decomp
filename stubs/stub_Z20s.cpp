#include "conversation/CircleStonesConversationProcess.h"
extern "C" const char str_CircleStonesConversationProcess[] = "CircleStonesConversationProcess";
char s_clear_CSCP[] = ""; char s_notclear_CSCP[] = ""; char s_dontund_CSCP[] = ""; char s_mantra_CSCP[] = "";
Npc_CSCP *g_Npc_CSCP; char g_flag_CSCP;
CircleStonesConversationProcess::~CircleStonesConversationProcess() {}
Base_CSCP::Base_CSCP() {} Base_CSCP::Base_CSCP(ElemSlot, ElemSlot, int, int) {} Base_CSCP::~Base_CSCP() {}
void Base_CSCP::Run() {}
void Base_CSCP::vf008() {}
void Base_CSCP::vf00C() {}
void Base_CSCP::vf010() {}
void Base_CSCP::vf014() {}
void Base_CSCP::vf018() {}
void Base_CSCP::vf01C() {}
void Base_CSCP::vf020() {}
void Base_CSCP::vf024() {}
void Base_CSCP::vf028() {}
void Base_CSCP::vf02C() {}
void Base_CSCP::vf030() {}
void Base_CSCP::vf034() {}
void Base_CSCP::vf038() {}
void Base_CSCP::vf03C() {}
void Base_CSCP::vf040() {}
void Base_CSCP::vf044() {}
void Base_CSCP::vf048() {}
void Base_CSCP::vf04C() {}
void Base_CSCP::vf050() {}
void Base_CSCP::SetName(const char *) {}
int Base_CSCP::WaitForParticipants() { return 0; } int Base_CSCP::FinishStep() { return 0; }
void Base_CSCP::BeginWithoutLine() {} void Base_CSCP::StartStep() {}
void Base_CSCP::QueueLine(int, int, int, int, int, char) {}
void Base_CSCP::AskMoongateInput(int, int, int, int, int) {}
int Base_CSCP::GetNpcText(Npc_CSCP *, const char *, int, int) { return 0; }
void CircleStonesConversationProcess::InitParticipants() {}
