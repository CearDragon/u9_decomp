// placeholder definitions for gen_574BC0.cpp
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


