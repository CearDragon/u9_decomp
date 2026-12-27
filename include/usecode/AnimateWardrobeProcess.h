#ifndef AWP_H
#define AWP_H
struct StreamSaver_AWP { void save(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_AWP *g_saver_AWP;
struct Inner_AWP;
struct Obj_AWP { char _p[0x14]; int fl; void AddFlags(int); void MaskFlags(int); Inner_AWP *GetAppearance(); };
struct V2_AWP { int a, b; V2_AWP &operator=(const V2_AWP &); };
struct X_AWP { int xi; V2_AWP yz; float w; X_AWP(); void SetFromEuler(int, int, float); };
struct V3_AWP { int xi; V2_AWP yz; };
struct Joint_AWP { V3_AWP *get_ptr(); void SetRotation(X_AWP *); };
extern float g_AWP_k;
extern double g_AWP_d;
extern float g_AWP_z;
struct Rec12_AWP { int a, b; Obj_AWP *id; };
extern Rec12_AWP *g_Recs_AWP;
struct Slot_AWP { int v; void AssertValid(); };
struct Inner_AWP { Joint_AWP *FindElement(int, int, int); };
struct Mgr_AWP { int FindId(const char *); };
extern Mgr_AWP *g_Mgr_AWP;
extern char g_strAWP_HL[], g_strAWP_HR[];
extern char g_strAWP_name1[], g_strAWP_name2[], g_strAWP_L[], g_strAWP_R[];
struct Base_AWP {
    Base_AWP();
    Base_AWP(int *);
    virtual ~Base_AWP();
    virtual void Run();
    virtual int vf008(int *); virtual int Load(int *);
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
    Slot_AWP m_d8;
    char _dc[0x170 - 0xdc];
};
class AnimateWardrobeProcess : public Base_AWP {
public:
    AnimateWardrobeProcess();
    AnimateWardrobeProcess(int *, int);
    virtual ~AnimateWardrobeProcess();
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void Run();
    int m170, m174;
    char m178;
    char _179[3];
    int m17c, m180;
    Joint_AWP *m184, *m188;
    void SetupHinges(int);
};
#endif
