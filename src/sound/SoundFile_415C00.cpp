#include "sound/SoundFile_741C48.h"
#include "sound/SoundFile_741C44.h"

// 415C00 SoundFile::~SoundFile: Destructor; closes the mapping and frees the data.
SoundFile::~SoundFile() {
    if (m_44) free(m_44);
    if (m_54) {
        g_Imp74014c(m_54);
        int (__stdcall *cl)(int) = g_Imp740144;
        m_54 = 0;
        if (m_50 != -1) {
            cl(m_50);
            m_50 = -1;
        }
        if (m_4c != -1) {
            cl(m_4c);
            m_4c = -1;
        }
    }
    operator delete(m_40);
}

// 415C70 SoundFile::MapFile: Opens a file and maps it into memory; reports an error if that fails.
char WavFile::MapFile() {
    char ok = 0;
    char *msg;
    m4c = CreateFileA(m44, 0x80000000, 0, 0, 3, 0, 0);
    if (m4c != -1) {
        m50 = CreateFileMappingA(m4c, 0, 2, 0, 0, 0);
        if (m50 != -1) {
            m48 = GetFileSize(m4c, 0);
            m54 = (char *)MapViewOfFile(m50, 4, 0, 0, 0);
            if (m54 != 0) ok = 1;
        } else {
            FormatMessageA(0x1300, 0, GetLastError(), 0x400, (char *)&msg, 0, 0);
            MessageBoxA(0, msg, s_ErrMap_415C70, 0x40);
            LocalFree(msg);
        }
    } else {
        FormatMessageA(0x1300, 0, GetLastError(), 0x400, (char *)&msg, 0, 0);
        MessageBoxA(0, msg, s_ErrOpen_415C70, 0x40);
        LocalFree(msg);
    }
    return ok;
}
