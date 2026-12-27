#ifdef LAP_VOID004
#define LAP_RV void
#else
#define LAP_RV int
#endif
struct StreamSaver_LeverAnimationProcess { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_LeverAnimationProcess *g_saver_LeverAnimationProcess;
struct Obj_LeverAnimationProcess { char _00[0x14]; unsigned flags; };
struct Rec_LeverAnimationProcess { int a, b; Obj_LeverAnimationProcess *p; };
extern Rec_LeverAnimationProcess *g_Rec_LeverAnimationProcess;
struct Slot_LeverAnimationProcess { int v; void AssertValid(); };
struct Base_LeverAnimationProcess {
    Base_LeverAnimationProcess(int *);
    virtual ~Base_LeverAnimationProcess();
    virtual LAP_RV Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual LAP_RV vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_LeverAnimationProcess m_d8;
    char _dc[4];
    unsigned m_e0;
    unsigned m_e4;
    char _e8[0x170 - 0xe8];
};
extern "C" const char str_LeverAnimationProcess[];
class LeverAnimationProcess : public Base_LeverAnimationProcess {
public:
    LeverAnimationProcess(int *);
    virtual ~LeverAnimationProcess();
    virtual LAP_RV Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Init();
    int m170;
    int m174;
};
struct Joint_632940;
struct V3_632940 { float x, y, z; V3_632940(int, int, int); };
struct Q_632940 { float w, x, y, z; Q_632940() {} Q_632940 *SetAxisAngle(const V3_632940 &, float); };
struct Joint_632940 { float *GetRotation(); void SetRotation(Q_632940 *); };
struct Skel_632940 { Joint_632940 *FindElement(int, int, int); };
struct Item_632940 { char _00[0x14]; unsigned flags; Skel_632940 *GetAppearance(); void MaskFlags(int); void AddFlags(int); };
struct Rec_632940 { int a, b; Item_632940 *p; };
struct Reg_632940 { int FindId(const char *); };
struct Trig_632940 { void Trigger_RunScript(Item_632940 *, int, int); };
extern Reg_632940 *g_reg_632940;
extern Trig_632940 *g_trig_632940;
extern unsigned g_tick_632940;
extern char g_strSect1_632940[];
#define LVITEM (((Rec_632940 *)g_Rec_LeverAnimationProcess)[m_d8.v].p)
