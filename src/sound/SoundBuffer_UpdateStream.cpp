#include "sound/SoundBuffer_532FE0.h"
extern "C" __declspec(dllimport) unsigned __stdcall WaitForMultipleObjects(unsigned, void *const *, int, unsigned);
// 533280 SoundBuffer::UpdateStream: Refills a streamed sound behind the play position and stops it at the end; returns 0, or 2 if there is no buffer.
int Strm_532FE0::UpdateStream()
{
    if (!m53)
        return 2;
    if (m52) {
        unsigned cur, wr;
        m0c->s10(&cur, &wr);
        if (adv(cur)) {
            if (m53) {
                m55 = 0;
                int r = m0c->s48();
                if (r >= 0 && (r = m0c->s34(0)) >= 0) {
                    m56 = 0;
                    m44 = 0;
                    m48 = -1;
                    m4c = 0;
                    return 0;
                }
            }
        } else {
            if (!m14)
                SignalMarks(cur);
            unsigned w = WaitForMultipleObjects(m3c, m38, 0, 0);
            if (w < m3c) {
                Rg_532FE0 g;
                g.start = m40;
                if (g.start <= cur)
                    g.len = cur - g.start;
                else
                    g.len = m30 + cur - g.start;
                if (g.len >= m30 / m3c) {
                    int r = FillRange(m54, g, &m40, &m48);
                    if (r == 1 || r == 0) {
                        m56 = 1;
                        m44 = cur;
                        if (m48 > cur)
                            m4c = m48 - cur;
                        else
                            m4c = m48 - cur + m30;
                    }
                }
            }
        }
    }
    return 0;
}
