struct Rec12 { int a, b; char *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    void AddReference(int);
    void touch();
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct B_0074DBF4 {
    int f4;
    B_0074DBF4() { f4 = 0; }
    virtual ~B_0074DBF4();
};
struct ObjectSoundNode : B_0074DBF4 {
    ElemSlot s8;
    short m0c;
    int m10, m14;
    char pad18[8];
    char m20, m21;
    char pad22[2];
    int m24, m28;
    ObjectSoundNode(ElemSlot a, int b, char c);
    virtual ~ObjectSoundNode();
};
