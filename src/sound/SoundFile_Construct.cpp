extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
#include "sound/SoundFile_741C48.h"
// 415BB0 SoundFile::SoundFile: Constructor of a closed sound file.
SoundFile::SoundFile(const char *s) {
    memset(pad4, 0, sizeof(pad4));
    m_44 = f714cd0(s);
    m_48 = 0;
    m_4c = -1;
    m_50 = -1;
    m_54 = 0;
    m_40 = 0;
}
