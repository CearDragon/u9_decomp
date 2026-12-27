/* 41C3D0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_41B860: gump family (subtitle / speech / reply menu) -- one header
struct S16_41B860 { int a, b, c, d; S16_41B860(int x, int y, int z, int w) { c = z; b = y; a = x; d = w; } };
struct S12_41B860 { int a, b, c; S12_41B860(int); ~S12_41B860() {} };          // 0x41BA20 thiscall ret 4
struct R16_41B860 { int x, y, w, h; };
struct Lip_41B860 { void Update(int); };                 // 0x5A8450
struct HRec_41B860 { char _0[10]; unsigned short w0a; char _c[8]; unsigned char b14; Lip_41B860 *GetAppearance(); };   // get 0x4BF7B0
struct Rec12_41B860 { int a, b; HRec_41B860 *id; };
extern Rec12_41B860 *g_Recs_41B860;

extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
struct Slot_41B860 {                       // handle +0xac / +0xf4
    int v;
    Slot_41B860() { v = 0; }
    void AssertValid();                          // 0x4C4E30
    void Release(int);                     // 0x4C3B90
    int *acquire(int);                     // 0x4C3910
};
struct SlotM_41B860 : Slot_41B860 {          // member with dtor (0x401DE0)
    ~SlotM_41B860();
};
struct SlotI_41B860 {                      // by-value copy with inline copy ctor (0x4C60A0)
    int v;
    SlotI_41B860(const Slot_41B860 &o) throw() { int t = o.v; v = t; AddReference(t); }
    void AddReference(int);
    ~SlotI_41B860() {}
};
struct SlotC_41B860 {                      // by-value copy via 0x408870
    int v;
    SlotC_41B860(const Slot_41B860 &);                    // 0x408870
    ~SlotC_41B860() {}
};
struct Rr_41B860 { char _0[0x18]; };
struct List18_41B860;
struct Ent_41B860;
class Speech_41C070;
struct Sub18_41B860 { int FindNextOfKind(int, Speech_41C070 **); };   // 0x5C45D0
struct Rr2_41B860 { char _0[0x18]; Sub18_41B860 l18; };
struct Mgr_41B860 { Rr2_41B860 *GetRoot(); };            // 0x5C3FA0
extern Mgr_41B860 *g_Mgr_41B860;
struct Snd_41B860 {
    void PlaySpeech(SlotC_41B860, int, int, int);         // 0x538B10 ret 0x10
    int GetSpeechStatus(SlotI_41B860);                         // 0x539330 ret 4
};
extern Snd_41B860 *g_Snd_41B860;

class Gump_41B860;
struct VecB_41B860 { char **b, **e; };
struct WidV_41B860 {
    virtual void q00() = 0; virtual void q04() = 0; virtual void q08() = 0; virtual void q0C() = 0; virtual void q10() = 0;
    virtual void q14() = 0; virtual void q18() = 0; virtual void q1C() = 0; virtual void q20() = 0; virtual void q24() = 0;
    virtual void q28() = 0; virtual void q2C() = 0; virtual void q30() = 0; virtual void q34() = 0; virtual void q38() = 0;
    virtual void q3C() = 0; virtual void q40() = 0; virtual void q44() = 0; virtual void q48() = 0; virtual void q4C() = 0;
    virtual void q50() = 0; virtual void q54() = 0; virtual void q58() = 0;
    virtual void vf05C() = 0;
};
struct TextWid_41B860 {                                  // 0x84 B, ctor 0x41AEF0
    TextWid_41B860(S12_41B860, Gump_41B860 *, int, int *, int, R16_41B860 *, int, int, int, int);
    char _00[0x78];
    VecB_41B860 *v78;
    int f7c, f80;
};
struct LineWid_41B860 {                                  // 0x7c B, ctor 0x41AAF0
    LineWid_41B860(S12_41B860, Gump_41B860 *, int, char *);
    char _00[0x2c];
    int f2c;
    char _30[4];
    int f34;
    char _38[0x7c - 0x38];
    void MoveBy(int, int);                              // 0x5C5130
};
struct Cfg_41B860 { int a, b, c; Cfg_41B860(int); ~Cfg_41B860() {} };
struct Child_41B860 {                                    // 0x98 B, ctor 0x41B140
    Child_41B860(S12_41B860, Gump_41B860 *, int, char *, int, int, int, R16_41B860 *, int, int, int, int);
    char _00[0x98];
};
void __cdecl AddWantedKeys(Gump_41B860 *, int);

class Gump_41B860 {                                      // 0x4BD7B0 base, 0xb0 B
public:
    Gump_41B860(int, void *, S16_41B860, int, int, int, int, int);
    virtual void v00() = 0;
    virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0;
    virtual void v5C() = 0; virtual void v60() = 0;
    char _04[0x28 - 4];
    int m28;
    char _2c[0x5c - 0x2c];
    int m5c;
    char _60[0xa8 - 0x60];
    int ma8;
    Slot_41B860 mac;
    int mb0;
};
class Mid_41B860 : public Gump_41B860 {
public:
    Mid_41B860(int a, void *b, S16_41B860 c, int d, int e, int f, int g, int h) : Gump_41B860(a, b, c, d, e, f, g, h) {}
    ~Mid_41B860();                                       // 0x41A8A0 non-virtual
};
class Mid2_41C640 : public Gump_41B860 {                 // out-of-line ctor 0x41C640
public:
    Mid2_41C640(int, void *, S16_41B860, int, int, int, int, int);
    ~Mid2_41C640();                                      // 0x41A8A0
};

// 0x742428 subtitle gump
class Sub_41BBB0 : public Mid_41B860 {
public:
    Sub_41BBB0(int, int, const char *, int, int, int);   // 0x41BBB0 ret 0x18
    virtual void sx_41BBB0();
    ~Sub_41BBB0();                                       // 0x41BB00 non-virtual
    virtual void s0C(int);                               // 0x41BD20
    virtual void s10(int);                               // 0x41BD30
    virtual int s14();                                   // 0x41BD40
    void NextPage();
    char _b4[0xe0 - 0xb4];
    int me0;
    TextWid_41B860 *me4;
    int me8;
    char *mec;
};

// 0x742490 speech gump
class Speech_41C070 : public Sub_41BBB0 {
public:
    Speech_41C070(int, int, const char *, int, int, int, int, int, char, int);   // 0x41C070 ret 0x28
    virtual void sx_41C070();
    char CloseWhenSpeechEnds();
    char mf0;
    char _f1[3];
    SlotM_41B860 mf4;
};

// 0x7424F8 reply menu
class Mid3_41C3D0 : public Mid2_41C640 {
public:
  Mid3_41C3D0(int d, int e, int h) : Mid2_41C640(2, g_Mgr_41B860->GetRoot(), S16_41B860(0, 0, 0, 0), d, e, 0, 0, h) { mec = 0; }
    void *mb4;
    char mb8[0xe0 - 0xb8];
    int me0;
    Child_41B860 *me4;
    int me8;
    int mec;
  ~Mid3_41C3D0();
};
class Reply_41B860 : public Mid3_41C3D0 {
public:
    Reply_41B860(int, int, int, int, int *, int, int);   // 0x41C3D0 ret 0x1c
    virtual void sx_41B860();
    void CreateHeading(int, int);
    LineWid_41B860 *mb4w() { return (LineWid_41B860 *)mb4; }
    void Layout();
    int mf0;
    int *mf4;
};

// virtual-only class (0x41BA60 / 0x41BAF0)
class Misc_41BA60 {
public:
    virtual void m00();
    virtual char IsTransparentAt(int, int, int);                   // 0x41BA60 ret 0xc
    virtual char IsDragged();                                // 0x41BAF0
    char _04[0x49];
    char m4d;
};
void UpdateAll();
extern char g_str_41B860[];
void __fastcall Type_FormatName_556150(int, char *, int);
