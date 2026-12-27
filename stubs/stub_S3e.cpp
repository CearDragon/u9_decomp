#include "magic/SpellInvis.h"
struct Ev_SCB { void ChangeEventMask(int, int, int); }; void Ev_SCB::ChangeEventMask(int, int, int) {}
struct In_SCB { char _0[0x28]; Ev_SCB *m28; }; struct Ob_SCB { char _0[0x14]; unsigned char f14; In_SCB *GetAppearance(); }; In_SCB *Ob_SCB::GetAppearance() { return 0; }
#include "magic/SpellManager_7547A8.h"
Node_WP *List_WP::First() { return 0; }
Hnd_WP *Mgr_WaitProcess::CreateSpellForRestore(int) { return 0; }
float g_si_k001 = 0.001f; float g_si_k025 = 0.25f; float g_si_k1 = 1.0f; float g_si_km1000 = -1000.0f;
short Mgr_SES::SpendMana(char, struct ElemSlotT_SES) { return 0; }
void ElemSlotT_SES::AddReference(int) {}
int  __fastcall Armor_GetLevel_413D60_3(int) { return 0; }
