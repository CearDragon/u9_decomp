#include "io/FlxFile_5DE8E0.h"
#include "io/FlxFile_7405D8.h"

// 5DE8E0 File::Flush: Writes buffered data to the disk.
void VB_5DE8E0::Flush() { g_FlushFileBuffers(*(int *)&_body[0x104]); }
// 5DEB20 File_Exists: Returns 1 if a file with this path exists.
char __fastcall File_Exists(const char *n) { FD_5DEB20 fd; int h = fnd_first(n, &fd); fnd_close(h); return h != -1; }
// 5DEC00 Memory_IsEqual8: Compares eight bytes. Unused.
char Id8_5DEC00::Memory_IsEqual8(const char *o) { return memcmp(b, o, 8) == 0; }
// 5DEC20 FlxFile::Create: Makes a new archive file with an empty index of the given number of entries.
char Strm_5DEC20::Create_5DEC20(char *name, int n, int a3) {
    if (n == -1) return 0;
    if (!vf000(name, 0xc0000000, 0, 2, 0x80)) return 0;
    memset(hdr, 0x20, 0x4c);
    f70 = a3;
    cnt58 = n;
    f60 = n * 8 + 0x80;
    f64 = o000(f60);
    if (vf02C(hdr, 0x80, 0) != 0x80) return 0;
    SP_5DEC20 z; z.b = 0; z.a = 0;
    for (int i = 0; i < cnt58; i++) vf02C(&z, 8, -1);
    return 1;
}
// 5DED10 FlxFile::ReadIndex: Reads the index of offsets and sizes at 0x80.
char Strm_5DEC20::ReadIndex() { int n = cnt58 * 8; return VB_5DE8E0::Read(f88, n, 0x80) == n; }
// 5DEE20 FlxFile::Close: Frees the index and closes the file.
void Strm_5DEC20::Close() {
    if (vf00C()) {
        if (f60 != f64) { f60 = f64; o030(); vf050(f60); }
        VB_5DE8E0::Close();
    }
    operator delete(f88); f88 = 0;
    operator delete(f8c); f8c = 0;
}
// 5DF0A0 FlxFile::GetEntry: Returns the index entry (offset and size) of a record.
SP_5DEC20 Strm_5DEC20::o008(int i) {
#if U9_VER >= 118
    if (i < cnt58 && i >= 0) { SP_5DEC20 *p = f88; SP_5DEC20 r = p[i]; return r; }
#else
    // 1.07 does not refuse negative numbers
    if (i < cnt58) { SP_5DEC20 *p = f88; SP_5DEC20 r = p[i]; return r; }
#endif
    SP_5DEC20 r; r.b = -1; r.a = -1; return r;
}
// 5DF150 FlxFile::GetRecordSize: Returns the size of a record.
int Strm_5DEC20::GetRecordSize(int i) { if (i >= cnt58) return 0; SP_5DEC20 s = o008(i); return s.b; }
// 5DF180 FlxFile::ReadRecord: Reads a record into memory.
int Strm_5DEC20::ReadRecord(int i, void *buf, int n, int off) {
    SP_5DEC20 s = o008(i);
if (s.bad()) return 0; if (n == -1) n = s.b; int r = 0; if (s.b) r = VB_5DE8E0::Read(buf, n, s.a + off); return r;
}
// 5DF1F0 FlxFile::WriteRecord: Writes a whole record and changes its room if the size is new.
int Strm_5DEC20::WriteRecord(int i, void *buf, int n, int k) {
    SP_5DEC20 s = o008(i);
    if (!s.bad() && (m10c & 0xc0000000)) {
        if (s.b != n) {
            SP_5DEC20 t = o03C(i, n, k);
            if (t.bad()) return 0;
            s = t;
        }
        if (n == 0) return 0;
        return vf02C(buf, n, s.a);
    }
    return 0;
}
// 5DF2A0 FlxFile::WriteRecordPart: Writes bytes at an offset inside a record; the record may grow.
int Strm_5DEC20::WriteRecordPart(int i, void *buf, int n, int off, int k) {
    SP_5DEC20 s = o008(i);
    if (!s.bad() && (m10c & 0xc0000000)) {
        if (s.a == 0 || off + n > s.b) {
            SP_5DEC20 t = o03C(i, off + n, k);
            if (t.bad()) return 0;
            s = t;
        }
        if (n == 0) return 0;
        return vf02C(buf, n, s.a + off);
    }
    return 0;
}
// 5DF360 FlxFile::SetRecordSize: Sets the size of a record; -1 means up to the present file position.
int Strm_5DEC20::SetRecordSize(int i, int n) {
    SP_5DEC20 s = o008(i);
    if (n == -1) n = vf014() - s.a;
    s.b = n;
    return o00C(i, &s);
}

// 5DED40 FlxFile::AlignSize: Rounds a size up to the alignment of the archive (+0x70).
int FlxFile::vf000(int n) {
    int a = m8.al;
    if (a != 1 && n % a != 0) n = n + (a - n % a);
    return n;
}

// 5DED60 FlxFile::FlxFile: Constructor of a closed archive object.
FlxFile::FlxFile(const char *a, int b, unsigned c, int d) {
    f88 = 0;
    f8c = 0;
    FlxFile::OpenArchive(a, b, c, d);
}
   // link stub only (matched in 5DED40.cpp)

// 5DEEC0 FlxFile::~FlxFile: Destructor: closes the archive.
FlxFile::~FlxFile() { Close(); }
