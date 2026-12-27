// Area_4C05C0 shared header
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    ElemSlot(const ElemSlot &o);
    ElemSlot() { v = 0; }
    ElemSlot(int x) { v = x; AddReference(x); }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};

struct Obj_4C05C0;
struct Ent_4C05C0 { char _p[0x144]; float f144, f148, f14c; char _q[0x170-0x150]; unsigned flags170; };
struct Hold_4C05C0 { Ent_4C05C0 *GetAppearance(Obj_4C05C0 *); };
struct Mgr_4C05C0 { Hold_4C05C0 *GetSlot(Obj_4C05C0 *); };
struct Sub_4C05C0 { char _p[0xd0]; Mgr_4C05C0 *mgr; };
struct Sys_4C05C0 { char _p[0x64]; Sub_4C05C0 *sub; };
extern Sys_4C05C0 *g_Sys_4C05C0;

struct Rec16_4C05C0 { unsigned short w0, w2, w4, w6, w8; unsigned char b0a; unsigned char b0b; unsigned short w0c, w0e; };
extern Rec16_4C05C0 *g_Rec16_4C05C0;

extern int g_aim_4C05C0;

struct Seg_4C0D30 { char ObjectSound_HasOwnTemplate(); int ObjectSound_GetOwnTemplate(); };
struct Reg_4C05C0 {
    char _p[0x34]; char *b34;
    Seg_4C0D30 *GetProperty(Obj_4C05C0 *, int);
#ifdef U9_MODERN
    int AddToContainer(Obj_4C05C0 *, int *, unsigned char *, char);
#else
    void AddToContainer(Obj_4C05C0 *, int *, unsigned char *, char);
#endif
#ifdef U9_MODERN
    int RemoveFromContainer(Obj_4C05C0 *, int, int);
#else
    void RemoveFromContainer(Obj_4C05C0 *, int, int);
#endif
    int **FindSlot(Obj_4C05C0 *);
};
extern Reg_4C05C0 *g_Reg_4C05C0;

struct ElemInl_4C05C0 {
    int v;
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    ElemInl_4C05C0() { v = 0; }
    ElemInl_4C05C0(const ElemInl_4C05C0 &o) { v = o.v; AddReference(o.v); }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemInl_4C05C0() { Release(v); v = 0; }
};
struct Tmp_4C0890 { char _p[0x14]; int f14; char _q[0x3c - 0x18]; Tmp_4C0890(); ~Tmp_4C0890(); };
struct Lk_4C0890 { int FindByName(const char *, unsigned char *); };
struct Tab_4C0890 { int GetTemplateOfType(int, int *); };
extern Lk_4C0890 *g_ad1310_4C0890;
extern Tab_4C0890 *g_ad1318_4C0890;
struct Store_4C0D30 { char _p[0xd0]; Reg_4C05C0 *mgr; };
extern Store_4C0D30 *g_Store_4C0D30;
struct Npc_4C0D30 { char _p[0x48]; unsigned flags48; char _q[0x13c - 0x4c]; };
extern Npc_4C0D30 *g_Npc_4C0D30;
struct Tab2_4C0D30 { int LoadTemplate(int, int); };
extern Tab2_4C0D30 *g_ad1314_4C0D30;
extern int g_78ff00_4C0D30;
struct Snd_4C05C0 { int PlayTemplateOnObject(ElemSlot, int, int, char); int f537f10i(ElemSlot, int, int, int); int f537f10b(ElemSlot, int, int, bool); int f537f10u(ElemSlot, int, int, unsigned char); int StopObjectSound_538170(ElemInl_4C05C0); int StopObjectSound(ElemSlot); int PauseObjectSound(ElemSlot, char); int f538220b(ElemSlot, bool); int f538220i(ElemSlot, int); int SetObjectVolume(ElemSlot, int); int SetObjectPitch(ElemSlot, int); };
extern Snd_4C05C0 *g_Snd_4C05C0;

struct Thing_4C05C0 { void ReleaseHandle(); };

struct Obj_4C05C0 {
    char _p0[0xa];
    unsigned short w0a;
    int f0c;
    unsigned f10;
    unsigned flags14;
    void AddAppearanceFlags(unsigned m);
    void MaskAppearanceFlags(unsigned m);
#ifdef U9_MODERN
    int AddItem(int *, unsigned char *, char);
#else
    void AddItem(int *, unsigned char *, char);
#endif
#ifdef U9_MODERN
    int RemoveFromContainer(int, int);
#else
    void RemoveFromContainer(int, int);
#endif
    void ReleaseCollisionBody();
    int IsMovable();
    int NeedsCollisionBody();
    void SetDebugTint();
    int PlaySoundForType(const char *, int, int);
    int PlaySoundForType(const char *, int, bool);
    int PlaySoundForType(const char *, int, unsigned);
    int PlaySoundForType(const char *, int, short);
    int PlaySoundForType(const char *, int, char);
    int m4c0d30(int);
    int StopSound();
    int PauseSound(int);
    int SetSoundVolume(int);
    int SetSoundFrequency(int);
};
