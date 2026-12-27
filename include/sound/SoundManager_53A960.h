#pragma once
// Sound-manager-like class (offsets from 0x53A960..0x53B390)
struct Rec12_53A960 { int a, b, id; };
extern Rec12_53A960 *g_Recs_53A960;
struct V_53A960 {
    float x, y, z;
    V_53A960 &operator=(const V_53A960 &);      // 0x5B37D0
    V_53A960 operator-(const V_53A960 &);        // 0x5B3870
    float lensq();                               // 0x5B3C10
};
struct Inner_53A960 { V_53A960 *get(); };        // 0x5A7CA0
struct ElemSlot_53A960 {
    int v;
    void release(int);
    int *acquire(int);
    void AddReference(int);
    int live() { return v != 0 && g_Recs_53A960[v].id != 0; }
    void AssertValid();                     // 0x4C4E30
    struct Ob_53A960 *obj() { AssertValid(); return (struct Ob_53A960 *)g_Recs_53A960[v].id; }
    ElemSlot_53A960() {}
    ElemSlot_53A960(const ElemSlot_53A960 &o) { v = o.v; AddReference(v); }
    ~ElemSlot_53A960() {}
};
struct Ob_53A960 { char _0[0xa]; unsigned short m0a; char _c[8]; unsigned flags; Inner_53A960 *get(); };
struct LT_53A960 {                    // local list, inline dtor (funclet -> 0x411DA0)
    virtual ~LT_53A960() { Clear(); }
    void Clear();                     // 0x5E1080
    void PushBack(void *);            // 0x5E0E90
    void *head, *tail;
    LT_53A960() { tail = 0; head = 0; }
};
struct Obj_53A960 { int _0; Obj_53A960 *next; char _8[0xc]; ElemSlot_53A960 s14; int _18; Obj_53A960(int, ElemSlot_53A960); };
struct Node_53A960 {            // list 0x74 nodes
    int _0; Node_53A960 *next; ElemSlot_53A960 s8; int mc; struct R1_53A960 *m10; int m14; char m18, m19; char _1a[2]; float f1c; char _20[8]; int m28;
};
struct NodeB_53A960 {           // list 0x80 nodes (+8 key)
    int _0; NodeB_53A960 *next; int key; int mc; float f10, f14, f18; char _1c[0xc]; float f28; int _2c; int m30;
};
struct S3_53A960 { int GetStatus_533D10(); void Play_5333E0(int); int GetVolume_533D60(char *); };
struct NodeD_53A960 { int _0; NodeD_53A960 *next; int _8; S3_53A960 *mc; int _10; ElemSlot_53A960 s14; };
struct NodeC_53A960 {
    int _0; NodeC_53A960 *next; int m8; int mc; S3_53A960 *m10; int m14; int _18; unsigned m1c, m20, m24; char m28;
};
struct List_53A960 {
    virtual ~List_53A960();
    void *head, *tail;
    int GetCount();
    void Clear();                     // 0x5E1080
    void PushBack(void *);
    void RemoveAndDelete(void *, void *);
    void PushFront(void *);
};
struct IDs_53A960 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(); virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(unsigned);
};
struct R1_53A960 { int rd(void *); };            // 0x5320D0
struct Res_53A960 { int rd(unsigned char, void *); };   // 0x530E50
extern Res_53A960 *g_res_53A960;
extern "C" void *f711870(const char *, const char *);
extern "C" int f712c50(void *, const char *, ...);
extern "C" int f711600(void *);
extern char s_dump_53A960[], s_lis_53A960[], s_assoc_53A960[], s_non_53A960[], s_speech_53A960[], s_at_53A960[], s_barf_53A960[];
struct Buf_53A960 { int d[20]; };
struct B1_53A960 { int d[14]; };
struct B2_53A960 { char d[0x28]; };
struct IProp_53A960 { virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c(); virtual int __stdcall s10(const void *, int, int, int, void *, int); };
struct Rd_53A960 { int ReadRecord(int, void *); };
extern Rd_53A960 *g_rd_53A960;
extern char g_guid_53A960[16];
struct VtC_53A960;
struct DsC_53A960 { VtC_53A960 *lp; };
struct VtC_53A960 { int (__stdcall *s[9])(DsC_53A960 *); int (__stdcall *s24)(DsC_53A960 *, unsigned); };
struct Stat_53A960 { int a, b, c, d, e, f, g, h, i, j, k, l; };
class Snd_53A960 {
public:
    char m0, m1, m2, m3, m4, m5, m6, m7;
    int m8;
    char _c[0x10];
    V_53A960 pos;
    char _28[4];
    int m2c, m30, m34, m38, m3c;
    IDs_53A960 *m40;
    char _44[4];
    IProp_53A960 *m48;
    char _4c[0x28];
    List_53A960 L74, L80, L8c, L98, La4;
    int mb0, mb4, mb8, mbc, mc0;
    struct NodeB_53A960 *FindPlacedSound(int key, int n);
    int GetStatistics(Stat_53A960 *o);
    int SetSpeakerConfig(unsigned a, unsigned b);
    void SetOptions(int a, int b, int c, int d, unsigned e);
    void SetStreamDuration(unsigned x);
    void ResetSpace();
    void SetDefaultEnvironment(int x);
    int SetEnvironment(int x);
    bool has48() { return m48 != 0; }
    void SetConversationMode(char c);
    void SetCameraMoveMode(char c);
    void RemoveDeadObjectSounds();
    void DetachObjectSound(ElemSlot_53A960);
    void RestartSwappedMusic();
    NodeC_53A960 *CreateMusicNode(int, int, int, int);
    void DumpToLog();
};
struct C_53B390 { char sign(); };
extern float g_k40_53A960, g_k3c_53A960, g_k48_53A960, g_k44_53A960;
