#include "u9.h"
#include "combat/CombatMult_449F80.h"
#include "combat/CombatMult_449FB0.h"

/* 0x00449EB0: returns *this (like Rec16::Set below) */
// 449EB0 CombatMult::StoreRow: Stores the eleven multipliers; returns this.
CombatMult &CombatMult::StoreRow(float m0, float m1, float m2, float m3, float m4, float m5,
                          float m6, float m7, float m8, float m9, float m10) {
    mult[0] = m0;
    mult[1] = m1;
    mult[2] = m2;
    mult[3] = m3;
    mult[4] = m4;
    mult[5] = m5;
    mult[6] = m6;
    mult[7] = m7;
    mult[8] = m8;
    mult[9] = m9;
    mult[10] = m10;
    return *this;
}

// 449F10 CombatMult::ApplyMultiplier: Returns the product of the multipliers of all damage kinds in the mask, 0 if all are 0. Zeros are left out of the product.
float CombatMult::ApplyMultiplier(unsigned mask) {
    float product = 1.0f;
    float sum = 0.0f;
    if (mask == 0)
        return 0.0f;
    for (int i = 0; i < 11; i++) {
        if (mask & (1 << i)) {
            float m = mult[i];
            sum = m + sum;
            if (m != 0.0f)
                product *= mult[i];
        }
    }
    if (sum <= 0.0f)
        product = 0.0f;
    return product;
}

/* 0x00449D30, 111 B: 11 combat factors right after DamageMultipliers, all 10.0f.
   Must be float-typed stores of 10.0f; int stores of 0x41200000 get hoisted (LESSONS §5). */
extern "C" { float g_Tbl_0084F098[11]; }
// 449D30 InitGlobal_CrustyOnBackMultipliers: Fills the damage multipliers of the crab on its back: ten times damage of all kinds.
void InitGlobal_CrustyOnBackMultipliers()
{
    g_Tbl_0084F098[0] = 10.0f;
    g_Tbl_0084F098[1] = 10.0f;
    g_Tbl_0084F098[2] = 10.0f;
    g_Tbl_0084F098[3] = 10.0f;
    g_Tbl_0084F098[4] = 10.0f;
    g_Tbl_0084F098[5] = 10.0f;
    g_Tbl_0084F098[6] = 10.0f;
    g_Tbl_0084F098[7] = 10.0f;
    g_Tbl_0084F098[8] = 10.0f;
    g_Tbl_0084F098[9] = 10.0f;
    g_Tbl_0084F098[10] = 10.0f;
}

/* 0x004142B0, 116 B: 16-value setter of one class x mode matrix (4x4), called 64 times by
   the static initialiser at 0x4143F0 (docs/exe-research.md). The callers push float bit
   patterns (0x3F800000); int params give the same dword stores. Returns *this. */
struct Rec16 {
    int v[16];
    Rec16* Set(int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7,int a8,int a9,int a10,int a11,int a12,int a13,int a14,int a15);
};
// 4142B0 ClassModeMatrix::Set: Sets the 16 multipliers for 4 weapon classes and 4 attack modes.
Rec16* Rec16::Set(int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7,int a8,int a9,int a10,int a11,int a12,int a13,int a14,int a15) {
    v[0]=a0;v[1]=a1;v[2]=a2;v[3]=a3;v[4]=a4;v[5]=a5;v[6]=a6;v[7]=a7;
    v[8]=a8;v[9]=a9;v[10]=a10;v[11]=a11;v[12]=a12;v[13]=a13;v[14]=a14;v[15]=a15;
    return this;
}

// 449F80 CombatMult::GetValue: Returns the multiplier of one damage kind.
float Mult_S1::GetValue(int i) { return a[i]; }

// 449F90 CombatMult::SetValue: Sets the multiplier of one damage kind; returns the old value.
float Mult_S1::SetValue(int i, float v) { float o = a[i]; a[i] = v; return o; }

// 449FB0 CombatMult::CopyFrom: Takes over another row; returns this.
MultRow_449FB0 &MultRow_449FB0::CopyFrom(const MultRow_449FB0 *o) { return *this = *o; }
