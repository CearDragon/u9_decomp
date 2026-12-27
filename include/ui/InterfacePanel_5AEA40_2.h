#ifndef AREA_5AEA40_P4_H
#define AREA_5AEA40_P4_H
struct ElemSlot { int v; void touch(); void Release(int); void AddReference(int); int getprop(int); void snd(int, int); ElemSlot() { v = 0; } ElemSlot(const ElemSlot &o) { v = o.v; AddReference(o.v); } ~ElemSlot() { Release(v); v = 0; } };
struct Rec12 { int a, b; struct RecObj *id; };
struct RecObj { char _0[10]; unsigned short w0a; };
extern Rec12 *g_Recs;
struct WeaponRecord { int type; int weaponClass; int c, d, e, f, g; };
bool __fastcall WeaponTable_IsWeapon(unsigned short);
bool __fastcall WeaponTable_CopyRecord(unsigned short, WeaponRecord *);
char __fastcall Armor_IsArmorType(short);
struct Snd_00742C10 { void PlayInterfaceTemplate(int, char, char, int *); };
extern Snd_00742C10 *g_Snd_00742C10;
struct C_5D1110 { void Flash(int); };
struct C_5D15E0 { void Flash(int); };
struct C_5D1B30 { void Flash(int); };
struct C_5D20F0 { void Flash(int); };
struct C_5D27B0 { void Flash(int, char); };
struct Wid_5C4FB0 { void Flash(int, char); };
struct Rec16 { char _0[4]; short w4; char _6[5]; unsigned char b0b; char _c[4]; };
extern Rec16 *g_Recs16;
extern unsigned char g_vol0_79E864, g_vol1_79E865, g_vol2_79E866;
void Debug_Print(char *);
void __fastcall BookGump_OpenNote_42ECF0(int);
struct Bag_5AEC30 { unsigned short Gold_GetPileType(); };
Bag_5AEC30 * __stdcall Gold_GetPileAmount(ElemSlot);
Bag_5AEC30 * __stdcall f4ad470r(ElemSlot &);
struct Tab_5AEC30 { void GetVolume_553850(unsigned short, int *); };
extern Tab_5AEC30 *g_Tab_AE7C84;
struct Win_5AEC30 { void Flash(int, int); };
struct Obj_5AEBA0 {
    char _0[8]; char b08; char _9[0x17]; C_5D1110 *p20; C_5D15E0 *p24; char _28[4];
    C_5D1B30 *p2c; C_5D20F0 *p30; char _34[4]; Win_5AEC30 *p38; C_5D27B0 *p3c; Wid_5C4FB0 *p40; char _44[8];
    int m4c; char c50, c51, c52, c53, c54, c55, c56, c57, c58, c59, c5a, c5b, c5c, c5d, c5e; char b5f, b60; char tab61[256];
    void SignalSpellBound(); void SignalJournalNote(); void SignalHealthIncrease(); void SignalManaIncrease(); void SignalHealthDecrease(); void SignalManaDecrease();
    void SignalItemTaken(ElemSlot, bool, bool); void FlashShieldSlot(); void FlashWeaponSlot(); void SetEffectsEnabled(char); void SetSoundsEnabled(char); void PlaySound_5AF190(int);
};
int __stdcall GetElementForItem(ElemSlot);
#endif
