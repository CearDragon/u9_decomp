// Area_5A8660: scene-tree manager (Tree_5A8660) and its nodes (Node_5A8660)
struct Node_5A8660;
struct V3_5A8660 {
    float x, y, z;
    V3_5A8660() {}
    V3_5A8660(const V3_5A8660 &);              // 0x5B37D0
    V3_5A8660(float, float, float);            // 0x5B35B0
    V3_5A8660 &operator=(const V3_5A8660 &);   // 0x5B37D0
    float GetLength();                               // 0x5B3BA0
    V3_5A8660 operator+(const V3_5A8660 &);    // 0x5B3840
    V3_5A8660 operator-(const V3_5A8660 &);    // 0x5B3870
    V3_5A8660 operator/(float);                // 0x5B3940
};
struct Res_5A8660 { char *volatile p; char *Load(); };  // 0x4E3870
struct Geo_5A8660 {
    char _0[0x30];
    Res_5A8660 *m30;
    int m34;
    char *data() { if (m30->p == 0) return m30->Load(); return m30->p; }
    char *at(int off) { return data() + m34 + off; }
    float &fl(int off) { return *(float *)at(off); }
    Geo_5A8660 *GetCoarserLevel();                        // 0x576D70
};
extern int g_cid_5A8660;                       // 0x131C700
struct Ob51_5A8660 { int FindId(const char *); };
extern Ob51_5A8660 *g_mgr_5A8660;              // 0xAD0F5C
extern unsigned char g_dflag_5A8660;           // 0x131C6D0
extern int g_did_5A8660;                       // 0x131C6D4
extern char s_dummy_5A8660[];                  // "DUMMY_ROOT_NODE"
extern char s_colbox_5A8660[];                 // "COLLISIONBOX"
struct X_5A8660 { int a; V3_5A8660 v; X_5A8660(); };   // 0x4FF5C0
struct Cat_5A8660 { void Light_MarkElementDirty(Node_5A8660 *, int); };
extern Cat_5A8660 g_cat_5A8660;                // 0x8515F0
extern unsigned char g_sflag_5A8660;           // 0x131C6D8
extern V3_5A8660 g_s1_5A8660;                  // 0x131C6E0
extern X_5A8660 g_s2_5A8660;                   // 0x131C6F0
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl DestroyGlobal_MergeZeroPosition_5A8FE0(void);                // 0x5A8FE0
void __cdecl DestroyGlobal_MergeIdentityRotation_5A8FF0(void);                // 0x5A8FF0
struct Node_5A8660 {
    virtual ~Node_5A8660();
    char _04[0x9c - 4];
    int m9c, ma0, ma4;
    Geo_5A8660 *ma8;
    char _ac[4];
    Node_5A8660 *mb0, *mb4, *mb8;
    char _bc[8];
    unsigned mc4;
    Node_5A8660 *mc8;
    V3_5A8660 mcc;
    V3_5A8660 md8;
    char _e4[0xf0 - 0xe4];
    int mf0;
    V3_5A8660 mf4;
    char _100[0x124 - 0x100];
    char m124;
    char _125[0x144 - 0x125];
    Node_5A8660();                              // 0x5A5EC0
};
struct Tree_5A8660 {
    char _0[0xdc]; float mdc;
    char _e0[0x174 - 0xe0];
    Node_5A8660 *m174, *m178;
    char _17c[0x19c - 0x17c];
    unsigned m19c, m1a0;
    float m1a4, m1a8, m1ac;
    char m1b0[0x18];
    float m1c8;
    Node_5A8660 *DetachElement(Node_5A8660 *, char);
    unsigned MergeElements(Node_5A8660 *);
    void MergeElementTree(Node_5A8660 *, unsigned);
    char AddElement(Node_5A8660 *);
    Node_5A8660 *CollectAttachment(Node_5A8660 *, int);
    void MarkAttachment(Node_5A8660 *, int);
    void RebuildElementList();
    void AppendToElementList(Node_5A8660 *);
    float ComputeBoundingSphere(Node_5A8660 *, void *);
    int AttachElementTo(Node_5A8660 *, Node_5A8660 *);
    Node_5A8660 *RemoveAttachment(unsigned);             // 0x5A9000
    int AttachElement(Node_5A8660 *, int, int);       // 0x5A8A70
    Node_5A8660 *FindElement(int, Node_5A8660 *, int); // 0x5A7640
    float ComputeElementReach(Node_5A8660 *);
    void rebuild()
    {
        m178 = m174;
        if (m174) {
            m174->mc8 = 0;
            Node_5A8660 *c = m174->mb4;
            if (c) {
                m178->mc8 = c;
                c->mc8 = 0;
                m178 = c;
                AppendToElementList(c->mb4);
                AppendToElementList(c->mb8);
            }
            c = m174->mb8;
            if (c) {
                m178->mc8 = c;
                c->mc8 = 0;
                m178 = c;
                AppendToElementList(c->mb4);
                AppendToElementList(c->mb8);
            }
        }
    }
    void recalc()
    {
        if (m174)
            m1c8 = ComputeBoundingSphere(m174, m1b0);
        else
            m1c8 = 0;
        float t = m1a4;
        if (t < m1a8)
            t = m1a8;
        if (t < m1ac)
            t = m1ac;
        mdc = t * m1c8;
    }
};
