// Anon_5A9000: 0x5A97B0 is O_5A83D0::ComputeBoundingSphere (bounds radius over the node chain)
#include "effects/ElementInstance_5A57F0.h"
struct V3_5A97B0 {
    float x, y, z;
    V3_5A97B0 &operator=(const V3_5A97B0 &);      // 0x5B37D0
    V3_5A97B0 operator+(const V3_5A97B0 &);       // 0x5B3840
    V3_5A97B0 operator-(const V3_5A97B0 &);       // 0x5B3870
    V3_5A97B0 operator/(float);                   // 0x5B3940
    float GetLength();                                  // 0x5B3BA0
};
struct Q_5A97B0 { float a; V3_5A97B0 v; Q_5A97B0(); };          // ctor 0x4FF5C0
struct T_5A97B0 { float ComputeElementReach(N_5A6460 *); };                 // 0x5A9450 (same object as O_5A83D0)
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26(char *);                            // 0x556480
extern char g_str_79CD1C[];
