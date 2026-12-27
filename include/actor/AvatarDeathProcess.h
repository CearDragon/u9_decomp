struct Obj2_ADP { void OpenJournal(); };
struct Sub_ADP { void SetState(int); void ShowEquipment(int); void ShowElement(int, int); Obj2_ADP *GetElement(int); };
struct Rr_ADP { char _p[0xd8]; Sub_ADP *sub; void CloseContainerGumps(); void SetNameLabels(int); };
struct Mgr_ADP { Rr_ADP *GetRoot(); };
struct Del_ADP { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); };
struct Glob_ADP { char _p[0x1c]; char flag; };
struct Base_ADP {
    Base_ADP();
    virtual ~Base_ADP();
    virtual void Run(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_AvatarDeathProcess[];
class AvatarDeathProcess : public Base_ADP {
public:
    AvatarDeathProcess();
    virtual ~AvatarDeathProcess();
    virtual void Run();
#if U9_VER < 107
    virtual void vf014();
#endif
    int m_d8;
};
extern AvatarDeathProcess *g_ADP;
extern int g_tick_ADP;
extern Mgr_ADP *g_Mgr_ADP;
extern Del_ADP *g_Del_ADP;
extern Glob_ADP *g_Glob_ADP;
