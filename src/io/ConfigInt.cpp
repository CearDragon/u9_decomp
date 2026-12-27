#include "io/ConfigInt.h"
// 4FB610 ConfigInt::ConfigInt: Constructor.
ConfigInt::ConfigInt() { m4 = 1; }
// 4FB0D0 ConfigInt::Write: Writes the number to the options file.
void ConfigInt::Write()
{
    char buf[16];
    sprintf(buf, g_fmt_0074AFF0, val);
    if (!g_Wpps_0074AFF0(sec, key, buf, g_ini_0074AFF0))
        g_Imp740140();
}
