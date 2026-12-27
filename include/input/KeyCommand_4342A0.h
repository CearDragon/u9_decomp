#ifndef D1B_4342A0_H
#define D1B_4342A0_H
/* camera sub object at Mgr +0xC0: a two-value move over c ticks */
struct Cam_D1b {
    char _0[0x98]; int m98, m9c;
    int ma0, ma4; float ma8, mac; int mb0, mb4;
    void StartJolt_Copy2(int a, float b, int c) {
        m9c = 0;
        *(float *)&ma0 = *(float *)&a;
        *(float *)&ma4 = *(float *)&a;
        ma8 = b;
        mac = b;
        mb0 = m98;
        mb4 = c;
    }
};
struct Camf_D1b {
    char _0[0x98]; int m98, m9c;
    float ma0, ma4, ma8, mac; int mb0, mb4;
    void move_434330_(float a, float b, int c) { m9c = 0; ma0 = a; ma4 = a; ma8 = b; mac = b; mb0 = m98; mb4 = c; }
};
struct Mgr_D1b { char _0[0xc0]; Camf_D1b *sub; };
extern Mgr_D1b *g_mgr_D1b;                      // 0x850228
struct Ev_D1b { int x, y, z, a4, a5, fl, a7, a8; };
#endif
