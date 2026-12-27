#ifndef D2G_539060_H
#define D2G_539060_H
// unused methods of the sound manager (0x539060..0x53AE70) and flag helpers (0x53B3B0..0x53B430)
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
int __fastcall Pitch_PercentToHertz_53B5B0_5(char);                             // 0x53B5B0: volume -> frequency
struct Slot_D2g {
    int v;
    void Release(int);                                        // 0x4C3B90
    int key();                                                // 0x4C60F0
    Slot_D2g(const Slot_D2g &);
    ~Slot_D2g() { Release(v); v = 0; }
};
struct Ds_D2g {                                               // DirectSound buffer wrapper
    int SetPaused(unsigned char);                               // 0x5337B0
    int SetFrequency(int);                                         // 0x5338E0
    int GetStatus_533D10();                                            // 0x533D10
};
struct NodeC_D2g {                                            // list +0x8C: sounds of objects
    virtual ~NodeC_D2g();
    NodeC_D2g *next;
    char on;
    Ds_D2g *snd;                                              // +0c
    int key;                                                  // +10
};
struct NodeD_D2g {                                            // list +0xA4: sounds without position
    virtual ~NodeD_D2g();
    NodeD_D2g *next;
    char on;
    Ds_D2g *snd;                                              // +0c
    int m10, m14;
    int key;                                                  // +18
};
struct Link_D2g {                                             // vftable 0x743688
    Link_D2g *next;
    Link_D2g() { next = 0; }
    virtual ~Link_D2g();
};
struct Voice_D2g : public Link_D2g {                          // list +0x98, vftable 0x74DBF0
    int owner, pri;                                           // +8
    Ds_D2g *snd;                                              // +10
    int id;                                                   // +14
    char vol, volTo;                                          // +18
    unsigned t0, t1, tick;                                    // +1c
    char b28, b29;
    Voice_D2g(int o, int p, int i) : owner(o), pri(p), snd(0), id(i), vol(0), volTo(0), t0(0), t1(0), tick(0), b28(0), b29(0) {}
    virtual ~Voice_D2g();                                     // 0x5357D0
};
struct Fmt_D2g { char b[0x3c]; };
struct Rd_D2g { int ReadHeader(int, void *); };                       // 0x5307E0: 0 when found
extern Rd_D2g *g_Rd_D2g;                                      // 0xAD1308
struct Listener_D2g {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(); virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall GetSpeakerConfig(unsigned *);
};
struct Prop_D2g {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall Set(const void *, int, int, int, void *, int);
};
extern char g_guid_D2g[16];                                   // 0x75C618
struct Eax_D2g { int d[20]; };
struct LstC_D2g { void *vt; NodeC_D2g *head, *tail; NodeC_D2g *NextSibling(NodeC_D2g *p) { return p == 0 ? head : p->next; }
    NodeC_D2g *Find(int k) { NodeC_D2g *p = 0; for (;;) { p = NextSibling(p); int t = p != 0; if (t & 0xff) { if (!p->on) continue; if (p->key != k) continue; return p; } break; } return 0; } };
struct LstV_D2g { void *vt; Voice_D2g *head, *tail; Voice_D2g *NextSibling(Voice_D2g *p) { return p == 0 ? head : (Voice_D2g *)p->next; } };
struct LstD_D2g { void *vt; NodeD_D2g *head, *tail; NodeD_D2g *NextSibling(NodeD_D2g *p) { return p == 0 ? head : p->next; } };
struct Pair_D2g { int k, x; };
class Snd_D2g {
public:
    char on, m1, m2, m3;
    int _4;
    int m8;
    char _c[0x40 - 0xc];
    Listener_D2g *m40;
    int m44;
    Prop_D2g *m48;
    char _4c[0x8c - 0x4c];
    LstC_D2g l8c;
    LstV_D2g l98;
    LstD_D2g la4;
    int mb0, mb4, mb8, mbc, mc0;
#if U9_VER < 118
    unsigned m107_dxVersion, m107_dxPlatform;   // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    Pair_D2g *arr;                                            // +c4
    int n_c8;
    bool has48() { return m48 != 0; }
    int PauseSpeech(Slot_D2g s, int vol);
    int SetSpeakerPitch(Slot_D2g s, char v);
    int PauseMusic(char vol);
    int GetMusicStatus();
    Voice_D2g *CreateWaitingMusicNode(int o, int p, int i);
    int PauseInterfaceSound(int id, int vol);
    int GetInterfaceStatus(int id);
    NodeC_D2g *FindSpeech(int key);
    NodeD_D2g *FindInterfaceSound(int key);
    int GetSpeakerConfig_53AB80(unsigned *kind, unsigned *angle);
    void GetOptions(int *a, int *b, int *c, int *d, int *e);
    int GetStreamBytes();
    int SetEnvironmentValues(Eax_D2g e);
    int GetSilenceDuration(int k);
};
struct It_D2g { Voice_D2g *p; It_D2g() { p = 0; } void adv(Snd_D2g *s) { if (p == 0) p = s->l98.head; else p = (Voice_D2g *)p->next; } bool ok() { return p != 0; } };
struct ItD_D2g { NodeD_D2g *p; ItD_D2g() { p = 0; } void adv(Snd_D2g *s) { if (p == 0) p = s->la4.head; else p = p->next; } bool ok() { return p != 0; } };
unsigned __fastcall ObjectSound_EncodeTemplate(unsigned x);
void __fastcall SpaceSound_SetAmbience(unsigned v, unsigned *p);
void __fastcall SpaceSound_SetEnvironment(unsigned v, unsigned *p);
void __fastcall SpaceSound_ClearAmbience(unsigned *p);
void __fastcall SpaceSound_ClearEnvironment(unsigned *p);
#endif
