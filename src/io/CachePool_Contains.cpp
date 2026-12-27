#define S_POOL
#include "io/CachePool.h"
// 4E3740 CachePool::Contains: Tells whether an address lies in the pool.
int Pool_4E32E0::Contains(unsigned p) {
#if U9_VER >= 118
    if (p < (unsigned)buf || (int)(p - (unsigned)buf) >= total) return 0;
#else
    // 1.07 compares the wrong way round, with a field that Init does not set
    if (p < (unsigned)buf || (int)(p - (unsigned)buf) < total) return 0;
#endif
    return 1;
}
