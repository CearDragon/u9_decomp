#include "conversation/ConversationProcess_6163B0.h"
Node_6163B0 *List_6163B0::First() { return 0; }
CvOb *CvNpc::GetObject_4F1D90() { return 0; }
CvGx_S7c *g_CvGx_S7c;
struct Npc_61E0A0 { char _0[0x130]; int m130; };
Npc_61E0A0 *g_Npc_61E0A0;
struct Item28_61B610 { char c0; char name[0x27]; };
struct Item_61B610 { int id; char name[0x34]; };
struct Rd_61B610a { int FindByName(const char *name, Item28_61B610 *out); };
struct Rd_61B610b { int FindByName(const char *name, Item_61B610 *out); };
struct Snd_61B610 { void PlayInterfaceTemplate(int id, char c, char loop, int *out); };
Rd_61B610a *g_rdA_61B610;
Rd_61B610b *g_rdB_61B610;
Snd_61B610 *g_snd_61B610;
int Rd_61B610a::FindByName(const char *, Item28_61B610 *) { return 0; }
int Rd_61B610b::FindByName(const char *, Item_61B610 *) { return 0; }
void Snd_61B610::PlayInterfaceTemplate(int, char, char, int *) {}
struct Tbl_531820 { Tbl_531820(); ~Tbl_531820(); char _p[0x14]; };
void CvGx_S7c::SetConversationOverride(int) {}
void CvEnt::ObjectGump_CloseForObject() {}
unsigned short CvNpc::GetNumber() { return 0; }
void Anon_6163B0::EnterConversationMode() {}
