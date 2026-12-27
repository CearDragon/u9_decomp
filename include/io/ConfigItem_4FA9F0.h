#pragma once
extern "C" {
__declspec(dllimport) char * __stdcall GetCommandLineA(void);
__declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long, char *);
__declspec(dllimport) unsigned long __stdcall GetTickCount(void);
}
extern "C" char *strchr(const char *, int);
extern "C" int strlen(const char *);
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcat, strcpy)
extern char *g_optname_4FB670;
extern char g_bslash_4FB670[2];
extern unsigned short g_w_4FB670;
void __cdecl f713ad0_4FB670(const char *, char *, char *, char *, char *);
void __cdecl f713c50_4FB670(const char *, char *, char *, char *, char *);

struct OptIni_4FB670 {
    char path[0x104];
    char path2[0x104];
    void __fastcall BuildPaths();
};

struct Slot_4FA9F0 { int v; void AssertValid(); };
struct RecInfo_4FA9F0 { char pad[10]; short sh; };
struct Rec12_4FA9F0 { int a, b; RecInfo_4FA9F0 *p; };
extern Rec12_4FA9F0 *g_Recs;
struct Kind_4FA9F0 { char pad[0x44]; int kind; char pad2[0x7c]; unsigned flags; };
struct Ent_4FA9F0 { int m0, m4, m8; Kind_4FA9F0 *kind; char pad[8]; Slot_4FA9F0 slot; char pad2[0x28]; char on; };
struct Owner_4FA9F0 {
    virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00c();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01c();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02c();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03c();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04c();
    virtual void vf050(); virtual void vf054(); virtual void vf058(); virtual void vf05c();
    virtual void vf060(); virtual void vf064(); virtual void vf068(); virtual void vf06c();
    virtual void vf070(); virtual void vf074(); virtual void vf078(); virtual void vf07c();
    virtual void vf080();
    virtual float vf084(unsigned, int, int);
    char pad[0x118 - 4];
    int *idx;
    int count;
};
struct Snd_4FA9F0 { void StopMusic(int, int); void StartMusic(int, int, void *, int); };
extern Snd_4FA9F0 *g_SoundManager_00AD1324;
struct TabE_4FA9F0 { void *p; int q; };
extern TabE_4FA9F0 g_tab_78B3F4[];
struct Mgr_4FA9F0 {
    Owner_4FA9F0 *owner;
    char pad[0x1010];
    int s1014, s1018, s101c, s1020;
    void UpdateCombatMusic();
};
