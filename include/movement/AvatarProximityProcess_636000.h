#pragma once
/* K636000: fun_00632670 (Z10d_sonnet) */
struct StreamSaver_LeverAnimationProcess { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_LeverAnimationProcess *g_saver_LeverAnimationProcess;
struct Obj_LeverAnimationProcess { char _00[0x14]; unsigned flags; };
struct Rec_LeverAnimationProcess { int a, b; Obj_LeverAnimationProcess *p; };
extern Rec_LeverAnimationProcess *g_Rec_LeverAnimationProcess;
struct Slot_LeverAnimationProcess { int v; void AssertValid(); };
struct Base_LeverAnimationProcess {
    Base_LeverAnimationProcess(int *);
    virtual ~Base_LeverAnimationProcess();
    virtual int Run();
    virtual int Save(int *);
    virtual int Load(int *);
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
    Slot_LeverAnimationProcess m_d8;
    char _dc[4];
    unsigned m_e0;
    unsigned m_e4;
    char _e8[0x170 - 0xe8];
};
extern "C" const char str_LeverAnimationProcess_636000[];
class K636000 : public Base_LeverAnimationProcess {
public:
    K636000(int *);
    virtual ~K636000();
    virtual int Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Init_636330();
    int m170;
    int m174;
};


