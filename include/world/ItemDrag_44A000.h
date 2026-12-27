/* D1e_44A000: unused helpers next to known classes: 44A000 450100 4514D0 4520A0 452100 */
#pragma once
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13(int, int);                     // 0x5E88A0
struct MultRow_D1e { float f[11]; };
extern MultRow_D1e g_mult_D1e[64];                    // 0x84E598
// ---- 450100: member of the class of 44FF60
struct Obj_D1e { char CanTakeItem(Obj_D1e *, char *); };  // 0x4C0F60
struct Rec_D1e { int a, b; Obj_D1e *o; };
extern Rec_D1e *g_recs_D1e;                           // 0x8515D0
struct Slot_D1e { int v; void AssertValid(); };             // 0x4C4E30
struct Aim_D1e { void SetShape(int); };                // 0x4E8C80
struct C0_D1e { char _0[0x2c]; int m2c; };
struct Av_D1e { char _0[0xc0]; C0_D1e *mc0; char _c4[0x10]; Aim_D1e *md4; };
extern Av_D1e *g_av_D1e;                              // 0x850228
struct M_D1e {
    char _0[0x10]; Slot_D1e m10, m14; char _18[0x31]; char b49; char b4a; char b4b;
    void cursor();                                    // 0x450100
};
// ---- 4514D0: AI_Dragon
struct ElemSlot_D1e { int v; void release(int); ElemSlot_D1e(const ElemSlot_D1e &); ~ElemSlot_D1e() { release(v); v = 0; } };
struct Fx_D1e { int chain(); };                       // 0x513FC0
extern int g_ispell_D1e;                              // 0x7862C8
Fx_D1e *__fastcall Effect_SpawnOnObject(int, int, ElemSlot_D1e, float, float, float, float, float, float, float, float, float, float, float, float);  // 0x60C300
void __fastcall Effect_StopByKey_50BEE0_3(int, char);               // 0x50BEE0
struct Boss_D1e {
    char _0[0x2a4]; ElemSlot_D1e m_2a4; char _2a8[0x20]; int m_2c8; unsigned m_2cc;
    void spawnBreath();                               // 0x4514D0
};
// ---- 4520A0 452100: AI_Dragonfly
#define DV_D1e(n) virtual void n() = 0;
struct Ev_D1e {
    DV_D1e(d0) DV_D1e(d1) DV_D1e(d2) DV_D1e(d3) DV_D1e(d4) DV_D1e(d5) DV_D1e(d6) DV_D1e(d7) DV_D1e(d8) DV_D1e(d9) DV_D1e(d10) DV_D1e(d11) DV_D1e(d12)
    DV_D1e(d13) DV_D1e(d14) DV_D1e(d15) DV_D1e(d16) DV_D1e(d17) DV_D1e(d18) DV_D1e(d19) DV_D1e(d20) DV_D1e(d21) DV_D1e(d22) DV_D1e(d23) DV_D1e(d24)
    DV_D1e(d25) DV_D1e(d26) DV_D1e(d27) DV_D1e(d28) DV_D1e(d29) DV_D1e(d30) DV_D1e(d31) DV_D1e(d32) DV_D1e(d33) DV_D1e(d34) DV_D1e(d35) DV_D1e(d36)
    DV_D1e(d37) DV_D1e(d38) DV_D1e(d39) DV_D1e(d40) DV_D1e(d41) DV_D1e(d42) DV_D1e(d43) DV_D1e(d44) DV_D1e(d45) DV_D1e(d46) DV_D1e(d47) DV_D1e(d48)
    DV_D1e(d49) DV_D1e(d50) virtual float angle() = 0;
};
struct Fly_D1e {
    DV_D1e(d0) DV_D1e(d1) DV_D1e(d2) DV_D1e(d3) DV_D1e(d4) DV_D1e(d5) DV_D1e(d6) DV_D1e(d7) DV_D1e(d8) DV_D1e(d9) DV_D1e(d10) DV_D1e(d11) DV_D1e(d12)
    DV_D1e(d13) DV_D1e(d14) DV_D1e(d15) DV_D1e(d16) DV_D1e(d17) DV_D1e(d18) DV_D1e(d19) DV_D1e(d20) DV_D1e(d21) DV_D1e(d22) DV_D1e(d23) DV_D1e(d24)
    DV_D1e(d25) DV_D1e(d26) DV_D1e(d27) DV_D1e(d28) DV_D1e(d29) DV_D1e(d30) DV_D1e(d31) DV_D1e(d32) virtual float dist(int, int, int) = 0;
    char _4[0x10]; Ev_D1e *m_14;
    float randomAngle(int range);                     // 0x4520A0
    int isNear();                                     // 0x452100
};
