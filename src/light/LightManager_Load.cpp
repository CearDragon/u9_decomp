#include "light/LightManager_4DA7B0.h"
static __inline void cp(int &d, int v) { d = v; }
static __inline void cpu(unsigned &d, unsigned v) { d = v + 1; if (d <= 0) d = 1; }
static __inline void cpf(float &d, unsigned v) { d = (float)v; }
// 4DC890 LightManager::Load: Reads the light settings and all lights; ten values of old options are read and dropped.
int Io_4DA7B0::Load(int h)
{
    int ver;
    int n;
    char dummy[8];
    int i;
    RemoveAllLights();
    Reset_4D68C0();
    g_AD126C->Read(&ver, 4, 1, h);
    if (ver != 1) return 0;
    g_AD126C->Read(&m20, 4, 1, h);
    g_AD126C->Read(&m24, 4, 1, h);
    g_AD126C->Read(&m28, 4, 1, h);
    g_AD126C->Read(&m64, 4, 1, h);
    g_AD126C->Read(&n, 4, 1, h);
    for (i = 0; i < n; i++) {
        Col_4DA7B0 *c = new Col_4DA7B0;
        c->Load(h);
        Node_4DA7B0 *nd = new Node_4DA7B0;
        nd->m10 = 0;
        nd->m_c = c;
        vf08(nd);
    }
    g_AD126C->Read(&n, 4, 1, h);
    for (i = 0; i < n; i++) {
        Col_4DA7B0 *c = new Col_4DA7B0;
        c->Load(h);
        Node_4DA7B0 *nd = new Node_4DA7B0;
        nd->m10 = 0;
        nd->m_c = c;
        m10.vf08(nd);
    }
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&dummy, 4, 1, h);
    g_AD126C->Read(&m54, 4, 1, h);
    g_AD126C->Read(&m58, 4, 1, h);
    g_AD126C->Read(&m5c, 4, 1, h);
    g_AD126C->Read(&m60, 4, 1, h);
    g_AD126C->Read(&m64, 4, 1, h);
    g_AD126C->Read(&m68, 4, 1, h);
    g_AD126C->Read(&m6c, 4, 1, h);
    g_AD126C->Read(&m70, 4, 1, h);
    g_AD126C->Read(&m74, 4, 1, h);
    g_AD126C->Read(&m7c, 4, 1, h);
    g_AD126C->Read(&m90, 4, 1, h);
    g_AD126C->Read(&m94, 4, 1, h);
    g_AD126C->Read(&m98, 4, 1, h);
    g_AD126C->Read(&m9c, 4, 1, h);
    g_AD126C->Read(&ma0, 4, 1, h);
    m78 = 0;
    m80 = 0;
    m84 = 0;
    m88 = 0;
    m8c = 0;
    m40 = m38;
#if U9_VER >= 107    // 1.05 keeps the values of the file, the options come later
    cp(m30, g_9906bc);
    cpu(m38, g_990708);
    cpu(m3c, g_990754);
    cpf(m44, g_9907a0);
    cp(m48, g_990624);
    cp(m4c, g_990670);
    cp(m2c, g_9907ec);
    cp(m50, g_990838);
#endif
    return 1;
}
