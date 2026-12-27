#ifndef AREA_616B20_H
#define AREA_616B20_H
struct ElemSlot_616B20 {
    int v;
    ElemSlot_616B20() { v = 0; }
    ElemSlot_616B20(const ElemSlot_616B20 &);
    void Release(int);
    int *acquire(int);
    void fixup(int);
    void touch();
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live();
    ~ElemSlot_616B20() { Release(v); v = 0; }
};
struct Rec_616B20;
struct Rec2_618BA0;
struct Lip_616B20 { void SetTalking(int); };
struct VObj_6175C0;
struct Obj2_6175C0 { char _0[0xe8]; VObj_6175C0 *me8; };
struct Obj_616B20 {
    char _0[0xa]; unsigned short key; char _c[8]; unsigned char b14;
    Lip_616B20 *GetAppearance();
    Rec2_618BA0 *GetNpcRecord_4BF6A0();
    Obj2_6175C0 *GetActorControl();
};
struct Rec_616B20 { int a, b; Obj_616B20 *o; };
extern Rec_616B20 *g_recs_616B20;

// NPC record 0x13c bytes
struct Npc_616B20 {
    char _0[0x13c];
    unsigned short GetNumber();
    Obj_616B20 *GetObject_4F1D90();
};
extern Npc_616B20 *g_npc_616B20;

struct Node_616B20 {
    int m0, m4, m8, mc;
    float m10;
    int m14;
    Node_616B20 *m18, *m1c;
};

struct SlotX_6175C0 {
    int v;
    void AssertValid();
    int IsOnCurrentMap();
    Obj_616B20 *obj() { AssertValid(); return g_recs_616B20[v].o; }
    int live() { return v != 0 && g_recs_616B20[v].o != 0; }
};
struct Sub78_6175C0 { char _0[0x24]; void Apply(int, Obj_616B20 *); };
struct Q_616B20 {
    char *m0; int m4; int m8; int mc;
    SlotX_6175C0 slot;
    int a14[8];
    Npc_616B20 *a34[8];
    int a54[8];
    int n74;
    Sub78_6175C0 m78;
    int m9c;
};

struct Base_616B20 {
    Base_616B20();
    virtual ~Base_616B20();
    void SetName(const char *);
    void SetRunMask(int);
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024(int);
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};

struct CAP_616B20 : public Base_616B20 {
    CAP_616B20(Q_616B20 *q) {
        SetName("ConversationAnimationProcess");
        m18 = 0;
        SetRunMask(0x3f);
        md8 = q;
        mdc = 0;
    }
    virtual ~CAP_616B20();
    Q_616B20 *md8;
    Node_616B20 *mdc;
    void StartLineGestures();
    void StartGestureByCode(Obj_616B20 *, int, int);
    void QueueGesture(Node_616B20 *, int, int, int);
    Node_616B20 *findn(Npc_616B20 *h) {
        for (Node_616B20 *n = mdc; n; n = n->m18)
            if (n->m4 == h->GetNumber()) return n;
        return 0;
    }
    Node_616B20 *findk(unsigned k) {
        for (Node_616B20 *n = mdc; n; n = n->m18)
            if (n->m4 == k) return n;
        return 0;
    }
};

struct Mgr_618BA0 { void SetConversationOverride(int); };
extern Mgr_618BA0 *g_mgr_618BA0;
struct Rec2_618BA0 {
    char _0[4]; char name[0x30]; unsigned short w34; char _36[0x4c - 0x36]; unsigned short w4c; char _4e[5]; char b53;
    char _54[4]; int m58; char _5c[0xc4 - 0x5c]; int mc4; char _c8[0x13c - 0xc8];
    int IsInConversation();
};
extern Rec2_618BA0 *g_np_618BA0;
struct Wnd_618BA0 {
    Wnd_618BA0(void *, int, int, int, int, int, float, int, int, int, int);
    char _0[0xac]; int mac; char _b0[0xbc - 0xb0];
};
struct Sub_618BA0 { char _0[0x1c]; int m1c; };
struct G2_618BA0 { char _0[0xbc]; void *mbc; Sub_618BA0 *mc0; char _c4[0xcc - 0xc4]; void *mcc; };
extern G2_618BA0 *g_g2_618BA0;
struct Conv_618BA0 {
    char _0[0x298]; int m298; char _29c[0x2ac - 0x29c]; int m2ac; char _2b0[8]; int m2b8;
    Rec2_618BA0 *m2bc[8];
    int m2dc;
    char _2e0[0x14]; int m2f4;
    void RequestParticipant(int);
    void EndCameraAndMode();
    void LeaveConversationMode();
};

