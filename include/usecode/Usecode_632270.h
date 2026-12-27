#ifndef AREA_632270_H
#define AREA_632270_H
// ---- shared records
struct Hold_632940;
struct Quat_632270;
struct P3s_632270;
struct V3_632270;
struct Obj_632270 {
    char _0[8];
    short w08;
    unsigned short w0a;
    char _c[8];
    unsigned flags;                  // 0x14
    unsigned short GetLinkNumber();
    void AddFlags(unsigned);          // set flag bits
    void MaskFlags(unsigned);          // clear flag bits
    Hold_632940 *GetAppearance();
    Quat_632270 *GetRotation(void *);
    P3s_632270 *GetPosition(void *);
};
void __fastcall Effect_StopByKey(int, char);
struct Rec12_632270 { int a, b; Obj_632270 *id; };
extern Rec12_632270 *g_Recs;
struct Rec16_632270 { char _0[16]; void Usecode_SendEvent(int, Obj_632270 *, Obj_632270 *, int, int); };
extern Rec16_632270 *g_Recs16;
struct Mgr_632270 { char _0[0xbc]; int mbc; char _c0[0x38]; int mf8; };
extern Mgr_632270 *g_mgr;
struct Trig_632270 { void Trigger_RunScript(Obj_632270 *, int, int); };
extern Trig_632270 *g_trig;
extern "C" const char str_632270[];
struct Slot_632270 {
    int v;
    Slot_632270() {}
    Slot_632270(const Slot_632270 &) throw();   // 0x408870
    ~Slot_632270() {}
    void AssertValid();                    // 0x4C4E30
    int getprop(int);                // 0x4C5640
    void SetType(int);
    void Destroy();                   // 0x4C4210
    void snd(int, int);              // 0x4C56F0
    int live() { return v != 0 && g_Recs[v].id != 0; }
};
class Use_632270 : public Slot_632270 {
public:
    Slot_632270 m4;
    int m8;
    unsigned mc;
    int m10;
    void Usecode_TriggerFloorSwitch();
    void Usecode_TouchFireMissile();
    void Usecode_TouchFloorSwitch();
    void Usecode_HitTarget();
    void Usecode_TouchDisc();
    void Usecode_CircleOfStonesAppear();
    void Usecode_TriggerCameraMarker();
    void SlidingPortcullis_Open();
    void SlidingPortcullis_Close();
    void Usecode_TriggerLever();
    void Usecode_TriggerStoneBlock();
};
class Proc_634470 {
public:
    virtual ~Proc_634470();
    virtual void vf004();
    char _04[0xd4];
    Slot_632270 m_d8;
    char _dc[4];
    int e0;
    char _e4[0x168 - 0xe4];
    int m168;
    char _16c[4];
    unsigned m170, m174, m178;
    void Init_634470();
};
// ---- StoneBlockProcess factory (0x6340C0)
extern "C" const char str_6340C0[];
struct Base_6340C0 {
    Base_6340C0(int *);
    virtual ~Base_6340C0();
    virtual void vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
class StoneBlock_6340C0 : public Base_6340C0 {
public:
    StoneBlock_6340C0(int *s) : Base_6340C0(s)
    {
        SetName(str_6340C0);
        m18 = 0x40;
        SetRunMask(0x3f);
        Init();
    }
    virtual ~StoneBlock_6340C0();
    virtual void vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void Init();
    unsigned m170, m174;
    int m178, m17c, m180, m184;
};
// ---- sportcullis helpers
struct V3_632270 {
    float x, y, z;
    V3_632270() {}
    V3_632270(int, int, int);             // 0x5B35D0
    V3_632270 &operator=(const V3_632270 &);   // 0x5B37D0
    void Vector3(const P3s_632270 &);  // 0x5B3580
    void Scale(float);                       // 0x5B3980
    void Add(const V3_632270 *);          // 0x5B38A0
    void RotatedBy(V3_632270 *, Quat_632270 *);
};
struct P3s_632270 { int x, y; short z, pad; };
struct Quat_632270 { float a, b, c, d; };
struct Pt_632450 { int x, y, z; Pt_632450(int, int, int); };
struct P3_632450 { int x, y; short z; P3_632450(const float *); };   // 0x4DCD80
struct Proc_632450 { void SetName(const char *); void SetDoneCallback(int, int, int); };
Proc_632450 *__fastcall ItemMover_StartMove(Slot_632270, const P3_632450 &, int, float);
struct Env_632450 { int FindByName(const char *, int *); };
extern Env_632450 *g_ad1310;
struct Snd_632450 { int PlayObjectSound(Slot_632270, int, int); };
extern Snd_632450 *g_snd;
extern "C" const char str_Close[];
extern "C" const char str_Closes[];
extern "C" const char str_Open[];
extern "C" const char str_Opens[];
// ---- Lever vf004 helper types
struct V3_632940 { int x, y, z; V3_632940(int, int, int); };
struct Q_632940 { float x, y, z, w; void SetAxisAngle(V3_632940 *, float); };
struct Flg_632940 { float *GetRotation(); void SetRotation(Q_632940 *); };
struct Hold_632940 { Flg_632940 *FindElement(int, int, int); };
struct Env_632940 { int FindId(const char *); };
extern Env_632940 *g_ad0f5c;
extern unsigned g_tick;
extern "C" const char str_Sect_1[];
// ---- LeverAnimationProcess factory (0x632B70) and its vf004 (0x632940)
extern "C" const char str_632B70[];
struct Base_632B70 {
    Base_632B70(int *);
    virtual ~Base_632B70();
    virtual void vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_632270 m_d8;
    char _dc[4];
    unsigned m_e0;
    unsigned m_e4;
    char _e8[0x170 - 0xe8];
};
class Lever_632B70 : public Base_632B70 {
public:
    Lever_632B70(int *s) : Base_632B70(s)
    {
        SetName(str_632B70);
        m18 = 0xe;
        SetRunMask(0x3f);
        Init();
    }
    virtual ~Lever_632B70();
    virtual void vf004();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void Init();
    int m170;
    int m174;
};
#endif
