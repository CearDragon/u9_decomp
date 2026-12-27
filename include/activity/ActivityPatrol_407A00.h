#pragma once
// 0x407A00-0x40BB67: unused members of the activity classes (patrol, pace, loiter, ship patrol, sleep in bed)
struct P3_407A00 { int x, y, z; };
struct Obj_407A00 { char _0[0xa]; unsigned short w0a; void GetPosition(P3_407A00 *); };
struct Fill_407A00 { char b[0x3c]; int CollectByLinkNear(Obj_407A00 **, int, P3_407A00 *, int, int); };   // 0x4C2880
int __fastcall ObjectArray_RemoveDeleted(Obj_407A00 **, int);
struct Npc_407A00 { char _0[0x5c]; P3_407A00 f5c; char _1[2]; unsigned short w6a; P3_407A00 GetHomePosition(); };
struct Slot_40BB00 { int v; void AssertValid(); };                         // 0x4C4E30
struct Rec_40BB00 { int a, b; Obj_407A00 *id; };
extern Rec_40BB00 *g_Recs_40BB00;                                    // 0x8515D0
extern int g_bedTypes_40BB00[];                                      // 0x77FA28
float __stdcall Angle_Normalize_4B3AC0_3(float);
struct Act_407A00 {
    char _0[0xf8]; Npc_407A00 *mf8; char _1[0x114 - 0xfc]; int m114, m118; int m11c, m120;
    float m124; int m128, m12c, m130; Slot_40BB00 m134; char _2[0x154 - 0x138]; int m154;
    Obj_407A00 *findPost();        // 0x407A00 ActivityPatrol
    void setAngle();               // 0x408120 ActivityPace
    void setHome();                // 0x408480 ActivityLoiter
    Obj_407A00 *findShipPost();    // 0x40A390 ActivityShipPatrol
    void checkBed();               // 0x40BB00 ActivitySleepInBed
    inline Obj_407A00 *findA(Obj_407A00 **arr, int n, P3_407A00 *p) {
        for (int i = 0; i < n; i++) {
            Obj_407A00 *o = arr[i];
            if (o->w0a == 0x46e) { o->GetPosition(p); m114 = p->x; m118 = p->y; return o; }
        }
        return 0;
    }
};
