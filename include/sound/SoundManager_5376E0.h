#pragma once
struct Rec12_5376E0 { int a, b, id; };
struct Slot_5376E0 {
    int v;
    void Release(int);
    void AssertValid();            // 0x4C4E30
    int key();                       // 0x4C60F0
    Slot_5376E0(const Slot_5376E0 &);
    ~Slot_5376E0() { Release(v); v = 0; }
};
struct V3_5376E0 {
    float x, y, z;
    V3_5376E0() {}
    V3_5376E0 &operator=(const V3_5376E0 &);   // 0x5B37D0
    void AssignFromPoint(const V3_5376E0 *);             // 0x5B37F0
    V3_5376E0(const V3_5376E0 &);            // 0x5B3560
    V3_5376E0(const V3_5376E0 *);            // 0x5B37D0
    V3_5376E0 operator-(const V3_5376E0 &) const;   // 0x5B3870
    float GetLengthSquared();                             // 0x5B3C10
};
struct R10_5376E0 { char key; char p1[3]; int f4; char rest[8]; };
struct Tbl_5376E0 {
    char pad[0x14];
    Tbl_5376E0();                    // 0x531820
    ~Tbl_5376E0();                   // 0x531840
    char PickRandomSound(char k, int *out); // 0x531D60
    char GetSound(char k, int k2, R10_5376E0 *out);
    char GetSound(char k, char k2, R10_5376E0 *out);   // 0x5321C0
};
struct Rd_5376E0 { int LoadTemplate(int idx, Tbl_5376E0 *t); };   // 0x531340
extern Rd_5376E0 *g_ad1314_5376E0;
class Ds_5376E0 {                    // sound object, 0x533xxx
public:
    int GetStatus_533D10();              // DSound_GetStatus
    int  Stop_533750();
    int SetVolume(char);
    int  SetPaused(unsigned char);
    void Play_5333E0(char);
};
struct SNode_5376E0 {                // node of the +0x80 list: vptr, next, id
    virtual ~SNode_5376E0();
    SNode_5376E0 *next;
    int id;
};
class SList_5376E0 {
public:
    virtual void v0();
    SNode_5376E0 *head;
    SNode_5376E0 *tail;
    void Remove(SNode_5376E0 *n, int z);       // 0x5E0EE0
    SNode_5376E0 *NextSibling(SNode_5376E0 *p) { return p == 0 ? head : p->next; }
};
struct Ev_5376E0 {                   // 0x34 B event node, sorted by time (+0x28); ctor 0x538870
    Ev_5376E0(int a, int b, V3_5376E0 v, int c, int d, int e, char f, char g);
    virtual ~Ev_5376E0();
    Ev_5376E0 *next;
    int f8, fc;
    float v10[3];
    int f1c, f20, f24;
    float time;
    char f2c, f2d, f2e;
    int f30;
};
struct EvList_5376E0 {
    virtual void v0();
    Ev_5376E0 *head;
    Ev_5376E0 *tail;
    void InsertAfter(Ev_5376E0 *after, Ev_5376E0 *n);   // 0x5E0F00
    void PushBack(Ev_5376E0 *n);                        // 0x5E0E90
    void Remove(Ev_5376E0 *n, int z);                   // 0x5E0EE0
    Ev_5376E0 *NextSibling(Ev_5376E0 *p) { return p == 0 ? head : p->next; }
};
struct SndNode_5376E0 {              // node of the +0x8C list
    virtual ~SndNode_5376E0();
    SndNode_5376E0 *next;
    char on;
    Ds_5376E0 *snd;
    int key;
};
class SndList_5376E0 {
public:
    virtual void v0();
    SndNode_5376E0 *head;
    SndNode_5376E0 *tail;
    SndNode_5376E0 *NextSibling(SndNode_5376E0 *p) { return p == 0 ? head : p->next; }
    int Ok(SndNode_5376E0 *p) { return p != 0; }
};
struct Inl2_5376E0 {                 // by-value slot for 0x535980 (out-of-line copy 0x408870)
    int v;
    Inl2_5376E0(const Inl2_5376E0 &);
    ~Inl2_5376E0() {}
};
struct Inner_5376E0 { V3_5376E0 *GetPosition(); };      // 0x5A7CA0
struct Obj_5376E0 {
    char pad[0x14];
    unsigned flags;                  // +0x14
    int GetSoundRecord(Tbl_5376E0 *);       // 0x4C0D30
    void AddFlags(int);                   // 0x4BEAE0
    V3_5376E0 *GetPosition(V3_5376E0 *); // 0x4BE730 (sret)
    Inner_5376E0 *GetAppearance();         // 0x4BF7B0
};
struct Rec_5376E0 { int a, b; Obj_5376E0 *obj; };
extern Rec_5376E0 *g_Recs_5376E0;
struct Evt_5376E0 {                  // 0x2c B, ctor 0x535980, sorted by +0x1c
    Evt_5376E0(Inl2_5376E0 s, Tbl_5376E0 *t, char c);
    virtual ~Evt_5376E0();
    Evt_5376E0 *next;
    char pad[0x10];
    char b18, b19;
    char pad2[2];
    float time;
    char pad3[0xc];
};
struct EvtList_5376E0 {
    virtual void v0();
    Evt_5376E0 *head;
    Evt_5376E0 *tail;
    void InsertAfter(Evt_5376E0 *after, Evt_5376E0 *n);   // 0x5E0F00
    void PushBack(Evt_5376E0 *n);                         // 0x5E0E90
};
struct Ent_5376E0 {
    char pad[0x14];
    Tbl_5376E0 *tbl;
    char b18, b19;
    char pad2[6];
    char b20, b21;
    char pad3[6];
    Ds_5376E0 *snd;
};
struct Inl_5376E0 {                  // slot with inline copy constructor (fixup 0x4C60A0)
    int v;
    void AddReference(int);
    void Release(int);
    void AssertValid();            // 0x4C4E30
    int key();                       // 0x4C60F0
    Inl_5376E0(const Inl_5376E0 &o) { v = o.v; AddReference(v); }
    ~Inl_5376E0() { Release(v); v = 0; }
};
class Snd_5376E0 {
public:
    char on;
    char pad0[0x1b];
    V3_5376E0 v1c;                   // +0x1c
    char pad1[0x54 - 0x28];
    char c54;
    char pad1b[2];
    char c57;
    int m58, m5c, m60, m64, m68;
    int m6c;
    int cnt70;
    EvtList_5376E0 evt;              // +0x74
    EvList_5376E0 sl;                // +0x80

