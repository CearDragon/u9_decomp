#include "world/UmtFile.h"

// 416060 UmtFile::UmtFile: Constructor; keeps the file name.
UmtFile::UmtFile(const char *name) : SoundFile(name) {}

// 4160B0 UmtFile::Load: Reads a file with a header of 0x3C bytes followed by raw 22050 Hz samples.
int UmtFile::Sound_LoadUmt_004160B0()
{
    char fail = (MapFile() == 0);
    if (!fail) {
        if (m48 >= 0x3c) {
            h = *(Hdr_00741C3C *)m54;
            if (h.rate == 0x5622 && h.bits == 0x10 && h.chan != -1) {
                m40 = (char *)operator new(h.dsize);
                memcpy(m40, m54 + 0x3c, h.dsize);
                goto done;
            }
        }
        fail = 1;
    }
done:
    if (m54) {
        g_UnmapViewOfFile_00741C3C(m54);
        m54 = 0;
    }
    int (__stdcall *ch)(int) = g_CloseHandle_00741C3C;
    if (m50 != -1) { ch(m50); m50 = -1; }
    if (m4c != -1) { ch(m4c); m4c = -1; }
    return fail == 0;
}
