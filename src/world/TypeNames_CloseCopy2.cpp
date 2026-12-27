/* D2h: 5536D0 closes the stream 0xAE7C88 (same body as 553570) */
#include "world/TypeNames_5536D0.h"
// 5536D0 TypeNames::Close_Copy2: Second copy of Close, unused.
void Close_Copy2()
{
    delete g_Strm_553570;
    g_Strm_553570 = 0;
}
