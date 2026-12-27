// load routine: ids resolved to pointers via two global lists, reference counts incremented
struct R_511BC0 { char _0[0x614]; R_511BC0 *m_614; int m_618; int m_61c; };
struct T_511BC0 { char _0[0x18]; T_511BC0 *m_18; int m_1c; int m_20; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_511BC0 {
    R_511BC0 *m_0;
    char _4[0xc];
    T_511BC0 *m_10[4];
    T_511BC0 *m_20[4];
    T_511BC0 *m_30[4];
    T_511BC0 *m_40[4];
    char _50[0x34];
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94[10];
    int Load(int f);
};
extern R_511BC0 *g_99211C;
extern T_511BC0 *g_993178;

// 511BC0 EffectTemplate::Load: Reads one template and finds its parts by number.
int Io_511BC0::Load(int f)
{
    int v;
    int w;
    g_AD126C->Read(&m_84, 4, 1, f);
    g_AD126C->Read(&v, 4, 1, f);
    R_511BC0 *r = g_99211C;
    if (v != -1 && r) {
        for (; r; r = r->m_614)
            if (r->m_61c == v) goto R0;
    }
    r = 0;
R0:
    m_0 = r;
    if (r) r->m_618++;
    g_AD126C->Read(&m_88, 4, 1, f);
    g_AD126C->Read(&m_8c, 4, 1, f);
    g_AD126C->Read(&m_90, 4, 1, f);
    for (int i = 0; i < 4; i++) {
        T_511BC0 *q;
        g_AD126C->Read(&w, 4, 1, f);
        q = g_993178;
        if (w != -1 && q) {
            for (; q; q = q->m_18)
                if (q->m_20 == w) goto L1;
        }
        q = 0;
L1:
        m_10[i] = q;
        if (q) q->m_1c++;
        g_AD126C->Read(&w, 4, 1, f);
        q = g_993178;
        if (w != -1 && q) {
            for (; q; q = q->m_18)
                if (q->m_20 == w) goto L2;
        }
        q = 0;
L2:
        m_20[i] = q;
        if (q) q->m_1c++;
        g_AD126C->Read(&w, 4, 1, f);
        q = g_993178;
        if (w != -1 && q) {
            for (; q; q = q->m_18)
                if (q->m_20 == w) goto L3;
        }
        q = 0;
L3:
        m_30[i] = q;
        if (q) q->m_1c++;
        g_AD126C->Read(&w, 4, 1, f);
        q = g_993178;
        if (w != -1 && q) {
            for (; q; q = q->m_18)
                if (q->m_20 == w) goto L4;
        }
        q = 0;
L4:
        m_40[i] = q;
        if (q) q->m_1c++;
    }
    for (int j = 0; j < 10; j++)
        g_AD126C->Read(&m_94[j], 4, 1, f);
    return 1;
}