// by-value slot argument with inline copy constructor (no EH frame)
struct ES2_6193C0 {
    int v;
    ES2_6193C0(const ES2_6193C0 &o) throw() { v = o.v; AddReference(v); }
    ~ES2_6193C0() {}
    void AddReference(int);
    void AssertValid();
    Obj_616B20 *obj() { AssertValid(); return g_recs_616B20[v].o; }
};
struct Snd_6193C0 { int GetSpeechStatus(ES2_6193C0); };
extern Snd_6193C0 *g_snd_6193C0;
struct LMP_6193C0 : public Base_616B20 {
    ES2_6193C0 m;
    void Run_6193C0();
};

struct ES3_619460 {
    int v;
    ES3_619460() { v = 0; }
    void Release(int);
    void AddReference(int);
    ~ES3_619460() { Release(v); v = 0; }
    void operator=(const ES3_619460 &o) { Release(v); v = o.v; AddReference(o.v); }
};
struct Topics_619460 : public Base_616B20 {
    Topics_619460(int a, ES3_619460 b);
    virtual ~Topics_619460();
    int md8;
    int mdc, me0;
    ES3_619460 me4;
    int me8, mec, mf0;
};

struct Cursor_619120 { char _0[0x3c]; int FindByLinkAndType(void *, int, int); };
struct SpiritReturn_619120 {
    SpiritReturn_619120(ElemSlot_616B20, ElemSlot_616B20, unsigned short);
    char _0[0x108];
};
struct Cls_619120 : public Base_616B20 {
    int md8;
    ElemSlot_616B20 mdc;
    void StartSpiritReturn(unsigned short, int);
};


struct ElemInl_6175C0 {
    int v;
    ElemInl_6175C0() { v = 0; }
    ElemInl_6175C0(const ElemInl_6175C0 &o) { v = o.v; AddReference(v); }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemInl_6175C0() { Release(v); v = 0; }
};
int __stdcall ObjectGump_FindForObject(ElemInl_6175C0);
struct Mcc_6175C0 { char _0[0x20]; int m20; };
struct Flx_6175C0 { char HasRecord_530B00(int); };
struct Th_6175C0 { int ProcessTable_Get(); };
struct Gump_6175C0 { char _0[0xa0]; Th_6175C0 *ma0; };
struct Speech_6175C0 : public Gump_6175C0 {
    Speech_6175C0(Obj_616B20 *, char *, char *, int, int, int, char, char, char, int);
    char _a4[0xf8 - 0xa4];
};
struct Subt_6175C0 : public Gump_6175C0 {
    Subt_6175C0(Obj_616B20 *, char *, char *, int, int, int);
    char _a4[0xf0 - 0xa4];
};
struct Snd_6175C0 { void SetConversationMode(char); void SetCameraMoveMode(char); };
extern Snd_6175C0 *g_snd2_6175C0;
extern Flx_6175C0 *g_flx_6175C0;
extern int g_audio_6175C0, g_text_6175C0, g_lang_6175C0, g_7a7784_6175C0;
extern char g_str7a7544_6175C0[], g_str7a755c_6175C0[];
extern Rec2_618BA0 *g_np_618BA0;
struct VObj_6175C0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098();
    virtual int v09C();
};
struct Cv_6174E0 { char _0[0xc]; Q_616B20 *mc; int m10; char b14, b15; };
struct Say_6174E0 : public Base_616B20 {
    Say_6174E0(int, Cv_6174E0 *);
    virtual ~Say_6174E0();
    int md8;
    Cv_6174E0 *mdc;
    int me0, me4;
    CAP_616B20 *me8;
    void Run_6175C0();
    void Stop() { me8->vf02C(); vf02C(); }
};
#endif
