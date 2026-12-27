#include "render/glide/GlideFog_7458C8.h"
#include "render/glide/GlideFog_494F40.h"

// 494F00 GlideFog::GlideFog: Constructor for the Glide renderer with its table of 64 values.
#if U9_VER >= 107
GlideFog::GlideFog(int p) : Fog_745768(0)
{
    m_4 = p;
    m_fd4 = 0;
    m_8 = 0;
}
#else       // 1.05: copies a table if one is given
GlideFog::GlideFog(int p, FogTable_105 *t) : Fog_745768(0, 0)
{
    m_fd4 = 0;
    m_4 = p;
    if (t)
        *(FogTable_105 *)m_fd8 = *t;
    else
        memset(m_fd8, 0, 64);
    m_8 = 0;
}
// 1.05 493D60 GlideFog::SetTable: Copies a table of 64 values and sends it to Glide.
void GlideFog::SetTable(FogTable_105 *t) { *(FogTable_105 *)m_fd8 = *t; Upload(0, 1); }
// 1.05 494140 GlideFog::SetColorAndTable: Sets color and table.
void GlideFog::SetColorAndTable(int a, FogTable_105 *t) { SetColor(a); SetTable(t); }
#endif

/* twin of 00494510 (auto_twin.py) */
// 494F40 GlideFog::SetColor: Stores the color and sends it to Glide.
void K494F40::SetColor(int p) { m_4 = p; vf020(1, 0); }

/* GlideFog: 10 methods byte-matched by a class worker (N1_sonnet); model in include/cls/GlideFog.h */
/* ---- all ---- */
// 4953B0 GlideFog::Disable: Turns fog off in Glide.
void GlideFog::Disable()
{
    if (!m_fd4 && m_8) {
        g_afc374(0);
        m_8 = 0;
    }
}
// 494F60 GlideFog::FillConstant: Fills the Glide table with one value and uploads it.
void GlideFog::FillConstant(unsigned char c)
{
    memset(m_fd8, c, 64);
    Upload(0, 1);
}
// 4953E0 GlideFog::Upload: Sends color and table to Glide.
void GlideFog::Upload(int a, int b)
{
    if (m_8 && !m_fd4) {
        if (a)
            g_afc370(m_4);
        if (b)
            g_afc378(m_fd8);
    }
}
// 495420 GlideFog::SetMode: Stores the fog mode and, when fog is on, sends it to Glide.
void GlideFog::SetMode(int a)
{
    m_c = a;
    if (m_8 && !m_fd4) {
        switch (a) {
        case 2:
            g_afc374(0x202);
            break;
        case 1:
            g_afc374(2);
            break;
        }
    }
}
// 495330 GlideFog::Enable: Turns table fog on or off in Glide.
void GlideFog::Enable(int a)
{
    if (!m_fd4) {
        if (a) {
            if (!m_8) {
                g_afc370(m_4);
                g_afc378(m_fd8);
                switch (m_c) {
                case 1:
                    g_afc374(2);
                    break;
                case 2:
                    g_afc374(0x202);
                    break;
                }
                m_8 = 1;
            }
        } else if (m_8) {
            g_afc374(0);
            m_8 = 0;
        }
    }
}
// 495460 GlideFog::AnimateTestDensity: Debug: sets cubed fog whose density grows and shrinks by 2 % at each call.
void GlideFog::AnimateTestDensity()
{
    SetExp3(g_84f148);
    Upload(0, 1);
    if (g_84f148 < 9.99999997e-07f) {
        g_84f144 = 1;
        g_84f148 = 9.99999997e-07f;
    } else if (g_84f148 > 0.00100000005f) {
        g_84f144 = 0;
        g_84f148 = 0.00100000005f;
    } else if (g_84f144) {
        g_84f148 *= 1.01999998f;
    } else {
        g_84f148 *= 0.980392158f;
    }
}
// 495090 GlideFog::SetExp: Fills the Glide table with exponential fog.
void GlideFog::SetExp(float f)
{
    for (int i = 63; i >= 0; i--) {
        double x = pow(2.0, (double)(i >> 2) - g_m3_5930) / (double)(8 - (i & 3)) * f;
        int r = (int)(255.0 - 255.0 * exp(-x));
        m_fd8[i] = (unsigned char)r;
        if (i < 63 && m_fd8[i + 1] > (r & 0xff) + 63)
            m_fd8[i] = m_fd8[i + 1] - 63;
    }
    Upload(0, 1);
}
// 495150 GlideFog::SetExp2: Fills the Glide table with squared exponential fog.
void GlideFog::SetExp2(float f)
{
    for (int i = 63; i >= 0; i--) {
        double x = pow(2.0, (double)(i >> 2) - g_m3_5948) / (double)(8 - (i & 3)) * f;
        int r = (int)(255.0 - 255.0 * exp(-(x * x)));
        m_fd8[i] = (unsigned char)r;
        if (i < 63 && m_fd8[i + 1] > (r & 0xff) + 63)
            m_fd8[i] = m_fd8[i + 1] - 63;
    }
    Upload(0, 1);
}
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 495210 GlideFog::SetExp3: Fills the Glide table with cubed exponential fog.
void GlideFog::SetExp3(float f)
{
    for (int i = 63; i >= 0; i--) {
        double x = pow(2.0, (double)(i >> 2) - g_m3_5960) / (double)(8 - (i & 3)) * f;
        int r = ftoi((float)(255.0f - 255.0f * (float)exp(-(x * x * x))));
        m_fd8[i] = (unsigned char)r;
        if (i < 63 && m_fd8[i + 1] > (r & 0xff) + 63)
            m_fd8[i] = m_fd8[i + 1] - 63;
    }
    Upload(0, 1);
}
// 494FA0 GlideFog::SetLinear: Fills the Glide table with even fog between two distances.
void GlideFog::SetLinear(float a, float b)
{
    float k = 255.0f / (b - a);
    for (int i = 63; i >= 0; i--) {
        float v = ((float)(pow(2.0, (double)(i >> 2) - g_m3_5910) / (double)(8 - (i & 3))) - a) * k;
        if (v > 255.0)
            m_fd8[i] = 255;
        else if (v < 0.0)
            m_fd8[i] = 0;
        else
            m_fd8[i] = (unsigned char)(int)v;
        if (i < 63 && m_fd8[i + 1] > m_fd8[i] + 63)
            m_fd8[i] = m_fd8[i + 1] - 63;
    }
    Upload(0, 1);
}
