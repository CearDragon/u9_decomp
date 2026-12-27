// vc5flags: /Oa
/* Pk_D3h: fun_005de8a0, fun_005de8c0, fun_005de8f0, fun_005de940, fun_005dea40, fun_005dead0, fun_005deb50, fun_005deb90, fun_005dfca0, fun_005dfd70 (D3h_sonnet) */
#include "io/File_5DE8A0.h"
// 5DE8A0 File::GetAttributes: Returns the attributes of the file.
int File_5DE8A0_D3h::GetAttributes() { if (h108 == -1) return 0; return GetFileAttributesA(name); }
// 5DE8C0 File::SetAttributes: Sets the attributes of the file.
char File_5DE8A0_D3h::SetAttributes(int attr) { if (h108 == -1) return 0; return SetFileAttributesA(name, attr); }
// 5DE8F0 File::Rename: Renames the file.
char File_5DE8A0_D3h::Rename(const char *to)
{
    if (h108 == -1) return 0;
    char r = MoveFileA(name, to);
    if (r) strcpy(name, to);
    return r;
}
// 5DE940 File::CopyToPath: Copies the file to a new path.
char File_5DE8A0_D3h::CopyToPath(const char *to)
{
    if (h108 != -1) {
        if (File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17(to)) DeleteFileA(to);
        File_5DE8A0_D3h f;
        if (f.Open(to, 0xc0000000, 0, 4, 0x80)) {
            if (copyto(f)) return 1;
        }
    }
    return 0;
}
// 5DEA40 FileLock::FileLock: Constructor: locks a range of a file for as long as the object lives.
Lock_5DEA40_D3h::Lock_5DEA40_D3h(File_5DE8A0_D3h *f, int p, int n, int t)
{
    short i = 0;
    file = f; len = n; pos = p; tries = t;
    if (f) {
        int fl = (t != -1) + 2;
        while (!f->vf048(p, n, fl)) {
            if (i == t) { file = 0; break; }
            i++;
        }
    }
}
// 5DEAD0 FileLock::~FileLock: Destructor: releases the locked range.
Lock_5DEA40_D3h::~Lock_5DEA40_D3h()
{
    int i = 0;
    if (file) {
        while (!file->vf04C(pos, len)) {
            if (i == tries) break;
            i++;
        }
    }
}
// 5DEB50 File_IsDirectory: Returns 1 if the path is a directory. Unused.
char __fastcall File_IsDirectory(const char *n)
{
    FD_5DEB50_D3h fd;
    int h = fnd_first_D3h(n, &fd);
    fnd_close_D3h(h);
    if (h != -1) return fd.attrib & 0x10;
    return 0;
}
// 5DEB90 File_IsNewer: Returns 1 if the first file was changed later than the second; a missing file counts as oldest. Unused.
int __fastcall File_IsNewer(const char *a, const char *b)
{
    FD_5DEB50_D3h fd;
    int h = fnd_first_D3h(a, &fd);
    int ta = h == -1 ? 0 : fd.twrite;
    int k = fnd_first_D3h(b, &fd);
    int tb = k == -1 ? 0 : fd.twrite;
    fnd_close_D3h(h);
    fnd_close_D3h(k);
    return ta > tb;
}
// 5DFCA0 FlxFile::CheckIntegrity: Returns 0 if records overlap, start at an unaligned place or lie outside the file. Unused.
char Strm_5DFCA0_D3h::CheckIntegrity()
{
    SortIndex(1);
    int n = vf018();
    char ok = 1;
    SP_5DE8A0_D3h **p = f8c;
    for (int i = 0; i < cnt58; i++, p++) {
        if (!(*p)->empty()) {
            if ((*p)->a + (*p)->b > n) { ok = 0; break; }
            if (o000((*p)->a) != (*p)->a) { ok = 0; break; }
            if (i < cnt58 - 1) {
                if ((*p)->a + (*p)->b > p[1]->a) { ok = 0; break; }
            }
        }
    }
    if (f8c) { operator delete(f8c); f8c = 0; }
    return ok;
}
// 5DFD70 FlxFile::FindRecordAt: Finds the record that holds a place in the file. Unused.
int Strm_5DFCA0_D3h::FindRecordAt(int pos)
{
    SortIndex(1);
    int lo = 0, hi = cnt58;
    while (lo < hi) {
        int m = (lo + hi) >> 1;
        SP_5DE8A0_D3h *s = f8c[m];
        int d = pos - s->a;
        if (d < 0) hi = m;
        else if (d < s->b) return s - f88;
        else lo = m + 1;
    }
    return -1;
}
