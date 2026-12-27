#include "world/ChunkGrid_574B90.h"
#include "sound/SoundEnvironmentFile.h"
#include "util/LinkedList_5E0C80.h"

// 9 typedefs: symbol numbers decide the operand order
typedef int zp0_574B90, zp1_574B90, zp2_574B90, zp3_574B90, zp4_574B90, zp5_574B90, zp6_574B90, zp7_574B90, zp8_574B90;
// 574B90 not named: Unused. Key handler that switches the value +0xB4 of the chunk grid between 0 and 1; no reader of it is known.
void __fastcall f574b90_D3b(Ev_574B90_D3b e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) g_ad127c_D3b->fb4 = g_ad127c_D3b->fb4 == 0;
}
// 574F80 ChunkGrid::WriteObjectLinks: Unused. Writes the object lists of all cells to a file with numbers in place of pointers.
int Grid_574F80_D3b::WriteObjectLinks(File_574F80_D3b *s)
{
    int ver = 0;
    s->write(&ver, 4, -1);
    int n = 0;
    int i, j;
    int *heads = (int *)operator new(w * h * 4);
    for (i = 0; i < w * h; i++) {
        Item_574F80_D3b *p = cells[i].first;
        heads[i] = p ? n : -1;
        while (p) {
            n++;
            p = p->next;
        }
    }
    s->write(&n, 4, -1);
    if (n == 0) {
        operator delete(heads);
        return 1;
    }
    s->write(heads, w * h * 4, -1);
    Item_574F80_D3b **ptrs = (Item_574F80_D3b **)operator new(n * 4);
    Item_574F80_D3b *items = (Item_574F80_D3b *)operator new(n * sizeof(Item_574F80_D3b));
    n = 0;
    for (i = 0; i < w * h; i++) {
        for (Item_574F80_D3b *p = cells[i].first; p; p = p->next) {
            ptrs[n] = p;
            items[n] = *p;
            n++;
        }
    }
    for (i = 0; i < n; i++) {
        if (items[i].link) {
            for (j = 0; j < n; j++) {
                if ((int)ptrs[j] == items[i].link) {
                    items[i].link = j + 1;
                    break;
                }
            }
        }
        if (items[i].ref) {
            if (((Tag_574F80_D3b *)items[i].ref)->fl & 1) items[i].ref = g_8515e8_D3b->h10 - items[i].ref;
            else items[i].ref = items[i].ref - g_8515e8_D3b->h34;
        }
    }
    s->write(items, n * sizeof(Item_574F80_D3b), -1);
    operator delete(heads);
    operator delete(ptrs);
    operator delete(items);
    return 1;
}
// 575180 ChunkGrid::ReadObjectLinks: Unused. Reads the object lists of all cells from a file and makes the pointers again.
int Grid_574F80_D3b::ReadObjectLinks(File_574F80_D3b *s)
{
    int i, j, k;
    for (i = 0; i < w * h; i++) {
        while (cells[i].first) {
            Item_574F80_D3b *nx = cells[i].first->next;
            operator delete(cells[i].first);
            cells[i].first = nx;
        }
    }
    int ver;
    s->read(&ver, 4, -1);
    if (ver) return 0;
    int n;
    s->read(&n, 4, -1);
    if (n) {
        int *heads = (int *)operator new(w * h * 4 + 4);
        s->read(heads, w * h * 4, -1);
        heads[w * h] = n;
        Item_574F80_D3b *items = (Item_574F80_D3b *)operator new(n * sizeof(Item_574F80_D3b));
        s->read(items, n * sizeof(Item_574F80_D3b), -1);
        Item_574F80_D3b **ptrs = (Item_574F80_D3b **)operator new(n * 4);
        for (i = 0; i < n; i++) {
            ptrs[i] = (Item_574F80_D3b *)operator new(sizeof(Item_574F80_D3b));
            *ptrs[i] = items[i];
        }
        for (i = 0; i < w * h; i++) {
            cells[i].first = 0;
            if (heads[i] > -1) {
                cells[i].first = ptrs[heads[i]];
                j = i + 1;
                while (heads[j] < 0) j++;
                int end = heads[j];
                for (k = heads[i]; k < end; k++) {
                    ptrs[k]->cell = &cells[i];
                    ptrs[k]->prev = k == heads[i] ? 0 : ptrs[k - 1];
                    ptrs[k]->next = k + 1 < end ? ptrs[k + 1] : 0;
                }
            }
        }
        for (i = 0; i < n; i++) {
            if (ptrs[i]->link) ptrs[i]->link = (int)ptrs[ptrs[i]->link - 1];
            if (ptrs[i]->ref) {
                if (ptrs[i]->ref < 0) ptrs[i]->ref = g_8515e8_D3b->h10 - ptrs[i]->ref;
                else ptrs[i]->ref = g_8515e8_D3b->h34 + ptrs[i]->ref;
            }
        }
        operator delete(heads);
        operator delete(items);
        operator delete(ptrs);
    }
    return 1;
}

