/* BruteMoveCon: 6 methods byte-matched by a class worker (F3_sonnet); model in include/cls/BruteMoveCon.h */

/* ---- all ---- */
#include "movement/BruteMoveCon_42FE50.h"
// 42FFE0 BruteMoveCon::SetIdleAnimation: Chooses the idle animation (-1 the normal one) and loads the table again.
void BruteMoveCon::s7A(int a) { i680 = a; s3F(); }
// 42FFB0 BruteMoveCon::InitAnimSets: Loads the walking table with the chosen idle animation, 0xAC if none.
void BruteMoveCon::s3F() {
    g_784ce8 = i680;
    if (g_784ce8 == -1) g_784ce8 = 0xac;
    s3E(&g_784ce8, 0);
}
// 42FF10 BruteMoveCon::Save: Writes version 1 and the special idle animation, then the base class.
void BruteMoveCon::s02(int s) {
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&i680, 4, 1, s);
    HumanoidMoveCon::s02(s);
}
// 430050 BruteMoveCon::SetStrideForAnimation: Walking animation 0x316: 32 units in 0.5 s times the size.
void BruteMoveCon::SetStrideForAnimation(int a) {
    HumanoidMoveCon::SetStrideForAnimation(a);
    if (i444 == 0x316) {
        f1c0 = 0.5f;
        i448 = 0x981;
        f1bc = f638 * 32.0f;
    }
    s6D();
}
// 42FF60 BruteMoveCon::Load: Reads them again; returns 0 if the version is not 1.
int BruteMoveCon::Load(int s) {
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1) return 0;
    g_saver->Read(&i680, 4, 1, s);
    return HumanoidMoveCon::Load(s);
}
// 42FE50 BruteMoveCon::BruteMoveCon: Constructor: own walking animations and the sound category "Movement".
BruteMoveCon::BruteMoveCon() {
    SetName(g_str784d1c);
    i18 = 0x5f;
    m0F8(&g_784ce8, 0);
    i680 = -1;
    unsigned char tmp[40];
    g_ad1310->FindByName(g_str784d2c, tmp);
    b684 = tmp[0];
}
