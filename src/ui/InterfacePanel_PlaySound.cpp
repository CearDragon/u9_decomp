// symbol-number padding (operand order; identical at 65,100 to 65,500, here 65,300)
#define ZA(n) typedef int n##0,n##1,n##2,n##3,n##4,n##5,n##6,n##7,n##8,n##9;
#define ZB(n) ZA(n##0) ZA(n##1) ZA(n##2) ZA(n##3) ZA(n##4) ZA(n##5) ZA(n##6) ZA(n##7) ZA(n##8) ZA(n##9)
#define ZC(n) ZB(n##0) ZB(n##1) ZB(n##2) ZB(n##3) ZB(n##4) ZB(n##5) ZB(n##6) ZB(n##7) ZB(n##8) ZB(n##9)
#define ZD(n) ZC(n##0) ZC(n##1) ZC(n##2) ZC(n##3) ZC(n##4) ZC(n##5) ZC(n##6) ZC(n##7) ZC(n##8) ZC(n##9)
ZD(zqa) ZD(zqb) ZD(zqc) ZD(zqd) ZD(zqe) ZD(zqf)
ZC(zra) ZC(zrb) ZC(zrc) ZC(zrd) ZC(zre) ZB(zsa) ZB(zsb) ZB(zsc)
#include "ui/InterfacePanel_5AEA40.h"
struct ez0 {};
struct ez1 {};
struct ez2 {};
struct ez3 {};
struct ez4 {};
struct ez5 {};
struct ez6 {};
struct ez7 {};
struct ez8 {};
struct ez9 {};
struct ez10 {};
struct ez11 {};
struct ez12 {};
struct ez13 {};
struct ez14 {};
struct ez15 {};
struct ez16 {};
struct ez17 {};
struct ez18 {};
struct ez19 {};
struct ez20 {};
// 5AF190 InterfacePanel::PlaySound: Plays one of the 15 interface sounds.
void Obj_5AEBA0::PlaySound_5AF190(int i) {
    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, *(char *)(i + (int)this + 0x50), 0, &i);
}
