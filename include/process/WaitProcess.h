#ifndef WP_H
#define WP_H
struct Mgr_WaitProcess { void RestoreAvatarSpells(int); };
extern Mgr_WaitProcess *g_Mgr_WaitProcess;
struct Base_WaitProcess {
    Base_WaitProcess();
    virtual ~Base_WaitProcess();
    virtual void Run();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern char g_strWaitProcess[];
class WaitProcess : public Base_WaitProcess {
public:
    WaitProcess(int);
    virtual ~WaitProcess();
    virtual void Run();
    int m_d8, m_dc;
};
#endif