// save: version 1, then each node of the active list (flag 1 + 5 ints), then flag 0
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Node_574BC0 {
    int _0;
    Node_574BC0 *next;
    int _8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};
struct Slot_574BC0 {
    int _0;
    Node_574BC0 *head;
    int _8;
};
struct Io_574BC0 {
    char _0[0x18];
    int m_18;
    char _1c[4];
    Slot_574BC0 m_20[1];
    int Save(int f);
};
inline bool step_574BC0(Io_574BC0 *o, Node_574BC0 *&q)
{
    Slot_574BC0 *s = &o->m_20[o->m_18];
    if (!q) q = s->head;
    else q = q->next;
    return q != 0;
}
// 574BC0 ChunkGrid::Save: Writes version 1 and the coordinates and state of all loaded chunks to the save stream; returns 1.
int Io_574BC0::Save(int f)
{
    int v = 1;
    g_AD126C->Write(&v, 4, 1, f);
    Node_574BC0 *q = 0;
    char more = 1;
    char done = 0;
    while (step_574BC0(this, q)) {
        g_AD126C->Write(&more, 1, 1, f);
        g_AD126C->Write(&q->m_c, 4, 1, f);
        g_AD126C->Write(&q->m_10, 4, 1, f);
        g_AD126C->Write(&q->m_14, 4, 1, f);
        g_AD126C->Write(&q->m_18, 4, 1, f);
        g_AD126C->Write(&q->m_1c, 4, 1, f);
    }
    g_AD126C->Write(&done, 1, 1, f);
    return 1;
}

