#ifndef MEP_H
#define MEP_H
struct V3_MEP { int x, y, z; };
struct V3f_MEP {
    float x, y, z;
    V3f_MEP(const V3_MEP &);                       // 0x5B3580
    V3f_MEP(int, int, int);                        // 0x5B35D0
    float GetLength();                                   // 0x5B3BA0
};
struct Quat_MEP {
    float q[4];
    Quat_MEP();                                    // 0x4FF5C0
    Quat_MEP(const V3f_MEP &, float);              // 0x4FF600
    void SetFromEuler(float, float, float);             // 0x4FFD10
    float GetYaw();                               // 0x500800
};
struct Flg_MEP { void SetRotation(Quat_MEP *); };
struct Inner_MEP { char _0[0xc8]; float fc8; Flg_MEP *FindElement(int, int, int); };
struct Ob_MagicEyeProcess { char _0[0xa]; unsigned short w0a; char _c[8]; int f14; V3_MEP GetPosition(int, int, Ob_MagicEyeProcess *, int); void AddFlags(int); void MaskFlags(int);
    V3_MEP GetPosition(); Quat_MEP GetRotation(); Inner_MEP *GetAppearance(); void PlaySoundByName(const char *, const char *, int); };
int __fastcall Object_FindNearestByLink(int, int, V3_MEP);
int __fastcall Object_FindNearestByLink(V3_MEP, int, int, int, int, Ob_MagicEyeProcess *, int);
int __fastcall Map_IsLineClear(V3f_MEP *, V3f_MEP *, Ob_MagicEyeProcess **, const unsigned *);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16(float);
struct Dir_MEP { V3f_MEP GetShortestVector(const V3f_MEP &, const V3f_MEP &); };
struct Av_MEP { char _0[0xcc]; Dir_MEP *mcc; Ob_MagicEyeProcess *Avatar_GetObject(); };
struct Scr_MEP { void Trigger_RunScript(Ob_MagicEyeProcess *, int, int); };
struct Ob51_MEP { int FindId(const char *); };
extern Av_MEP *g_av_MEP;
extern Scr_MEP *g_scr_MEP;
extern Ob51_MEP *g_ad0f5c_MEP;
extern unsigned g_tick_MEP;
extern "C" const unsigned tab_mep_a[], tab_mep_b[];
extern "C" const char s_mep_open[], s_mep_eye1[], s_mep_sect1[], s_mep_sect2[], s_mep_eye2[], s_mep_close[], s_mep_hinge1[], s_mep_hinge2[];
struct Rec12 { int a, b; Ob_MagicEyeProcess *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    int getprop(int); void snd(int, int); int *acquire(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    Ob_MagicEyeProcess *obj() { touch(); return g_Recs[v].id; }
    void set(Ob_MagicEyeProcess *o) { Release(v); v = (int)acquire((int)o); }
    Ob_MagicEyeProcess *raw() { return g_Recs[v].id; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_mep_a[];
extern "C" const char str_mep_b[];
struct Base_MagicEyeProcess {
    Base_MagicEyeProcess();
    Base_MagicEyeProcess(int *);
    virtual ~Base_MagicEyeProcess();
#ifdef MEP_VF004_VOID
    virtual void Run();
#else
    virtual int Run();
#endif
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void vf010(); virtual void Terminate(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot m_d8;
    char _dc[0x170 - 0xdc];
};
class MagicEyeProcess : public Base_MagicEyeProcess {
public:
    MagicEyeProcess();
    MagicEyeProcess(int *);
    virtual ~MagicEyeProcess();
#ifdef MEP_VF004_VOID
    virtual void Run();
#endif
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Terminate();
    virtual void Init();
    void MoveLids();
    void start(int k) { if (m174 != k) { m178 = 0; m174 = k; } }
    int m170, m174, m178, m17c;
    ElemSlot m180;
    int m184;
};
#endif
