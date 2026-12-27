// Loads a camera record (versions 1 and 2), clamps its fields and derives the projection values.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern "C" double tan(double);
extern "C" double atan(double);
#pragma intrinsic(tan, atan)
struct V3_0074FF80 {
    float x, y, z;
    V3_0074FF80(float a, float b, float c);   // 0x5B35B0
};
struct D_5630B0 {
    char _0[0x10];
    void SetFromEulerVector(const V3_0074FF80 &v);   // 0x4FFA70
};
struct Elem_5630B0 {
    char _0[0x134];
    Elem_5630B0();   // 0x4322F0
    ~Elem_5630B0();   // 0x432390
    void Load_432B70();
    void SetSize(float a, float b);
};
struct Obj_5630B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void vf4(float x);
    virtual void vf5(float x);
    virtual void vf6(float x);
};
struct Io_5630B0 {
    char _0[4];
    Obj_5630B0 *m_4;
    float m_8;
    float m_c;
    char _10[0x94];
    float m_a4;
    float m_a8;
    char _ac[0x24];
    D_5630B0 m_d0;
    char m_e0[12];
    int m_ec;
    int m_f0;
    char _f4[0xc];
    Elem_5630B0 *m_100;
    char _104[0x38];
    char m_13c;
    float m_140;
    float m_144;
    float m_148;
    int m_14c;
    unsigned m_150;
    char _154[4];
    unsigned m_158;
    float m_15c;
    float m_160;
    char _164[4];
    float m_168;
    float m_16c;
    float m_170;
    char _174[0x50];
    float m_1c4;
    char _1c8[4];
    float m_1cc;
    char _1d0[4];
    float m_1d4;
    char _1d8[4];
    float m_1dc;
    char _1e0[4];
    float m_1e4;
    char _1e8[4];
    float m_1ec;
    char _1f0[0x30];
    int m_220;
    void Load();
    void UpdateMatrices();
    void UpdateFrustumPlanes();
    void UpdateFrustumCorners();
};
// 5630B0 Camera::Load: Reads versions 1 and 2 and computes everything again.
void Io_5630B0::Load()
{
    int v;
    float t;
    g_AD126C->Read(&v, 4, 1, 0);
    if (v == 1) {
        g_AD126C->Read(&m_e0, 12, 1, 0);
        g_AD126C->Read(&m_140, 4, 1, 0);
        g_AD126C->Read(&m_144, 4, 1, 0);
        g_AD126C->Read(&m_148, 4, 1, 0);
        g_AD126C->Read(&m_ec, 4, 1, 0);
        g_AD126C->Read(&m_f0, 4, 1, 0);
        g_AD126C->Read(&m_13c, 1, 1, 0);
        g_AD126C->Read(&m_15c, 4, 1, 0);
        g_AD126C->Read(&m_168, 4, 1, 0);
        g_AD126C->Read(&m_16c, 4, 1, 0);
        g_AD126C->Read(&m_170, 4, 1, 0);
        m_13c = 0;
        if (m_16c < 1.0f) m_16c = 1.0f;
        t = m_16c;
        m_1dc = t;
        m_1d4 = -1.0f;
        m_220 = 0;
        if (m_4) m_4->vf4(t);
        if (m_168 < 1.0f) m_168 = 1.0f;
        m_1c4 = 1.0f;
        t = m_168;
        m_1cc = -t;
        if (m_4) m_4->vf6(t);
        if (m_170 < 1.0f) m_170 = 1.0f;
        t = m_170;
        m_1e4 = -1.0f;
        m_1ec = t;
        m_220 = 0;
        if (m_4) m_4->vf5(t);
        m_14c = 1;
        m_d0.SetFromEulerVector(V3_0074FF80(m_144, m_148, m_140));
        UpdateMatrices();
        float c = m_15c;
        if (c < 20.0f) m_15c = 20.0f;
        else if (c > 160.0f) m_15c = 160.0f;
    } else if (v == 2) {
        int n;
        g_AD126C->Read(&m_e0, 12, 1, 0);
        g_AD126C->Read(&m_140, 4, 1, 0);
        g_AD126C->Read(&m_144, 4, 1, 0);
        g_AD126C->Read(&m_148, 4, 1, 0);
        g_AD126C->Read(&m_ec, 4, 1, 0);
        g_AD126C->Read(&m_f0, 4, 1, 0);
        g_AD126C->Read(&m_13c, 1, 1, 0);
        g_AD126C->Read(&m_15c, 4, 1, 0);
        g_AD126C->Read(&m_168, 4, 1, 0);
        g_AD126C->Read(&m_16c, 4, 1, 0);
        g_AD126C->Read(&m_170, 4, 1, 0);
        g_AD126C->Read(&n, 4, 1, 0);
        if (n == 8) {
            for (int i = 0; i < 8; i++) {
                m_100[i].Load_432B70();
                m_100[i].SetSize((float)m_150, (float)m_158);
            }
        } else {
            Elem_5630B0 e;
            for (int j = 0; j < n; j++)
                e.Load_432B70();
        }
        m_13c = 0;
        if (m_16c < 1.0f) m_16c = 1.0f;
        t = m_16c;
        m_1dc = t;
        m_1d4 = -1.0f;
        m_220 = 0;
        if (m_4) m_4->vf4(t);
        if (m_168 < 1.0f) m_168 = 1.0f;
        m_1c4 = 1.0f;
        t = m_168;
        m_1cc = -t;
        if (m_4) m_4->vf6(t);
        if (m_170 < 1.0f) m_170 = 1.0f;
        t = m_170;
        m_1e4 = -1.0f;
        m_1ec = t;
        m_220 = 0;
        if (m_4) m_4->vf5(t);
        m_14c = 1;
        m_d0.SetFromEulerVector(V3_0074FF80(m_144, m_148, m_140));
        UpdateMatrices();
        float c = m_15c;
        if (c < 20.0f) m_15c = 20.0f;
        else if (c > 160.0f) m_15c = 160.0f;
    } else {
        return;
    }
    {
        float h = m_15c * 0.5f;
        float p = m_a4 / tan(h * 0.0174532925f);
        double a = atan(m_a8 / p) * 2.0;
        m_c = p;
        m_8 = p;
        m_160 = (float)(a * 57.29577791868205);
    }
    UpdateFrustumPlanes();
    UpdateFrustumCorners();
}
