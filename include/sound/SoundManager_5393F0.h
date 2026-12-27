#ifndef O9J_5393F0_H
#define O9J_5393F0_H
struct Snd_5393F0 { void Play_5333E0(int); int GetVolume_533D60(char *); };
struct Link_5393F0 {                                  // vtable 743688
    Link_5393F0 *next;
    Link_5393F0() { next = 0; }
    virtual ~Link_5393F0();
};
struct Voice_5393F0 : public Link_5393F0 {            // vtable 74DBF0
    int owner;                                        // +8
    int pri;                                          // +0c
    Snd_5393F0 *snd;                                  // +10
    int id;                                           // +14
    char vol, volTo;                                  // +18
    unsigned t0, t1, tick;                            // +1c
    char b28, b29;
    Voice_5393F0(int o, int p, int i) : owner(o), pri(p), snd(0), id(i), vol(0), volTo(0), t0(0), t1(0), tick(0), b28(0), b29(0) {}
    Voice_5393F0(const Voice_5393F0 &v) : owner(v.owner), pri(v.pri), snd(v.snd), id(v.id), vol(v.vol), volTo(v.volTo),
        t0(v.t0), t1(v.t1), tick(v.tick), b28(v.b28), b29(v.b29) {}
    virtual ~Voice_5393F0();
    Voice_5393F0 *nx() { return (Voice_5393F0 *)next; }
};
struct List_5393F0 {
    void *vt; Voice_5393F0 *head, *tail;
    void PushFront(Voice_5393F0 *);                   // 5E0E70
    void PushBack(Voice_5393F0 *);                    // 5E0E90
    void InsertBefore(Voice_5393F0 *, Voice_5393F0 *);   // 5E0F50
};
struct Fmt_5393F0 { char b[0x3c]; };
struct Rd_5393F0 { int ReadHeader(int, void *); };            // 5307E0: 0 when found
extern Rd_5393F0 *g_Rd_5393F0;                        // AD1308
extern int g_vol_5393F0;                              // 9900F0
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
class SndMgr_5393F0 {
public:
    char on; char p1[0x97];
    List_5393F0 list;                                 // +98
    Voice_5393F0 *CreateMusicNode(int, int, int, int);
    Voice_5393F0 *mk(int o, int p, int i) {
        Fmt_5393F0 f;
        if (g_Rd_5393F0->ReadHeader(i, &f)) return 0;
        unsigned now = GetTickCount();
        Voice_5393F0 *n = new Voice_5393F0(o, p, i);
        n->tick = now;
        return n;
    }
    int StartMusic(int, int, int, int);
};
#endif
