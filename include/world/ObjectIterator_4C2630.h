#pragma once
struct V3_4C2630 { int x, y, z; };
struct V3L_4C2630 { int x, y; short z; };
struct Head_4C2630 { int off; Head_4C2630 *GetCellHead(int, int); };
struct V3G_4C2630;
struct V3I_4C2630 { int x, y, z; V3I_4C2630(const V3G_4C2630 *); };
struct Obj3_4C2630;
struct Node_4C2630 { int next; char _p[6]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned flags14; Obj3_4C2630 *GetAppearance(); V3_4C2630 *GetPosition(V3_4C2630 *); unsigned short GetLinkNumber(); };
struct Map_4C2630;
struct V3f_4C2630 { float x, y, z; };
struct Iter_4C2630 {
    char _p0[4];
    Head_4C2630 *f4;
    Head_4C2630 *f8;
    int fc;
    int f10;
    unsigned f14;
    int f18, f1c, f20, f24, f28, f2c, f30, f34;
    Node_4C2630 *f38;
    void InitPools(Map_4C2630 *, unsigned);
    void NextFilledChunk();
    int CollectByLinkNearInMap(Node_4C2630 **, int, Map_4C2630 *, int *, int, unsigned);
    Node_4C2630 *FindByLinkAndType(Map_4C2630 *, unsigned, unsigned);
    int CollectOfTypeSetNear(Node_4C2630 **, int, int *, int, char *, unsigned);
    int CollectOfTypeSetNearInMap(Node_4C2630 **, int, Map_4C2630 *, int *, int, char *, unsigned);
};
struct Map_4C2630 { char _p[0xd0]; };
struct Mgr_4C2630 { char _p[0xcc]; Map_4C2630 *map; };
extern Mgr_4C2630 *g_Mgr_4C2630;
struct Rec16_4C2630 { int a; unsigned short cls; char _p[10]; };
extern Rec16_4C2630 *g_Recs16;

struct Obj_4C2630 { char _p[0x14]; unsigned flags; };
void __fastcall ObjectArray_RemoveConcealed(Obj_4C2630 **a, int n);
struct Lvl_4C2630 { char _p[0x10]; int b10; char _q[0x34 - 0x14]; int b34; };
struct MapB_4C2630 { char _p[0xd0]; Lvl_4C2630 *lvl; };
struct Ent_4C2630 { int a, b, v, c; };
struct Cell_4C2630 { char _p[0x10]; Ent_4C2630 ent[1]; };
struct Nd_4C2630 { int f0; Nd_4C2630 *next; int f8; int x; int y; };
struct Lst_4C2630 { int f0; Nd_4C2630 *head; int f8; };
struct Grid_4C2630 { char _p[0x10]; Cell_4C2630 *cell; char _q[0x14]; };
struct GRoot_4C2630 { char _p[0x18]; int idx; char _q[4]; Lst_4C2630 lst[1]; char _r[0x18]; Grid_4C2630 *grid; char _s[0x4c - 0x48]; int w; };
extern GRoot_4C2630 *g_Root_4C2630;
int __stdcall Map_CollectLoadedByFlags(Obj_4C2630 **out, int n, MapB_4C2630 *m, unsigned must, unsigned mustNot);
Node_4C2630 *__fastcall Map_FindByClassAndLinkNear(Map_4C2630 *m, unsigned cond, unsigned cls, int *pos, int r);
struct Rec12_4C2630 { int a, b, c; };
extern int g_H4_4C2630, g_H8_4C2630;
extern unsigned g_Hc_4C2630;
extern Rec12_4C2630 *g_Recs12_4C2630;
void __cdecl HandleTable_Init();
struct Owner_4C2630 { char _p[0xd0]; struct Sub_4C2630 *sub; };
struct Sub_4C2630 { char _p[0x58]; int f58; void SetProperty(int, int, int); unsigned GetProperty(unsigned, int); };
extern Owner_4C2630 *g_Tbl_4C2630[];
void __cdecl HandleTable_Free();
void *operator new(unsigned);
void operator delete(void *);
struct V3F_4C2630 { float x, y, z; void f5b3580(V3L_4C2630 *); };
struct V3G_4C2630 {
    float x, y, z;
    V3G_4C2630() {}
    V3G_4C2630(const V3G_4C2630 &);
    V3G_4C2630 operator-(const V3G_4C2630 &) const;
    void Assign(const V3G_4C2630 *);
    float GetLengthSquared() const;
};
inline int ftoi_4C2630(float f)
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
struct Bnd_4C2630 { char _p[0xdc - 0x5c]; void TransformPointTo(V3G_4C2630 *, V3G_4C2630 *); };
struct Obj3_4C2630 {
    char _p[0x5c];
    Bnd_4C2630 b5c;
    float r;
    char _r[0xe4 - 0xe0];
    V3G_4C2630 mn;
    V3G_4C2630 mx;
    V3G_4C2630 *GetWorldCenter();
    void UpdateRootMatrix();
};
struct IterB_4C2630 : Iter_4C2630 {
    V3G_4C2630 p3c;
    float r48;
    int CollectOfTypeNearInMap(Node_4C2630 **, int, Map_4C2630 *, int *, int, int, unsigned);
    Node_4C2630 *Next_4C3440();
    Node_4C2630 *First_4C3150(V3G_4C2630 *, float, unsigned);
    Node_4C2630 *FirstInMap(Map_4C2630 *, V3G_4C2630 *, float, unsigned);
};

int __fastcall Map_CollectDropSurfaces(Node_4C2630 **arr, int n, int unused, int *pos);
struct Ev_4C2630;
extern Ev_4C2630 *g_Ev_4C2630;
void __cdecl Game_ShowError(Ev_4C2630 *, int, int, const char *, ...);
extern "C" void __cdecl f713400(int);
unsigned __stdcall HandleTable_AddReference(unsigned id, Sub_4C2630 *obj);
