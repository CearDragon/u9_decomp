#define O9I_FC
#include "actor/CharacterFile_555B80.h"
#pragma intrinsic(strlen, strcpy)
// 555B80 CharacterFile_Save: Writes the whole state of the Avatar as an INI file to the path in option Game/SaveStatePath; does nothing if the path is 5 characters or less.
void __fastcall CharacterFile_Save() {
    ES_5552F0 slot;
    char b1[256];
    char path[260];
    strcpy(path, g_Ini_555B80);
    if (strlen(path) <= 5) return;
    sprintf(b1, s793714, 100);
    WritePrivateProfileStringA(s793720, s793718, b1, path);
    Pl_555B80 *g = g_Pl_555B80;
    sprintf(b1, s793728, g->f58);
    WritePrivateProfileStringA(s793730, s79372C, b1, path);
    sprintf(b1, s793738, g->f5c);
    WritePrivateProfileStringA(s793740, s79373C, b1, path);
    sprintf(b1, s793748, g->f60);
    WritePrivateProfileStringA(s793750, s79374C, b1, path);
    sprintf(b1, s793758, g->f64);
    WritePrivateProfileStringA(s793760, s79375C, b1, path);
    sprintf(b1, s793768, (int)(g->GetObject_4F1D90()->GetRotation().GetYaw() * g_K_555B80));
    WritePrivateProfileStringA(s793770, s79376C, b1, path);
    sprintf(b1, s793778, g_Pl2_555B80->fac);
    WritePrivateProfileStringA(s793780, s79377C, b1, path);
    sprintf(b1, s793788, g_Pl2_555B80->fa8);
    WritePrivateProfileStringA(s793794, s79378C, b1, path);
    sprintf(b1, s79379C, g->f28);
    WritePrivateProfileStringA(s7937AC, s7937A0, b1, path);
    sprintf(b1, s7937B4, g->f2c);
    WritePrivateProfileStringA(s7937C4, s7937B8, b1, path);
    sprintf(b1, s7937CC, g->f30);
    WritePrivateProfileStringA(s7937E0, s7937D0, b1, path);
    sprintf(b1, s7937E8, g->f34);
    WritePrivateProfileStringA(s7937F8, s7937EC, b1, path);
    sprintf(b1, s793800, g->f36);
    WritePrivateProfileStringA(s79380C, s793804, b1, path);
    sprintf(b1, s793814, g->f3a);
    WritePrivateProfileStringA(s793824, s793818, b1, path);
    sprintf(b1, s79382C, g->f3c);
    WritePrivateProfileStringA(s793838, s793830, b1, path);
    sprintf(b1, s793840, g->f124);
    WritePrivateProfileStringA(s793850, s793844, b1, path);
    sprintf(b1, s793858, g->f128);
    WritePrivateProfileStringA(s79386C, s79385C, b1, path);
    sprintf(b1, s793874, g->f12c);
    WritePrivateProfileStringA(s793888, s793878, b1, path);
    sprintf(b1, s793890, g->f130);
    WritePrivateProfileStringA(s7938A0, s793894, b1, path);
    sprintf(b1, s7938A8, g->f134);
    WritePrivateProfileStringA(s7938B8, s7938AC, b1, path);
    slot.set(g_Mgr_5552F0->Avatar_GetObject());
    CharacterFile_SaveBackpack(slot, path);
    CharacterFile_SaveToolbelt(slot, path);
    CharacterFile_SaveGoldAndArrows(slot, path);
    CharacterFile_SaveArmor(path);
    CharacterFile_SaveInterface(path);
    for (int i = 0; i < 480; i++) {
        if (g_Obj6_555B80->Get_6159D0(i)) {
            sprintf(b1, s7938C0, (unsigned char)g_Obj6_555B80->Get_6159D0(i));
            WritePrivateProfileStringA(s7938C4, g_Tab_555B80[i] + 3, b1, path);
        }
    }
}
