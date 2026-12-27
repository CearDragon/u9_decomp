// Area_564340: broad-phase nodes. Node_564340 = box with 4 sorted endpoint entries (Ent) in 4 lists.
struct Hv3_564340 { float x, y, z; };
#if U9_VER >= 118    // 1.18 added the member at 0x64
struct F3_564340 { float a, b, c; };
#else
struct F3_564340 { float a, b; };
#endif
struct Node_564340; struct Link_564340; struct Obj_564340; struct Ent_564340;
typedef unsigned u32;
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct V3_564340 {                       // 12 B vector, copy ctor 0x5B3560
    float x, y, z;
    V3_564340(const V3_564340 &);        // declared only
    V3_564340 w2(struct Hv3_564340 &);   // 0x5B3840
};
struct VP_564340 { float x, y, z; void Assign(const VP_564340 *); };  // 0x5B37D0
struct ElemSlot { int v; ElemSlot() { v = 0; } void Release(int); ~ElemSlot() { Release(v); v = 0; } };
struct Cnt_564340 { int f0, cnt, f8; };
extern Cnt_564340 g_cnt_564340;           // 0x975010
extern int g_auto_850220;
inline int ftoi_564340(float f)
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
struct G2_564340 { char p0[0xc]; int mc; Ent_564340 *lo[2]; Ent_564340 *hi[2]; };
struct G_564340 { int p0, p4; G2_564340 *g8; };
extern G_564340 *g_q_851334;
struct Ref_564340 {                       // 8 B: counted pointer; dtor out of line 0x561B50
    Cnt_564340 *p; int v;
    Ref_564340() {
        p = &g_cnt_564340; g_cnt_564340.cnt++;
#if U9_VER >= 118    // 1.18 also clears the counter's third word here
        g_cnt_564340.f8 = 0;
#endif
    }
    ~Ref_564340() { p->cnt--; }
    void SetResource(Cnt_564340 *c, int val);     // 0x4E39C0
};
struct Rec_564340 { char pad[0x30]; u32 flags; void UpdateFaces(); };
struct Link_564340 {                      // 0x14 B pair record between two nodes
    Rec_564340 *rec; Node_564340 *a, *b; Link_564340 *nextA, *nextB;
    Link_564340(Node_564340 *x, Node_564340 *y);   // 0x5665D0
};
struct Ent_564340 {                       // endpoint entry, 16 B
    int key; Node_564340 *owner; Ent_564340 *prev, *next;
    void SwapWithPrevious(int axis);                  // 0x564340
    void bubble(int axis);                // 0x564540
    void SortTowardStart(int axis);
    void SortTowardEnd(int axis);
};
struct Hm_564340 {                        // 48 B matrix, ctor 0x4E1D50
    float m[12];
    Hm_564340();
    void TransformPointTo(float *, Hv3_564340 *);    // 0x4E1F60
};
struct Q_564340 { void OnBodyDeleted(); };
struct X_564340 {                         // 0xE8..0x11C, ctor 0x4FF5C0
    int a; VP_564340 b; VP_564340 c; int d0, d1; Q_564340 *d2; int d3, d4, d5;
    X_564340();
};
struct Inner_564340 { V3_564340 *get(); };
struct Fw_564340 { void ToMatrixTransposed_Copy2(int); };                    // 0x501250
struct Pr_564340 { Cnt_564340 *c; int v; };
struct Ptr_564340 { int pad0[2]; int cnt; char pad1[0x24]; Pr_564340 pr; };
struct Thing_564340 {
    char pad[0xa8]; Ptr_564340 *pa8; Ptr_564340 *p; char pad2[0x14]; u32 flags;
};
struct List_564340 {
    char pad[8];
    char Reset();                         // 0x5A7260
    Thing_564340 *GetCurrent();                // 0x5A7280
    Thing_564340 *Next();                 // 0x5A7290
};
struct Obj_564340 {
    char pad0[0xc]; List_564340 lst; int m14; char pad1[0xbc - 0x18];
    V3_564340 v_bc;
    char pad2[0xe0 - 0xc8]; short kind;
    Fw_564340 *get188();                  // 0x5A7BE0
    V3_564340 *get17c();               // 0x5A7CA0
};
struct S7c_564340 { int f0; ElemSlot s; V3_564340 v8; };
struct S80_564340 { S80_564340 *next; ElemSlot s; };
struct Node_564340 {
    int id;                               // 0
    Ent_564340 e[4];                      // 4..0x44
    int m44, m48; u32 flags; Obj_564340 *obj;  // 0x44,0x48,0x4C,0x50
    Ref_564340 ref;                       // 0x54
    F3_564340 m5c;
    Thing_564340 *m68; Node_564340 *m6c; Node_564340 *m70; int m74; Link_564340 *m78; S7c_564340 *m7c; S80_564340 *m80; int m84;
    Hm_564340 mat;                        // 0x88
    VP_564340 mb8; int mc4[6]; VP_564340 mdc;
    X_564340 x;
    ElemSlot *m11c;
    Node_564340(Obj_564340 *o);            // 0x564810
    Node_564340(int id, const float *lo, const float *hi);  // 0x564E80
    Node_564340(const Node_564340 *src, Thing_564340 *t, int flag);  // 0x564B00
    ~Node_564340();                         // 0x564D70
    V3_564340 GetPosition();
    V3_564340 GetCenterOfMass();
    void SetObject(int);
    void InsertEndpoints(); void InsertInSpace();
    int CanCollideWith(Node_564340 *);
    void PlaceEndpoints();
};
extern int g_cA_564340, g_cB_564340;     // 0xAE90F8, 0x98C7A0
extern int g_7944a8;
inline int ovl_564340(Node_564340 *a, Node_564340 *b) {
    return a->e[1].key < b->e[3].key && a->e[3].key > b->e[1].key && a->e[0].key < b->e[2].key && a->e[2].key > b->e[0].key;
}
inline Link_564340 *find_564340(Node_564340 *a, Node_564340 *b) {
    Link_564340 *l = a->m78;
    if (l) {
        do {
            if (l->a == a && l->b == b) break;
            if (l->b == a && l->a == b) break;
            if (a == l->a) l = l->nextA; else l = l->nextB;
        } while (l);
    }
    return l;
}
inline Thing_564340 *scanA_564340(List_564340 *l) {
    if (l->Reset()) {
        for (Thing_564340 *th = l->GetCurrent(); th; th = l->Next()) {
            if (th->p && !(th->flags & 0x100) && th->p->cnt > 0) return th;
        }
    }
    return 0;
}
inline Thing_564340 *scanB_564340(List_564340 *l) {
    if (l->GetCurrent()) {
        for (Thing_564340 *th = l->Next(); th; th = l->Next()) {
            if (th->p && !(th->flags & 0x100) && th->p->cnt > 0) return th;
        }
    }
    return 0;
}
