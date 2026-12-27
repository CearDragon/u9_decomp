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
// 4B7660 SightFlashList::Load: Loads the entries; returns 0 if the version is not 3.
int Io_4B7660::Load(int f)
{
    int h = f;
    int v;
    int n;
    Node_4B7660 *q;
    g_AD126C->Read(&v, 4, 1, h);
    if (v != 3) return 0;
    n = 0;
    g_AD126C->Read(&n, 4, 1, h);
    {
        for (int i = 0; i < n; i++) {
            q = new Node_4B7660;
            q->s0.Load(h);
            q->s4.Load(h);
            g_AD126C->Read(&q->a8, 4, 1, h);
            g_AD126C->Read(&q->ac, 4, 1, h);
            g_AD126C->Read(&q->a10, 4, 1, h);
            g_AD126C->Read(&q->a14, 4, 1, h);
            g_AD126C->Read(&q->a18, 4, 1, h);
            g_AD126C->Read(&q->a1c, 4, 1, h);
            g_AD126C->Read(&f, 4, 1, h);
            g_AD126C->Read(&f, 4, 1, h);
            g_AD126C->Read(&f, 4, 1, h);
            g_AD126C->Read(&f, 4, 1, h);
            q->next = m_0;
            m_0 = q;
        }
    }
    g_AD126C->Read(&f, 4, 1, h);
    g_AD126C->Read(&f, 4, 1, h);
    g_AD126C->Read(&f, 4, 1, h);
    g_AD126C->Read(&f, 4, 1, h);
    return 1;
}
