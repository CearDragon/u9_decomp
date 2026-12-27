#pragma once
// 571AB0, 570D30: collects the map cells in view, loads or activates them
struct V3_K571 {
    float x, y, z;
    V3_K571() {}
    V3_K571(const V3_K571 &);                 // 5b3560
    V3_K571 &operator=(const V3_K571 &);      // 5b37d0
    V3_K571 operator+(const V3_K571 &) const; // 5b3840
    V3_K571 operator-(const V3_K571 &) const; // 5b3870
    V3_K571 operator*(float) const;           // 5b3900
};
struct Cam_K571 {
    char _0[0xac]; float mac; char _b0[0x14]; V3_K571 mc4; char _d0[0x10]; float me0, me4; char _e8[8]; int mf0;
    char _f4[0x50]; float m144, m148; char _14c[0x20]; float m16c, m170;
    void UpdateFrustumCorners();
    V3_K571 GetFrustumCorner(int);
};
struct Obj_K571;
struct Map_K571;
struct Node_K571 {
    char _0[0x14]; int x, y; unsigned f1c; char _20[0x284 - 0x20];
    Node_K571(int, int, Cam_K571 *, Map_K571 *, int *);
    void MoveToChunk(int, int);
    void UpdateDetail();
};
struct List_K571 { int n; Node_K571 *head, *tail; void PushFront_5E0BD0(Node_K571 *); void Unlink_5E0D50_2(Node_K571 *); };
struct Cell_K571 { Node_K571 *a[7]; unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 27; int _20[2]; };
struct Drw_K571 { char _0[0xb8]; unsigned char fb8; char _b9[0x33]; Node_K571 *mec; };
struct Per_K571 { Obj_K571 *GetObject_4F1D90(); };
struct Pty_K571 { char _0[0x248]; Per_K571 *m248[8]; };
struct Map_K571 {
    char _0[0x18]; int m18, m1c; List_K571 lists[3]; Cell_K571 *cells; int m48, w, h, m54; int _58[2];
    Cam_K571 *cam; Drw_K571 *drw; int m68; char _6c[0x44]; Pty_K571 *mb0;
    void KeepChunkOfObject(Obj_K571 *);
    void RequestChunk(int, int, Cell_K571 *);
    void ComputeChunkWater(Node_K571 *);
    void UpdateChunksInBackground();
    void UpdateChunksNow();
    void FinishRequestAt(int, int);
};
struct Av2_K571 { char _0[0x1c]; int m1c; };
struct Av_K571 { char _0[0xc0]; Av2_K571 *mc0; };
struct Reg_K571 { void ShowChunk(int, int); void HideChunk(int, int); void InstantiateChunk(int, int); };
struct Rec_K571 { int m0, m4; Obj_K571 *m8; };
extern Rec_K571 *g_rec_K571;
struct Slot_K571 {                       // object handle
    int v;
    void touch();                         // 0x4C4E30
    int live() { return v != 0 && g_rec_K571[v].m8 != 0; }
    Obj_K571 *get() { return g_rec_K571[v].m8; }
    Obj_K571 *obj() { touch(); return g_rec_K571[v].m8; }
};
struct Cfg_K571 { int m0; Slot_K571 m4; char _8[0x18]; int m20; };
extern Av_K571 *g_av_K571;
extern int g_mode_K571, g_la_K571, g_lb_K571;
extern Reg_K571 *g_reg_K571;
extern Cfg_K571 *g_cfg_K571;
Obj_K571 *__fastcall Npc_GetObject(int);
int __fastcall ChunkGrid_ExpandOutline_570A50(V3_K571 *, V3_K571 *, V3_K571 *, int);
void *operator new(unsigned);
inline int ftoi_K571(float f)
{
    short cw, cw2; int i;
    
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
