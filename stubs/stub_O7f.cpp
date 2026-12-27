#include "actor/NpcRecord_4F42F0.h"
#include "io/ConfigItem_4FA9F0.h"
TabE_4FA9F0 g_tab_78B3F4[8];
Rec12_4FA9F0 *g_Recs;
Snd_4FA9F0 *g_SoundManager_00AD1324;
void Snd_4FA9F0::StopMusic(int, int) {}
void Snd_4FA9F0::StartMusic(int, int, void *, int) {}
void Slot_4FA9F0::AssertValid() {}
#include "actor/NpcManager_4F72F0.h"
SZ_4F72F0 *g_98f328_4F72F0;
Sys837_4F72F0 *g_837ba0_4F72F0;
List_4F72F0 *g_List_4F72F0;
unsigned g_tick_4F72F0;
float g_k4_4F72F0 = -16.0f;
char s_StrikeZoneDebug_4F72F0[17] = "StrikeZone Debug";
Q_4F72F0 *__fastcall Quaternion_Multiply(Q_4F72F0 *, Q_4F72F0 *, Q_4F72F0 *) { return 0; }
LT_4F72F0::~LT_4F72F0() {}
void LT_4F72F0::Clear() {}
Proc_4F72F0::Proc_4F72F0() {}
Proc_4F72F0::~Proc_4F72F0() {}
void Proc_4F72F0::SetName(const char *) {}
QL_4F72F0::QL_4F72F0() {}
void QL_4F72F0::SetFromEulerVector(const V3_4F72F0 &) {}
V3_4F72F0::V3_4F72F0(const V3_4F72F0 &) {}
V3_4F72F0::V3_4F72F0(float, float, float) {}
Q_4F72F0 *Phys_4F72F0::GetRotation() { return 0; }
void Phys_4F72F0::SetRotation(Q_4F72F0 *) {}
V3_4F72F0 *Phys_4F72F0::GetPosition() { return 0; }
void Phys_4F72F0::SetPosition(V3_4F72F0 *) {}
void Sys837_4F72F0::ClearCombatOverride(int) {}
void List_4F72F0::remove_dead() {}
void Obj_4F72F0::TickHitProtection(unsigned) {}
void NpcBase_4F72F0::RemoveAI(int) {}
void NpcBase_4F72F0::UpdatePoison(Obj_4F72F0 *) {}
void NpcBase_4F72F0::UpdateCombatMusic() {}
#include "actor/NpcManager_4F5DC0.h"
Ai_416300_O7f::Ai_416300_O7f(int) : AIBase(0) {}
Ai_416300_O7f::~Ai_416300_O7f() {}
Ai_5C06D0_O7f::Ai_5C06D0_O7f(int) : AIBase(0) {}
Ai_5C06D0_O7f::~Ai_5C06D0_O7f() {}
Ai_41E730_O7f::Ai_41E730_O7f(int) : AIBase(0) {}
Ai_41E730_O7f::~Ai_41E730_O7f() {}
Ai_4A8590_O7f::Ai_4A8590_O7f(int) : AIBase(0) {}
Ai_4A8590_O7f::~Ai_4A8590_O7f() {}
Ai_52EFB0_O7f::Ai_52EFB0_O7f(int) : AIBase(0) {}
Ai_52EFB0_O7f::~Ai_52EFB0_O7f() {}
Ai_506550_O7f::Ai_506550_O7f(int) : AIBase(0) {}
Ai_506550_O7f::~Ai_506550_O7f() {}
Ai_4A1460_O7f::Ai_4A1460_O7f(int) : AIBase(0) {}
Ai_4A1460_O7f::~Ai_4A1460_O7f() {}
Ai_745F38_O7f::~Ai_745F38_O7f() {}
Ai_7462B0_O7f::~Ai_7462B0_O7f() {}
Ai_74AE08_O7f::~Ai_74AE08_O7f() {}
Ai_4A7570_O7f::Ai_4A7570_O7f(int) : AIBase(0) {}
Ai_4A7570_O7f::~Ai_4A7570_O7f() {}
Ai_5B2B60_O7f::Ai_5B2B60_O7f(int) : AIBase(0) {}
Ai_5B2B60_O7f::~Ai_5B2B60_O7f() {}
#if U9_VER >= 107
Ai_4A76C0_O7f::Ai_4A76C0_O7f(int) : AIBase(0) {}
#endif
Ai_4A76C0_O7f::~Ai_4A76C0_O7f() {}
Ai_4AC910_O7f::Ai_4AC910_O7f(int) : AIBase(0) {}
Ai_4AC910_O7f::~Ai_4AC910_O7f() {}
Ai_506B40_O7f::Ai_506B40_O7f(int) : AIBase(0) {}
Ai_506B40_O7f::~Ai_506B40_O7f() {}
Ai_51C420_O7f::Ai_51C420_O7f(int) : AIBase(0) {}
Ai_51C420_O7f::~Ai_51C420_O7f() {}
Ai_4EF770_O7f::Ai_4EF770_O7f(int) : AIBase(0) {}
Ai_4EF770_O7f::~Ai_4EF770_O7f() {}
Ai_42F480_O7f::Ai_42F480_O7f(int) : AIBase(0) {}
Ai_42F480_O7f::~Ai_42F480_O7f() {}
Ai_545220_O7f::Ai_545220_O7f(int) : AIBase(0) {}
Ai_545220_O7f::~Ai_545220_O7f() {}
Ai_4ADB30_O7f::Ai_4ADB30_O7f(int) : AIBase(0) {}
Ai_4ADB30_O7f::~Ai_4ADB30_O7f() {}
Ai_4DCEA0_O7f::Ai_4DCEA0_O7f(int) : AIBase(0) {}
Ai_4DCEA0_O7f::~Ai_4DCEA0_O7f() {}
Ai_525FD0_O7f::Ai_525FD0_O7f(int) : AIBase(0) {}
Ai_525FD0_O7f::~Ai_525FD0_O7f() {}
Ai_4501E0_O7f::Ai_4501E0_O7f(int) : AIBase(0) {}
Ai_4501E0_O7f::~Ai_4501E0_O7f() {}
Ai_5C10F0_O7f::Ai_5C10F0_O7f(int) : AIBase(0) {}
Ai_5C10F0_O7f::~Ai_5C10F0_O7f() {}
Ai_5C1DB0_O7f::Ai_5C1DB0_O7f(int) : AIBase(0) {}
Ai_5C1DB0_O7f::~Ai_5C1DB0_O7f() {}
Ai_5C2930_O7f::Ai_5C2930_O7f(int) : AIBase(0) {}
Ai_5C2930_O7f::~Ai_5C2930_O7f() {}
Ai_4A6C20_O7f::Ai_4A6C20_O7f(int) : AIBase(0) {}
Ai_4A6C20_O7f::~Ai_4A6C20_O7f() {}
Ai_4D4650_O7f::Ai_4D4650_O7f(int) : AIBase(0) {}
Ai_4D4650_O7f::~Ai_4D4650_O7f() {}
Ai_74AC90_O7f::~Ai_74AC90_O7f() {}
Ai_745990_O7f::~Ai_745990_O7f() {}
Ai_4A47A0_O7f::Ai_4A47A0_O7f(int) : AIBase(0) {}
Ai_4A47A0_O7f::~Ai_4A47A0_O7f() {}
Ai_74AB10_O7f::~Ai_74AB10_O7f() {}
Ai_528800_O7f::Ai_528800_O7f(int) : AIBase(0) {}
Ai_528800_O7f::~Ai_528800_O7f() {}
Ai_5222E0_O7f::Ai_5222E0_O7f(int) : AIBase(0) {}
Ai_5222E0_O7f::~Ai_5222E0_O7f() {}
Ai_4B7880_O7f::Ai_4B7880_O7f(int) : AIBase(0) {}
Ai_4B7880_O7f::~Ai_4B7880_O7f() {}
Ai_74A940_O7f::~Ai_74A940_O7f() {}
Ai_74A7A0_O7f::~Ai_74A7A0_O7f() {}
Ai_74A600_O7f::~Ai_74A600_O7f() {}
Ai_74A458_O7f::~Ai_74A458_O7f() {}
Ai_74A2A8_O7f::~Ai_74A2A8_O7f() {}
Ai_5169A0_O7f::Ai_5169A0_O7f(int) : AIBase(0) {}
Ai_5169A0_O7f::~Ai_5169A0_O7f() {}
Ai_52D6F0_O7f::Ai_52D6F0_O7f(int) : AIBase(0) {}
Ai_52D6F0_O7f::~Ai_52D6F0_O7f() {}
Ai_491C60_O7f::Ai_491C60_O7f(int) : AIBase(0) {}
Ai_491C60_O7f::~Ai_491C60_O7f() {}
Ai_532320_O7f::Ai_532320_O7f(int) : AIBase(0) {}
Ai_532320_O7f::~Ai_532320_O7f() {}
Ai_52DB90_O7f::Ai_52DB90_O7f(int) : AIBase(0) {}
Ai_52DB90_O7f::~Ai_52DB90_O7f() {}
Ai_430600_O7f::Ai_430600_O7f(int) : AIBase(0) {}
Ai_430600_O7f::~Ai_430600_O7f() {}
Ai_5B4380_O7f::Ai_5B4380_O7f(int) : AIBase(0) {}
Ai_5B4380_O7f::~Ai_5B4380_O7f() {}
Ai_447EF0_O7f::Ai_447EF0_O7f(int) : AIBase(0) {}
Ai_447EF0_O7f::~Ai_447EF0_O7f() {}
Ai_436A80_O7f::Ai_436A80_O7f(int) : AIBase(0) {}
Ai_436A80_O7f::~Ai_436A80_O7f() {}
Ai_4DE170_O7f::Ai_4DE170_O7f(int) : AIBase(0) {}
Ai_4DE170_O7f::~Ai_4DE170_O7f() {}
Ai_4AE360_O7f::Ai_4AE360_O7f(int) : AIBase(0) {}
Ai_4AE360_O7f::~Ai_4AE360_O7f() {}
Ai_549910_O7f::Ai_549910_O7f(int) : AIBase(0) {}
Ai_549910_O7f::~Ai_549910_O7f() {}
Ai_74A138_O7f::~Ai_74A138_O7f() {}
Ai_749FC8_O7f::~Ai_749FC8_O7f() {}
Ai_749E58_O7f::~Ai_749E58_O7f() {}
Ai_4A72E0_O7f::Ai_4A72E0_O7f(int) : AIBase(0) {}
Ai_4A72E0_O7f::~Ai_4A72E0_O7f() {}
Ai_5B5AF0_O7f::Ai_5B5AF0_O7f(int) : AIBase(0) {}
Ai_5B5AF0_O7f::~Ai_5B5AF0_O7f() {}
Ai_5B6080_O7f::Ai_5B6080_O7f(int) : AIBase(0) {}
Ai_5B6080_O7f::~Ai_5B6080_O7f() {}
Ai_4EFF00_O7f::Ai_4EFF00_O7f(int) : AIBase(0) {}
Ai_4EFF00_O7f::~Ai_4EFF00_O7f() {}
Ent_O7f *__fastcall Npc_GetObject(int) { return 0; }
unsigned short __fastcall GetLinkNumber(Ent_O7f *) { return 0; }
NpcRec_O7f *g_NpcTable_O7f;
TypeRec_O7f *g_types_O7f;
Anon_4F5DC0 *g_Npc_O7f;
void Anon_4F5DC0::RemoveAI(int) {}
Slot_O7f::~Slot_O7f() {}
