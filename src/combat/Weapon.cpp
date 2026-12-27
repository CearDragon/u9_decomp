#include "combat/WeaponSounds.h"
#include "combat/WeaponClass.h"
#include "u9.h"

// 43FCF0 WeaponSounds_FindCategories: Looks up the 19 weapon and hit sound categories by name and stores their numbers.
void __fastcall WeaponSounds_FindCategories() {
    Cat_43FCF0 cat;
    for (int i = 0; i < 19; i++) {
        g_cats_43FCF0->FindByName(g_names_43FCF0[i], &cat);
        g_idx_43FCF0[i] = cat.idx;
    }
}

// 5B6130 WeaponClass_GetAttackAnim: Returns the animation of a weapon class for an attack mode.
Rec16_5B6130 * __fastcall WeaponClass_GetAttackAnim(int a, int b) { return &g_tab_79f038[a * 4 + b]; }

// 5B6550 AttackMode_GetBlockable: Returns whether an attack mode of a weapon can be blocked.
u8 __fastcall AttackMode_GetBlockable(int key, int mode) {
    int n = AttackModeCount_0079FE24;
    for (int i = 0; i < n; i++)
        if (AttackModeTable_0079FA00[i].key == (u32)key &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return (u8)AttackModeTable_0079FA00[i].blockable;
    return 0;
}

// 5B6230 WeaponTable_IsWeapon: Returns whether an item type is in the table of weapons.
bool __fastcall WeaponTable_IsWeapon(u16 type) {
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) return true;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) return true;
    return false;
}

// 5B6260 WeaponTable_IsShield: Unused. Returns whether an item type is a shield of the table of weapons.
bool __fastcall WeaponTable_IsShield(u16 type) {
    WeaponRecord rec;
    int i = 0;
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { rec = WeaponTable1_0079F268[i]; goto test; }
    i = 0;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { rec = WeaponTable2_0079F818[i]; goto test; }
    goto ret_false;
test:
    if (rec.weaponClass == 5) goto ret_true;
ret_false:
    return false;
ret_true:
    return true;
}

// 5B61E0 WeaponTrailTable_CopyRecord: Finds an item type in the table 79FE28 and copies its record with the look of the trail behind the weapon.
bool __fastcall WeaponTrailTable_CopyRecord(u16 key, Item65Record* out) {
    int i = 0;
    for (int p = (int)ItemTable65_0079FE28; p < (int)(ItemTable65_0079FE28 + 1040); p += 64, i++)
        if ((u16)*(u32*)p == key) { *out = ((Item65Record*)ItemTable65_0079FE28)[i]; return true; }
    *out = ((Item65Record*)ItemTable65_0079FE28)[0];
    return false;
}

// 5B65D0 AttackMode_GetFlagsByClass: Unused. Returns the flags of an attack mode of a weapon class.
u32 __fastcall AttackMode_GetFlagsByClass(int key, int mode) {
    int n = AttackModeCount_0079FE24;
    for (int i = 0; i < n; i++)
        if (AttackModeTable_0079FA00[i].key == (u32)key &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return AttackModeTable_0079FA00[i].damageFlags;
    return 0;
}

// 5B6700 AttackMode_GetSpecialByClass: Unused. Returns the special effect of an attack mode of a weapon class.
u32 __fastcall AttackMode_GetSpecialByClass(int key, int mode) {
    int n = AttackModeCount_0079FE24;
    for (int i = 0; i < n; i++)
        if (AttackModeTable_0079FA00[i].key == (u32)key &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return AttackModeTable_0079FA00[i].special;
    return 0;
}

// 5B6590 AttackMode_GetBlockableByType: Unused. The same for an item type.
u8 __fastcall AttackMode_GetBlockableByType(u16 key, int mode) {
    int n = AttackModeCount_0079FE24;
    for (int i = 0; i < n; i++)
        if ((u16)AttackModeTable_0079FA00[i].key == key &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return (u8)AttackModeTable_0079FA00[i].blockable;
    return 0;
}

// 5B6520 BowDrawTable_FindRow: Unused. Returns the row of a bow in the table of bow models.
u32 __fastcall BowDrawTable_FindRow(u16 key) {
    int i = 0;
    int p;
    for (p = (int)BowDrawModels_0079F9C0; p < (int)(BowDrawModels_0079F9C0 + 30); p += 10, i++)
        if (*(u16*)p == key)
            return (u32)(BowDrawModels_0079F9C0 + i * 5);
    return (u32)BowDrawModels_0079F9C0;
}

static __inline u32 BowDrawModels_FindRowInline(u16 key) {
    int i = 0;
    int p;
    for (p = (int)BowDrawModels_0079F9C0; p < (int)(BowDrawModels_0079F9C0 + 30); p += 10, i++)
        if (*(u16*)p == key)
            return (u32)(BowDrawModels_0079F9C0 + i * 5);
    return (u32)BowDrawModels_0079F9C0;
}

// 5B6170 WeaponTable_CopyRecord: Finds an item type in the table of weapons and copies its record; returns 0 if it is no weapon.
bool __fastcall WeaponTable_CopyRecord(u16 type, WeaponRecord* out) {
    int i = 0;
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { *out = WeaponTable1_0079F268[i]; return true; }
    i = 0;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { *out = WeaponTable2_0079F818[i]; return true; }
    return false;
}

// 5B62E0 WeaponTable_GetBloodyType: Returns the item type of the blood-stained version of a weapon.
bool __fastcall WeaponTable_GetBloodyType(u16 type, u16* out) {
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) goto found;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) goto found;
    return false;
found:
    int i = 0;
    for (p = (int)WeaponPairTable_0079F988; p < (int)(WeaponPairTable_0079F988 + 26); p += 4, i++)
        if (*(u16*)p == type) { *out = WeaponPairTable_0079F988[i * 2 + 1]; return true; }
    return false;
}

// 5B6340 WeaponTable_GetCleanType: Returns the item type of the clean version of a blood-stained weapon.
bool __fastcall WeaponTable_GetCleanType(u16 type, u16* out) {
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) goto found;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) goto found;
    return false;
