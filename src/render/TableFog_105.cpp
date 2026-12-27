// Fog of the DirectX 6 renderer in 1.05: a table of 64 values at the distances of the Glide library. 1.07 replaced it by one of 1024.
#include "render/TableFog.h"
#if U9_VER < 107
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

// 1.05 493750 TableFog::SetTable: Copies a table of 64 values.
void TableFog::SetTable(FogTable_105 *t) { *(FogTable_105 *)m_tab = *t; }

// 1.05 493770 TableFog::FillConstant: Fills the whole table with one value.
void TableFog::FillConstant(unsigned char c) { memset(m_tab, c, 64); }

// 1.05 4937A0 TableFog::SetLinear: Fills the table with even fog between two distances.
void TableFog::SetLinear(float a, float b)
{
    float k = 255.0f / (b - a);
    for (int i = 63; i >= 0; i--) {
        float v = ((float)(pow(2.0, (double)(i >> 2) - g_m3_4937A0) / (double)(8 - (i & 3))) - a) * k;
        if (v > 255.0)
            m_tab[i] = 255;
        else if (v < 0.0)
            m_tab[i] = 0;
        else
            m_tab[i] = (unsigned char)(int)v;
        if (i < 63 && m_tab[i + 1] > m_tab[i] + 63)
            m_tab[i] = m_tab[i + 1] - 63;
    }
}

// 1.05 493870 TableFog::SetExp: Fills the table with exponential fog.
void TableFog::SetExp(float f)
{
    for (int i = 63; i >= 0; i--) {
        float a = i / 63.0f; float x = (float)exp(-(a * f * 65535.0f));
        if (x < 0.0f)
            x = 0.0f;
        else if (x > 1.0f)
            x = 1.0f;
        int r = (int)(255.0f - x * 255.0f);
        m_tab[i] = (unsigned char)r;
        if (i < 63 && m_tab[i + 1] > (r & 0xff) + 63)
            m_tab[i] = m_tab[i + 1] - 63;
    }
}

// 1.05 493920 TableFog::SetExp2: Fills the table with squared exponential fog.
void TableFog::SetExp2(float f)
{
    for (int i = 63; i >= 0; i--) {
        float t0 = i / 63.0f; float a = t0 * f * 65535.0f;
        float x = (float)exp(-(a * a));
        if (x < 0.0f)
            x = 0.0f;
        else if (x > 1.0f)
            x = 1.0f;
        int r = (int)(255.0f - x * 255.0f);
        m_tab[i] = (unsigned char)r;
        if (i < 63 && m_tab[i + 1] > (r & 0xff) + 63)
            m_tab[i] = m_tab[i + 1] - 63;
    }
}

inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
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
    return i;
}
// 1.05 4939E0 TableFog::SetExp3: Fills the table with cubed exponential fog; the only one that calls Upload (which is empty).
void TableFog::SetExp3(float f)
{
    for (int i = 63; i >= 0; i--) {
        float t0 = i / 63.0f; float a = t0 * f * 65535.0f;
        float x = (float)exp(-(a * a * a));
        if (x < 0.0f)
            x = 0.0f;
        else if (x > 1.0f)
            x = 1.0f;
        int r = ftoi(255.0f - x * 255.0f);
        m_tab[i] = (unsigned char)r;
        if (i < 63 && m_tab[i + 1] > (r & 0xff) + 63)
            m_tab[i] = m_tab[i + 1] - 63;
    }
    vf020_00494A90(0, 1);
}

// 1.05 493AC0 TableFog::GetAlphaAt: Returns 255 less the table value for a depth, interpolated.
int TableFog::GetAlphaAt(float f)
{
    f *= 63.0f;
    int i = (int)f;
    if (m_8) {
        if (i == 63)
            return m_tab[63];
        return (int)(255.0f - ((f - i) * (m_tab[i + 1] - m_tab[i]) + m_tab[i]));
    }
    return 255;
}

// 1.05 493B80 TableFog::SetColorAndTable: Sets color and table.
void TableFog::SetColorAndTable(int a, FogTable_105 *t)
{
    SetColor(a);
    SetTable(t);
}
#endif
