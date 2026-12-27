#include "io/File_5DDC00.h"
#include "io/File_740578.h"
#include "io/FileFinder_5DDE40.h"

/* Pk_D3g: 5DDF60 (unused): copies a file. MUST be the first function of its file: the four return 0 share one tail only there */
// 5DDF60
// 5DDF60 File_Copy: Copies a file by name.
char __fastcall File_Copy(char *src, char *dst)
{
    if (File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13(dst) && f7118c0_D3g(dst)) return 0;
    if (!File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13(src)) return 0;
    Class_5DE260 a, b;
    if (!a.Open(src, 0xc0000000, 3, 4, 0x80)) return 0;
    if (!b.Open(dst, 0xc0000000, 0, 4, 0x80)) return 0;
    if (!a.Lock(a.GetSize(), 0, 3)) return 0;
    if (b.CopyBlock(0, 0, a.GetSize(), &a) != a.GetSize()) return 0;
    a.Close();
    b.Close();
    return 1;
}

#pragma intrinsic(strcpy)
extern "C" char *strcpy(char *, const char *);
// 5DE140 File::SetName: Stores the file name, or an empty one for null (+4).
void File_740578::SetName(char *n) {
    if (n)
        strcpy(&m_4, n);
    else
        m_4 = 0;
}

// 5DE260 File::OpenShared: Opens a file that several programs share, with a lock byte protocol that waits without limit. Unused.
char Class_5DE260::OpenShared(char *name) {
    m_11c = 0;
    if (!Class_5DE260::Open(name, 0xC0000000, 3, 4, 0x80)) return 0;
    Class_5DE260 t(name, 0xC0000000, 3, 4, 0x80);
    int ok = (t.m_108 != -1) & 0xff;
    if (!ok) return 0;
    while (!Lock(1, 0, 3)) ;
    while (!t.Class_5DE260::Lock(2, 1, 3)) ;
    Class_5DE260::Close();
    if (!Class_5DE260::Open(name, 0xC0000000, 3, 4, 0x80)) return 0;
    if (!t.Class_5DE260::Unlock(2, 1)) return 0;
    m_11c = 1;
    return 1;
}

// 5DE410 File::File: Constructor of a closed file object.
// 5DE460 File::File: Constructor that opens the file at once.
File_740578::File_740578() {
    m_4 = 0;
    m_108 = -1;
    m_10c = 0xC0000000;
    m_110 = 0;
    m_114 = 4;
    m_118 = 0x80;
    m_11c = 0;
}
File_740578::File_740578(char *n, int a, int b, int c, int d) {
    m_4 = 0;
    m_11c = 0;
    m_108 = -1;
    File_740578::vf000(n, a, b, c, d);
}

// 5DE4D0 File::Tell: Returns the file position.
int Class_5DE260::Tell() { return vf010(0, 1); }

// 5DE4E0 File::Read: Reads bytes at the file position; returns the number read.
int File_740578::Read(void *buf, int n, int pos) { if (pos != -1) Seek(pos, 0); g_Imp7401fc(m_108, buf, n, &pos, 0); g_Imp740140(); return pos; }

// 5DE610 File::CopyBlock: Copies a number of bytes from a place in a source file to a place in this file, with a buffer that shrinks if memory is short.
int Class_5DE260::CopyBlock(int p1, int p2, int n, Class_5DE260 *src) {
    if (!n) return 0;
    if (!src) src = this;
    if (p2 == -1) p2 = Tell();
    if (p1 == -1) p1 = src->Tell();
    int d = p2 - p1;
    if (d == 0 && src == this) return n;
    if (d < 0) d = -d;
    bool back = false;
    int chunk = n;
    int total = 0;
    if (d < n && p1 < p2 && src == this) {
        back = true;
        int adj = n - chunk;
        p1 += adj;
        p2 += adj;
    }
    char *buf;
    do { buf = (char *)operator new(chunk); } while (!buf && (chunk >>= 1) != 0);
    if (!chunk) return 0;
    if (n > 0) {
        do {
            src->vf010(p1, 0);
            src->vf01C(buf, chunk, -1);
            vf010(p2, 0);
            int w = vf02C(buf, chunk, -1);
            n -= w;
            total += w;
            if (!back) {
                p1 += w;
                p2 += w;
                if (n < chunk) chunk = n;
            } else {
                if (n < chunk) chunk = n;
                p1 -= w;
                p2 -= w;
            }
        } while (n > 0);
    }
    operator delete(buf);
    return total;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetFileSize(int, unsigned long *);
// 5DE890 File::GetSize: Returns the size of the file.
int File_740578::GetSize() { return GetFileSize(m_108, 0); }
