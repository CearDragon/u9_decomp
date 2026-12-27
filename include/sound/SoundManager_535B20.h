#pragma once
typedef unsigned char uchar;
void __cdecl FUN_007108e0(void *p);
struct VI_535B20 { int x, y, z; };
struct VF_535B20 { int x; float y; int z; };
struct S20_535B20 { int a[5]; };
struct P3_535B20 { int x; float y; int z; };
struct Slot_535B20 {
    int v;
    Slot_535B20(const Slot_535B20 &) throw();     // 0x408870
    ~Slot_535B20() {}
};
struct Src_535B20 {                // the 3D buffer wrapper (Obj 0x58 B)
    char _b[0x58];
    Src_535B20(int, int);          // 0x532830
    ~Src_535B20();                 // 0x532880
    int Create_532970(int, int, int, VF_535B20, VI_535B20, VI_535B20, S20_535B20, char, unsigned);   // 0x532970
    void UpdateStream();                // 0x533280
    void Play_5333E0(char);            // 0x5333E0
    int GetStatus_533D10();                 // 0x533D10
    int Is3D(char *);
    int SetPosition(VI_535B20, char, char, int);   // 0x533950
    char GetDirectSoundBuffer(int *);           // 0x533FD0
    void SetFrequency(int);             // 0x5338E0
};
struct Nd_535B20 {                 // list node
    int vptr; Nd_535B20 *next; int a8; Src_535B20 *item; int a10; Slot_535B20 s14;
};
struct L_535B20 {
    int vptr; Nd_535B20 *head; Nd_535B20 *tail;
    void RemoveAndDelete(Nd_535B20 *, int);   // 0x5E0EE0
};
struct EvNode_535B20 {             // 0x34 B, list at +0x80
    int vptr; EvNode_535B20 *next; int a8; int id;
    int x, y; float z;             // 0x10
    int i1c, i20, i24;
    float dist;                    // 0x28
    char b2c, b2d, flag, p2f;
    Src_535B20 *own;               // 0x30
};
struct EvList_535B20 {
    int vptr; EvNode_535B20 *head; EvNode_535B20 *tail;
    void MoveAfter(EvNode_535B20 *, EvNode_535B20 *, EvNode_535B20 *);   // 0x5E0FB0
};
struct Rd_535B20 { int GetSound(int, int *); };      // 0x52FEF0
extern Rd_535B20 *g_ad1304_535B20;
extern unsigned g_74d768_535B20;
extern char g_74d76c_535B20;
extern S20_535B20 g_74d778_535B20;
extern VI_535B20 g_ad1298_535B20, g_ad12e8_535B20;
extern int g_74d7bc_535B20;
struct R10_535B20 { int a; int key; char p8[2]; uchar b0a, b0b, b0c; char pad[3]; };
struct R28_535B20 { char pad[0x24]; unsigned n; };
struct Tbl_535B20 {
    ~Tbl_535B20();                                   // 0x531840
    char PickRandomSound(char, char *);                      // 0x531D60
    char GetSound(char, char, R10_535B20 *);          // 0x5321C0
    char GetCategoryRecord(char, R28_535B20 *);                // 0x532100
};
struct Buf_535B20 {
    virtual long __stdcall v0(); virtual long __stdcall v1(); virtual long __stdcall v2(); virtual long __stdcall v3();
    virtual long __stdcall v4(); virtual long __stdcall v5(); virtual long __stdcall v6(); virtual long __stdcall v7();
    virtual long __stdcall v8(); virtual long __stdcall v9(); virtual long __stdcall v10(); virtual long __stdcall v11();
    virtual long __stdcall v12(); virtual long __stdcall v13(int); virtual long __stdcall v14(); virtual long __stdcall v15();
    virtual long __stdcall v16(); virtual long __stdcall v17(); virtual long __stdcall v18();
};
struct Ent_535B20 { Buf_535B20 *p; uchar flag; char pad[3]; };
struct TabE_535B20 { int key; int val; };
struct EvtNode_535B20 {              // 0x2c B, list at +0x74
    int vptr; EvtNode_535B20 *next; Slot_535B20 s8; int ac;
    Tbl_535B20 *tbl; Tbl_535B20 *p14; char b18, b19; char pad1a[2];
    float time;               // 0x1c
    char b20, b21; char pad22[2];
    unsigned left;            // 0x24
    Src_535B20 *own;          // 0x28
};
struct EvtList_535B20 {
    int vptr; EvtNode_535B20 *head; EvtNode_535B20 *tail;
    void RemoveAndDelete(EvtNode_535B20 *, int);   // 0x5E0EE0
};
struct Rng_535B20 { char IsBetweenHours(unsigned, unsigned); };   // 0x42EFB0
struct Glob_535B20 { char pad[0xa8]; Rng_535B20 rng; };
extern Glob_535B20 *g_83d3b0_535B20;
extern char s_nolist_535B20[];
void __cdecl Debug_Print(const char *);
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26(int);       // 0x5DDDC0
int __fastcall Pitch_PercentToHertz_53B5B0_2(char);      // 0x53B5B0
struct Snd_535B20 {
    char pad0[0x1c];
    int px, py; float pz;          // 0x1c
    char pad28[0x18];
    int m40; char pad44[8]; int m4c;
    Ent_535B20 *arr;               // 0x50
    char b54; char pad55[0x1f];
    EvtList_535B20 evt;            // 0x74
    EvList_535B20 sl;              // 0x80
    L_535B20 l8c;                  // 0x8c
    char pad98[0xc];
    L_535B20 la4;                  // 0xa4
    unsigned cnt;                  // 0xb0
    unsigned limit;                // 0xb4
    char padb8[0xc];
#if U9_VER < 118
    unsigned m107_dxVersion, m107_dxPlatform;   // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    TabE_535B20 *tab;              // 0xc4
    int tabn;                      // 0xc8
    int UpdateInterfaceSounds();
    int UpdateSpeech();
    int UpdatePlacedSounds();
    int UpdateObjectSounds();
    void RemoveDeadObjectSounds();                // 0x53AEB0
    void SortObjectSounds();                // 0x5373A0
    void LimitObjectSounds();                // 0x537560
    void sortDist();               // 0x5374C0
    int MoveSoundWithObject(Src_535B20 *, Slot_535B20, char);   // 0x537010
    int UpdateVolumeByDistance(Src_535B20 *);                      // 0x5371F0
    int UpdateVolumeInRange(Src_535B20 *, int, int, int);       // 0x5372C0
    int StartObjectSound(EvtNode_535B20 *, Tbl_535B20 *, R10_535B20 *);   // 0x535B20
};