found:
    int i = 0;
    for (p = (int)(WeaponPairTable_0079F988 + 1); p < (int)(WeaponPairTable_0079F988 + 27); p += 4, i++)
        if (*(u16*)p == type) { *out = WeaponPairTable_0079F988[i * 2]; return true; }
    return false;
}

// 5B63A0 WeaponTable_RandomDamage: Returns a random damage between the lowest and highest value of an item type.
int __fastcall WeaponTable_RandomDamage(u16 type) {
    WeaponRecord rec;
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) goto exists;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28)
        if ((u16)((WeaponRecord*)p)->type == type) goto exists;
    return 0;
exists:
    int i = 0;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { rec = WeaponTable1_0079F268[i]; goto roll; }
    i = 0;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { rec = WeaponTable2_0079F818[i]; goto roll; }
roll:
    return Random_Range(rec.minDamage, rec.maxDamage);
}

// 5B6460 WeaponTable_GetBowDrawType: Returns the item type of the model of a bow in one step of drawing it.
u16 __fastcall WeaponTable_GetBowDrawType(u16 type, int index) {
    WeaponRecord rec;
    int i = 0;
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { rec = WeaponTable1_0079F268[i]; goto test; }
    i = 0;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28, i++)
        if ((u16)((WeaponRecord*)p)->type == type) { rec = WeaponTable2_0079F818[i]; goto test; }
    return type;
test:
    if (rec.weaponClass != 4) return type;
    return ((u16*)BowDrawModels_FindRowInline(type))[index];
}

// 5B6610 AttackMode_GetFlags: Returns the flags of an attack mode of a weapon.
u32 __fastcall AttackMode_GetFlags(u16 key, int mode) {
    int n = AttackModeCount_0079FE24;
    int i;
    for (i = 0; i < n; i++)
        if ((u16)AttackModeTable_0079FA00[i].key == key &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return AttackModeTable_0079FA00[i].damageFlags;
    WeaponRecord rec;
    int j = 0;
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28, j++)
        if ((u16)((WeaponRecord*)p)->type == key) { rec = WeaponTable1_0079F268[j]; goto scan2; }
    j = 0;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28, j++)
        if ((u16)((WeaponRecord*)p)->type == key) { rec = WeaponTable2_0079F818[j]; goto scan2; }
    return 0;
scan2:
    for (i = 0; i < n; i++)
        if (AttackModeTable_0079FA00[i].key == rec.weaponClass &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return AttackModeTable_0079FA00[i].damageFlags;
    return 0;
}

// 5B6740 AttackMode_GetSpecial: Returns the special effect of an attack mode of a weapon.
u32 __fastcall AttackMode_GetSpecial_5B6740(u16 key, int mode) {
    int n = AttackModeCount_0079FE24;
    int i;
    for (i = 0; i < n; i++)
        if ((u16)AttackModeTable_0079FA00[i].key == key &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return AttackModeTable_0079FA00[i].special;
    WeaponRecord rec;
    int j = 0;
    int p;
    for (p = (int)WeaponTable1_0079F268; p < (int)(WeaponTable1_0079F268 + 52); p += 28, j++)
        if ((u16)((WeaponRecord*)p)->type == key) { rec = WeaponTable1_0079F268[j]; goto scan2; }
    j = 0;
    for (p = (int)WeaponTable2_0079F818; p < (int)(WeaponTable2_0079F818 + 13); p += 28, j++)
        if ((u16)((WeaponRecord*)p)->type == key) { rec = WeaponTable2_0079F818[j]; goto scan2; }
    return 0;
scan2:
    for (i = 0; i < n; i++)
        if (AttackModeTable_0079FA00[i].key == rec.weaponClass &&
            AttackModeTable_0079FA00[i].mode == (u32)mode)
            return AttackModeTable_0079FA00[i].special;
    return 0;
}

// 5B69C0 WeaponTable_GetBestMeanDamage: Returns the largest mean damage of all weapons except the glass sword 12A9; the weapon window scales its bar with it.
float __stdcall WeaponTable_GetBestMeanDamage(void)
{
    float best = 0.0f;
    unsigned *q = g_mn1_79f270;
    do {
        if (*(unsigned short *)((char *)q - 8) != 0x12a9) {
            float v = (float)(q[1] + q[0]) * 0.5f;
            if (!(v < best)) best = v;
        }
        q = (unsigned *)((char *)q + 0x1c);
    } while ((int)q < (int)g_mn2_79f820);
    q = g_mn2_79f820;
    do {
        if (*(unsigned short *)((char *)q - 8) != 0x12a9) {
            float v = (float)(q[1] + q[0]) * 0.5f;
            if (!(v < best)) best = v;
        }
        q = (unsigned *)((char *)q + 0x1c);
    } while ((int)q < (int)g_end_79f98c);
    return best;
}
