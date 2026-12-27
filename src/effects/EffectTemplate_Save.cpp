// save routine: raw ids, then object pointers written as their ids (-1 for null)
struct A_510600 { char _0[0x61c]; int m_61c; };
struct P_510600 { char _0[0x84]; int m_84; };
struct S_510600 { char _0[0x20]; int m_20; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_510600 {
    A_510600 *m_0;
    P_510600 *m_4;
    P_510600 *m_8;
    P_510600 *m_c;
    S_510600 *m_10[4];
    S_510600 *m_20[4];
    S_510600 *m_30[4];
    S_510600 *m_40[4];
    P_510600 *m_50[10];
    char _78[0x0c];
    int m_84;
    int Save(int f);
};

// 510600 EffectTemplate::Save: Writes one template with the numbers of its parts.
int Io_510600::Save(int f)
{
    int v;
    int w;
    g_AD126C->Write(&m_84, 4, 1, f);
    g_AD126C->Write(&m_0->m_61c, 4, 1, f);
    v = m_4 ? m_4->m_84 : -1;
    g_AD126C->Write(&v, 4, 1, f);
    v = m_8 ? m_8->m_84 : -1;
    g_AD126C->Write(&v, 4, 1, f);
    v = m_c ? m_c->m_84 : -1;
    g_AD126C->Write(&v, 4, 1, f);
    for (int i = 0; i < 4; i++) {
        w = m_10[i] ? m_10[i]->m_20 : -1;
        g_AD126C->Write(&w, 4, 1, f);
        w = m_20[i] ? m_20[i]->m_20 : -1;
        g_AD126C->Write(&w, 4, 1, f);
        w = m_30[i] ? m_30[i]->m_20 : -1;
        g_AD126C->Write(&w, 4, 1, f);
        w = m_40[i] ? m_40[i]->m_20 : -1;
        g_AD126C->Write(&w, 4, 1, f);
    }
    for (int j = 0; j < 10; j++) {
        w = m_50[j] ? m_50[j]->m_84 : -1;
        g_AD126C->Write(&w, 4, 1, f);
    }
    return 1;
}
