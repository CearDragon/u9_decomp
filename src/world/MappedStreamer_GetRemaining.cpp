/* fun_0053f260 (promote_one) */
void zpad_53F260(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
typedef int zd4;
typedef int zd5;
typedef int zd6;
typedef int zd7;
#include "sound/FlxStreamer_74DF08.h"
// 53F260 MappedStreamer::GetRemaining: Returns the number of bytes left, 0 if not ready.
int FlxStreamer::GetRemaining() {
    if (!ok) return 0;
    return (int)(size - (unsigned int)cur + (unsigned int)data);
}
