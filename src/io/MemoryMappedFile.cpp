#include "io/MemoryMappedFile_5E5390.h"
#include "io/MemoryMappedFile_749564.h"

// 5E53E0 MemoryMappedFile::Open: Opens a file and maps it into memory.
char Stream_5E5390::open(const char *path, unsigned long a, unsigned long b, unsigned long c, unsigned long d)
{
    if (b != 0 && a != 0x80000000)
        return 0;
    char nopen = 0;
    if (path) {
        if (!File_Exists_5DEB20_10(path)) nopen = 1;
        if (nopen && m14 == -1)
            return 0;
        if (!V_5E5390::Open(path, a, b, c, d))
            return 0;
        if (m14 == -1)
            m14 = V_5E5390::GetSize();
        if (nopen || m14 != V_5E5390::GetSize()) {
            if (m14 < m0c)
                m14 = m0c;
            V_5E5390::Seek(m14, 0);
            m10 = m14;
            V_5E5390::Truncate(m14);
        }
    } else {
        if (m14 == -1)
            return 0;
        if (m14 < m0c)
            m14 = m0c;
    }
    if (!map()) {
        Close();
        return 0;
    }
    return 1;
}

// 5E5520 MemoryMappedFile::Close: Removes the view and the mapping and closes the file.
void Stream_5E5390::close()
{
    char *p = (char *)m18;
    if (p) {
        g_FlushViewOfFile_5E5390(p, 0);
        g_UnmapViewOfFile_5E5390(p);
        m18 = 0;
    }
    if (m08 != -1) {
        g_CloseHandle_5E5390((void *)m08);
        m08 = 0;
    }
    g_MapCount_5E5390--;
    V_5E5390::Close();
    Reset();
}

// 5E5670 MemoryMappedFile::ReadString: Reads a text up to its end.
char *Stream_5E5390::gets(char *dst, int n, int pos)
{
    clamp(&pos, &n);
    int p = m10;
    strncpy(dst, (char *)m18 + p, n);
    m10 = p + strlen(dst) + 1;
    return dst;
}

void cpy_749564(void *, const void *, int);
// 5E56C0 MemoryMappedFile::CopyBlock: Copies bytes from a place in another mapped file, or in this one, to a place in this file; returns the number copied.
int MemoryMappedFile::own000(int a, int b, int c, MemoryMappedFile *o) {
    if (!o) o = this;
    if (c + a > o->GetSize()) c = o->GetSize() - a;
    if (b == -1) b = m_10;
    if (c + b > GetSize()) c = GetSize() - b;
    if (c > 0) {
        cpy_749564((char *)m_18 + b, (char *)o->m_18 + a, c);
        m_10 = c + b;
    }
    return c;
}

// 5E5770 MemoryMappedFile::WriteTo: Writes a part of the mapped data into a File object.
int Stream_5E5390::send(int a, int pos, int n, Sink_5E5390 *o)
{
    if (o && n > 0) {
        clamp(&pos, &n);
        if (pos == -1)
            pos = m10;
        if (n)
            return o->s1C((char *)m18 + pos, n, a);
    }
    return 0;
}
