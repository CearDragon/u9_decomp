#include "effects/EffectTemplate.h"
#include "effects/Poof_50A030.h"

// 509F70 Poof_Create: Creates the process of the particle system; returns it.
void __fastcall Poof_Create() {
    Poof_509f70 *p = new Poof_509f70;
    p->SetName(s_dd68_509f70);
    Poof_InitTables();
}

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
#define SOUND(g, s) if (g_ad1314_O3f->FindByName(s, &snd) == 0) g = snd.id; else g = g_78dd50_O3f;
#define LIGHT(g, s) g_ad1310_O3f->FindByName(s, &tex); g = tex.id;
#define PART(g, s) g = g_ad0f5c_O3f->FindId(s);
// 50A030 Poof_InitTables: Fills the tables of sound names and bone names used by the effects.
void __fastcall Poof_InitTables()
{
    TexRec_O3f tex;
    SndRec_O3f snd;
#if U9_VER >= 107
    if (!g_993268s_O3f)
        g_993268s_O3f = new State_O3f;
#endif
    if (!g_993270s_O3f)
        new Stat_O3f;
    g_993274_O3f = 0;
    memset(g_992138_O3f, 0, sizeof g_992138_O3f);
    g_993200_O3f = 0;
    g_9919b4_O3f = 0;
    SOUND(g_993254_O3f, s_78DD70_O3f)   // Spell 0E Stone
    SOUND(g_991A38_O3f, s_78DD80_O3f)   // Spell 0A Gust
    SOUND(g_991A24_O3f, s_78DD90_O3f)   // Spell 0F Ignite
    SOUND(g_993244_O3f, s_78DDA0_O3f)   // Spell 0W Douse
    SOUND(g_9919E0_O3f, s_78DDB0_O3f)   // Spell 0T Sanctify
    SOUND(g_991A1C_O3f, s_78DDC4_O3f)   // Spell 1E Create Reagents
    SOUND(g_991A08_O3f, s_78DDE0_O3f)   // Spell 1A Ethereal Sight
    SOUND(g_991A2C_O3f, s_78DDF8_O3f)   // Spell 1F Light
    SOUND(g_99320C_O3f, s_78DE08_O3f)   // Spell 1W Light Heal
    SOUND(g_993228_O3f, s_78DE1C_O3f)   // Spell 1T Bind
    SOUND(g_993248_O3f, s_78DE2C_O3f)   // Spell 2E Crystal Barrier
    SOUND(g_993264_O3f, s_78DE48_O3f)   // Spell 2A Lightning Bolt
    SOUND(g_991A3C_O3f, s_78DE60_O3f)   // Spell 2F Infernal Armor
    SOUND(g_99314C_O3f, s_78DE78_O3f)   // Spell 2W Cure
    SOUND(g_9919E4_O3f, s_78DE88_O3f)   // Spell 2T Mana Recovery
    SOUND(g_993150_O3f, s_78DEA0_O3f)   // Spell 3E Charm
    SOUND(g_993140_O3f, s_78DEB0_O3f)   // Spell 3A Telekinesis
    SOUND(g_991A0C_O3f, s_78DEC8_O3f)   // Spell 3F Fireball
    SOUND(g_993250_O3f, s_78DEDC_O3f)   // Spell 3W Fog
    SOUND(g_991940_O3f, s_78DEEC_O3f)   // Spell 3T Moongate
    SOUND(g_993260_O3f, s_78DF00_O3f)   // Spell 4E Time Stop
    SOUND(g_9919DC_O3f, s_78DF14_O3f)   // Spell 4A Wizard Eye
    SOUND(g_993258_O3f, s_78DF28_O3f)   // Spell 4F Day
    SOUND(g_993210_O3f, s_78DF38_O3f)   // Spell 4W Freeze
    SOUND(g_993240_O3f, s_78DF48_O3f)   // Spell 4T Spirit Speak
    SOUND(g_993218_O3f, s_78DF60_O3f)   // Spell 5E Summon Undead
    SOUND(g_993208_O3f, s_78DF78_O3f)   // Spell 5A Levitate
    SOUND(g_993138_O3f, s_78DF8C_O3f)   // Spell 5F Flame Thrower
    SOUND(g_991A10_O3f, s_78DFA4_O3f)   // Spell 5W Full Heal
    SOUND(g_99313C_O3f, s_78DFB8_O3f)   // Spell 5T Reunite
    SOUND(g_99324C_O3f, s_78DFCC_O3f)   // Spell 6E Meteorite
    SOUND(g_991948_O3f, s_78DFE0_O3f)   // Spell 6A Invisibility
    SOUND(g_993204_O3f, s_78DFF8_O3f)   // Spell 6F Ring of Fire
    SOUND(g_991954_O3f, s_78E010_O3f)   // Spell 6W Mana Breath
    SOUND(g_993234_O3f, s_78E028_O3f)   // Spell 6T Summon Pyros
    SOUND(g_993238_O3f, s_78E040_O3f)   // Spell 7E Death
    SOUND(g_99195C_O3f, s_78E050_O3f)   // Spell 7A Teleport
    SOUND(g_991A28_O3f, s_78E064_O3f)   // Spell 7F Summon Daemon
    SOUND(g_993154_O3f, s_78E07C_O3f)   // Spell 7W Frost Storm
    SOUND(g_99325C_O3f, s_78E094_O3f)   // Spell 7T Barrier of Life
    SOUND(g_991A00_O3f, s_78E0B0_O3f)   // Spell 8E Earthquake
    SOUND(g_9919D8_O3f, s_78E0C4_O3f)   // Spell 8A Lightning Storm
    SOUND(g_993214_O3f, s_78E0E0_O3f)   // Spell 8F Inferno
    SOUND(g_991A40_O3f, s_78E0F4_O3f)   // Spell 8W Acid Rain
    SOUND(g_991A34_O3f, s_78E108_O3f)   // Spell 8T Armageddon
    SOUND(g_991A14_O3f, s_78E11C_O3f)   // Spell Summon Earth
    SOUND(g_993148_O3f, s_78E130_O3f)   // Spell Summon Air
    SOUND(g_991944_O3f, s_78E144_O3f)   // Spell Summon Fire
    SOUND(g_991958_O3f, s_78E158_O3f)   // Spell Summon Water
    SOUND(g_991A04_O3f, s_78E16C_O3f)   // Spell Summon Ether
    SOUND(g_99321C_O3f, s_78E180_O3f)   // Spell Thunder Near
    SOUND(g_993144_O3f, s_78E194_O3f)   // Spell Thunder Far
    LIGHT(g_993220_O3f, s_78E1A8_O3f)   // Spell Windup 1
    LIGHT(g_993224_O3f, s_78E1B8_O3f)   // Spell Windup 2
    LIGHT(g_99322C_O3f, s_78E1C8_O3f)   // Spell Pitch 1
    LIGHT(g_993230_O3f, s_78E1D8_O3f)   // Spell Pitch 2
    LIGHT(g_9919EC_O3f, s_78E1E8_O3f)   // Spell Strike 1
    LIGHT(g_9919E8_O3f, s_78E1F8_O3f)   // Spell Strike 2
    LIGHT(g_991950_O3f, s_78E208_O3f)   // Spell Fizzle 1
    LIGHT(g_99194C_O3f, s_78E218_O3f)   // Spell Fizzle 2
    LIGHT(g_9919F0_O3f, s_78E228_O3f)   // Spell FX 1
    LIGHT(g_9919F8_O3f, s_78E234_O3f)   // Spell FX 2
    LIGHT(g_9919FC_O3f, s_78E240_O3f)   // Spell FX 3
    LIGHT(g_9919F4_O3f, s_78E24C_O3f)   // Spell FX 4
    PART(g_991a18_O3f, s_78E258_O3f)   // ROOT
    PART(g_993158_O3f, s_78E260_O3f)   // TORSO
    PART(g_991A20_O3f, s_78E268_O3f)   // WAIST
    PART(g_9919B0_O3f, s_78E270_O3f)   // HEAD
    PART(g_99323C_O3f, s_78E278_O3f)   // NECK
    PART(g_991A30_O3f, s_78E280_O3f)   // LEFT_HAND
    PART(g_992130_O3f, s_78E28C_O3f)   // RIGHT_HAND
    PART(g_9919D0_O3f, s_78E298_O3f)   // SECT_1
    PART(g_991974_O3f, s_78E2A0_O3f)   // SECT_1A
    PART(g_991970_O3f, s_78E2A8_O3f)   // SECT_1B
    PART(g_99197C_O3f, s_78E2B0_O3f)   // SECT_1C
    PART(g_991978_O3f, s_78E2B8_O3f)   // SECT_1D
    PART(g_9919D4_O3f, s_78E2C0_O3f)   // SECT_2
    PART(g_991984_O3f, s_78E2C8_O3f)   // SECT_2A
    PART(g_991980_O3f, s_78E2D0_O3f)   // SECT_2B
    PART(g_99198C_O3f, s_78E2D8_O3f)   // SECT_2C
    PART(g_991988_O3f, s_78E2E0_O3f)   // SECT_2D
    PART(g_9919C8_O3f, s_78E2E8_O3f)   // SECT_3
    PART(g_991994_O3f, s_78E2F0_O3f)   // SECT_3A
    PART(g_991990_O3f, s_78E2F8_O3f)   // SECT_3B
    PART(g_99199C_O3f, s_78E300_O3f)   // SECT_3C
    PART(g_991998_O3f, s_78E308_O3f)   // SECT_3D
    PART(g_9919CC_O3f, s_78E310_O3f)   // SECT_4
    PART(g_9919A4_O3f, s_78E318_O3f)   // SECT_4A
    PART(g_9919A0_O3f, s_78E320_O3f)   // SECT_4B
    PART(g_9919AC_O3f, s_78E328_O3f)   // SECT_4C
    PART(g_9919A8_O3f, s_78E330_O3f)   // SECT_4D
    PART(g_9919C0_O3f, s_78E338_O3f)   // SECT_5
    PART(g_991960_O3f, s_78E340_O3f)   // SECT_5A
    PART(g_9919C4_O3f, s_78E348_O3f)   // SECT_6
    PART(g_991964_O3f, s_78E350_O3f)   // SECT_6A
    PART(g_9919B8_O3f, s_78E358_O3f)   // SECT_7
    PART(g_991968_O3f, s_78E360_O3f)   // SECT_7A
    PART(g_9919BC_O3f, s_78E368_O3f)   // SECT_8
    PART(g_99196C_O3f, s_78E370_O3f)   // SECT_8A
}
