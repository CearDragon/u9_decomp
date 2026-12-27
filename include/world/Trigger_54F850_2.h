#pragma once
/* trigger script interpreter, Region_54F850 (O3l) */
struct Obj_54F850;
struct V3_54F850 {
    float x, y, z;
    V3_54F850() {}
    V3_54F850 &operator=(const V3_54F850 &);          // 5B37D0
};
struct Ax_54F850 { float x, y, z, w; };
extern const Ax_54F850 g_axA_54F850, g_axB_54F850, g_axC_54F850; // 131F6D8 131F6E8 131F6B8
struct Q_54F850 {
    float w; V3_54F850 v;
    Q_54F850();                                       // 4FF5C0
    Q_54F850(const Ax_54F850 *, float);               // 4FF600
    void SetAxisAngle_Copy2(const Ax_54F850 *, float);               // 5000D0
};
Q_54F850 __fastcall Quaternion_Multiply(const Q_54F850 &, const Q_54F850 &); // 501470
struct P3_54F850 { int x, y, z; };
struct Obj_54F850 {
    char _00[0xa];
    unsigned short w0a;
    char _0c[8];
    unsigned fl14;
    Q_54F850 GetRotation();
    P3_54F850 GetPosition();
    int CanBePlacedAt(P3_54F850 *, Q_54F850 *);
};
struct Map_54F850 {
    virtual void v00();
    virtual Obj_54F850 *v04(P3_54F850 *, Q_54F850 *);
    void UnlinkObject(Obj_54F850 *);
};
struct Mcc_54F850 { char _00[0x20]; int m20; char _24[0xd0 - 0x24]; Map_54F850 *md0; };
struct Av_54F850 { char _00[0xc0]; void *mc0; char _c4[8]; Mcc_54F850 *mcc; };
extern Av_54F850 *g_Av_54F850;                        // 850228
struct ItemTurner { ItemTurner(unsigned, int, int); char _[0x110]; };
struct Trig_54F850 {
    void Trigger_RunScript(Obj_54F850 *, int, unsigned);            // 54F850
    void Trigger_Turn(Obj_54F850 *, unsigned, int);
};
extern Trig_54F850 *g_trig_54F850;                    // AE7C6C
