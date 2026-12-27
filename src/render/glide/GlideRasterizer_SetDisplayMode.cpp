#include "render/glide/GlideRasterizer_59D840.h"
// 59F620 GlideRasterizer::SetDisplayMode: Opens the Glide window in the resolution nearest to the request (640 x 480 if unknown, always 16 bits), loads the palette and sets the start states and gamma.
void GlideRasterizer::SetDisplayMode(int w, int h, int)
{
    unsigned int pal[256];
    int mode = 0;
    if (m_450564)
        return;
    switch (w) {
    case 320:
        switch (h) {
        case 200: mode = 0; break;
        case 240: mode = 1; break;
        }
        break;
    case 400:
        switch (h) {
        case 256: mode = 2; break;
        case 300: mode = 0xf; break;
        }
        break;
    case 512:
        switch (h) {
        case 256: mode = 0xb; break;
        case 384: mode = 3; break;
        }
        break;
    case 640:
        switch (h) {
        case 200: mode = 4; break;
        case 350: mode = 5; break;
        case 400: mode = 6; break;
        case 480: mode = 7; break;
        }
        break;
    case 800:
        if (h == 600) mode = 8;
        break;
    case 856:
        if (h == 480) mode = 0xa;
        break;
    case 960:
        if (h == 720) mode = 9;
        break;
    case 1024:
        if (h == 768) mode = 0xc;
        break;
    case 1280:
        if (h == 1024) mode = 0xd;
        break;
    case 1600:
        if (h == 1200) mode = 0xe;
        break;
    }
    if (mode == 0) {
        mode = 7;
        m_44 = 640;
        m_48 = 480;
    } else {
        m_44 = w;
        m_48 = h;
    }
    m_4c = 16;
    g_afc2d8(g_afc390, mode, 0, 0, 0, 2, 1);
    unsigned char *q = (unsigned char *)*g_84f1c0;
    for (int i = 0; i < 256; i++) {
        pal[i] = (((q[i * 4 + 4] << 8) + q[i * 4 + 5]) << 8) + q[i * 4 + 6];
    }
    pal[254] = 1;
    int j;
    for (j = 0; j < m_450420; j++) {
        g_afc300(j, 2, pal);
        g_afc314(j, 2, 0);
        g_afc318(j, 0);
    }
    m_450568 = 0;
    g_afc2e4(1);
    m_450568 |= 1;
    if ((m_450568 & 6) != 6) {
        g_afc2fc(3, 1, 0, 1, 0);
        m_450568 |= 6;
    }
    if ((m_450568 & 0xe0) != 0x60) {
        g_afc2ec(1, 5, 4, 0);
        m_450568 = (m_450568 & ~0x80) | 0x60;
    }
    if ((m_450568 & 6) != 6) {
        g_afc2fc(3, 1, 0, 1, 0);
        m_450568 |= 6;
    }
    m_49ce0 = 0;
    SetDepthWrite(1);
    float f = (float)atof(g_991704);
    m_450424 = f;
    g_afc334(f);
    m_45056c = 0;
}
