#ifndef ANON_61CD80_H
#define ANON_61CD80_H
/* camera set-up of the conversation processes: 61CB50 (sight test), 61CD80 (retry), 61D020, 61D210 (choose shot) */
void *operator new(unsigned);
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)

struct Rec_61D210;
struct P3_61D210;
struct V3_61D210 {
    float x, y, z;
    V3_61D210() {}
    V3_61D210(const P3_61D210 &);                 // 5B3580
    V3_61D210 &operator=(const V3_61D210 &);      // 5B37D0
    void operator*=(float);                       // 5B39B0
    float GetLength();                                  // 5B3BA0
};
struct P3_61D210 {
    int x, y; short z;
    P3_61D210() {}
    P3_61D210(const V3_61D210 &);                 // 4DCD80
    void operator+=(const P3_61D210 &o) { x += o.x; y += o.y; z += o.z; }
};
struct Quat_61D210 {
    char b[0x10];
    void GetEulerDegrees(int *, int *, int *);              // 500820
    float GetYaw();
};
struct Pos_61D210 { char p0[8]; float m8; };
struct Hobj_61D210 { char p0[0xec]; float mec; char pf0[0xf8 - 0xf0]; float mf8; Pos_61D210 *GetScale(); };
struct Tbl_61D210 { char b[4]; short m4; char c[10]; };
extern float g_754A78_61B160;                     // 754A78, pi / 180
extern Tbl_61D210 *g_Types_61D210;                // AE7C7C
struct Ent_61D210 {
    char p0[0xa]; unsigned short s0a; char p0c[0x14 - 0xc]; unsigned char b14;
    Hobj_61D210 *GetAppearance();
    P3_61D210 *GetPosition(P3_61D210 *);
    Quat_61D210 *GetRotation(Quat_61D210 *);
    short height(float k) {
        if (s0a == 0x131) return 200;
        if (s0a == 0xed) return 50;
        if (s0a == 0xd9 || g_Types_61D210[s0a].m4 == 0xd9) return 100;
        if (b14 & 0x10) {
            Hobj_61D210 *h = GetAppearance();
            return (short)((h->mf8 - h->mec) * h->GetScale()->m8 * k);
        }
        return 0;
    }
};
struct Npc_61D210 { char b[0x13c]; Ent_61D210 *GetObject_4F1D90(); };
extern Npc_61D210 *g_NpcTable_61D210;             // 98F31C
struct Rec_61D210 { int a, b; Ent_61D210 *id; };
extern Rec_61D210 *g_Recs_61D210;                 // 8515D0
struct Slot_61D210 {
    int v;
    void AssertValid();                                 // 4C4E30
    int live() { return v != 0 && g_Recs_61D210[v].id != 0; }
    Ent_61D210 *obj() { AssertValid(); return g_Recs_61D210[v].id; }
};
struct Map_61D210 { V3_61D210 *GetShortestVector(V3_61D210 *, const V3_61D210 &, const V3_61D210 &); };
struct Cam_61D210 { void SetNextShot(int, int, int, float, float, float, int); };
struct Cs_61D210 { char p0[0x1c]; Cam_61D210 *m1c; };
struct Mgr_61D210 { char p0[0xbc]; void *mbc; Cs_61D210 *mc0; char pc4[0xcc - 0xc4]; Map_61D210 *mcc; };
extern Mgr_61D210 *g_Mgr_61D210;                  // 850228
struct Eff_61D210 { char b[0xbc]; Eff_61D210(void *, int, int, int, float, float, float, float, int, unsigned, Ent_61D210 *); };
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34(int);

struct Proc_61D210 {
    char p0[0x248]; Npc_61D210 *m248; char p24c[0x2b0 - 0x24c];
    unsigned m2b0; float m2b4; int m2b8; char p2bc[0x2ec - 0x2bc];
    int m2ec, m2f0, m2f4; char p2f8[0x30c - 0x2f8]; float m30c;
};

class Anon_61CD80 {
public:
    int m0;            // kind of shot 0..8
    unsigned m4;       // flags
    int m8, mc;        // yaw offset, pitch (degrees)
    float m10, m14;    // distance, least distance
    int m18;
    float m1c;
    Slot_61D210 m20;
    void clamp() { if (m10 < m14) m10 = m14; }
    int IsViewFree(int, int, int, float, float, float, int, unsigned char, Ent_61D210 *);
    int PlaceCamera(int, int, int, float, float, float, int, unsigned, Ent_61D210 *);
    void SetZoom(int, int);
    int Conversation_TurnToPartner(int, P3_61D210, P3_61D210);
    void Apply(Proc_61D210 *, Ent_61D210 *);
};
#endif
