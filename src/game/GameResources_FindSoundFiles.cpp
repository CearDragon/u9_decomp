// vc5flags: /Od /Ox /Gy
/* Pk_O7j: fun_004970e0 (O7j_sonnet) */
#include "game/GameResources_496DF0.h"
// 004970E0: finds speech.flx and music.flx in the install directory or on the ASCENSION CD
// 4970E0 GameResources::FindSoundFiles: Finds speech.flx and music.flx on the hard disk or on the CD named ASCENSION; returns 1 if found.
int Vid_496300::FindSoundFiles() {
    char root[3];
    char vol[4];
    memset(g_cd_O7j, 0, sizeof(g_cd_O7j));
    strcpy(root, "A:");
    int ok = File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17_5DEB20_18(Path_Build(g_install_O7j, g_sound_O7j, g_speech_O7j, 0));
    ok &= File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17_5DEB20_18(Path_Build(g_install_O7j, g_sound_O7j, g_music_O7j, 0));
    if (ok == 0) {
        unsigned long drives = GetLogicalDrives();
        for (unsigned i = 2; i < 32; i++) {
            root[0] = 'A' + i;
            memset(vol, 0, sizeof(vol));
            strcpy(vol, root);
            strcat(vol, "\\");
            if (drives & (1 << i)) {
                if (GetDriveTypeA(root) == 5) {
                    unsigned long flags, serial, maxlen;
                    char name[256];
                    memset(name, 0, sizeof(name));
                    unsigned mode = SetErrorMode(1);
                    GetVolumeInformationA(vol, name, sizeof(name), &serial, &maxlen, &flags, 0, 0);
                    SetErrorMode(mode);
                    if (strcmp(name, g_volume_O7j) == 0) {
                        strcpy(g_cd_O7j, vol);
                        ok = File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17_5DEB20_18(Path_Build(g_cd_O7j, g_sound_O7j, g_speech_O7j, 0));
                        ok &= File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17_5DEB20_18(Path_Build(g_cd_O7j, g_sound_O7j, g_music_O7j, 0));
                        if (ok == 1) {
                            strcpy(g_speechPath_O7j, Path_Build(g_cd_O7j, g_sound_O7j, g_speech_O7j, 0));
                            strcpy(g_musicPath_O7j, Path_Build(g_cd_O7j, g_sound_O7j, g_music_O7j, 0));
                            return 1;
                        }
                    }
                }
            }
        }
        return 0;
    }
    strcpy(g_speechPath_O7j, Path_Build(g_install_O7j, g_sound_O7j, g_speech_O7j, 0));
    strcpy(g_musicPath_O7j, Path_Build(g_install_O7j, g_sound_O7j, g_music_O7j, 0));
    return 1;
}
