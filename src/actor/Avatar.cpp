#include "actor/Avatar_413A50.h"
#include "u9.h"

/* put on the armour whose levels are lv[0..5] */
// 413A50 Avatar_EquipArmor: Sets the armor level of a slot and switches the effects of the special suits on or off.
void __fastcall Avatar_EquipArmor(int *lv) {
    Npc_413A50 *n;
    Avatar_413A50 *a;
    Owner_413A50 *o = g_mgrb_413A50->GetRoot();
    for (int i = 0; i < 6; i++) {
        if (lv[i] != 0) {
            o->m_d8->EnableElement(3, 1);
            break;
        }
    }
    n = g_npc_413A50->GetAI(0);
    if (n) {
        a = n->av;
        a->vf1f0(lv[5] == 7 ? true : false);
        BoR_413A50 *b = g_bor_413A50;
        if (lv[4] == 7 && b == 0) {
            g_bor_413A50 = new BoR_413A50(n->id);
        } else if (b) {
            b->vf02C();
            g_bor_413A50 = 0;
        }
        if (lv[1] == 7) n->vf1f4(5); else n->vf1f4(0);
        if (lv[0] == 7)
            Avatar_AddRadianceLight(n->f18);
        else
            Avatar_RemoveRadianceLight(n->f18);
        if (lv[2] == 7) {
            a->f214 = g_b214_413A50;
            a->f210 = g_b210_413A50;
        } else {
            a->f214 = g_a214_413A50;
            a->f210 = g_a210_413A50;
        }
        if (lv[5] == 11 && (g_Mgr_413A50->e->f20 == g_7494dc_413A50 || g_Mgr_413A50->e->f20 == 0x3a))
            a->vf1ec(true);
        else
            a->vf1ec(false);
        g_levels_413A50 = *(Levels_413A50 *)lv;
    }
}

// 4143C0 Combat_LoadClassModeMatrix: Empty; by its place it should fill the multiplier matrices for weapon class and attack mode.
void Combat_LoadClassModeMatrix() {}

// Avatar-region empty stub, but /O2 (1-byte ret) unlike its /Og- neighbours
// FUN_0049e0d0/0f0 — Ghidra's address-inferred module spans both flag TUs.
void FUN_0049e110() {}

// 440C30 NaturalAttack_CopyRow: Copies one row (damage, reach, radius, flags) of the natural attack table.
void __fastcall NaturalAttack_CopyRow(int index, NaturalAttackRecord* out) {
    *out = NaturalAttackTable_00785738[index];
}

// 449FD0 CombatMult_CopyKindRow: Copies the multiplier row of a creature kind.
void __fastcall CombatMult_CopyKindRow(int kind, DamageMultiplierRow* out) {
    *out = DamageMultipliers_0084E598[kind];
}

// 5B6140 WeaponClass_GetRecord: Copies the record of a weapon class.
bool __fastcall WeaponClass_GetRecord(int index, WeaponClassRecord* out) {
    *out = WeaponClassTable_0079F1F8[index];
    return true;
}

// 5E88A0 Random_Range: Returns a random number from a to b by the C library's rand; in 1 of 32768 cases one more than b.
int __fastcall Random_Range(int min, int max) {
    int q = (rand() * (max - min + 1)) / 32767;
    return q + min;
}

// 413CA0 Avatar_RollArmorDefense: Adds one random defense value for each of the six armor slots.
int __fastcall Avatar_RollArmorDefense(char param_1) {
    ArmourRecord rec;
    u32 uStack_8 = *(u32*)&rec.min;
    u32 uVar4 = *(u32*)&rec.max;
    int sum = 0;
    int slot = 0;
    int p;
    int i;
    for (p = (int)AvatarArmourLevels_00837EF0; p < (int)(AvatarArmourLevels_00837EF0 + 6); p += 4, slot++) {
        int level = *(int*)p;
        for (i = 0; i < 72; i++)
            if (AvatarArmourTable_00780C70[i].slot == (u32)slot &&
                AvatarArmourTable_00780C70[i].level == (u32)level) goto found;
        goto process;
    found:
        rec = AvatarArmourTable_00780C70[i];
        uStack_8 = *(u32*)&rec.min;
        uVar4 = *(u32*)&rec.max;
    process:
        if (param_1 != 0) {
            if ((u8)uVar4 > 0) sum += Random_Range(uStack_8 & 0xff, uVar4 & 0xff);
        } else {
            sum += (uVar4 & 0xff);
        }
    }
    return sum;
}