// ---- class Y_576020: tables (0x576020 dtor)
struct E1C_576160 { int idx; char _b[0x18]; ~E1C_576160(); };
struct E60_576150 {
    E1C_576160 e[3]; char _p[12];
#ifdef DEF_E60
    ~E60_576150();
#else
    ~E60_576150() {}
#endif
};
struct E18_575fe0 { char _b[0x18]; ~E18_575fe0(); };
struct P18_575450 { char _b[0x18]; };
struct Y_5778b0 { char _b[4]; ~Y_5778b0(); };
struct Sh_975010 { int a; int cnt; int c; };
extern Sh_975010 g_Sh975010;
struct R_561B50 { Sh_975010 *p; ~R_561B50() { p->cnt--; } };
class Y_576020 {
public:
    unsigned flags;                 // +0
    char _p4[0x14];
    int idx;                        // +0x18
    E60_576150 *m1c;                // +0x1c
    E60_576150 *m20;
    E18_575fe0 *m24;
    E18_575fe0 *m28;
    P18_575450 *m2c;
    R_561B50 m30;
    char _p34[4];
    Y_5778b0 *m38;
    char _p3c[0xc];
    Y_576020 *m48;
    int m4c;
    ~Y_576020();
    E60_576150 *GetFace(int i);
    E60_576150 *GetMarkerFace(int i);
    P18_575450 *GetMaterialState(int i);
    P18_575450 *GetFacePoint(int i, int j);
    Y_576020 *f575ff0();
};
// ---- 0x575e40 / 0x575c30: small matrix code
struct V3_575e40 { float x, y, z; };
struct R4_575e40 { V3_575e40 v; float w; };
struct M3_575e40 {
    float m[3][3];
    void Rotate(const R4_575e40 *r);
};
struct Hv3_575c30 { float x, y, z; Hv3_575c30 operator-(const Hv3_575c30 &) const; };
struct Mx_575c30 {
    float a[9];
    int ok;
    void SetFromBox(const Hv3_575c30 *a, const Hv3_575c30 *b, float mass);
};
// ---- class X_575450: grid / cell holder
struct Cell_52a6d0;
struct Obj_575450 { Cell_52a6d0 *arr[7]; unsigned fl; };
#ifdef ND_CTOR
struct NB_575450 : DN_5E0C80 {
    int a, b;
    Obj_575450 *o;
    int c18, c1c, c20;
    NB_575450() { c1c = 0; next = 0; prev = 0; }
};
struct Nd_74f24c : NB_575450 {
    Nd_74f24c(int a_, int b_, Obj_575450 *o_) { a = a_; b = b_; o = o_; c18 = 0; c20 = 0; }
    virtual ~Nd_74f24c();
};
#else
struct Nd_74f24c : DN_5E0C80 {
    int a, b;
    Obj_575450 *o;
    int c18, c1c, c20;
};
#endif
inline bool nxt_575450(Nd_74f24c *&cur, DL_5E0C80 &l) {
    if (cur == 0) cur = (Nd_74f24c *)l.head; else cur = (Nd_74f24c *)cur->next;
    return cur != 0;
}
struct Q_4e4020 { void CancelRequests(int *); void CancelRequests_4E4660(int *); void RequestAsync(int *, int, int *, int *); };
extern Q_4e4020 *g_98c750;
extern Q_4e4020 *g_98c754;
struct Hv3_575450 { float x, y, z; Hv3_575450(const Hv3_575450 &); Hv3_575450(float, float, float); Hv3_575450 operator-(const Hv3_575450 &) const; };
struct V3p_575450 { float x, y, z; };
struct Hmtx_575450 { float m[12]; Hmtx_575450(); void TransformPointTo(Hv3_575450 *, V3p_575450 *); };
struct Qt_575450 { float q[4]; void ToMatrixTransposed_Copy2(Hmtx_575450 *); };
struct P3_575450 { int x, y; short z; };
struct Ent_575450 {
    int next; char _p4[6]; unsigned short m0a; char _pc[8]; unsigned fl;
    short GetAppearanceNumber();
    void GetRotation(Qt_575450 *);
    P3_575450 GetPosition();
};
struct Head_575450 { char *base; char _p[0x20]; int *GetCellHead(int, int); };
struct Reg_4c9f60 {
    char _p0[0x10];
    Head_575450 h10;
    Head_575450 h34;
    void InstantiateChunk(int, int);
    void ShowChunk(int, int);
    int *FindSlot(Ent_575450 *);
    void AllocSlot(Ent_575450 *);
};
extern Reg_4c9f60 *g_8515e8;
struct Th_53d670 { int IntersectsBox(Hv3_575450, Hv3_575450, Hv3_575450, Hv3_575450); };
struct Wd_53e440 { Th_53d670 *FindSpace(V3p_575450 *); };
struct Gc_575450 { char _p[0x10008]; Wd_53e440 *wd; };
extern Gc_575450 *g_ad1340;
extern Hv3_575450 g_93e4f0[];
extern Hv3_575450 g_955c00[];
extern Hv3_575450 g_975050[];
#ifndef NO_CS
extern char g_975020[];
#endif
extern "C" { extern void (__stdcall *g_Enter)(void *); extern void (__stdcall *g_Leave)(void *); }
struct Lst_5e0bd0 { void *vp; void *h, *t; void PushFront_5E0BD0(Cell_52a6d0 *); };
class X_575450;
struct Sub_68 { char _b[0x50]; };
struct Par_64 { char _b[0xec]; Cell_52a6d0 *cur; };
struct Cell_52a6d0 {
    char _b[0x1c]; unsigned fl; char _r[0x284 - 0x20];
    Cell_52a6d0(int, int, int, X_575450 *, Sub_68 *);
    void UpdateDetail();
};
class X_575450 {
public:
    char _p0[0x18];
    int idx;                        // +0x18
    char _p1c[4];
    Lst_5e0bd0 ls[3];               // +0x20, stride 12
    char _p44[8];
    int w4c, h50;
    char _p54[0x60 - 0x54];
    int m60;
    Par_64 *m64;
    Sub_68 m68;
    DL_5E0C80 l_b8;
    DL_5E0C80 l_c4;
    DL_5E0C80 l_d0;
    void FinishRequest(Nd_74f24c *);
    void RequestChunk(int, int, Obj_575450 *);
    void FinishRequestAt(int, int);
    void FinishNextReady();
    void FinishAllRequests();
};

// 5758D0 ChunkGrid::FinishRequestAt: Finds the load request of a chunk in the three queues, finishes it now and deletes it.
void X_575450::FinishRequestAt(int a, int b) {
    Nd_74f24c *n = 0;
    while (nxt_575450(n, l_b8)) {
        if (n->a == a && n->b == b) { FinishRequest(n); l_b8.UnlinkAndDelete(n); break; }
    }
    n = 0;
    while (nxt_575450(n, l_c4)) {
        if (n->a == a && n->b == b) { FinishRequest(n); l_c4.UnlinkAndDelete(n); break; }
    }
    n = 0;
    while (nxt_575450(n, l_d0)) {
        if (n->a == a && n->b == b) { FinishRequest(n); l_d0.UnlinkAndDelete(n); break; }
    }
}
