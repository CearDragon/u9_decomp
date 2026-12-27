#pragma once
// D4e: unused functions of the usable-item file 0x6544D0-0x657FB0 (sextant / telescope, clock, pig on a spit, mortar, hinge). Self-contained models.
extern "C" int sprintf(char *, const char *, ...);                   // 0x711450
void *operator new(unsigned) throw();                                        // 0x7108F0
struct P3_D4e { int x, y, z; };                                      // packed position (z: 16 bits used)
struct Quat_D4e;
struct V3_D4e {
    float x, y, z;
    V3_D4e(int, int, int);                                           // 0x5B35D0
    V3_D4e(const V3_D4e &);                                          // 0x5B3560
    V3_D4e(const P3_D4e *);                                          // 0x5B3580
    void Add(const V3_D4e &);                                        // 0x5B38A0  operator+=
};
struct Quat_D4e { float w, x, y, z; Quat_D4e(); void SetAxisAngle_Copy2(const V3_D4e &, float); };   // 0x4FF5C0, 0x5000D0
struct QRaw_D4e { float w, x, y, z; };
struct Node_D4e { void SetRotation(const Quat_D4e &); };
struct Model_D4e { Node_D4e *FindElement(int, int, int); };
struct Names_D4e { int FindId(const char *); };
extern Names_D4e *g_Names_D4e;                                       // 0xAD0F5C
struct Clock_D4e { char _0[0xa8]; unsigned t; };
extern Clock_D4e *g_Clock_D4e;                                       // 0x83D3B0
extern int g_lang_D4e;                                               // 0x84F814
struct Obj_D4e {
    char _0[0x14]; unsigned flags;
    void AddFlags(int);
    void MaskFlags(int);
    P3_D4e *posp(P3_D4e *);                                          // 0x4BE730
    QRaw_D4e *rotp(QRaw_D4e *);                                      // 0x4BECE0
    Model_D4e *GetAppearance();
};
struct Rec_D4e { int a, b; Obj_D4e *id; };
extern Rec_D4e *g_Recs_D4e;                                          // 0x8515D0
struct ES_D4e {
    int v;
    void AssertValid();                                                    // 0x4C4E30
    int getprop(int);                                                // 0x4C5640
    void snd(int, int);                                              // 0x4C56F0  set property
    void fixup(int);                                                 // 0x4C60A0
    Obj_D4e *obj() { AssertValid(); return g_Recs_D4e[v].id; }
};
struct ESV_D4e {                                                     // by-value slot
    int v;
    void AddReference(int);
    ESV_D4e(const ES_D4e &o) throw() { int t = o.v; v = t; AddReference(t); }
    ESV_D4e(const ESV_D4e &o) throw() { int t = o.v; v = t; AddReference(t); }
    ~ESV_D4e() {}
};
// degrees / minutes / hemisphere of a map position
class Coord_D4e {
public:
    Coord_D4e() {}
    Coord_D4e(int, int, char, int, int, char);                       // 0x6544D0
    int m0, m4; char m8; int mc, m10; char m14;
};
Coord_D4e *__stdcall Sextant_CreateFromPoint(P3_D4e);                            // 0x6545F0
Coord_D4e *__fastcall Sextant_CreateFromAngles(int, int, char, int, int, char);
V3_D4e __fastcall Sextant_ToPosition(Coord_D4e *);
struct Map_D4e { char _0[0x20]; int m20; char _24[8]; int w, h; };
struct Proc_D4e;
struct Inner_D4e { void AvatarView_StartTargeting(Proc_D4e *, int, int); };            // 0x4369D0
struct Avatar_D4e { char _0[0xc0]; Inner_D4e *c0; char _c4[8]; Map_D4e *cc; };
extern Avatar_D4e *g_Avatar_D4e;                                     // 0x850228
void __fastcall Subtitle_ShowReplacing(Obj_D4e *, const char *, const char *, int, int);   // 0x624680
void trace_D4e(void *, const char *, ...);                           // 0x6242E0 (empty)
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54_5DDDC0_55_5DDDC0_56(int);                                  // 0x5DDDC0
struct Txt_D4e { ~Txt_D4e(); char *GetText(); };                         // 0x615C00, 0x615D00
Txt_D4e *__fastcall MiscText_Get(int, const char *);
extern char s_telescope_D4e[], s_degfmt_D4e[], s_sextant_D4e[], s_anclock_D4e[], s_mortar_D4e[], s_grind_D4e[], s_blank_D4e[], s_hinge_D4e[];
struct Proc_D4e {
    Proc_D4e(void *);                                                // 0x65D240
    virtual ~Proc_D4e();                                             // 0x5EBFF0
    virtual void vf004();
    void SetName(const char *);                                      // 0x5DDC40
    char _04[0x14]; int m18; char _1c[0xd8 - 0x1c]; int m_d8; char _dc[0x168 - 0xdc]; int m168; int _16c;
};
struct VCall_D4e { virtual void vf000(); virtual void vf004(); };        // keeps the call through the table inside the constructor
struct ClockProc_D4e : Proc_D4e {
    float m170; int _174;
    ClockProc_D4e(void *u) : Proc_D4e(u) { SetName(s_anclock_D4e); m18 = 0x39; m170 = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54_5DDDC0_55_5DDDC0_56(1000); ((VCall_D4e *)this)->vf004(); }
    virtual ~ClockProc_D4e();
    virtual void vf004();
};
struct MortarProc_D4e : Proc_D4e {
    MortarProc_D4e(void *u) : Proc_D4e(u) { SetName(s_mortar_D4e); m18 = 0x3a; ask(); }
    void ask() {                                                     // inline copy of 0x6558F0
        Txt_D4e *t = MiscText_Get(0x10d, s_grind_D4e);
        char *tx = t->GetText();
        Subtitle_ShowReplacing(g_Recs_D4e[m_d8].id, s_blank_D4e, tx, 2, 1);
        if (t) delete t;
        g_Avatar_D4e->c0->AvatarView_StartTargeting(this, 8, 0);
        m168 = 0;
        vf004();
    }
    virtual ~MortarProc_D4e();
    virtual void vf004();
};
class Pig_D4e { public: void Spit_StartTurning(ESV_D4e); };                    // 0x6553D0
// use handler of an item: the item, the user, flags, text line
class Use_D4e {
public:
    ES_D4e s0, s4; int m8; int mc; char _10[0xc]; char m1c[0x80];
    void Usecode_UseSextant(); void Usecode_ClockAppear(); void Usecode_UseClock(); void Usecode_UseSpit(); void Usecode_TriggerSpit(); void Usecode_SpitAppear(); void Telescope_StoreTarget(); void Usecode_UseMortar();
    void f656000(); void Usecode_ContainerAppear();
};
int Map_GetCurrentNumber();
