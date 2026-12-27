#include "render/directx7/DirectX7Rasterizer_59A9A0.h"
// 59B600 DirectX7Rasterizer::SaveScreenshot: Reads the front buffer at 16, 24 or 32 bits and writes it as a 32-bit picture file.
void Cls_59A9A0::SaveScreenshot(const char *name)
{
    DDSD_59A9A0 d;
    Bmp_59A9A0 bmp;
    unsigned char *buf;
    int gm, bm, rn, rs, rm, bn, gn, x, y, gs, bs, cnt;
    if (!m_509) {
        buf = (unsigned char *)op_new_59A9A0(m_h * m_w * 4);
        unsigned char *dst = buf;
        if (dst) {
            d.dwSize = 0x7c;
            int hr = m_surf->Lock(0, &d, 0x11, 0);
            if (hr < 0) {
                op_del_59A9A0(buf);
                Game_ShowError(g_Ev850228, 0x10, 0, s_lockfail_59B7CC);
                vf0D8(hr);
                return;
            }
            rm = d.mR; gm = d.mG; bm = d.mB;
            rs = 0; rn = 0;
            if (!(rm & 1)) { do { rs++; } while (!((rm >> rs) & 1)); }
            while ((rm >> (rs + rn)) & 1) rn++;
            gs = 0; gn = 0;
            if (!(gm & 1)) { do { gs++; } while (!((gm >> gs) & 1)); }
            while ((gm >> (gs + gn)) & 1) gn++;
            bs = 0; bn = 0;
            if (!(bm & 1)) { do { bs++; } while (!((bm >> bs) & 1)); }
            while ((bm >> (bs + bn)) & 1) bn++;
            switch (d.bpp) {
            case 32: {
                unsigned *src = (unsigned *)d.lpSurface;
                cnt = d.lPitch >> 2;
                for (y = 0; y < m_h; y++)
                    for (x = 0; x < cnt; x++) {
                        if (x < m_w) {
                            dst[2] = (unsigned char)((*src & rm) >> rs);
                            dst[1] = (unsigned char)((*src & gm) >> gs);
                            *dst = (unsigned char)((*src & bm) >> bs);
                            dst[3] = 0xff;
                            dst += 4;
                        }
                        src++;
                    }
                break;
            }
            case 24: {
                unsigned char *src = (unsigned char *)d.lpSurface;
                cnt = d.lPitch / 3;
                for (y = 0; y < m_h; y++)
                    for (x = 0; x < cnt; x++) {
                        if (x < m_w) {
                            dst[2] = *src++;
                            dst[1] = *src++;
                            dst[0] = *src++;
                            dst[3] = 0xff;
                            dst += 4;
                        } else {
                            src += 3;
                        }
                    }
                break;
            }
            case 16: {
                unsigned short *src = (unsigned short *)d.lpSurface;
                cnt = d.lPitch >> 1;
                for (y = 0; y < m_h; y++)
                    for (x = 0; x < cnt; x++) {
                        if (x < m_w) {
                            dst[2] = (unsigned char)((*src & rm) >> rs) << (8 - rn);
                            dst[1] = (unsigned char)((*src & gm) >> gs) << (8 - gn);
                            *dst = (unsigned char)((*src & bm) >> bs) << (8 - bn);
                            dst[3] = 0xff;
                            dst += 4;
                        }
                        src++;
                    }
                break;
            }
            }
            m_surf->Unlock(0);
            bmp.Create(m_w, m_h, 32);
            bmp.setB2(2);
            bmp.setI1c(buf);
            bmp.Save(name);
        }
    }
}
