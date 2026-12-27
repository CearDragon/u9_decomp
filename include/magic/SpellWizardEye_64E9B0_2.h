#ifndef SPELLWIZARDEYE_H
#define SPELLWIZARDEYE_H
struct Rec12_SpellWizardEye { int a, b, id; };
extern Rec12_SpellWizardEye *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    int *acquire(int);
    void touch();
    void SetProperty(int, int);
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _body[0xd4];
};
class Spell : public Process {
public:
    Spell() {}
    Spell(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~Spell(); virtual void Run()=0;
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void k010()=0; virtual void k014()=0; virtual void k018()=0; virtual void k01C()=0;
    virtual void k020()=0; virtual void k024()=0; virtual void k028()=0;
    virtual void Finish()=0;
    virtual void k030()=0; virtual void k034()=0; virtual void k038()=0; virtual void k03C()=0;
    virtual void k040()=0; virtual void k044()=0; virtual void k048()=0; virtual void k04C()=0;
    virtual void k050()=0;
    virtual void OnCastAnimEvent(int, int)=0;
    virtual void OnCastAnimEnd(int)=0;
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    int m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    void PlayCastAnimation_5F3250(); void NotifyCaster_5F2710(); char DrainMana();
};
struct Rg_SpellWizardEye { char _b[16]; Rg_SpellWizardEye(); };
struct Rr_SpellWizardEye { char _0[0xd8]; int md8; };
struct ObjMgr_SpellWizardEye { Rr_SpellWizardEye *GetRoot(); };
struct Obj6_SpellWizardEye { void Set_6159F0(int, int); };
struct Cam_SpellWizardEye { int SetDisabled(int); };
struct Ev_SWE { void SetMode(int); };
struct Av_SpellWizardEye { char _0[0xbc]; Ev_SWE *mbc; char _c0[8]; Cam_SpellWizardEye *mc8; char _cc[8]; int *md4; void AttachAvatar(); };
struct V3_SWE { char _[12]; V3_SWE(const float *); };
struct Tbl_SWE { void MoveNpcToMap(int, int, V3_SWE *); };
struct Npc_SWE { int Find(); };
struct Obj_SWE9 { int GetActorControl(); };
struct Pn_SWE { void SetState(int); void ShowEquipment(char); };
struct ElemSlot;
struct Glob_SWE { void SetControlledObject(ElemSlot, int); };
extern Tbl_SWE *g_Tbl_SWE;
extern Npc_SWE *g_Npc_SWE;
extern Glob_SWE *g_Glob_SWE;
extern int g_flag_SWE;
void __fastcall Effect_StopByKey(int, char);
extern Obj6_SpellWizardEye *g_Obj6_SWE;
extern ObjMgr_SpellWizardEye *g_ObjMgr_SWE;
extern Av_SpellWizardEye *g_Av_SWE;
class SpellWizardEye : public Spell {
public:
    SpellWizardEye(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellWizardEye();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    char _fc[0x14];
    int m_110;
    ElemSlot m_114;
    char m_118[12];
    char m_124[12];
    int m_130;
    int m_134;
    Rg_SpellWizardEye m_138;
    Rr_SpellWizardEye *m_148;
    int m_14c;
    int m_150;
    char m_154;
    char _155[3];
    int m_158;
    int m_15c;
};
extern "C" const char str_SWE[];
#endif
