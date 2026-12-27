#include "io/ConfigString.h"
// 4FB640 ConfigString::ConfigString: Constructor.
ConfigString::ConfigString() { m_4 = 2; }
// 4FB120 ConfigString::Write: Writes the text to the options file.
int ConfigString::Write() {
    int r = g_WPPS_0074AFF4(m_8, m_28, m_48, g_Dat98F330_0074AFF4);
    if (!r) return g_Imp740140();
    return r;
}
