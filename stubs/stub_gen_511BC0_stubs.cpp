// placeholder definitions for gen_511BC0.cpp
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

R_511BC0 *g_99211C;
T_511BC0 *g_993178;

