// placeholder definitions for gen_5EC9E0.cpp
// Saves a count, then writes the count and the m_c field of every list node as an int array.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Node {
    char _0[8];
    int m_c;
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual Node *next() = 0;
};
struct ListBase {
    Node *First();   // 0x5E4270
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int count() = 0;
};
struct Io_5EC9E0 {
    char _0[0xc0];
    char m_c0[4];
    ListBase *L() { return (ListBase *)m_c0; }
    int Save(int f);
};


