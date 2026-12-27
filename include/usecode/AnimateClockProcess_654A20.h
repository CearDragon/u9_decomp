#pragma once
/* K654A20: fun_00655e70 (Z15a_sonnet) */
struct StreamSaver_AnimateBellowsProcess { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_AnimateBellowsProcess *g_saver_AnimateBellowsProcess;
struct Base_AnimateBellowsProcess {
    Base_AnimateBellowsProcess(int *);
    virtual ~Base_AnimateBellowsProcess();
    virtual int Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
extern "C" const char str_AnimateBellowsProcess[];
class K654A20 : public Base_AnimateBellowsProcess {
public:
    K654A20(int *);
    virtual ~K654A20();
    virtual int Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Init();
    char m170;
};


