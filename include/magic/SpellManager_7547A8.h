#ifndef VPTR_007547A8_H
#define VPTR_007547A8_H
/* WaitProcess (vtable 0x7547A8) and its manager (global 0x84F810) */
struct Key_WP { char _0[0x1c]; int m1c; };
#if U9_VER >= 118
struct Node_WP { virtual ~Node_WP(); int _4, _8; Key_WP *m0c; };
#else
struct Node_WP { virtual ~Node_WP(); virtual void v04(); virtual Node_WP *GetNext(); int _4, _8; Key_WP *m0c; };
#endif
struct List_WP { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void remove(Node_WP *);
    Node_WP *First(); };
struct Hnd_WP { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void vf060(Node_WP *); };
struct Mgr_WaitProcess {
    void RestoreAvatarSpells(int);
    void RestoreAvatarSpells(char);
    Hnd_WP *CreateSpellForRestore(int);
    char _0[0xd0];
    List_WP m_d0;
};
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
