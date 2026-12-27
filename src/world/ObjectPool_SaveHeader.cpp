#include "input/KeyCommandList_4D1E80.h"
// 4D1E80 ObjectPool::SaveHeader: Writes the header of a pool to a file.
int Img_4D1E80::SaveHeader(Stream_4D1E80 *s, int h)
{
    int z = 0;
    s->wr(&z, 4, h);
    s->wr(&z, 4, -1);
    s->wr(&m4, 4, -1);
    s->wr(&m8, 4, -1);
    s->wr(&mc, 4, -1);
    s->wr(&m10, 4, -1);
    s->wr(&m14, 4, -1);
    s->wr(*m18, m10 * mc * 4, -1);
    s->wr(&m1c, 4, -1);
    return 1;
}
