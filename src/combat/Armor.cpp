#include "combat/Armor.h"
#include "ai/AI_Wyrmguard_5B52B0.h"

/* D1a: fun_004139c0, fun_00413e60, fun_00413ee0, fun_00414350, fun_004143d0 */
// 4139C0 Armor_FindRecord: Returns the table record for a slot and level.
bool __fastcall Armor_FindRecord(int slot, int kind, Arm_4139C0 *out) {
    for (int i = 0; i < 72; i++) {
        if (g_arm_4139C0[i].f4 == slot && g_arm_4139C0[i].f8 == kind) {
            *out = g_arm_4139C0[i];
            return true;
        }
    }
    return false;
}
// 413E60 Armor_WriteDefenseIni: Writes the defense values of an armor type to an ini file.
void __fastcall Armor_WriteDefenseIni(const char *file) {
    char key[0x40];
    char val[0x2000];
    for (int i = 0; i < 72; i++) {
        sprintf(key, s_dd_780C50, g_arm_4139C0[i].f4, g_arm_4139C0[i].f8);
        sprintf(val, s_cc_780C58, g_arm_4139C0[i].lo, g_arm_4139C0[i].hi);
        WritePrivateProfileStringA(s_sec_780C60, key, val, file);
    }
}
// 413EE0 Armor_ReadDefenseIni: Reads the defense values of an armor type from an ini file.
void __fastcall Armor_ReadDefenseIni(const char *file) {
    char key[0x40];
    char val[0x2000];
    for (int i = 0; i < 72; i++) {
        sprintf(key, s_dd_7810F0, g_arm_4139C0[i].f4, g_arm_4139C0[i].f8);
        GetPrivateProfileStringA(s_sec_7810FC, key, s_def_7810F8, val, 0x2000, file);
        sscanf(val, s_cc_781108, &g_arm_4139C0[i].lo, &g_arm_4139C0[i].hi);
    }
}
// 414350 not named: Empty constructor that returns this.
E_414350::E_414350(int) {}
// 4143D0 Combat_GetClassModeMultiplier: Returns one value of the multiplier matrices.
float __fastcall Combat_GetClassModeMultiplier(int a, int b, int c) { return g_mult_4143D0[(b + a * 4) * 4 + c]; }

/* fun_005b7020 (promote_one) */
// 5B7020 ArmorParts_FindBones: Looks up the node numbers of the six groups of body parts that armor covers; returns 0 if one is missing.
char ArmorParts_FindBones()
{
    for (int k = 0; k < 6; k++) {
        Grp_5B7020 *g = &g_grp_7a0f48[k];
        for (int i = 0; i < g->n; i++) {
            int r = g_ad0f5c_5B60F0->FindId(g->e[i].name);
            g->e[i].id = r;
            if (r == 0) return 0;
        }
    }
    return 1;
}
