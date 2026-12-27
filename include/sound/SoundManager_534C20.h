#pragma once
struct IBuf_534E80 {
    virtual long __stdcall v000() = 0;
    virtual long __stdcall v004() = 0;
    virtual long __stdcall v008() = 0;
    virtual long __stdcall v00C() = 0;
    virtual long __stdcall v010() = 0;
    virtual long __stdcall v014() = 0;
    virtual long __stdcall v018() = 0;
    virtual long __stdcall v01C() = 0;
    virtual long __stdcall v020() = 0;
    virtual long __stdcall v024() = 0;
    virtual long __stdcall v028() = 0;
    virtual long __stdcall v02C() = 0;
    virtual long __stdcall v030() = 0;
    virtual long __stdcall SetPos(unsigned long) = 0;
    virtual long __stdcall v038() = 0;
    virtual long __stdcall v03C() = 0;
    virtual long __stdcall v040() = 0;
    virtual long __stdcall v044() = 0;
    virtual long __stdcall Stop() = 0;
};
struct Elem_534E80 { IBuf_534E80 *buf; char playing; };
struct Snd_5337B0 { int SetPaused(char); };
struct Node_5350C0 {
    int n0;
    Node_5350C0 *next;        // +4
    char _8[4];
    Snd_5337B0 *m0c;          // +0xc
    Snd_5337B0 *m10;          // +0x10
    char _14[0x28 - 0x14];
    Snd_5337B0 *m28;          // +0x28
    char _2c[4];
    Snd_5337B0 *m30;          // +0x30
};
struct List_5350C0 {
    Node_5350C0 *head;
    int a, b;
    Node_5350C0 *nx(Node_5350C0 *p) { return p == 0 ? head : p->next; }
    static bool ok(Node_5350C0 *p) { return p != 0; }
};
struct SndEng_534E80 {
    char _0;
    char m1;                  // +1
    char _2[0x50 - 2];
    Elem_534E80 *m50;         // +0x50
    char _54[0x78 - 0x54];
    union {
        struct { List_5350C0 l78, l84, l90, l9c, la8; } l;
        struct { char _p[0xb0 - 0x78]; unsigned count; } c;
    };
    void StopObjectBuffers();
    int SetPaused(char v);
};

// ---- 536970
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
extern "C" int sprintf(char *, const char *, ...);
void operator delete(void *);
struct Src_536970 { ~Src_536970(); void UpdateStream(); };
struct Vol_536970 { int SetVolume(char); };
struct Nd_536970 {
    int n0;
    Nd_536970 *next;            // +4
    char _8[8];
    Src_536970 *m10;            // +0x10
    char _14[4];
    unsigned char m18, m19;     // +0x18
    char _1a[2];
    unsigned m1c, m20, m24;     // +0x1c
    char m28, m29;              // +0x28
};
struct Lst_536970 {
    int a;
    Nd_536970 *head;            // +4
    int GetCount();
    void DeleteAll();
    void RemoveAndDelete(Nd_536970 *, int);
    Nd_536970 *nx(Nd_536970 *p) { return p == 0 ? head : p->next; }
    static bool ok(Nd_536970 *p) { return p != 0; }
};
struct SndEng_536970 {
    char _00[0x98];
    Lst_536970 m98;             // +0x98, head at +0x9c
    void RestartSwappedMusic();
    int UpdateMusic();
};
extern float g_74DBF8, g_74DBFC;

// ---- O5h: 538B10, start a spoken line on an object
struct Slot_538B10 {
    int v;
    void Release(int);                       // 0x4C3B90
    void AddReference(int);                         // 0x4C60A0
    void AssertValid();                            // 0x4C4E30
    int key();                               // 0x4C60F0
    Slot_538B10(const Slot_538B10 &o) { v = o.v; AddReference(o.v); }
    ~Slot_538B10() { Release(v); v = 0; }
    struct Obj_538B10 *obj();
};
struct V3_538B10 { float x, y, z; };
struct P3_538B10 { int x, y; short z; };
struct Npc_538B10 { char _00[0xc8]; float fc8; };
struct Obj_538B10 {
    char _00[0xa];
    unsigned short type;
    P3_538B10 GetPosition();                         // 0x4BE730
    Npc_538B10 *GetAppearance();                       // 0x4BF7B0
    void AddFlags(int);                           // 0x4BEAE0
};
struct Rec_538B10 { int a, b; Obj_538B10 *id; };
extern Rec_538B10 *g_Recs_538B10;
inline Obj_538B10 *Slot_538B10::obj() { AssertValid(); return g_Recs_538B10[v].id; }
struct K_538B10 { unsigned n; int m; int c; float lo, hi; };
struct Src_538B10 {
    char _00[0x58];
    Src_538B10(int, int);                    // 0x532830
    int Create_532970(int, void *, char, V3_538B10, V3_538B10, V3_538B10, K_538B10, unsigned char, unsigned);
    void Play_5333E0(char);
};
struct Nd_538B10 {
    int vptr;
    Nd_538B10 *next;                         // +4
    char on;                                 // +8
    Src_538B10 *src;
    int key;                                 // +0x10
    int slot;
    int m18;
    Nd_538B10(Src_538B10 *, Slot_538B10);    // 0x538E70
};
struct Lst_538B10 {
    int vptr;
    Nd_538B10 *head, *tail;
    void PushBack(Nd_538B10 *);              // 0x5E0E90
    void Remove(Nd_538B10 *, int);           // 0x5E0EE0
    Nd_538B10 *NextSibling(Nd_538B10 *p) { return p == 0 ? head : p->next; }
};
struct Flx_538B10 { int GetSound(int, void **); };   // 0x530B50
extern Flx_538B10 *g_Flx_538B10;
extern unsigned g_99013c_538B10, g_74d768_538B10;
extern K_538B10 g_74d778_538B10;
extern V3_538B10 g_ad1298_538B10, g_ad12e8_538B10;
extern char g_9902b8_538B10[];
float __cdecl f714640_538B10(const char *);   // 0x714640
struct Snd_538B10 {
    char on;                                 // +0
    char _01[2];
    char m3;                                 // +3
    char _04[0x40 - 4];
    int m40;
    char _44[8];
    int m4c;
    char _50[0x8c - 0x50];
    Lst_538B10 l8c;
#if U9_VER < 118
    char _98[0xc4 - 0x98];
    unsigned m107_dxVersion;                 // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    int PlaySpeech(Slot_538B10, int, char, unsigned char);
};
void *operator new(unsigned);
inline int ftoi_538B10(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
