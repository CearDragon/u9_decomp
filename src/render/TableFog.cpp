#include "render/TableFog.h"
#include "render/Fog_494070.h"

/* TableFog: fun_00494560, fun_00494ac0 (Z02a_sonnet) */
// 494560 TableFog::TableFog: Constructor: fog with a table of 1024 values.
#if U9_VER >= 107
TableFog::TableFog(int p) : Fog_745768(0)
#else
TableFog::TableFog(int p, FogTable_105 *) : Fog_745768(0, 0)
#endif
{
    m_4 = p;
    m_8 = 0;
}
// 494AC0 TableFog::AnimateTestDensity: Debug: sets cubed fog whose density grows and shrinks by 2 % at each call.
void TableFog::AnimateTestDensity()
{
    SetExp3(g_84f140);
    vf020_00494A90(0, 1);
    if (g_84f140 < 9.99999997e-07f) {
        g_84f13c = 1;
        g_84f140 = 9.99999997e-07f;
    } else if (g_84f140 > 0.00100000005f) {
        g_84f13c = 0;
        g_84f140 = 0.00100000005f;
    } else if (g_84f13c) {
        g_84f140 *= 1.01999998f;
    } else {
        g_84f140 *= 0.980392158f;
    }
}
#if U9_VER >= 107           // 1.05: TableFog_105.cpp
// 494790 TableFog::SetExp: Fills the table with exponential fog of a density.
void TableFog::SetExp(float f)
{
    for (int i = 1023; i >= 0; i--) {
        float a = i / 1023.0f; float x = (float)exp(-(a * f * 65535.0f));
        if (x < 0.0f)
            x = 0.0f;
        else if (x > 1.0f)
            x = 1.0f;
        float t = x * 255.0f;
        int r = rnd(t);
        m_tab[i] = (unsigned char)r;
        if (i < 1023 && (r & 0xff) > m_tab[i + 1] + 4)
            m_tab[i] = m_tab[i + 1] + 4;
    }
}
// 494850 TableFog::SetExp2: Fills the table with fog that grows with the square of the distance in the exponent.
void TableFog::SetExp2(float f)
{
    for (int i = 1023; i >= 0; i--) {
        float t0 = i / 1023.0f; float a = t0 * f * 65535.0f;
        float x = (float)exp(-(a * a));
        if (x < 0.0f)
            x = 0.0f;
        else if (x > 1.0f)
            x = 1.0f;
        float t = x * 255.0f;
        int r = rnd(t);
        m_tab[i] = (unsigned char)r;
        if (i < 1023 && (r & 0xff) > m_tab[i + 1] + 4)
            m_tab[i] = m_tab[i + 1] + 4;
    }
}
// 494920 TableFog::SetExp3: Fills the table with fog that grows with the cube of the distance in the exponent.
void TableFog::SetExp3(float f)
{
    for (int i = 1023; i >= 0; i--) {
        float t0 = i / 1023.0f; float a = t0 * f * 65535.0f;
        float x = (float)exp(-(a * a * a));
        if (x < 0.0f)
            x = 0.0f;
        else if (x > 1.0f)
            x = 1.0f;
        float t = x * 255.0f;
        int r = rnd(t);
        m_tab[i] = (unsigned char)r;
        if (i < 1023 && (r & 0xff) > m_tab[i + 1] + 4)
            m_tab[i] = m_tab[i + 1] + 4;
    }
}
static __inline int look(int k, const unsigned char *t) { if (k <= 1023) return t[k]; return t[1023]; }
// 4949F0 TableFog::GetAlphaAt: Returns the table value for a depth.
int TableFog::GetAlphaAt(float f)
{
 f *= 1023.0f;
 int i = rnd(f);
 if (m_8)
  return look(i, m_tab);
 return 255;
}

// 4945C0 TableFog::FillConstant: Fills the whole table with one value.
void TableFog_4945D0::FillConstant(int) {}
#endif

#if U9_VER < 118 && U9_VER >= 107
// 1.07: not virtual, so the compiler puts it into SetLinear (the copy of the class TableFog is 494A50)
inline double TableFog_4945D0::GetEntryDistance(int p)
{
    return pow(2.0, (p >> 2) + 3.0) / (8 - (p & 3));        // a literal: with a global for the constant, SetLinear gets other stack places
}
#endif
#define SEG(k) m_tab[i + k] = (unsigned char)(c + ((n * k) >> 4));
#if U9_VER >= 107
// 4945D0 TableFog::SetLinear: Fills the table with fog that grows evenly from a start to an end distance, and uploads it.
void TableFog_4945D0::SetLinear(float a, float b)
{
    float s = 255.0f / (b - a);
    for (int i = 0x3f0; i >= 0; i -= 16) {
        b = (float)((GetEntryDistance(i >> 4) - a) * s);
        int c = 255 - rnd_494070(b);
        if (c > 255) c = 255; else if (c < 0) c = 0;
        if (i < 0x3f1) {
            int nx = m_tab[i + 16];
            if (c > nx + 0x3f) c = nx + 0x3f;
            int n = nx - c;
            m_tab[i] = (unsigned char)c;
            SEG(1) SEG(2) SEG(3) SEG(4) SEG(5) SEG(6) SEG(7) SEG(8) SEG(9) SEG(10) SEG(11) SEG(12) SEG(13) SEG(14) SEG(15)
        } else {
            memset(&m_tab[i], c, 16);
        }
    }
}

#endif
/* fun_00494a50 (promote_one) */
// 494A50 TableFog::GetEntryDistance: Returns the distance that belongs to a table entry.
double TableFog::GetEntryDistance(int p)
{
    double r = pow(2.0, (double)(p >> 2) - g_m3_5830);
    r /= 8 - (p & 3);
    return r;
}

// 494A90 TableFog::Upload: Empty: this class has no hardware table.
void TableFog_4945D0::Upload(int, int) {}

// 494AA0 TableFog::SetMode: Stores the fog mode.
void TableFog_4945D0::SetMode(int a) { m_mode = a; }
