#ifndef AREA_4E2600_H
#define AREA_4E2600_H
extern "C" double asin(double);
extern "C" double sin(double);
#pragma intrinsic(asin)
#pragma intrinsic(sin)

// ---- 4E2600: 3x4 matrix product
struct MN_4E2600 { float m00,m01,m02,m03,m04,m05,m06,m07,m08,m09,m10,m11; };

// ---- 501470 / 501700: quaternion
struct V3_501470 {
    float x, y, z;
    V3_501470(float, float, float);                   // 0x5B35F0
    V3_501470(const V3_501470 &);                     // 0x5B3560
    V3_501470 &operator=(const V3_501470 &);          // 0x5B37D0
    float Dot(const V3_501470 &) const;               // 0x5B3B70
    V3_501470 cross(const V3_501470 &) const;         // 0x5B3B10
    V3_501470 Times(float) const;                       // 0x5B3900
    V3_501470 Plus(const V3_501470 &) const;           // 0x5B3840
};
struct Q_501470 {
    float w; V3_501470 v;
    Q_501470() : w(1.0f), v(0.0f, 0.0f, 0.0f) {}
};

// ---- 4EA0D0: list lookup by record id
struct Rec12_4EA0D0 { int a, b, id; };
extern Rec12_4EA0D0 *g_Recs_4EA0D0;                   // 0x8515D0
struct Slot_4EA0D0 {
    int v;
    void release(int);                                // 0x4C3B90
    ~Slot_4EA0D0() { release(v); }
};
struct Item_4EA0D0 { char p0[8]; Item_4EA0D0 *next; int v; };
extern Item_4EA0D0 *g_List_4EA0D0;                    // 0x98F30C
Item_4EA0D0 *__stdcall MovingSupport_FindByCarrier(Slot_4EA0D0);

// ---- 4F5830 / 4F58D0: combat sound toggle on the manager
struct Obj_4F5830 { void Play(const char *, const char *, int); };    // 0x4C06C0
struct Holder_4F5830 { Obj_4F5830 *Find(); };                         // 0x4F1D90
struct Ent_4F5830 { char p0[0xc]; Holder_4F5830 *h; };
extern char sReserved1_4F5830[];                                      // 0x78B524
extern char sCombat1_4F5830[];                                        // 0x78B514
struct Mgr_4F5830 {
    Ent_4F5830 *e0;
    char p4[0x1004];
    int cur;                                                          // +0x1008
    int on;                                                           // +0x100c
    void ShowTargetMarker(char, int);                                            // 0x4F91E0
    void LockNextTarget();                                                     // 0x4F9340
    void stop() {
        if (cur != -1) ShowTargetMarker(0, cur);
        if (on && e0) {
            Obj_4F5830 *o = e0->h->Find();
            if (o) o->Play(sReserved1_4F5830, sCombat1_4F5830, 0);
        }
        on = 0;
        cur = -1;
    }
};
extern Mgr_4F5830 *g_Mgr_4F5830;                                      // 0x98F324

// ---- 4E5C40: debug console printf
extern "C" unsigned int strlen(const char *);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(strlen)
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
extern "C" int __cdecl vsprintf(char *, const char *, char *);        // 0x713360
extern "C" __declspec(dllimport) int __stdcall DeviceIoControl(void *, unsigned long, void *, unsigned long, void *, unsigned long, unsigned long *, void *);
struct Con_4E5C40 {
    int on;            // +0
    int vis;           // +4
    int col;           // +8
    int row;           // +0xc
    int attr;          // +0x10
    int tab;           // +0x14
    int io_off;        // +0x18
    int io_cnt;        // +0x1c
    char cells[4000];  // +0x20 : 80x25 (char, attr)
    int mode;          // +0xfc0
    void GotoXY(int, int); // 0x4E5B90
};
extern void *g_hDev_4E5C40;                                           // 0x78B10C
extern char g_buf_4E5C40[2000];                                       // 0x98EB28
#endif
