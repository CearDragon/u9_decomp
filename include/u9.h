#ifndef U9_H
#define U9_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct WeaponRecord {
    u32 type;
    u32 weaponClass;
    u32 minDamage;
    u32 maxDamage;
    float reach;
    float radius;
    u32 magicItemId;
};

struct WeaponClassRecord {
    u32 field0;
    u32 field1;
    int equipSlot;
    u32 field3;
};

struct AttackModeRecord {
    u32 key;
    u32 mode;
    u32 blockable;
    u32 damageFlags;
    u32 special;
};

struct ArmourRecord {
    u32 type;
    u32 slot;
    u32 level;
    u8 min;
    u8 max;
    u8 field5;
    u8 field6;
};

struct NaturalAttackRecord {
    u32 min;
    u32 max;
    float reach;
    float radius;
    u32 damageFlags;
    u32 special;
};

struct DamageMultiplierRow {
    float mult[11];
};

struct Item65Record {
    u32 d[16];
};

class CombatMult {
public:
    float mult[11];
    CombatMult &StoreRow(float m0, float m1, float m2, float m3, float m4, float m5,
                  float m6, float m7, float m8, float m9, float m10);
    float ApplyMultiplier(unsigned mask);
};

extern "C" {
extern u32 AvatarArmourTable_00780C70_raw[288];
extern u32 NaturalAttackTable_00785738_raw[168];
extern u32 WeaponClassTable_0079F1F8_raw[28];
extern u32 WeaponTable1_0079F268_raw[364];
extern u32 WeaponTable2_0079F818_raw[91];
extern u16 WeaponPairTable_0079F988_raw[26];
extern u16 BowDrawModels_0079F9C0_raw[30];
extern u32 AttackModeTable_0079FA00_raw[265];
extern u32 AttackModeCount_0079FE24;
extern u32 ItemTable65_0079FE28_raw[1040];
extern int AvatarArmourLevels_00837EF0[6];
extern DamageMultiplierRow DamageMultipliers_0084E598[64];
extern int rand(void);
}

#define AvatarArmourTable_00780C70 ((ArmourRecord*)AvatarArmourTable_00780C70_raw)
#define NaturalAttackTable_00785738 ((NaturalAttackRecord*)NaturalAttackTable_00785738_raw)
#define WeaponClassTable_0079F1F8 ((WeaponClassRecord*)WeaponClassTable_0079F1F8_raw)
#define WeaponTable1_0079F268 ((WeaponRecord*)WeaponTable1_0079F268_raw)
#define WeaponTable2_0079F818 ((WeaponRecord*)WeaponTable2_0079F818_raw)
#define WeaponPairTable_0079F988 (WeaponPairTable_0079F988_raw)
#define BowDrawModels_0079F9C0 (BowDrawModels_0079F9C0_raw)
#define AttackModeTable_0079FA00 ((AttackModeRecord*)AttackModeTable_0079FA00_raw)
#define ItemTable65_0079FE28 (ItemTable65_0079FE28_raw)

void Combat_LoadClassModeMatrix();
void __fastcall NaturalAttack_CopyRow(int index, NaturalAttackRecord* out);
void __fastcall CombatMult_CopyKindRow(int kind, DamageMultiplierRow* out);
bool __fastcall WeaponClass_GetRecord(int index, WeaponClassRecord* out);
int __fastcall Random_Range(int min, int max);
u8 __fastcall AttackMode_GetBlockable(int key, int mode);
bool __fastcall WeaponTable_IsWeapon(u16 type);
bool __fastcall WeaponTable_IsShield(u16 type);
bool __fastcall WeaponTrailTable_CopyRecord(u16 key, Item65Record* out);
u32 __fastcall AttackMode_GetFlagsByClass(int key, int mode);
u32 __fastcall AttackMode_GetSpecialByClass(int key, int mode);
u8 __fastcall AttackMode_GetBlockableByType(u16 key, int mode);
u32 __fastcall BowDrawTable_FindRow(u16 key);
bool __fastcall WeaponTable_CopyRecord(u16 type, WeaponRecord* out);
bool __fastcall WeaponTable_GetBloodyType(u16 type, u16* out);
bool __fastcall WeaponTable_GetCleanType(u16 type, u16* out);
int __fastcall WeaponTable_RandomDamage(u16 type);
u16 __fastcall WeaponTable_GetBowDrawType(u16 type, int index);
u32 __fastcall AttackMode_GetFlags(u16 key, int mode);
u32 __fastcall AttackMode_GetSpecial_5B6740(u16 key, int mode);
int __fastcall Avatar_RollArmorDefense(char param_1);

#endif
