// Saves a linked list: node count, then per node two Sub_io, six ints and four reserved words, then four reserved words.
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
struct Node_4B74A0 { Sub_io s0; Sub_io s4; int a8; int ac; int a10; int a14; int a18; int a1c; Node_4B74A0 *next; };
struct Io_4B74A0 {
    Node_4B74A0* m_0;
    int Save(int f);
};
// 4B74A0 SightFlashList::Save: Saves all entries (version 3); returns 1.
int Io_4B74A0::Save(int f)
{
    int h = f;
    int v;
    int n;
    Node_4B74A0 *p;
    v = 3;
    g_AD126C->Write(&v, 4, 1, h);
    n = 0;
    for (p = m_0; p; p = p->next) n++;
    g_AD126C->Write(&n, 4, 1, h);
    f = 0;
    for (p = m_0; p; p = p->next) {
        p->s0.Save(h);
        p->s4.Save(h);
        g_AD126C->Write(&p->a8, 4, 1, h);
        g_AD126C->Write(&p->ac, 4, 1, h);
        g_AD126C->Write(&p->a10, 4, 1, h);
        g_AD126C->Write(&p->a14, 4, 1, h);
        g_AD126C->Write(&p->a18, 4, 1, h);
        g_AD126C->Write(&p->a1c, 4, 1, h);
        g_AD126C->Write(&f, 4, 1, h);
        g_AD126C->Write(&f, 4, 1, h);
        g_AD126C->Write(&f, 4, 1, h);
        g_AD126C->Write(&f, 4, 1, h);
    }
    g_AD126C->Write(&f, 4, 1, h);
    g_AD126C->Write(&f, 4, 1, h);
    g_AD126C->Write(&f, 4, 1, h);
    g_AD126C->Write(&f, 4, 1, h);
    return 1;
}
