#include "sound/SoundTemplateFile.h"

// 530C90 SoundCategoryFile::~SoundCategoryFile: Closes the file.
void Rd_530C90::close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// 530CD0 SoundCategoryFile::Open: Opens sfxcat.flx; returns true if it worked.
#if U9_VER >= 118
bool Rd_530C90::Open(char w) {
#else
char __fastcall Rd_530C90::Open(char w) {
#endif
    char *name = Path_Build_5DFEC0_8(g_o84f4e0_530AC0, g_sound_530AC0, g_sfxcat_530AC0, 0);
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

// 530E00 SoundCategoryFile::Close: Unused. Closes the file.
void Rd_530E00::Close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

/* Area_530AC0: fun_00530e50 (A1a_sonnet) */
// 530E50 SoundCategoryFile::ReadRecord: Reads the 40-byte record of a category number; returns 0, or 1 if missing.
int Rd_530E00::ReadRecord(unsigned char idx, void *buf) {
    Ent_530AC0 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    p->vf010(idx, buf, 0x28, 0);
    return 0;
}
// ---- 530EC0
#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *, const char *);
// 530EC0 SoundCategoryFile::FindByName: Finds a category such as "Auto-use" or "Idle" by its name; returns 0 if found.
int Rd_530E00::FindByName(const char *name, Item28_530AC0 *out) {
    Item28_530AC0 it;
    unsigned n = p->m8.cnt;
    for (unsigned i = 0; i < n; i++) {
        Ent_530AC0 e; e = p->rec8((unsigned char)i);
        if (e.nul() || e.neg()) continue;
        p->vf010((unsigned char)i, &it, 0x28, 0);
        if (strcmp(it.name, name) == 0) { *out = it; return 0; }
    }
    return 1;
}
