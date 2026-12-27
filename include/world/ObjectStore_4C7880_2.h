// Region_4C7880 working models (/Og-)
struct Node_4CBA30 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14;
    void GetPosition(struct Pos_4CBA30 *);
};
struct Pos_4CBA30 { int x, y, z; };
struct Cr_4CBA30 { char _0[0x170]; unsigned f170; };
struct Ent_4CBA30 {};
struct Hold_4CBA30 { int a0; Cr_4CBA30 *a4; Ent_4CBA30 *GetAppearance(Node_4CBA30 *); };
struct Rec_4CBA30 { char _0[0x10]; void Usecode_SendEvent(int, Node_4CBA30 *, int, int, int); };
struct Gc_4CBA30 { void AssignSpace(Cr_4CBA30 *, Node_4CBA30 *); };
struct Q_4CBA30 { Node_4CBA30 *a0; };
struct Gq_4CBA30 { Q_4CBA30 *FindFirstByKey(int, int); Q_4CBA30 *FindNextByKey(); };
struct Ob8_4CBA30 { void AddModel(Cr_4CBA30 *); void RemoveModel(Ent_4CBA30 *); };
struct X1_4CBA30 { char _0[0x1c]; unsigned f1c; };
struct Q2_4CBA30 { char _0[8]; Q2_4CBA30 *a8; char _c[4]; X1_4CBA30 *a10; unsigned f14; };
struct Grid_4CBA30 { char _0[0x44]; int w44; char _48[4]; int w4c; int w50; char _54[0x10]; int f64; Q2_4CBA30 *FindObjectLinks(Node_4CBA30 *); };
extern int g_Flag_4CBA30;
extern Rec_4CBA30 *g_Rec_4CBA30;
extern Gc_4CBA30 *g_Gc_4CBA30;
extern Gq_4CBA30 *g_Gq_4CBA30;
extern Grid_4CBA30 *g_Grid_4CBA30;
struct Reg_4CBA30 {
    int a0; int a4; Ob8_4CBA30 *a8; int a0c;
    Hold_4CBA30 *FindSlot(Node_4CBA30 *);
    Hold_4CBA30 *GetSlot(Node_4CBA30 *);
    void UpdateModelTransform(Node_4CBA30 *, Hold_4CBA30 *);
    int CreateInstance(Node_4CBA30 *);
    int GetProperty(Node_4CBA30 *, int);
    void LinkObjectToCells(Node_4CBA30 *, int, int, int, int, int);
    void FinishInstance(Node_4CBA30 *);
    void ActivateNewNpcs();
    void ShowObject(Node_4CBA30 *);
    void HideObject(Node_4CBA30 *, int);
    void InstantiateObject(Node_4CBA30 *);
};
