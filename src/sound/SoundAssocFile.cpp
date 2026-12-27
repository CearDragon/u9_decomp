#include "sound/SoundTemplateFile.h"

// 5313D0 SoundAssocFile::~SoundAssocFile: Closes the file.
void Rd_5313D0::close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// 531410 SoundAssocFile::Open: Opens sfxassoc.flx; returns true if it worked.
#if U9_VER >= 118
bool Rd_5313D0::Open(char w) {
#else
char __fastcall Rd_5313D0::Open(char w) {
#endif
    char *name = Path_Build_5DFEC0_8(g_o84f4e0_530AC0, g_sound_530AC0, g_sfxassoc_530AC0, 0);
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
    p = new Strm_530AC0;
    #if U9_VER >= 118
    return p->vf004(name, w ? 0xC0000000 : 0x80000000, -1, 1) ? true : false;
#else
    return p->vf004(name, w ? 0xC0000000 : 0x80000000, -1, 1);
#endif
}
