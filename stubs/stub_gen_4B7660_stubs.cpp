// placeholder definitions for gen_4B7660.cpp
// Loads a linked list (counterpart of 4B74A0): count, then per node two Sub_io, six ints and four reserved words, then four reserved words.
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
struct Node_4B7660 { Sub_io s0; Sub_io s4; int a8; int ac; int a10; int a14; int a18; int a1c; Node_4B7660 *next; Node_4B7660() { s0.v = 0; s4.v = 0; } };
struct Io_4B7660 {
    Node_4B7660* m_0;
    int Load(int f);
};


