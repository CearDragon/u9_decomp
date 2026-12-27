#pragma once
struct Obj_Z28s;
struct ElemSlot_Z28s {
    int v;
    void AssertValid(); void Destroy(); void Release(int); int *acquire(int); void AddReference(int);
    ElemSlot_Z28s() { v = 0; }
    void set(Obj_Z28s *o) { Release(v); v = (int)acquire((int)o); }
    ElemSlot_Z28s &operator=(const ElemSlot_Z28s &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ElemSlot_Z28s(const ElemSlot_Z28s &);
    ~ElemSlot_Z28s() { Release(v); v = 0; }
};
struct Proc_Z28s {
    Proc_Z28s();
    virtual ~Proc_Z28s();
    virtual void Run(); virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual void vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(Obj_Z28s *);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050(); virtual void Init();
    char _body[0x14];
    int m_18;
    char _body2[0xbc];
    void SetName(const char *);          // 0x5DDC40
    int GetType();                       // 0x5DDCC0
};
// UsecodeProcess (ctor 0x65D220, out-of-line dtor copy 0x5EBFF0)
struct UsecodeProcess_Z28s : Proc_Z28s {
    UsecodeProcess_Z28s();
    ElemSlot_Z28s m_d8, m_dc;
};
class UseKeyProcess : public UsecodeProcess_Z28s {
public:
    UseKeyProcess();
    virtual ~UseKeyProcess();
    virtual void Run();
    virtual void Init();
    ElemSlot_Z28s &slot() { return *(ElemSlot_Z28s *)((char *)this + 0xd8); }
    char _e0[0x170 - 0xe0];
    struct Sub_Z28s *m170;
};
struct Obj_Z28s {
    char _p[0xa]; unsigned short w0a; char _q[8]; unsigned f14;
    short GetLinkNumber(); unsigned short GetLinkNumber_4BEE30(); void AddFlags(int); void MaskFlags(int);
};
struct Rec12_Z28s { int a, b; Obj_Z28s *id; };
extern Rec12_Z28s *g_Recs_Z28s;
struct Rec16_Z28s { char _p[4]; unsigned short w4; char _q[10]; };
extern Rec16_Z28s *g_Recs16_Z28s;
struct Mgr_Z28s { ElemSlot_Z28s f418560(); };
struct Av_Z28s { char _p[0xc0]; Mgr_Z28s *mc0; };
extern Av_Z28s *g_Av_Z28s;
struct Z3258_Z28s { Z3258_Z28s *GetRoot(); void RefreshContainerGumps(); };
extern Z3258_Z28s *g_z3258_Z28s;
struct Txt_Z28s { const char *Get(); };                     // 0x615D00
Txt_Z28s *__fastcall MiscText_Get(int, const char *);
void __fastcall Subtitle_ShowReplacing(Obj_Z28s *, int, const char *, int, int);
extern char g_s0[], g_s1[], g_s2[], g_s3[], g_s4[], g_s5[], g_s6[], g_s7[], g_s8[], g_s9[], g_s10[], g_s11[];
struct Slot2_Z28s {
    int v;
    void AddReference(int);
    Slot2_Z28s(const ElemSlot_Z28s &o) { v = o.v; AddReference(v); }
    ~Slot2_Z28s() {}
};
char __stdcall Door_IsGate(Slot2_Z28s);
ElemSlot_Z28s __fastcall Door_FindPartner(Slot2_Z28s);
struct Sub_Z28s {
    Sub_Z28s(Obj_Z28s *, int, const char *, int, int, int);   // 0x41BBB0
    char _[0xf0];
};
struct Mc0_Z28s { void AvatarView_StartTargeting(Proc_Z28s *, int, int); };
Proc_Z28s *__fastcall Process_FindFirstByObject(Obj_Z28s *, int);
Proc_Z28s *__fastcall Process_FindNextByObject(Obj_Z28s *, int);
extern char g_s12[], g_s13[];
inline Obj_Z28s *obj_Z28s(ElemSlot_Z28s &s) { return g_Recs_Z28s[s.v].id; }
