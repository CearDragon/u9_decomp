#ifndef SCP_H
#define SCP_H
struct Obj_SCP { void MaskFlags(int); };
struct Rec12 { int a, b; Obj_SCP *id; };
extern Rec12 *g_Recs;
struct Ev_SCP { void SetMode(int); };
struct Av_SCP { char _p[0xbc]; Ev_SCP *m_bc; };
extern Av_SCP *g_Av_SCP;
extern int g_tick_SCP;
struct Base_SwitchCameraProcess {
    Base_SwitchCameraProcess(int *);
    virtual ~Base_SwitchCameraProcess();
    virtual void Run();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual void AddObject(Obj_SCP *);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xe0 - 0x1c];
};
extern char g_strSwitchCameraProcess[];
class SwitchCameraProcess : public Base_SwitchCameraProcess {
public:
    SwitchCameraProcess(int *);
    virtual ~SwitchCameraProcess();
    virtual void Run();
    int m_e0;
};
#endif
