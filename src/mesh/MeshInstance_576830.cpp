#include "process/Process_576360.h"

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
typedef int zp79;
typedef int zp80;
typedef int zp81;
typedef int zp82;
typedef int zp83;
typedef int zp84;
typedef int zp85;
typedef int zp86;
typedef int zp87;
typedef int zp88;
typedef int zp89;
typedef int zp90;
typedef int zp91;
typedef int zp92;
typedef int zp93;
typedef int zp94;
typedef int zp95;
typedef int zp96;
typedef int zp97;
typedef int zp98;
typedef int zp99;
#include "process/Process_576360.h"
// 576830 MeshInstance::AnimateMaterials: Moves the texture frame of every animated material on: once, loop, there and back, random, face with eyes and mouth, or switched.
void Anim_576360::AnimateMaterials() {
    if (!(m00 & 8)) return;
    for (int i = 0; i < n18; i++) {
        Ent_576360 *e = &m2c[i];
        int changed;
        if (e->t14 == 0) {
            e->t14 = GetTickCount();
            e->b10 = e->b0e;
            if (e->b12 == 5 || e->b12 == 6) e->b13 = 0;
            continue;
        }
        unsigned dt = GetTickCount() - e->t14;
        int n = (e->b11 * dt) / 1000;
        if (n == 0 && e->b12 != 5) continue;
        if (e->b0e >= e->b0f) continue;
        changed = 1;
        switch (e->b12) {
        case 1:
            if (e->b10 < e->b0f) {
                u8 t = n + e->b10; e->b10 = t;
                if (e->b10 > e->b0f) { e->b10 = e->b0f; m00 |= 0x10; }
            } else {
                m00 |= 0x10;
            }
            break;
        case 2:
            { int lo = e->b0e, m = e->b0f; n += e->b10; n -= lo; m -= lo; do { e->b10 = e->b0e + n % (m + 1); } while (0); }
            break;
        case 6:
            if (e->b13 & 1) {
                if (!(e->b13 & 2)) {
                    if (e->b10 == e->b0f) {
                        e->b13 &= ~1;
                    } else {
                        u8 t = n + e->b10; e->b10 = t;
                        if (e->b10 > e->b0f) e->b10 = e->b0f;
                    }
                } else {
                    if (e->b10 == e->b0e) {
                        e->b13 &= ~1;
                    } else {
                        int c = e->b10 - n;
                        if (c < e->b0e) e->b10 = e->b0e;
                        else e->b10 = c;
                    }
                }
            }
            break;
        case 5:
            changed = 0;
            if (e->b10 == e->b0f) {
                if ((dt >= 0x78 && Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(dt * 2) >= 0x78) || ((e->b13 & 2) && dt >= 0x64)) {
                    e->b10 = e->b0e;
                    if (!(e->b13 & 3)) {
                        if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(0x64) < 0x19) e->b13 |= 1;
                    } else {
                        e->b13 &= ~1;
                    }
                    changed = 1;
                }
            } else if (e->b13 & 1) {
                if (dt >= 0x78 && Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(dt * 2) >= 0x78) {
                    e->b10 = e->b0f;
                    changed = 1;
                }
            } else if ((e->b13 & 2) && e->b0f > 1 && dt > 0x32) {
                if (e->b13 & 4) {
                    if (e->b10 > 0) {
                        e->b10--;
                    } else {
                        e->b13 &= ~4;
                        if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(0x64) < 0xf) e->b10 = e->b0f;
                    }
                } else {
                    e->b10++;
                    if (e->b10 >= e->b0f) {
                        e->b10 = e->b0f - 1;
                        e->b13 |= 4;
                    } else if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(0x64) < 0xa) {
                        e->b13 |= 4;
                    }
                }
                changed = 1;
            } else if (dt >= 2000 && Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(dt) >= 2000) {
                e->b10 = e->b0f;
                changed = 1;
            }
            break;
        case 3:
            if (e->b13 == 0) {
                if (e->b10 == e->b0f) {
                    e->b10 = e->b0f - 1;
                    e->b13 = 1;
                } else {
                    u8 t = n + e->b10; e->b10 = t;
                    if (e->b10 > e->b0f) { e->b10 = e->b0f; e->b13 = 1; }
                }
            } else {
                if (e->b10 == e->b0e) {
                    e->b13 = 0;
                    e->b10 = e->b0e + 1;
                } else {
                    int c = e->b10 - n;
                    if (c < e->b0e) { e->b10 = e->b0e; e->b13 = 0; }
                    else e->b10 = c;
                }
            }
            break;
        case 4:
            {
                int w = e->b0f - e->b0e + 1;
                e->b10 = e->b0e + rand() * w / 32767;
            }
            break;
        }
        if (changed) e->t14 = GetTickCount();
    }
}

// 576D20 MeshInstance::AppendDetailLevel: Links an instance at the end of the chain of detail levels.
void Anim_576360::AppendDetailLevel(Anim_576360 *a) {
Anim_576360 *p = this; while (!a->m44 && !a->m48) { if (!p->m48) { a->m44 = p; p->m48 = a; return; } p = p->m48; } }
