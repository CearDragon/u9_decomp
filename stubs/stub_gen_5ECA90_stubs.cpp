// placeholder definitions for gen_5ECA90.cpp
// Clears the list, then loads a count and that many ids and appends a new node for each.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Node_5ECA90 {
    Node_5ECA90();   // 0x5E5080
    virtual ~Node_5ECA90() {}
    char _8[8];
};
struct Item_5ECA90 : Node_5ECA90 {
    int m_c;
    int m_10;
    Item_5ECA90(int a) { m_c = a; m_10 = -1; }
    virtual ~Item_5ECA90();
};
struct List_5ECA90 {
    Node_5ECA90 *First();   // 0x5E4270
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual void add(Node_5ECA90 *n) = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual void remove(Node_5ECA90 *n) = 0;
};
struct Io_5ECA90 {
    char _0[0xc0];
    char m_c0[4];
    List_5ECA90 *L() { return (List_5ECA90 *)m_c0; }
    int Load(int f);
};

Node_5ECA90 *List_5ECA90::First() { return 0; }
Node_5ECA90::Node_5ECA90() {}
Item_5ECA90::~Item_5ECA90() {}

