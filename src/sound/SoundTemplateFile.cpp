#include "sound/SoundTemplateFile.h"

// 531040 SoundTemplateFile::~SoundTemplateFile: Closes the file.
void Rd_531040::close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// 531080 SoundTemplateFile::Open: Opens sfxtmpl.flx; returns true if it worked.
#if U9_VER >= 118
bool Rd_531040::Open(char w) {
#else
char __fastcall Rd_531040::Open(char w) {
#endif
    char *name = Path_Build_5DFEC0_8(g_o84f4e0_530AC0, g_sound_530AC0, g_sfxtmpl_530AC0, 0);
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

// 5311B0 SoundTemplateFile::Close: Unused. Closes the file.
void Rd_5311B0::Close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// 531200 SoundTemplateFile::ReadRecord: Unused. Reads the 56-byte record of a template; returns 0, or 1 if missing.
int Rd_5311B0::ReadRecord(int idx, void *buf) {
    Ent_530AC0 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    p->vf010(idx, buf, 0x38, 0);
    return 0;
}

#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *, const char *);
// 531260 SoundTemplateFile::FindByName: Finds a template such as "Footsteps" or "Silences" by its name; returns 0 if found.
int Rd_5311B0::FindByName(const char *name, Item_530AC0 *out) {
    Item_530AC0 it;
    unsigned n = p->m8.cnt;
    for (unsigned i = 0; i < n; i++) {
        Ent_530AC0 e; e = p->rec8(i);
        if (e.nul() || e.neg()) continue;
        p->vf010(i, &it, 0x38, 0);
        if (strcmp(it.name, name) == 0) { *out = it; return 0; }
    }
    return 1;
}

// 531340 SoundTemplateFile::LoadTemplate: Loads a template with all categories and sounds; returns 0, or 1 if missing.
int Rd_5311B0::LoadTemplate(int idx, Cont_530AC0 *c) {
    Ent_530AC0 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    void *buf = operator new(e.b);
    p->vf010(idx, buf, -1, 0);
    c->LoadFromMemory(buf);
    operator delete(buf);
    return 0;
}
