#include "io/FlxFile_7405D8_2.h"
#include "io/FlxFile_5DF6C0.h"

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct Rec_5DEF00 { int k0, k1; Rec_5DEF00() { k1 = 0; k0 = 0; } };
char __fastcall File_Exists_5DEB20_9(const char *);
struct Strm_5DEC20 { char Create_5DEC20(char *, int, int); char ReadIndex(); };
#define RECS f88
#define CNT (*(int *)&m8.p[0x50])

// 5DEF00 FlxFile::OpenArchive: Opens an archive file, or creates it, and reads header and index; returns 1 on success.
char FlxFile::OpenArchive(const char *a, int b, int c, int d) {
    char ok;
    if (RECS) {
        delete RECS;
        RECS = 0;
    }
    ok = File_Exists_5DEB20_9(a);
    if (!ok) {
        if (c < 0)
            return 0;
        if (b == (int)0x80000000)
            return 0;
        RECS = new Rec_5DEF00[c];
        if (!RECS)
            return 0;
        if (!((Strm_5DEC20 *)this)->Create_5DEC20((char *)a, c, d)) {
            if (RECS) {
                delete RECS;
                RECS = 0;
            }
            return 0;
        }
        memset(RECS, 0, c * sizeof(Rec_5DEF00));
        return 1;
    }
    if (!vf000((char *)a, b, 0, 4, 0x80))
        return 0;
    if (File_740578::Read(&m8, 0x80, 0) != 0x80)
        return 0;
    RECS = new Rec_5DEF00[CNT];
    if (!RECS)
        return 0;
    ((Strm_5DEC20 *)this)->ReadIndex();
    return 1;
}

// 5DF6C0 FlxFile::BeginRecord: Reserves room for a record and moves the file position to it, to be written piece by piece.
char Strm_5DF6C0::BeginRecord(int a, int n) {
    if (o018(a, &n, 1, n - 1, 0) == 1) { o01C(a, -1); SeekToRecord(a); return 1; }
    return 0;
}

// 5DF710 FlxFile::SeekToRecord: Moves the file position to the start of a record.
char Strm_5DF6C0::SeekToRecord(int p) {
    SP_5DF6C0 t = o008(p);
    if ((bool)(t.b == -1)) return 0;
    int r = v010(t.a, 0);
    return r == t.a;
}

#pragma intrinsic(memset)
// 5DF770 FlxFile::SetTitle: Writes the title text in the header, filled up with 0x1A.
char Strm_5DF6C0::SetTitle(const char *s) {
    memset(hdr, 0x1a, 0x4c);
    strncpy(hdr, s, 0x4b);
    return v02C((void *)s, 0x4c, 0) == 0x4c;
}

// 5DF7C0 FlxFile::GetTitle: Reads the title text of the header.
char Strm_5DF6C0::GetTitle(void *b) { return VB_5DF6C0::Read(b, 0x4c, 0) == 0x4c; }

// 5DF7F0 FlxFile::SetUserValue: Writes the free number at 0x64 of the header. Unused.
char Strm_5DF6C0::SetUserValue(int a) { f6c = a; return v02C(&a, 4, 100) == 4; }

// 5DF820 FlxFile::GetUserValue: Reads the free number at 0x64 of the header. Unused.
char Strm_5DF6C0::GetUserValue(void *b) { return VB_5DF6C0::Read(b, 4, 100) == 4; }

// 5DF850 FlxFile::WriteHeader: Writes the 0x80-byte header to the file.
char Strm_5DF6C0::WriteHeader() { return v02C(hdr, 0x80, 0) == 0x80; }
