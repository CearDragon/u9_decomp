#pragma once
struct Npc_Z28t { char _p[0x34]; unsigned short w34, w36, _38, w3a, w3c, w3e; void AddHP(int); };
struct Obj_Z28t { char _p[0xa]; unsigned short w0a; Npc_Z28t *GetNpcRecord(); };
struct Rec_Z28t { int a, b; Obj_Z28t *id; };
extern Rec_Z28t *g_Recs_Z28t;
struct ElemSlot_Z28t {
    int v;
    void AssertValid();
    void Release(int); void AddReference(int); int *acquire(int);
    ElemSlot_Z28t() { v = 0; }
    ElemSlot_Z28t(const ElemSlot_Z28t &);
    ElemSlot_Z28t &operator=(const ElemSlot_Z28t &o) { Release(v); v = o.v; AddReference(v); return *this; }
    int live() { return v != 0 && g_Recs_Z28t[v].id != 0; }
    ~ElemSlot_Z28t() { Release(v); v = 0; }
};
struct Av_Z28t { int Avatar_GetObject(); };
extern Av_Z28t *g_Av_Z28t;
struct Npcm_Z28t { void *GetAI(int); void CurePoison(void *); };
extern Npcm_Z28t *g_Npcm_Z28t;
struct Out_Z28t;
Out_Z28t *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot_Z28t, int, int, int, int);
struct Base_Z28t {
    Base_Z28t();
    virtual ~Base_Z28t();
    virtual void Run(); virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual void vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C();
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    char _body[0xd4];
};
class ManaRecoverRitual : public Base_Z28t {
public:
    ManaRecoverRitual();
    ManaRecoverRitual(ElemSlot_Z28t);
    virtual ~ManaRecoverRitual();
    virtual void Run();
    ElemSlot_Z28t m_d8;
    ElemSlot_Z28t m_dc;
    int m_e0;
    int m_e4[32];
    int _164;
    ElemSlot_Z28t m_168;
};
