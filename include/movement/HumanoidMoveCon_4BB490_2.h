// Region_4BB490 working models (handle table functions, /O2)
struct Obj_4C4750 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; void SetAppearanceNumber(short); };
struct Reg_4C4750 { void ChangeAppearance(Obj_4C4750 *, unsigned short, int); };
struct Store_4C4750 { char _0[0xd0]; Reg_4C4750 *reg; };
struct Rec12_4C4750 { int a, b; Obj_4C4750 *id; };
extern Rec12_4C4750 *g_Recs_4C4750;
extern Store_4C4750 *g_Maps_4C4750[];

struct C_4BF4C0 { char _0[4]; short x, y; void GetInventoryPosition(int *, int *); };
struct C_4BF4E0 { char _0[4]; short x, y; void SetInventoryPosition(short, short); };

struct V3_4BFBB0 { float x, y, z; V3_4BFBB0() {} V3_4BFBB0(const V3_4BFBB0 &); };
struct S_4BFBB0 { int a; V3_4BFBB0 v; S_4BFBB0() {} };
struct Set_4BFBB0 { void Set(const float *); };
struct A_4BFBB0 { float x, y, z; A_4BFBB0(const float *); };
struct C_4BFBB0 {
    S_4BFBB0 *GetRotation(S_4BFBB0 *);
    int FindReachablePosition(A_4BFBB0 *, S_4BFBB0 *);
    int FindReachablePositionUnrotated(float *, Set_4BFBB0 *);
};

struct Node_4C12D0;
struct V3_4C12D0 { float x, y, z; };
struct Own_4C12D0 { void UpdateFromModel(); };
struct OwnRef_4C12D0 { Own_4C12D0 *a0; };
struct Ent_4C12D0 { void SetScale(const V3_4C12D0 &); };
struct Hd_4C12D0 { Ent_4C12D0 *GetAppearance(Node_4C12D0 *); };
struct Reg_4C12D0 {
    void SetProperty(Node_4C12D0 *, int, int);
    Hd_4C12D0 *GetSlot(Node_4C12D0 *);
    OwnRef_4C12D0 *FindSlot(Node_4C12D0 *);
};
struct Store_4C12D0 { char _p[0xd0]; Reg_4C12D0 *reg; };
struct Root_4C12D0 { char _p[0x64]; Store_4C12D0 *s64; };
struct Npc_4C12D0 { char _p[0x48]; unsigned f48; char _q[0x13c - 0x4c]; };
extern int g_850220_4C12D0;
extern Store_4C12D0 *g_store_4C12D0;
extern Reg_4C12D0 *g_reg_4C12D0;
extern Npc_4C12D0 *g_npc_4C12D0;
extern Root_4C12D0 *g_root_4C12D0;
struct Node_4C12D0 {
    char _0[0xa]; unsigned short id; char _c[8]; unsigned flags14;
    Node_4C12D0 *GetOwner();
    Node_4C12D0 *top() {
        Node_4C12D0 *n = this;
        while (n->flags14 & 0x200) {
            Node_4C12D0 *p = n->GetOwner();
            if (!p) break;
            n = p;
        }
        return n;
    }
    void setProp(int key, int val) {
        unsigned short i = top()->id;
        if ((flags14 & 0x200) && i < 0x200 && !(g_npc_4C12D0[i].f48 & 0x800))
            g_store_4C12D0->reg->SetProperty(this, key, val);
        else
            g_reg_4C12D0->SetProperty(this, key, val);
    }
    void SetScale(V3_4C12D0 *, int);
};

// ---- N4a ----
struct Obj_4BE830 { char _0[4]; short s4, s6; int GetX(); int GetY(); };
struct Obj_4BEE10 { char _0[0x14]; unsigned char f14; char _15[5]; unsigned short w1a; void SetLinkNumber(unsigned short); };
struct Pa_4C2880 { char _0[0xcc]; int mcc; };
extern Pa_4C2880 *g_850228_4C2880;
struct Fill_4C2880 {
    int CollectByLinkNear(void **, int, int *, int, unsigned);
    int CollectByLinkNearInMap(void **, int, int, int *, int, unsigned);
};
