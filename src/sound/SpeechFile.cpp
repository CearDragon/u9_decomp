#include "sound/SoundTemplateFile.h"

// 530AC0 SpeechFile::Close: Unused. Closes the file.
void Rd_530AC0::Close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

/* Area_530AC0: fun_00530b50 (A1a_sonnet) */
// 530B50 SpeechFile::GetSound: Gives a readable spoken line, loaded completely or streamed (option); returns 0 if it worked.
int Rd_530AC0::GetSound(int idx, Rec_530AC0 **out) {
    Ent_530AC0 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    int stream = g_990220_530AC0;     // read first: 1.07 needs it for its registers
    Strm_530AC0 *s = p;
    if (stream) {
        *out = new Rec_530AC0(s, idx);
    } else {
        *out = new Rec_530AC0(s, idx);
    }
    return 0;
}
// 530B00 SpeechFile::HasRecord: Returns true if a spoken line exists.
bool Rd_530AC0::HasRecord(int id) {
    Ent_530AC0 e; e = p->rec8(id);
    if (!e.nul() && !e.neg()) return true;
    return false;
}
