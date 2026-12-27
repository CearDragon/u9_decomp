// vc5flags: /Oa
#include "io/MemoryMappedFile_749564.h"
#include "io/MemoryMappedFile_5E5390_2.h"

/* Pk_O4d: fun_005e5120 (O4d_sonnet) */
struct SI_5E5120 { char p[0x1c]; unsigned gran; char q[4]; };
extern "C" void (__stdcall *g_GetSystemInfo_749564)(void *);
// rounds an address down to the allocation granularity
// 5E5120 MemoryMappedFile::AlignDown: Rounds a file position down to the page size.
int MemoryMappedFile::AlignDown(int a) { unsigned x = a; SI_5E5120 si; g_GetSystemInfo_749564(&si); return x - x % si.gran; }

/* Pk_S10c: fun_005e5170, fun_005e52e0 (S10c_sonnet) */
/* MemoryMappedFile: fun_005e52e0 (Z24w_sonnet) */
// 5E52E0 MemoryMappedFile::MemoryMappedFile: Constructor: asks Windows for the page size and clears the fields.
MemoryMappedFile::MemoryMappedFile(int a, int b) {
    Reset();
    struct { int o, ps; int rest[7]; } si;
    g_GetSystemInfo_749564(&si);
    m_0c = si.ps;
    m_1c = a;
    m_14 = b;
}

extern "C" {
__declspec(dllimport) int __stdcall CreateFileMappingA(int, void *, int, int, int, const char *);
__declspec(dllimport) unsigned long __stdcall GetLastError(void);
__declspec(dllimport) int __stdcall MapViewOfFileEx(int, int, int, int, int, int);
int __cdecl sprintf(char *, const char *, ...);
char *__cdecl strupr(char *);
char *__cdecl strchr(const char *, int);
}
extern char s_mmf_749564[];
extern char s_immf_749564[];
extern int g_MapCount_5E5390;
// 5E5170 MemoryMappedFile::CreateMapping: Makes the named file mapping and its view in memory.
char MemoryMappedFile::map()
{
    char buf[264];
    if (m_name[0]) {
        sprintf(buf, s_mmf_749564, m_name);
        strupr(buf);
        while (strchr(buf, '\\'))
            *strchr(buf, '\\') = '_';
    } else {
        sprintf(buf, s_immf_749564, g_MapCount_5E5390);
    }
    g_MapCount_5E5390++;
    m_08 = CreateFileMappingA(hf(), 0, (m_acc == 0x80000000 ? 2 : 4), 0, m_14, buf);
    if (!m_08) {
        GetLastError();
        Close();
        return 0;
    }
    m_18 = MapViewOfFileEx(m_08, pick(2, 4), 0, 0, 0, AlignDown(m_1c));
    if (!m_18) {
        GetLastError();
        Close();
        return 0;
    }
    if (!m_1c) m_1c = m_18;
    return 1;
}

// 5E5390 MemoryMappedFile::Seek: Moves the position inside the mapped file.
int Stream_5E5390::seek(int off, int whence)
{
    int n;
    switch (whence) {
    case 2: n = m14 + off; break;
    case 1: n = m10 + off; break;
    case 0: n = off; break;
    }
    if (n < 0 || n >= m14)
        return -1;
    m10 = n;
    return n;
}

// 5E5580 MemoryMappedFile::ClampRange: Cuts a range so that it ends inside the file.
void M_5E5390::clamp(int *pos, int *len)
{
    if (*pos != -1)
        Seek(*pos, 0);
    *pos = m10;
    if (*len + *pos > m14)
        *len = m14 - *pos;
}

// 5E55C0 MemoryMappedFile::Read: Copies bytes out of the mapped file.
int Stream_5E5390::read(char *dst, unsigned n, int pos)
{
    clamp(&pos, (int *)&n);
    memcpy(dst, (char *)m18 + m10, n);
    m10 += n;
    return n;
}

// 5E5610 MemoryMappedFile::Write: Copies bytes into the mapped file.
int Stream_5E5390::write(const char *src, unsigned n, int pos)
{
    if (m10c == 0x80000000)
        return 0;
    clamp(&pos, (int *)&n);
    memcpy((char *)m18 + m10, src, n);
    m10 += n;
    return n;
}