    SndList_5376E0 snds;             // +0x8C
    char pad5[0xb0 - 0x98];
    int mb0;
    char pad6[0xc4 - 0xb4];
#if U9_VER < 118
    unsigned m107_dxVersion, m107_dxPlatform;   // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    struct Pr { int k, x; } *arr;    // +0xc4
    int n_c8;
    int GetSpeechStatus(Slot_5376E0 s);
    int SetSpeakerVolume(Slot_5376E0 s, int a);
    int  StopSpeech(Slot_5376E0 s);
    int  RemovePlacedSound(int id);
    int  PlayTerrainSound(int sel, V3_5376E0 v, int *out, int p7, int p8, int p9, int p10);
    int  PlayTemplateAt(int h, char ch, V3_5376E0 v, int *out, int p7, int p8, int p9, int p10);
    int  PlaySampleAt(int p1, V3_5376E0 v, int *out, char g, int c, int d, int e);
    int  PauseObjectSound(Slot_5376E0 s, int a);
    int  StopObjectSound(Slot_5376E0 s);
    int  PlayTemplateOnObject(Slot_5376E0 s, int idx, char ch, char c4);
    int  AttachObjectSound(Slot_5376E0 s, char a);
    int DetachObjectSound(Inl_5376E0 s);
    int GetObjectSoundStatus(Slot_5376E0 s);
    int SetObjectVolume(Slot_5376E0 s, char a);
    int SetObjectPitch(Slot_5376E0 s, char a);
    int PlayObjectSound(Slot_5376E0 s, int a, int b);
    Ent_5376E0 *StartObjectSound(Ent_5376E0 *e, Tbl_5376E0 *t, R10_5376E0 *r);
    Ent_5376E0 *FindObjectSound(Slot_5376E0 s, int z);   // 0x53A870
};
