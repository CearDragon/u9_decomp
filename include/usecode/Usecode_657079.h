#pragma once
struct Obj_6599D0 {
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;   // type +0xa, flags +0x14
    short GetLinkNumber();
};
struct Rec12_6599D0 { int a, b; Obj_6599D0 *id; };
extern Rec12_6599D0 *g_Recs_6599D0;           // 0x8515D0
struct Rec16_6599D0 { char _0[16]; void Usecode_SendEvent(int, Obj_6599D0 *, Obj_6599D0 *, int, int); };
extern Rec16_6599D0 *g_Recs16_6599D0;         // 0xAE7C7C
struct Slot_6599D0 {
    int v;
    void AssertValid();                              // 0x4C4E30
    int live() { return v != 0 && g_Recs_6599D0[v].id != 0; }
};
struct Cls_6599D0 {
    int a;               // +0 handle
    Slot_6599D0 b;       // +4
    int _8, _c;
    int m10;
    union { unsigned char m14b; };
    int getprop(int);    // 0x4C5640
    void Destroy();       // 0x4C4210
    void AssertValid();        // 0x4C4E30
    void Usecode_DamageFire();
    void Usecode_TouchFireball();
    void Usecode_TouchFireTrap();
    void Usecode_TouchHotObject();
};
struct Rec16_657F50 { char _0[6]; short w6; char _8[8]; };
extern Rec16_657F50 *g_Recs16_657F50;
struct C_657F50 {
    void f4b0500(int, int, int, int, int, int);   // 0x4B0500
};
C_657F50 * __fastcall FireMissile_CreateMissile(C_657F50 *t, unsigned short idx, int a, int b, int c, int d, int e);
