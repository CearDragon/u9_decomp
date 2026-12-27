#pragma once
// sound manager: change to the next piece of music (0x539990) and start a piece (0x539D50)
void operator delete(void *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern unsigned g_9900f0_539990x;                             // speech / music volume
struct V3_539990x { float x, y, z; };
struct S20_539990x { int a[5]; };
extern unsigned g_74d768_539990x;
extern char g_74d76c_539990x;
extern S20_539990x g_74d778_539990x;
extern V3_539990x g_ad1298_539990x, g_ad12e8_539990x;
struct Rd_539990x { int GetSound(int, int *); };
extern Rd_539990x *g_ad1308_539990x;
struct Src_539990x {                                          // 3D buffer wrapper
    char _00[0x58];
    Src_539990x(int, int);                                    // 0x532830
    ~Src_539990x();                                           // 0x532880
    int Create_532970(int, int, int, V3_539990x, V3_539990x, V3_539990x, S20_539990x, char, unsigned);
    void Play_5333E0(char);
    int SetVolume(char);
    int SetReverbMix(float);
    int GetVolume_533D60(char *);
};
struct NodeB_539990x {
    NodeB_539990x() { next = 0; }
    virtual ~NodeB_539990x();                                 // 0x5E0E60
    NodeB_539990x *next;                                      // +4
};
struct Node_539990x : public NodeB_539990x {                  // 0x2c B, vftable 0x74DBF0, list +0x98
    int key, fc;                                              // +8
    Src_539990x *obj;                                         // +0x10
    int id;                                                   // +0x14
    char b18, b19;
    unsigned i1c, i20, i24;
    char b28, b29;
    Node_539990x(int a, int b, Src_539990x *o, int c, unsigned tick, int dur, int vol)
        : key(a), fc(b), obj(o), id(c), b18(0), b19(vol), i1c(tick), i20(tick + dur), i24(tick), b28(1), b29(0) {}
    void set19(int v) { b19 = v; }
    virtual ~Node_539990x();                                  // 0x5357D0
};
struct List_539990x { int vptr; Node_539990x *head, *tail; void Remove(Node_539990x *, int); };   // 0x5E0EE0
struct Snd_539990x {
    char on;
    char _01[0x3f];
    int m40; char _44[8]; int m4c;
    char _50[0x98 - 0x50];
    List_539990x la;                                          // +0x98
    int StopMusic(int key, int ms);
    Node_539990x *CreateMusicNode(int, int, int, int);
};
