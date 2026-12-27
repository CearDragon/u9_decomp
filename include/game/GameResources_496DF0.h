// Region_496DF0: CD search (O7j)
#pragma once
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" int strcmp(const char *, const char *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(strcpy, strcat, strcmp, memset)
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetLogicalDrives();
__declspec(dllimport) unsigned __stdcall GetDriveTypeA(const char *);
__declspec(dllimport) unsigned __stdcall SetErrorMode(unsigned);
__declspec(dllimport) int __stdcall GetVolumeInformationA(const char *, char *, unsigned long, unsigned long *, unsigned long *, unsigned long *, char *, unsigned long);
}
unsigned char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17_5DEB20_18(const char *);
char *__fastcall Path_Build(const char *, const char *, const char *, const char *);
extern char *g_sound_O7j;         // 786850
extern char *g_music_O7j;         // 786a0c "music.flx"
extern char g_speech_O7j[];       // 786a10 "speech.flx"
extern char g_install_O7j[0x104]; // 84f4e0
extern char g_cd_O7j[0x104];      // 84f2d0
extern char g_speechPath_O7j[0x104]; // 84f1c8
extern char g_musicPath_O7j[0x104];  // 84f6f0
extern char g_volume_O7j[];       // 786860 "ASCENSION"
struct Vid_496300 {
    int m0;
    int FindSoundFiles();
};
