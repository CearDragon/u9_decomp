// 54200 unused names: they decide the operand order (symbol numbers)
#define PADH1(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define PADH2(a) PADH1(a##0) PADH1(a##1) PADH1(a##2) PADH1(a##3) PADH1(a##4) PADH1(a##5) PADH1(a##6) PADH1(a##7) PADH1(a##8) PADH1(a##9)
#define PADH3(a) PADH2(a##0) PADH2(a##1) PADH2(a##2) PADH2(a##3) PADH2(a##4) PADH2(a##5) PADH2(a##6) PADH2(a##7) PADH2(a##8) PADH2(a##9)
#define PADH4(a) PADH3(a##0) PADH3(a##1) PADH3(a##2) PADH3(a##3) PADH3(a##4) PADH3(a##5) PADH3(a##6) PADH3(a##7) PADH3(a##8) PADH3(a##9)
PADH4(padh_0_)
PADH4(padh_1_)
PADH4(padh_2_)
PADH4(padh_3_)
PADH4(padh_4_)
PADH3(padh_a0_)
PADH3(padh_a1_)
PADH3(padh_a2_)
PADH3(padh_a3_)
PADH2(padh_b0_)
PADH2(padh_b1_)
#include "world/HangingItem_5E8110.h"
// 005E8110: colours of the light at an equipped item, first set
// 5E8110 HangingItem_DefaultSwing: Gives period, angle and damping of the swing for an object type without settings.
LightA_5E8110 __fastcall HangingItem_DefaultSwing(int type) {
    LightA_5E8110 r;
    switch (type) {
    default:
        r.on = 1;
        r.a = RND_5E8110(5) + 18;
        r.b = 60;
        r.c = RND_5E8110(3) + 4;
        break;
    case 0x242:
    case 0x24d:
    case 0x251:
    case 0x256:
    case 0x33d:
    case 0x4db:
    case 0x4dc:
    case 0x4dd:
    case 0x4de:
    case 0x4df:
    case 0x4e0:
    case 0x4e1:
    case 0x4e2:
    case 0x4e3:
    case 0x4e4:
    case 0x4e5:
    case 0x519:
    case 0x51a:
    case 0x99e:
    case 0x99f:
    case 0x9a0:
    case 0x9a4:
    case 0x9a5:
    case 0xdd7:
    case 0xdd8:
    case 0x11e7:
    case 0x11e8:
        r.on = 1;
        r.a = RND_5E8110(5) + 18;
        r.b = 60;
        r.c = RND_5E8110(3) + 4;
        break;
    case 0xa3d:
    case 0xa4b:
    case 0xa4c:
        r.on = 1;
        r.a = RND_5E8110(5) + 9;
        r.b = 60;
        r.c = RND_5E8110(2) + 3;
        break;
    case 0xa47:
    case 0xa4f:
        r.on = 1;
        r.a = RND_5E8110(4) + 11;
        r.b = 60;
        r.c = RND_5E8110(2) + 4;
        break;
    case 0xd32:
        r.on = 1;
        r.a = RND_5E8110(5) + 20;
        r.b = 45;
        r.c = RND_5E8110(3) + 4;
        break;
    case 0xd73:
    case 0xdca:
        r.on = 1;
        r.a = RND_5E8110(5) + 19;
        r.b = 15;
        r.c = RND_5E8110(3) + 4;
        break;
    case 0xdf9:
    case 0xdfa:
        r.on = 1;
        r.a = RND_5E8110(4) + 14;
        r.b = 30;
        r.c = RND_5E8110(3) + 4;
        break;
    case 0x1192:
    case 0x1193:
    case 0x1194:
    case 0x1195:
    case 0x1196:
    case 0x1197:
    case 0x1198:
    case 0x1199:
    case 0x119a:
        r.on = 1;
        r.a = RND_5E8110(5) + 18;
        r.b = 60;
        r.c = RND_5E8110(3) + 2;
        break;
    }
    return r;
}
// 005E8550: colours of the light at an equipped item, second set (glow)
// 5E8550 HangingItem_DefaultTurn: Gives period, angle and damping of the turning for an object type without settings.
LightB_5E8550 __fastcall HangingItem_DefaultTurn(int type) {
    LightB_5E8550 r;
    switch (type) {
    default:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(3) + 9;
        r.d = 31;
        r.e = 1;
        break;
    case 0xa3d:
    case 0xa4b:
    case 0xa4c:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(11) - 9;
        r.d = 4;
        r.e = RND_5E8110(5) + 8;
        break;
    case 0xa47:
    case 0xa4f:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(6) + 20;
        r.d = 2;
        r.e = 1;
        break;
    case 0xd32:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(5) + 13;
        r.d = 91;
        r.e = 4;
        break;
    case 0xd73:
    case 0xdca:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(5) + 13;
        r.d = 41;
        r.e = 4;
        break;
    case 0xdf9:
    case 0xdfa:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(5) + 8;
        r.d = 61;
        r.e = 2;
        break;
    case 0x242:
    case 0x24d:
    case 0x251:
    case 0x256:
    case 0x33d:
    case 0x4db:
    case 0x4dc:
    case 0x4dd:
    case 0x4de:
    case 0x4df:
    case 0x4e0:
    case 0x4e1:
    case 0x4e2:
    case 0x4e3:
    case 0x4e4:
    case 0x4e5:
    case 0x519:
    case 0x51a:
    case 0x99e:
    case 0x99f:
    case 0x9a0:
    case 0x9a4:
    case 0x9a5:
    case 0xdd7:
    case 0xdd8:
    case 0x11e7:
    case 0x11e8:
        r.a = 3; r.b = 0;
        r.c = RND_5E8110(3) + 9;
        r.d = 31;
        r.e = 1;
        break;
    }
    return r;
}
