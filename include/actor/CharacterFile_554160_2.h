#ifndef AREA_554160_H
#define AREA_554160_H
extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileIntA(const char *, const char *, int, const char *);
struct Pnl_554160 { void EnableElement(int, char); void SetState(int); };   // 0x5AE490, 0x5AE720
struct Rr_554160 { char _b[0xd8]; Pnl_554160 *pnl; void RefreshContainerGumps(); };   // 0x498350
struct ObjMgr_554160 { Rr_554160 *GetRoot(); };                  // 0x5C3FA0
extern ObjMgr_554160 *g_ObjMgr_554160;                           // 0x13259C4
extern char s_Interface0_554160[], s_Compass_554160[], s_Interface1_554160[], s_Backpack_554160[],
 s_Interface2_554160[], s_Toolbelt_554160[], s_Interface3_554160[], s_Journal_554160[],
 s_Interface4_554160[], s_Spellbook_554160[], s_Interface5_554160[], s_HealthBar_554160[],
 s_Interface6_554160[], s_ManaBar_554160[], s_Interface7_554160[], s_State_554160[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringA(const char *, const char *, const char *, char *, unsigned long, const char *);
extern "C" char *__cdecl f714830_554160(char *, const char *);   // 0x714830 strtok
extern "C" unsigned long __cdecl f714750_554160(const char *);   // 0x714750 strtol-like
struct P3_554160 { int x, y, z; P3_554160() {} P3_554160(int a, int b, int c) { x = a; y = b; z = c; } };
struct Eq_554160;
struct Obj_554160 {
    Eq_554160 *GetNpcRecord_4BF6A0();                // 0x4BF6A0
    int AddItem(int, char *, int);       // 0x4C0640
    int FirstChild();                       // 0x4BF250
    int RemoveFromContainer(int, int);               // 0x4C0660
    P3_554160 GetPosition();
    //     // 0x4BE730
    void SetInventoryPosition(short, short);          // 0x4BF4E0
};
struct ES_554160;
struct Eq_554160 { void GetEquippedItem(int, ES_554160 *); void Equip(int, ES_554160 *, ES_554160 *); };  // 0x4F04C0, 0x4F0530
struct Rec12_554160 { int a, b; Obj_554160 *obj; };
extern Rec12_554160 *g_Recs_554160;       // 0x8515D0
struct ES_554160 {
    int v;
    ES_554160() { v = 0; }
    void Release(int);                   // 0x4C3B90
    int acquire(int);                    // 0x4C3910
    void AssertValid();                        // 0x4C4E30
    void Destroy();                       // 0x4C4210
    ES_554160(const ES_554160 &);        // 0x408870
    int live();
    void AddReference(int);                     // 0x4C60A0
    void snd(char, int);                // 0x4C56F0
    ~ES_554160() { Release(v); v = 0; }
    void operator=(const struct ElemRet_554160 &o);
};
inline int ES_554160::live() { return v != 0 && g_Recs_554160[v].obj != 0; }
struct ElemRet_554160 {
    int v;
    void Release(int);                   // 0x4C3B90
    ~ElemRet_554160() { Release(v); v = 0; }
};
inline void ES_554160::operator=(const ElemRet_554160 &o) { Release(v); v = o.v; AddReference(v); }
ElemRet_554160 __fastcall Object_CreateAt(unsigned short, P3_554160 *, int);   // 0x413810
extern char s_fmt_554960[], s_slot_554960[], s_sec_554960[], s_bogus_554960[], s_sep1_554960[], s_sep2_554960[], s_sep3_554960[];
int __fastcall CharacterFile_LoadBackpack(ES_554160 s, const char *ini, P3_554160 pos);
extern char s_fmt_554C00[], s_slot_554C00[], s_sec_554C00[], s_bogus_554C00[], s_sep1_554C00[], s_sep2_554C00[], s_sep3_554C00[];
int __fastcall CharacterFile_LoadToolbelt(ES_554160 s, const char *ini, P3_554160 pos);
int __fastcall CharacterFile_LoadGoldAndArrows(ES_554160 s, const char *ini, P3_554160 pos);
extern char s_sec1_554E60[], s_key1_554E60[], s_sec2_554E60[], s_key2_554E60[];
struct V3F_554160 { float x, y, z; };
struct V3S_554160 { V3F_554160 &operator=(const V3F_554160 &); char _p[12]; };
struct Dv_554160 { void Assign(const V3F_554160 *); char _p[0x24 - 4]; };   // 0x5B37D0
struct Av_554160 {
    int f0, f4;
    char _b[0xd8 - 8];
    Dv_554160 d8;                       // at 0xd8
    char _t[0x100 - 0xd8 - sizeof(Dv_554160)];
    Av_554160();                        // 0x49D220
    int Avatar_GetObject();                      // 0x49D870
    int Init_49D890(int, const V3F_554160 *, float, int, int);   // 0x49D890
    void StartWorld();                     // 0x49E210
};
extern Av_554160 *g_Mgr_554160;          // 0x850228
struct Tm_554160 { int v; int day; void set(int d, int h, int m) { day = d; v = (m + h * 60) * 9000; } };
struct Ti_554160 { char _p[0xa8]; Tm_554160 fa8; };
extern Ti_554160 *g_Ti_554160;           // 0x83D3B0
struct Snd_554160 {
    char Shutdown();                      // 0x534680
    void SetOptions(int, int, int, int, int);   // 0x53ABE0
    void SetSpeakerConfig(int, int);              // 0x53AB40
    char Initialize(int);                   // 0x5344B0
};
extern int g_ad1320_554160;
extern Snd_554160 *g_Snd_554160;
inline void snd5_554160(int a, int b, int c, int d, int e) { g_Snd_554160->SetOptions(a, b, c, d, e); }
inline void snd2_554160(int a, int b) { g_Snd_554160->SetSpeakerConfig(a, b); }
inline void snd1_554160(int a) { g_Snd_554160->Initialize(a); }
         // 0xAD1324
extern int g_99000c_554160, g_98ff28_554160, g_98fedc_554160, g_98fe44_554160, g_98fe90_554160, g_98fdf8_554160, g_98fdac_554160;
struct Nt_554160 {
    char _p0[0x28]; int f28, f2c, f30;
    unsigned short w34, w36, w38, w3a, w3c, w3e; 
    char _p1[0x124 - 0x40]; int f124, f128, f12c, f130, f134;
};
extern Nt_554160 *g_Nt_554160;           // 0x98F31C
struct O6_554160 { void Set_6159F0(int, char); };
extern O6_554160 *g_O6_554160;           // 0x1333E64
extern char *g_Tab_554160[];             // 0x7A35F0
extern char *g_TabEnd_554160[];          // 0x7A3D70
extern char s_k3_554160[];
extern char s_793258_554160[], s_793260_554160[], s_793268_554160[], s_79326c_554160[], s_793274_554160[], s_793278_554160[], s_793280_554160[], s_793284_554160[], s_79328c_554160[], s_793290_554160[], s_793298_554160[], s_79329c_554160[], s_7932a4_554160[], s_7932a8_554160[], s_7932b0_554160[], s_7932b8_554160[], s_7932c0_554160[], s_7932cc_554160[], s_7932d4_554160[], s_7932e0_554160[], s_7932e8_554160[], s_7932f8_554160[], s_793300_554160[], s_79330c_554160[], s_793314_554160[], s_79331c_554160[], s_793324_554160[], s_793330_554160[], s_793338_554160[], s_793340_554160[], s_793348_554160[], s_793354_554160[], s_79335c_554160[], s_79336c_554160[], s_793374_554160[], s_793384_554160[], s_79338c_554160[], s_793398_554160[], s_7933a0_554160[], s_7933ac_554160[], s_79343c_554160[], s_793444_554160[], s_79344c_554160[], s_793458_554160[], s_793460_554160[], s_793468_554160[], s_793470_554160[], s_79347c_554160[], s_793484_554160[], s_79348c_554160[], s_793494_554160[], s_79349c_554160[];
int __fastcall CharacterFile_LoadBackpack(ES_554160 s, const char *ini, P3_554160 pos);
int __fastcall CharacterFile_LoadToolbelt(ES_554160 s, const char *ini, P3_554160 pos);
int __fastcall CharacterFile_LoadGoldAndArrows(ES_554160 s, const char *ini, P3_554160 pos);
void __fastcall Avatar_EquipArmor_413A50_3(int *);    // 0x413A50
void __cdecl Avatar_DressArmor_5B7070();            // 0x5B7070
int __fastcall CharacterFile_LoadInterface(const char *);
int __fastcall CharacterFile_Load(const char *ini);
#endif
