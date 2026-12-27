// placeholder definitions for gen_535360.cpp
// Saves version 2, the list count, then each node of a list (ints, flags, bytes), clamping one field.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct K5E1100 {
    virtual int vf00();
    virtual int vf04();
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    int _4;
};
struct Node_535360 {
    int _0;
    Node_535360 *next;
    int m_8;
    int m_c;
    void *m_10;
    int m_14;
    char m_18;
    char m_19;
    int m_1c;
    unsigned m_20;
    unsigned m_24;
    char m_28;
    char m_29;
    char m_2a;
};
struct Io_535360 {
    char _0[0x98];
    int _98;
    Node_535360 *head;
    int SaveMusic(int f);
};
inline bool step_535360(Io_535360 *o, Node_535360 *&q)
{
    if (!q) q = o->head;
    else q = q->next;
    return q != 0;
}

int K5E1100::vf1C() { return 0; }

