#pragma once
// sound engine: updates the fixed sound spots (list +0x80) (0x536610)
void operator delete(void *);
struct V3_536610 { float x, y, z; };
struct S20_536610 { int a[5]; };
struct Src_536610 {                                           // 3D buffer wrapper, 0x58 B
    char _00[0x58];
    Src_536610(int, int);                                     // 0x532830
    ~Src_536610();                                            // 0x532880
    int Create_532970(int, int, int, V3_536610, V3_536610, V3_536610, S20_536610, char, unsigned);
    void Play_5333E0(char);
    int GetStatus_533D10();
    int SetPosition(V3_536610, char, char, float);
};
struct Node_536610 {                                          // 0x34 B
    int vptr; Node_536610 *next; int a8, id;
    V3_536610 pos;                                            // +0x10
    int i1c, i20, i24;
    float dist;
    char b2c, b2d, b2e, b2f;
    Src_536610 *own;                                          // +0x30
};
struct List_536610 {
    int vptr; Node_536610 *head, *tail;
    Node_536610 *NextSibling(Node_536610 *p) { return p == 0 ? head : p->next; }
    bool Ok(Node_536610 *p) { return p != 0; }
};
struct Rd_536610 { int GetSound(int, int *); };
extern Rd_536610 *g_ad1304_536610;
extern V3_536610 g_ad1298_536610, g_ad12e8_536610;
extern S20_536610 g_74d778_536610;
extern char g_74d76c_536610;
extern unsigned g_74d768_536610;
extern float g_74d7bc_536610;
struct Snd_536610 {
    char _00[0x1c];
    V3_536610 pos;                                            // +0x1c listener
    char _28[0x18];
    int m40; char _44[8]; int m4c;
    char _50[0x30];
    List_536610 sl;                                           // +0x80
    char _8c[0xb4 - 0x8c];
    unsigned limit;                                           // +0xb4
    void SortPlacedSounds();
    int UpdateVolumeInRange(Src_536610 *, int, int, int);
    int UpdatePlacedSounds();
};
