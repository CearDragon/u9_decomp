// O10l: town clock (0x654B10), pig on a spit (0x6553D0), mortar target (0x655970). Self-contained.
#pragma once
extern "C" double sin(double);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(sin, strcpy)
struct V3_O10l654B10;
struct P3_O10l654B10 { int x, y; short z; P3_O10l654B10() {} P3_O10l654B10(const V3_O10l654B10 &); };   // 0x4DCD80
struct V3_O10l654B10 {
    float x, y, z;
    V3_O10l654B10() {}
    V3_O10l654B10 *Vector3(int, int, int);                              // 0x5B35D0, constructor called by name
    // the same functions with the result slot written out: the original keeps every result in a scoped local
    V3_O10l654B10 *Vector3(const P3_O10l654B10 &);                       // 0x5B3580
    V3_O10l654B10 *Plus(V3_O10l654B10 *, const V3_O10l654B10 &);      // 0x5B3840
    V3_O10l654B10 *sub(V3_O10l654B10 *, const V3_O10l654B10 &);      // 0x5B3870
    V3_O10l654B10 *RotatedBy(V3_O10l654B10 *, const struct Quat_O10l654B10 &);   // 0x5B4130
    V3_O10l654B10(int, int, int);                                    // 0x5B35D0
    V3_O10l654B10(const P3_O10l654B10 &);                            // 0x5B3580
    V3_O10l654B10 operator+(const V3_O10l654B10 &) const;            // 0x5B3840
    V3_O10l654B10 operator-(const V3_O10l654B10 &) const;            // 0x5B3870
    V3_O10l654B10 operator*(const struct Quat_O10l654B10 &) const;   // 0x5B4130
};
struct Quat_O10l654B10 { float w, x, y, z; Quat_O10l654B10() {} Quat_O10l654B10(const V3_O10l654B10 &, float); void SetAxisAngle(const V3_O10l654B10 &, float); };   // 0x4FF600
struct Node_O10l654B10 { void SetRotation(const Quat_O10l654B10 &); };   // 0x5A62B0
struct Model_O10l654B10 { Node_O10l654B10 *FindElement(int, int, int); };   // 0x5A7640
struct Names_O10l654B10 { int FindId(const char *); };              // 0x51BD10
extern Names_O10l654B10 *g_Names_O10l654B10;                         // 0xAD0F5C
struct Clock_O10l654B10 { char _0[0xa8]; unsigned t; };
extern Clock_O10l654B10 *g_Clock_O10l654B10;                         // 0x83D3B0
extern unsigned g_dt_O10l654B10;                                     // 0x83D3A0
struct Obj_O10l654B10 {
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;
    void AddFlags(int);                                               // 0x4BEAE0
    P3_O10l654B10 *posp(P3_O10l654B10 *);                            // 0x4BE730
    Quat_O10l654B10 *rotp(Quat_O10l654B10 *);                        // 0x4BECE0
    P3_O10l654B10 GetPosition();                                             // 0x4BE730
    Quat_O10l654B10 GetRotation();                                           // 0x4BECE0
    int IsOnScreen();                                                   // 0x4C1650
    Model_O10l654B10 *GetAppearance();                                     // 0x4BF7B0
};
struct Rec12_O10l654B10 { int a, b; Obj_O10l654B10 *id; };
extern Rec12_O10l654B10 *g_Recs_O10l654B10;                          // 0x8515D0
struct ES_O10l654B10 {
    int v;
    ES_O10l654B10() { v = 0; }
    ES_O10l654B10(const ES_O10l654B10 &);                            // 0x408870
    void Release(int);                                               // 0x4C3B90
    int acquire(int);                                                // 0x4C3910
    void AssertValid();                                                    // 0x4C4E30
    int getprop(int);                                                // 0x4C5640
    int PlaceNearPoint(const P3_O10l654B10 &);                              // 0x4C49B0
    void set(int id) { Release(v); v = acquire(id); }
    int live() { return v != 0 && g_Recs_O10l654B10[v].id != 0; }
    Obj_O10l654B10 *obj() { AssertValid(); return g_Recs_O10l654B10[v].id; }
    ~ES_O10l654B10() { Release(v); v = 0; }
};
ES_O10l654B10 __fastcall Object_CreateByType_437330_2(int, const P3_O10l654B10 &, const Quat_O10l654B10 &, int);   // 0x437330
struct Txt_O10l654B10 { ~Txt_O10l654B10(); char *GetText(); };           // 0x615C00, 0x615D00
Txt_O10l654B10 *__fastcall MiscText_Get(int, const char *);    // 0x616120
struct Raw_O10l654B10 { int v; void Release(int); };                  // slot released by hand (0x4C3B90)
Raw_O10l654B10 *__fastcall Object_CreateByType_437330_3(Raw_O10l654B10 *, int, const P3_O10l654B10 &, const Quat_O10l654B10 &, int);   // 0x437330
struct Cam_O10l654B10 { ES_O10l654B10 f418560(); Raw_O10l654B10 *f418560p(Raw_O10l654B10 *); };                  // 0x418560
struct Mgr_O10l654B10 { char _0[0xc0]; Cam_O10l654B10 *c0; };
extern Mgr_O10l654B10 *g_Mgr_O10l654B10;                             // 0x850228
void __fastcall Subtitle_ShowReplacing(Obj_O10l654B10 *, const char *, const char *, int, int);   // 0x624680
class Proc_O10l654B10 {
public:
    virtual ~Proc_O10l654B10();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C();
    void SetName(const char *);                                      // 0x5DDC40
    char _04[0xd4];
};
class Clock_654B10_O10l : public Proc_O10l654B10 { public: ES_O10l654B10 m_d8; char _dc[0x170 - 0xdc]; float m170; void Run_654B10(); };
class Mortar_655970_O10l : public Proc_O10l654B10 { public: ES_O10l654B10 m_d8; char _dc[0xe8 - 0xdc]; char m_e8[0x84]; void Run_655970(); };
struct Cell_O10l654B10 { char _0[0x3c]; int CollectOfTypeNear(Obj_O10l654B10 **, int, const P3_O10l654B10 &, int, unsigned, unsigned); };   // 0x4C23B0
Proc_O10l654B10 *__fastcall ItemMover_StartRotate(ES_O10l654B10, const V3_O10l654B10 &, int, float, int);   // 0x4B07D0
int __fastcall GetId(Proc_O10l654B10 *);                // 0x5DDC90
int __fastcall ProcessTable_Get_5DD870_4(int);                              // 0x5DD870
class PigSpit_6553D0_O10l { public: void Spit_StartTurning(ES_O10l654B10); };     // member: `this` is not used, but the code order shows __thiscall
