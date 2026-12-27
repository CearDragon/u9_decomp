#ifndef O12E_5AEA40_H
#define O12E_5AEA40_H
struct Slot_5AEA40 {
    int v;
    void AssertValid();
    void Release(int);
    ~Slot_5AEA40() { Release(v); v = 0; }
};
struct Obj_5AEA40 { char _0[10]; unsigned short w0a; };
struct Rec_5AEA40 { int a, b; Obj_5AEA40 *id; };
extern Rec_5AEA40 *g_Recs_5AEA40;
struct Weapon_5AEA40 { int type, weaponClass, c, d, e, f, g; };
struct Pnl_5AEA40 { int slotOf(Slot_5AEA40 s); };
bool __fastcall WeaponTable_IsWeapon_5B6230_6(unsigned short);
bool __fastcall WeaponTable_CopyRecord_5B6170(unsigned short, Weapon_5AEA40 *);
char __fastcall Armor_IsArmorType_413A10(short);
#endif
