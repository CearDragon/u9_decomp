#include "sound/SoundFile_4138E0.h"
// 4138E0 Armor_LoadLevels: Reads the six armor levels of the Avatar from the save game.
int __fastcall Armor_LoadLevels(int h) {
    int v;
    g_saver->Read(&v, 4, 1, h);
    if (v != 1) return 0;
    g_saver->Read(AvatarArmourLevels_00837EF0, 24, 1, h);
    return 1;
}
// 413930 Armor_FindType: Returns the object type for an armor slot and level, 9999 if there is none.
short __fastcall Armor_FindType(int slot, int level) {
    for (int i = 0; i < 72; i++)
        if (g_ArmourTbl_4138E0[i].slot == slot && g_ArmourTbl_4138E0[i].level == level) return (short)g_ArmourTbl_4138E0[i].type;
    return 9999;
}
// 413960 Armor_FindNextByType: Walks through the armor table and returns the next entry with a given object type.
char __fastcall Armor_FindNextByType(short type, ArmourRec_4138E0 *out, int *idx) {
 int i = *idx;
 for (; i < 72; i++) {
  if ((short)g_ArmourTbl_4138E0[i].type == type) { *out = g_ArmourTbl_4138E0[i]; *idx = i + 1; return 1; }
 }
 return 0;
}
// 413A10 Armor_IsArmorType: Returns 1 when an object type is in the armor table.
char __fastcall Armor_IsArmorType(short type) {
    for (int a = (int)&g_ArmourTbl_4138E0[0].level; a < (int)&g_ArmourTbl_4138E0[72].level; a += 16)
        if (*(short *)(a - 8) == type && *(int *)a != 0) return 1;
    return 0;
}
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
// 413A30 Armor_GetLevels: Copies the six armor levels of the Avatar.
void __fastcall Armor_GetLevels(int *dst) { memcpy(dst, AvatarArmourLevels_00837EF0, 24); }
// 413D60 Armor_GetLevel: Returns the armor level of one slot.
int __fastcall Armor_GetLevel(int slot) { return AvatarArmourLevels_00837EF0[slot]; }
// 414290 ClassModeMatrix::ClassModeMatrix: Constructor; sets all 16 multipliers to 1.0.
Mat4_414290::Mat4_414290() { for (int i = 0; i < 16; i++) m[i] = 1.0f; }
// 414330 ClassModeMatrix::Get: Returns the damage multiplier for a weapon class and an attack mode.
float Mat4_414290::Get(int r, int c) { return m[r * 4 + c]; }
// 414360 Combat_GetHitReactionAnim: Returns the animation of being hit for a weapon class and the side of the blow.
int __fastcall Combat_GetHitReactionAnim(int a, int b) {
    for (int i = 0; i < 28; i++)
        if (g_Tbl_414360[i].a == a && g_Tbl_414360[i].b == b) return g_Tbl_414360[i].v;
    return -1;
}
// 415A50 SoundFile_Create: Creates the sound file object for the extension .wav, .uxa or .umt.
Base_415A50 *__fastcall SoundFile_Create(const char *name) {
    Base_415A50 *r = 0;
    char *s = f714cd0(name);
    f726850_415A50(s);
    if (f711510(s, s_Ext1_415A50)) {
        r = new D44_415A50(name);
    } else if (f711510(s, s_Ext2_415A50)) {
        r = new D40_415A50(name);
    } else if (f711510(s, s_Ext3_415A50)) {
        r = new D3C_415A50(name);
    }
    return r;
}
// 415D50 SoundFile::Close: Closes the view, the mapping and the file.
char MapFile_415A50::Close() {
    if (pView) { g_UnmapViewOfFile_4138E0(pView); pView = 0; }
    int (__stdcall *ch)(void *) = g_CloseHandle_4138E0;
    if (hMap != (void *)-1) { ch(hMap); hMap = (void *)-1; }
    if (hFile != (void *)-1) { ch(hFile); hFile = (void *)-1; }
    return 1;
}
