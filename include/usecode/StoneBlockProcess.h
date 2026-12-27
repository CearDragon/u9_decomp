#ifndef SBP_H
#define SBP_H
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_SBP[];
struct Vec3_SBP { int x, y; short z, pad; };
struct Obj_SBP {
    char _p[8];
    short w08;
    unsigned short w0a;
    unsigned short get_cond();
    Vec3_SBP GetPosition();
    int FindReachablePositionUnrotated(Vec3_SBP *, Vec3_SBP *);
};
struct Fill_SBP { char _b[0x3c]; int CollectByLinkNear(Obj_SBP **, int, const Vec3_SBP &, int, int); };
struct Rec12_SBP { int a, b; Obj_SBP *id; };
extern Rec12_SBP *g_Recs;
struct Slot_SBP { int v; void AssertValid(); void Destroy(); int MoveOrPushTo(Vec3_SBP *, int, int); };
extern unsigned g_tick_SBP;
extern int g_755230_SBP;
struct Base_StoneBlockProcess {
    Base_StoneBlockProcess(int *);
    virtual ~Base_StoneBlockProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_SBP m_d8;
    char _dc[4];
    int fe0;
    char _e4[0x170 - 0xe4];
};
class StoneBlockProcess : public Base_StoneBlockProcess {
public:
    StoneBlockProcess(int *);
    virtual ~StoneBlockProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Init();
    unsigned m170, m174;
    int m178, m17c, m180;
};
#endif
