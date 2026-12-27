// placeholder definitions for gen_510600.cpp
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


