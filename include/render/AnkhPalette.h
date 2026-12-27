#pragma once
class Cls_494AB0 {
public:
    void Suspend();
    char _p[0xfd4];
    char m_fd4;
};
void __stdcall Update_495930();
void __stdcall SuspendCombat();
class Pal_495B80 {
public:
    Pal_495B80() { p = 0; }
    ~Pal_495B80();
    char LoadFile(const char *);          // 0x5E3A30
    int *p;
};
char * __fastcall Path_Build_5DFEC0_2(void *, const char *, const char *, int);   // 0x5DFEC0
extern char g_res_495B80[];
extern char *g_static_495B80, *g_ankh_495B80;
extern Pal_495B80 *g_84f1c0_495B80;
extern int g_1326364_495B80;
struct Hold_495B80 {
    Pal_495B80 pal;
    Hold_495B80();
};
struct Z_495C00 { int a, b, c; Z_495C00(); };
void __fastcall Random_SetSeed(unsigned);
struct Prov_495C20 { int x; };
extern Prov_495C20 *g_prov_495C20;
int Resources_DeleteManagers();

void Resources_Shutdown();
extern char s_insertcd_496300[];
extern char s_please_496300[];
extern char s_fixed_496300[];
extern char s_f0_496300[];
extern char s_f1_496300[];
extern char s_f2_496300[];
extern char s_f3_496300[];
extern char s_f4_496300[];
extern char s_f5_496300[];
extern char s_f6_496300[];
extern char s_f7_496300[];
extern char s_f8_496300[];
extern char s_f9_496300[];
extern char s_f10_496300[];
extern char s_f11_496300[];
extern char s_f12_496300[];
extern char s_f13_496300[];
extern char s_f14_496300[];
extern char s_f15_496300[];
extern char s_f16_496300[];
extern char s_f17_496300[];
extern char s_f18_496300[];
extern char s_f19_496300[];
extern char s_f20_496300[];
extern char s_f21_496300[];
// ---- 0x496300
struct C1_496300 { C1_496300(); char _p[0x1b4]; };
struct Ae7c84_496300 { Ae7c84_496300(); ~Ae7c84_496300(); char _p[1]; };
struct Dbg_496300 { Dbg_496300() { f44b510(); } void f44b510(); char _p[0x18]; };
struct Obj_496300 { Obj_496300(); char _p[0xdc]; };
struct Top_496300;
struct Phys_496300 { Phys_496300(Top_496300 *); char _p[0x10]; };
struct C6_496300 { C6_496300(); char _p[0x44]; };
struct C7_496300 { C7_496300(); char _p[0xd90]; };
struct C8_496300 { C8_496300(); char _p[0x403c]; };
struct C9_496300 { C9_496300(); char _p[0x918]; };
struct C10_496300 { C10_496300(); char _p[0x594]; };
struct C11_496300 { C11_496300(); char _p[0x24]; };
struct C12_496300 { C12_496300(); char _p[0x1034]; };
struct C13_496300 { C13_496300(); char _p[0x10024]; };
#if U9_VER >= 118
struct Snd_496300 { Snd_496300(int, int, int, int, int, int, int); void SetOptions(int, int, int, int, int); void SetSpeakerConfig(int, int); void Initialize(int); char _p[0xd8]; };
#else
struct Snd_496300 { Snd_496300(int, int, int, int, int, int, int); void SetOptions(int, int, int, int, int); void SetSpeakerConfig(int, int); void Initialize(int); char _p[0xe0]; };
#endif
struct Key_496300 { Key_496300(); void Init_4D23C0(); char _p[0x118]; };
struct Sel_496300 { Sel_496300(); char _p[0x1c]; };
struct C17_496300 { C17_496300(); char _p[0xd8]; };
struct C18_496300 { C18_496300(); char _p[4]; };
struct C19_496300 { C19_496300(); char _p[8]; };
struct C20_496300 { C20_496300(); char _p[0xc]; };
struct Vid_496300 {
    int m0;
    int FindSoundFiles();
    void OpenBitmapSets();
    int Init_496300();
};
void __stdcall Language_SetFileNames_496E60();
void __fastcall Text_OpenArchives(char);
char __fastcall Sound_OpenArchives_533FE0();
void __fastcall Open_5535B0_2(char);
void Type_Init();
void __stdcall EquipSlot_FindBones_5B60F0();
void __stdcall NaturalAttack_FindBones_440C00();
void __stdcall Books_Open();
void Debug_Print_556480_3(char *);
char __fastcall File_Exists_5DEB20(const char *);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
extern int g_850220_496300;
extern Ae7c84_496300 *g_ae7c84_496300;
extern Dbg_496300 *g_84f124_496300;
extern Obj_496300 *g_ad127c_496300;
extern Phys_496300 *g_851334_496300;
extern Snd_496300 *g_ad1324_496300;
extern Key_496300 *g_84f80c_496300;
extern Sel_496300 *g_84f808_496300;
extern int g_ad1320_496300, g_1326360_496300;
extern int g_98fe90_496300, g_98fe44_496300, g_98fedc_496300, g_98ff28_496300, g_99000c_496300, g_98fdac_496300, g_98fdf8_496300;
extern int g_84f7f4_496300, g_84f804_496300, g_ae7c6c_496300, g_851340_496300, g_837ba0_496300, g_98f320_496300, g_837ee4_496300,
    g_991938_496300, g_98f324_496300, g_ad1340_496300, g_ad0f5c_496300, g_ae8edc_496300, g_98f2fc_496300, g_851344_496300;
