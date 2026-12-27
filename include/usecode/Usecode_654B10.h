#ifndef AREA_654B10_H
#define AREA_654B10_H
struct Model_654B10;
struct P3_654B10 { int x, y; short z; P3_654B10() {} P3_654B10(const float *); };   // 0x4DCD80
struct V3_654B10 {
    float x, y, z;
    V3_654B10() {}
    void set(P3_654B10 *);                                   // 0x5B3580
    V3_654B10 *init(int, int, int);                          // 0x5B35D0
    V3_654B10 *add(V3_654B10 *, V3_654B10 *);                // 0x5B3840 (ret, arg)
    V3_654B10 *sub(V3_654B10 *, V3_654B10 *);                // 0x5B3870 (ret, arg)
    float *rot(V3_654B10 *, float *);                        // 0x5B4130
    V3_654B10(int, int, int);                                // 0x5B35D0
};
struct Q_654B10 { float q[4]; Q_654B10() {} void init(V3_654B10 *, float); };        // 0x4FF600
struct Node_654B10 { void SetRotation(Q_654B10 *); };
struct Model_654B10 { Node_654B10 *FindElement(int, int, int); };
struct Names_654B10 { int FindId(const char *); };
extern Names_654B10 *g_Names_654B10;       // 0xAD0F5C
struct Clock_654B10 { char _0[0xa8]; unsigned t; };
extern Clock_654B10 *g_Clock_654B10;       // 0x83D3B0
extern unsigned g_dt_654B10;               // 0x83D3A0
extern char g_strSect1_654B10[];           // 0x7A8A10
extern char g_strSect2_654B10[];           // 0x7A8A18
extern char g_strTorso_654B10[];           // 0x7A8A20
extern float k98_654B10, k9c_654B10, ka0_654B10, ka4_654B10, ka8_654B10, kac_654B10, kb0_654B10;   // 0x756B98 .. 0x756BB0
extern "C" double sin(double);
#pragma intrinsic(sin)
struct Obj_654B10 {
    char _0[0xa];
    unsigned short w0a;
    char _c[0x14 - 0xc];
    unsigned flags;                 // 0x14
    void AddFlags(unsigned);
    P3_654B10 *GetPosition(P3_654B10 *);
    float *GetRotation(float *);
    unsigned short GetLinkNumber();
    int IsOnScreen();
    P3_654B10 *GetPosition_4BE730_2(P3_654B10 *);
    struct Model_654B10 *GetAppearance();
};
struct Rec16_654B10 { char _0[4]; unsigned short w4; char _6[10]; };
extern Rec16_654B10 *g_Recs16_654B10;      // 0xAE7C7C
struct Cell_654B10 { char _b[0x3c]; int CollectByLinkNear(Obj_654B10 **, int, P3_654B10 *, int, unsigned); int find(Obj_654B10 **, int, P3_654B10 *, int, unsigned, unsigned); };   // 0x4C2880 / 0x4C23B0
Obj_654B10 * __fastcall FireMissile_FindTarget(Obj_654B10 *, unsigned, unsigned);
struct Rec_654B10 { int a, b; Obj_654B10 *id; };
extern Rec_654B10 *g_Recs_654B10;
struct Slot_654B10 { int v; void touch(); int live() { return v != 0 && g_Recs_654B10[v].id != 0; } };      // 0x4C4E30
// process base (0x170 B): ctor 0x65D240
class Proc_654B10 {
public:
    Proc_654B10(void *);             // 0x65D240
    virtual ~Proc_654B10();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C(); virtual void vf030();
    virtual void vf034(); virtual void vf038(); virtual void vf03C(); virtual void vf040();
    virtual void vf044(); virtual void vf048(); virtual void vf04C(); virtual void vf050();
    void SetName(const char *);      // 0x5DDC40
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
extern "C" const char str_ABP_654B10[];
class ABP_654B10 : public Proc_654B10 {
public:
    ABP_654B10(void *a) : Proc_654B10(a) {
        SetName(str_ABP_654B10);
        m18 = 0x38;
        m170 = 1;
    }
    virtual void vf004();
    char m170;
    char _171[7];
};
// the "use" object that spawns AnimateBellowsProcess: slot at +0
class Use_654B10 {
public:
    int v;
    void AssertValid();                   // 0x4C4E30
    void Usecode_UseBellows();
};
// ---- mortar process (0x16c B): slot at +0xd8, vf004 at slot 1
struct Txt_654B10 {
    char *p0; char _p[0xa8];
    ~Txt_654B10();                  // 0x615C00
    char *Get();                    // 0x615D00
};
Txt_654B10 * __fastcall MiscText_Get(int, const char *);   // 0x616120
struct ESP_654B10;
struct Inner_654B10 { void AvatarView_StartTargeting(int, int, int); ESP_654B10 *f418560(ESP_654B10 *); };
struct Mgr_654B10 { char _p[0xc0]; Inner_654B10 *c0; };
extern Mgr_654B10 *g_Mgr_654B10;    // 0x850228
extern char g_strMortarAsk_654B10[]; // 0x7A8B90
extern char g_strMortarEmpty_654B10[]; // 0x7A8BAC
extern char g_strMortarName_654B10[]; // 0x7A8C38
extern char g_strMortarCant_654B10[]; // 0x7A8C20
void __fastcall Subtitle_ShowReplacing_624680_2(void *, const char *, char *, int, int);
      // 0x4C4E30
struct ES_654B10 {                   // ElemSlot with EH destructor
    int v;
    ES_654B10() { v = 0; }
    void release(int);              // 0x4C3B90
    int acquire(int);               // 0x4C3910
    void touch();                   // 0x4C4E30
    int PlaceNearPoint(P3_654B10 *);       // 0x4C49B0
    void set(int id) { release(v); v = acquire(id); }
    ~ES_654B10() { release(v); v = 0; }
};
struct ES2_654B10 {                  // returned slot, no ctor
    int v;
    void release(int);              // 0x4C3B90
    void touch();                   // 0x4C4E30
    int PlaceNearPoint(P3_654B10 *);       // 0x4C49B0
    ~ES2_654B10() { release(v); v = 0; }
};
struct ESP_654B10 {                  // plain slot, released by hand
    int v;
    void release(int);              // 0x4C3B90
};
ES2_654B10 * __fastcall f437330_654B10(ES2_654B10 *, int, P3_654B10 *, float *, int);   // 0x437330
extern "C" char *strcpy(char *, const char *);

class Mortar_654B10 {
public:
    virtual ~Mortar_654B10();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C();
    char _04[0xd4];
    Slot_654B10 m_d8;
    char _dc[0xe8 - 0xdc];
    char m_e8[0x80];
    int m168;
    void Init_6558F0();
    void Run_655970();
};
// ---- Torso process (slot at +0xd8, float at +0x170)
class Torso_654B10 {
public:
    virtual ~Torso_654B10();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C();
    char _04[0xd4];
    Slot_654B10 m_d8;
    char _dc[0x170 - 0xdc];
    float m170;
    void Run_654B10();
};
// ---- PigOnASpit spawner
struct ES3_654B10 {                  // by-value slot (param) / local with copy ctor
    int v;
    ES3_654B10() { v = 0; }
    ES3_654B10(const ES3_654B10 &) throw();  // 0x408870
    void release(int);              // 0x4C3B90
    int acquire(int);               // 0x4C3910
    void touch();                   // 0x4C4E30
    unsigned getprop(int);          // 0x4C5640
    void set(int id) { release(v); v = acquire(id); }
    int live() { return v != 0 && g_Recs_654B10[v].id != 0; }
    ~ES3_654B10() { release(v); v = 0; }
};
struct ES4_654B10 {                  // returned slot, no ctor
    int v;
    void release(int);              // 0x4C3B90
};
struct ES5_654B10 { int v; ES5_654B10(const ES3_654B10 &); };
struct Named_654B10 { void SetName(const char *); };   // 0x5DDC40
struct Mgr2_654B10 { char _p[0xc0]; Cell_654B10 *c0; };
extern char g_strPig_654B10[];       // 0x7A8B5C
extern float g_kPi_654B10;           // 0x756BB4
ES4_654B10 *__fastcall f437330b_654B10(ES4_654B10 *, int, P3_654B10 *, float *, int);   // 0x437330
Named_654B10 *__fastcall f4b07d0_654B10(V3_654B10 *, int, ES5_654B10, float, int);   // 0x4B07D0
int __fastcall f5ddc90_654B10(Named_654B10 *);   // 0x5DDC90
int __fastcall f5dd870_654B10(int);              // 0x5DD870
void __stdcall f6553d0_654B10(ES3_654B10);
#endif
