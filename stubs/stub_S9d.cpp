#include "ui/WorldGump_745B18.h"
int *Slot_00745B18::acquire(int) { return 0; }
Tgt_00745B18 *B_00745B18::FindGumpAtExcept(Msg_00745B18, int, int) { return 0; }
struct Rec_00745B18; Rec_00745B18 *g_Rec_00745B18;
struct T16_00745B18; T16_00745B18 *g_T16_00745B18;
struct Tab_00745B18; Tab_00745B18 *g_tab_00745B18;
struct Spell_00745B18; Spell_00745B18 **g_spells_00745B18;
struct Gmgr_00745B18; Gmgr_00745B18 *g_gmgr_00745B18;
int g_83d3a0_49A110, g_83d3b8_49A110, g_83d3bc_49A110, g_83d3c0_49A110, g_83d3c4_49A110;
unsigned g_990a00_49A110, g_990a4c_49A110;
char g_fmt1_00745B18[] = "(%d) %s";
char g_fmt2_00745B18[] = "%s";
unsigned Slot_00745B18::getench() { return 0; }
int Slot_00745B18::getprop(int) { return 0; }
void Slot_00745B18::AssertValid() {}
void Slot_00745B18::AddReference(int) {}
unsigned __stdcall Gold_GetPileAmount(Slot_00745B18) { return 0; }
unsigned __stdcall Arrows_GetBundleCount(Slot_00745B18) { return 0; }
struct Tab_00745B18 { int GetNameLength(unsigned short); char ReadName(unsigned short, void *); };
int Tab_00745B18::GetNameLength(unsigned short) { return 0; }
char Tab_00745B18::ReadName(unsigned short, void *) { return 0; }
struct Gump_00745B18 { int GetTargetObject(); };
int Gump_00745B18::GetTargetObject() { return 0; }
void Hud_00745B18::v00() {} void Hud_00745B18::v04() {} void Hud_00745B18::v08() {} void Hud_00745B18::v0c() {}
void Hud_00745B18::v10() {} void Hud_00745B18::v14() {} void Hud_00745B18::v18() {} void Hud_00745B18::v1c() {}
void Hud_00745B18::v20() {} void Hud_00745B18::v24() {} void Hud_00745B18::v28() {} void Hud_00745B18::v2c() {}
void Hud_00745B18::v30() {} void Hud_00745B18::v34() {} void Hud_00745B18::v38() {} void Hud_00745B18::v3c() {}
void Hud_00745B18::v40() {} void Hud_00745B18::v44() {} void Hud_00745B18::v48() {} void Hud_00745B18::v4c() {}
struct Hud2_00745B18 : Hud_00745B18 { char pad[0x7c]; Hud2_00745B18(int, const char *, int, int); };
Hud2_00745B18::Hud2_00745B18(int, const char *, int, int) {}
char g_errbuf_4A0990[256];
char g_errcap_4A0990[] = "";
