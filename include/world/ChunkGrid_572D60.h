#pragma once
// 0x572D60: map root (same object as Grid_572D60 / Map_571AB0 / Root_52A6A0): change of camera or map, per-frame update
void *operator new(unsigned);
void operator delete(void *);
struct Cam_572D60;
struct Obj_572D60 {
    char _0[0x14]; unsigned f14;
    void MaskFlags(int);                              // 0x4BEB00
};
struct Lnk_572D60 { Lnk_572D60 *next; int _4, _8; Obj_572D60 *mc; int _10; unsigned char f14; };
struct Cell_572D60 {                                // 0x28 B, ctor 0x573450, dtor 0x52D510
    int s[3]; Lnk_572D60 *mc; int _10[3];
    union { unsigned fl; struct { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, r : 28; }; };
    int m20, m24;
    Cell_572D60();
    ~Cell_572D60();
};
struct Reg_572D60 {
    void HideChunk(int, int);
    void UnloadChunk(int, int);
    int FindSlot(Obj_572D60 *);
    void HideObject(Obj_572D60 *, int);
    void DestroyInstance(Obj_572D60 *, int);
    void LinkChunkObjects(int, int, Cell_572D60 *, int, int);
    void ActivateNewNpcs();
    int setm8(int);                                 // 0x4D0BE0
};
struct Dim_572D60 {
    char _0[0x20]; int m20; char _24[8]; int m2c, m30; char _34[0xd0 - 0x34]; Reg_572D60 *md0;
};
struct V3_572D60 {
    float x, y, z;
    V3_572D60() {}
    V3_572D60(int, int, int);                       // 0x5B35D0
    V3_572D60 &operator=(const V3_572D60 &);        // 0x5B37D0
    V3_572D60 operator-(const V3_572D60 &);         // 0x5B3870
    int operator==(const V3_572D60 &);              // 0x5B39E0
    float GetLength2D();                                   // 0x5B3BE0
};
struct Cam_572D60 { char _0[0xac]; float mac; char _b0[0x30]; V3_572D60 me0; char _ec[0x54]; float m140, m144; };
struct Asc_572D60 { Asc_572D60 *next; unsigned hash; int key; void *val; };
struct Poly_572D60 { virtual ~Poly_572D60(); };
struct Val_572D60 { Poly_572D60 *p; };
struct MapA_572D60 { Asc_572D60 **tab; unsigned cnt; int n; int fr; void *blocks; int bsz; void RemoveAll_52BE20(); };
struct MapB_572D60 { Asc_572D60 **tab; unsigned cnt; int n; int fr; void *blocks; int bsz; void RemoveAll_52BDB0(); void GetNextAssoc(Asc_572D60 *&, int &, void *&); };
struct Cache_572D60 { MapA_572D60 m0; MapB_572D60 m18; int m30, m34; int m38; int m3c, m40; char _44[0xc]; void clear(); };
struct Nd_572D60 { void *vp; Nd_572D60 *next, *prev; int cx, cy; Cell_572D60 *c; float dist; int m1c, m20; };
struct List_572D60 {
    void *vp; Nd_572D60 *head, *tail;
    void DeleteAll();                                   // 0x5E0DC0
    void append(Nd_572D60 *);                       // 0x5E0C00
    void Unlink(Nd_572D60 *);                       // 0x5E0D50
    void UnlinkAndDelete(Nd_572D60 *);                          // 0x5E0DA0
};
struct Snd_572D60 { void Update_5351B0(); };
struct Gc_572D60 { void SelectMap(int); };
struct Cur_572D60 { void SortIfNeeded(); };
struct Eng_572D60 { int m0, m4; Cur_572D60 *m8; void SetMap(Dim_572D60 *); };
extern Reg_572D60 *g_reg_572D60;
extern Gc_572D60 *g_gc_572D60;
extern Snd_572D60 *g_snd_572D60;
extern Eng_572D60 *g_eng_572D60;
extern int g_mode_572D60;
extern int *g_flag_572D60;
class Map_572D60 {
public:
    V3_572D60 m0;
    float mc, m10, m14;
    int m18, m1c;
    List_572D60 m20[2];
    List_572D60 m38;
    Cell_572D60 *m44;
    int m48, m4c, m50, m54, m58, m5c;
    Cam_572D60 *m60;
    Dim_572D60 *m64;
    Cache_572D60 m68;
    List_572D60 mb8, mc4, md0;
    void RegisterAllObjects();                                 // 0x572AD0
    void Update_572D60(Cam_572D60 *, Dim_572D60 *, char, int);
    void FinishAllRequests();
    void UpdateChunksInBackground();
    void UpdateChunksNow();
    void DropOldChunks();
    void FinishRequest(Nd_572D60 *);
};
