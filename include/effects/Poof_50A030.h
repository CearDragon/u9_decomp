#ifndef POOFINIT_O3F_H
#define POOFINIT_O3F_H
// 50A030: start-up of the effect system: game state, statistics, spell sound ids, spell light ids, body part ids
struct SndRec_O3f { int id; char _4[0x34]; };
struct SndTab_O3f { int FindByName(const char *, SndRec_O3f *); };       // 0: found
struct TexRec_O3f { unsigned char id; char _1[0x27]; };
struct TexTab_O3f { int FindByName(const char *, TexRec_O3f *); };
struct NameTab_O3f { int FindId(const char *); };
extern SndTab_O3f *g_ad1314_O3f;
extern TexTab_O3f *g_ad1310_O3f;
extern NameTab_O3f *g_ad0f5c_O3f;
struct State_O3f { char m0; int m4, m8, mc; char _10[0x18]; char m28; State_O3f() { m4 = 0; mc = 0; m0 = 1; m28 = 0; } };
struct Stat_O3f { char _0[0x36c]; Stat_O3f(); };
extern State_O3f *g_993268s_O3f;
extern Stat_O3f *g_993270s_O3f;
extern int g_993274_O3f;
extern int g_993200_O3f;
extern void *g_9919b4_O3f;
extern void *g_992138_O3f[0x400];
extern int g_78dd50_O3f;
extern char s_78DD70_O3f[];   // "Spell 0E Stone"
extern char s_78DD80_O3f[];   // "Spell 0A Gust"
extern char s_78DD90_O3f[];   // "Spell 0F Ignite"
extern char s_78DDA0_O3f[];   // "Spell 0W Douse"
extern char s_78DDB0_O3f[];   // "Spell 0T Sanctify"
extern char s_78DDC4_O3f[];   // "Spell 1E Create Reagents"
extern char s_78DDE0_O3f[];   // "Spell 1A Ethereal Sight"
extern char s_78DDF8_O3f[];   // "Spell 1F Light"
extern char s_78DE08_O3f[];   // "Spell 1W Light Heal"
extern char s_78DE1C_O3f[];   // "Spell 1T Bind"
extern char s_78DE2C_O3f[];   // "Spell 2E Crystal Barrier"
extern char s_78DE48_O3f[];   // "Spell 2A Lightning Bolt"
extern char s_78DE60_O3f[];   // "Spell 2F Infernal Armor"
extern char s_78DE78_O3f[];   // "Spell 2W Cure"
extern char s_78DE88_O3f[];   // "Spell 2T Mana Recovery"
extern char s_78DEA0_O3f[];   // "Spell 3E Charm"
extern char s_78DEB0_O3f[];   // "Spell 3A Telekinesis"
extern char s_78DEC8_O3f[];   // "Spell 3F Fireball"
extern char s_78DEDC_O3f[];   // "Spell 3W Fog"
extern char s_78DEEC_O3f[];   // "Spell 3T Moongate"
extern char s_78DF00_O3f[];   // "Spell 4E Time Stop"
extern char s_78DF14_O3f[];   // "Spell 4A Wizard Eye"
extern char s_78DF28_O3f[];   // "Spell 4F Day"
extern char s_78DF38_O3f[];   // "Spell 4W Freeze"
extern char s_78DF48_O3f[];   // "Spell 4T Spirit Speak"
extern char s_78DF60_O3f[];   // "Spell 5E Summon Undead"
extern char s_78DF78_O3f[];   // "Spell 5A Levitate"
extern char s_78DF8C_O3f[];   // "Spell 5F Flame Thrower"
extern char s_78DFA4_O3f[];   // "Spell 5W Full Heal"
extern char s_78DFB8_O3f[];   // "Spell 5T Reunite"
extern char s_78DFCC_O3f[];   // "Spell 6E Meteorite"
extern char s_78DFE0_O3f[];   // "Spell 6A Invisibility"
extern char s_78DFF8_O3f[];   // "Spell 6F Ring of Fire"
extern char s_78E010_O3f[];   // "Spell 6W Mana Breath"
extern char s_78E028_O3f[];   // "Spell 6T Summon Pyros"
extern char s_78E040_O3f[];   // "Spell 7E Death"
extern char s_78E050_O3f[];   // "Spell 7A Teleport"
extern char s_78E064_O3f[];   // "Spell 7F Summon Daemon"
extern char s_78E07C_O3f[];   // "Spell 7W Frost Storm"
extern char s_78E094_O3f[];   // "Spell 7T Barrier of Life"
extern char s_78E0B0_O3f[];   // "Spell 8E Earthquake"
extern char s_78E0C4_O3f[];   // "Spell 8A Lightning Storm"
extern char s_78E0E0_O3f[];   // "Spell 8F Inferno"
extern char s_78E0F4_O3f[];   // "Spell 8W Acid Rain"
extern char s_78E108_O3f[];   // "Spell 8T Armageddon"
extern char s_78E11C_O3f[];   // "Spell Summon Earth"
extern char s_78E130_O3f[];   // "Spell Summon Air"
extern char s_78E144_O3f[];   // "Spell Summon Fire"
extern char s_78E158_O3f[];   // "Spell Summon Water"
extern char s_78E16C_O3f[];   // "Spell Summon Ether"
extern char s_78E180_O3f[];   // "Spell Thunder Near"
extern char s_78E194_O3f[];   // "Spell Thunder Far"
extern char s_78E1A8_O3f[];   // "Spell Windup 1"
extern char s_78E1B8_O3f[];   // "Spell Windup 2"
extern char s_78E1C8_O3f[];   // "Spell Pitch 1"
extern char s_78E1D8_O3f[];   // "Spell Pitch 2"
extern char s_78E1E8_O3f[];   // "Spell Strike 1"
extern char s_78E1F8_O3f[];   // "Spell Strike 2"
extern char s_78E208_O3f[];   // "Spell Fizzle 1"
extern char s_78E218_O3f[];   // "Spell Fizzle 2"
extern char s_78E228_O3f[];   // "Spell FX 1"
extern char s_78E234_O3f[];   // "Spell FX 2"
extern char s_78E240_O3f[];   // "Spell FX 3"
extern char s_78E24C_O3f[];   // "Spell FX 4"
extern char s_78E258_O3f[];   // "ROOT"
extern char s_78E260_O3f[];   // "TORSO"
extern char s_78E268_O3f[];   // "WAIST"
extern char s_78E270_O3f[];   // "HEAD"
extern char s_78E278_O3f[];   // "NECK"
extern char s_78E280_O3f[];   // "LEFT_HAND"
extern char s_78E28C_O3f[];   // "RIGHT_HAND"
extern char s_78E298_O3f[];   // "SECT_1"
extern char s_78E2A0_O3f[];   // "SECT_1A"
extern char s_78E2A8_O3f[];   // "SECT_1B"
extern char s_78E2B0_O3f[];   // "SECT_1C"
extern char s_78E2B8_O3f[];   // "SECT_1D"
extern char s_78E2C0_O3f[];   // "SECT_2"
extern char s_78E2C8_O3f[];   // "SECT_2A"
extern char s_78E2D0_O3f[];   // "SECT_2B"
extern char s_78E2D8_O3f[];   // "SECT_2C"
extern char s_78E2E0_O3f[];   // "SECT_2D"
extern char s_78E2E8_O3f[];   // "SECT_3"
extern char s_78E2F0_O3f[];   // "SECT_3A"
extern char s_78E2F8_O3f[];   // "SECT_3B"
extern char s_78E300_O3f[];   // "SECT_3C"
extern char s_78E308_O3f[];   // "SECT_3D"
extern char s_78E310_O3f[];   // "SECT_4"
extern char s_78E318_O3f[];   // "SECT_4A"
extern char s_78E320_O3f[];   // "SECT_4B"
extern char s_78E328_O3f[];   // "SECT_4C"
extern char s_78E330_O3f[];   // "SECT_4D"
extern char s_78E338_O3f[];   // "SECT_5"
extern char s_78E340_O3f[];   // "SECT_5A"
extern char s_78E348_O3f[];   // "SECT_6"
extern char s_78E350_O3f[];   // "SECT_6A"
extern char s_78E358_O3f[];   // "SECT_7"
extern char s_78E360_O3f[];   // "SECT_7A"
extern char s_78E368_O3f[];   // "SECT_8"
extern char s_78E370_O3f[];   // "SECT_8A"
extern int g_993254_O3f;
extern int g_991A38_O3f;
extern int g_991A24_O3f;
extern int g_993244_O3f;
extern int g_9919E0_O3f;
extern int g_991A1C_O3f;
extern int g_991A08_O3f;
extern int g_991A2C_O3f;
extern int g_99320C_O3f;
extern int g_993228_O3f;
extern int g_993248_O3f;
extern int g_993264_O3f;
extern int g_991A3C_O3f;
extern int g_99314C_O3f;
extern int g_9919E4_O3f;
extern int g_993150_O3f;
extern int g_993140_O3f;
extern int g_991A0C_O3f;
extern int g_993250_O3f;
extern int g_991940_O3f;
extern int g_993260_O3f;
extern int g_9919DC_O3f;
extern int g_993258_O3f;
extern int g_993210_O3f;
extern int g_993240_O3f;
extern int g_993218_O3f;
extern int g_993208_O3f;
extern int g_993138_O3f;
extern int g_991A10_O3f;
extern int g_99313C_O3f;
extern int g_99324C_O3f;
extern int g_991948_O3f;
extern int g_993204_O3f;
extern int g_991954_O3f;
extern int g_993234_O3f;
extern int g_993238_O3f;
extern int g_99195C_O3f;
extern int g_991A28_O3f;
extern int g_993154_O3f;
extern int g_99325C_O3f;
extern int g_991A00_O3f;
extern int g_9919D8_O3f;
extern int g_993214_O3f;
extern int g_991A40_O3f;
extern int g_991A34_O3f;
extern int g_991A14_O3f;
extern int g_993148_O3f;
extern int g_991944_O3f;
extern int g_991958_O3f;
extern int g_991A04_O3f;
extern int g_99321C_O3f;
extern int g_993144_O3f;
extern unsigned char g_993220_O3f;
extern unsigned char g_993224_O3f;
extern unsigned char g_99322C_O3f;
extern unsigned char g_993230_O3f;
extern unsigned char g_9919EC_O3f;
extern unsigned char g_9919E8_O3f;
extern unsigned char g_991950_O3f;
extern unsigned char g_99194C_O3f;
extern unsigned char g_9919F0_O3f;
extern unsigned char g_9919F8_O3f;
extern unsigned char g_9919FC_O3f;
extern unsigned char g_9919F4_O3f;
extern int g_991a18_O3f;
extern int g_993158_O3f;
extern int g_991A20_O3f;
extern int g_9919B0_O3f;
extern int g_99323C_O3f;
extern int g_991A30_O3f;
extern int g_992130_O3f;
extern int g_9919D0_O3f;
extern int g_991974_O3f;
extern int g_991970_O3f;
extern int g_99197C_O3f;
extern int g_991978_O3f;
extern int g_9919D4_O3f;
extern int g_991984_O3f;
extern int g_991980_O3f;
extern int g_99198C_O3f;
extern int g_991988_O3f;
extern int g_9919C8_O3f;
extern int g_991994_O3f;
extern int g_991990_O3f;
extern int g_99199C_O3f;
extern int g_991998_O3f;
extern int g_9919CC_O3f;
extern int g_9919A4_O3f;
extern int g_9919A0_O3f;
extern int g_9919AC_O3f;
extern int g_9919A8_O3f;
extern int g_9919C0_O3f;
extern int g_991960_O3f;
extern int g_9919C4_O3f;
extern int g_991964_O3f;
extern int g_9919B8_O3f;
extern int g_991968_O3f;
extern int g_9919BC_O3f;
extern int g_99196C_O3f;
void __fastcall Poof_InitTables();
#endif
