#ifndef O21A_570480_H
#define O21A_570480_H
struct P3_570480 { int x, y; short z; };
struct Q4_570480 { union { int v; unsigned char b[4]; }; };
struct Obj_570480 {
    char _0[0x14]; int f14;
    P3_570480 GetPosition();                 // 0x4BE730
    unsigned short GetLinkNumber();            // 0x4BEE30
    int GetProperty(int);                    // 0x4BF010
};
struct Cam_570480 { char _0[0xb4]; unsigned mb4; char _b8[0x28]; float me0; };
struct Iter_570480 {
    char b[0x60];
    Obj_570480 *FirstOfTypeNearInMap(Cam_570480 *, P3_570480 *, int, int, unsigned);   // 0x4C20C0
    Obj_570480 *NextOfTypeNear();                                                // 0x4C22A0
};
struct Lt_570480 { char _0[0x170]; unsigned r0 : 7, lv : 2, r1 : 23; };
struct Nd_570480 {
    char _0[0xc]; int cx, cy; int _14, _18;
    union { unsigned fl; struct { unsigned q0 : 4, lv : 2, big : 1, r : 25; }; };
    float h[8][8], s[8][8];
    char _220[0x18]; Lt_570480 *m238;
};
extern int g_7a76f8_570480;
#endif
