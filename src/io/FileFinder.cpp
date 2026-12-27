#include "io/FileFinder_5E0390.h"
// 5E0390 FileFinder::FileFinder: Constructor without a pattern.
C_5E0390_D3h::C_5E0390_D3h() { memset(this, 0, 0x18c); h128 = 0; obj = 0; h12c = 0; f188 = 1; }
// 5E07A0 FileFinder::IsNewerThanFile: Returns 1 if the found file is newer than another file. Unused.
int C_5E0390_D3h::IsNewerThanFile(C_5E0390_D3h *o)
{
    FD_5E0390_D3h a, b;
    char *p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21_5DFEC0_22(drive, dir, fname, fext);
    int h = fnd_first2_D3h(p, &a);
    fnd_close2_D3h(h);
    if (h == -1) return 0;
    p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21_5DFEC0_22(o->drive, o->dir, o->fname, o->fext);
    h = fnd_first2_D3h(p, &b);
    fnd_close2_D3h(h);
    if (h == -1) return 1;
    return a.twrite > b.twrite;
}
// 5E0870 FileFinder::IsNewerThanTime: Returns 1 if the found file is newer than a time. Unused.
int C_5E0390_D3h::IsNewerThanTime(int t)
{
    FD_5E0390_D3h a;
    char *p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21_5DFEC0_22(drive, dir, fname, fext);
    int h = fnd_first2_D3h(p, &a);
    fnd_close2_D3h(h);
    if (h == -1) return 0;
    return a.twrite > t;
}
// 5E08E0 FileFinder::GetWriteTime: Returns the time of the last change of the found file. Unused.
int C_5E0390_D3h::GetWriteTime()
{
    FD_5E0390_D3h a;
    char *p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21_5DFEC0_22(drive, dir, fname, fext);
    int h = fnd_first2_D3h(p, &a);
    fnd_close2_D3h(h);
    return h == -1 ? 0 : a.twrite;
}
// 5E0CD0 DoublyLinkedList::MoveAfter: Moves a node behind another one. Unused.
void DL_5E0CD0_D3h::MoveAfter_5E0CD0(DN_5E0CD0_D3h *at, DN_5E0CD0_D3h *n) { Unlink_5E0D50_2(n); InsertAfter_5E0C30(at, n); }
// 5E0D10 DoublyLinkedList::MoveToFront: Moves a node to the front. Unused.
void DL_5E0CD0_D3h::MoveToFront(DN_5E0CD0_D3h *n) { Unlink_5E0D50_2(n); InsertAfter_5E0C30(0, n); }
// 5E0E00 DoublyLinkedList::PopFront: Takes out the first node and gives it back. Unused.
int DL_5E0CD0_D3h::PopFront(DN_5E0CD0_D3h *&out)
{
    DN_5E0CD0_D3h *h = head;
    if (h) { out = h; Unlink_5E0D50_2(h); } else out = 0;
    return out != 0;
}
// 5E0FE0 LinkedList::MoveBefore: Moves a node in front of another one. Unused.
void SL_5E0FE0_D3h::MoveBefore(SN_5E0FE0_D3h *at, SN_5E0FE0_D3h *n, SN_5E0FE0_D3h *prev) { Remove_5E1010_2(n, prev); InsertBefore_5E0F50_2(at, n); }
// 5E10C0 LinkedList::PopFront: Takes out the first node and gives it back.
int SL_5E0FE0_D3h::PopFront(SN_5E0FE0_D3h *&out)
{
    SN_5E0FE0_D3h *h = head;
    if (h) { out = h; Remove_5E1010_2(h, 0); } else out = 0;
    return out != 0;
}
// 5E1170 Rect::ContainsRect: Returns 1 if another rectangle lies fully inside.
int Rect_5E1170_D3h::ContainsRect(int l, int t, int r, int b)
{
    return l >= x0 && l <= x1 && t >= y0 && t <= y1 && r >= x0 && r <= x1 && b >= y0 && b <= y1;
}
// 5E12E0 Rect::Inflate: Moves all four sides outward.
void Rect_5E1170_D3h::Inflate(int l, int t, int r, int b) { x0 -= l; y0 -= t; x1 += r; y1 += b; }
// 5E1320 Rect::Normalize: Swaps the sides if left is right of right or top is below bottom.
void Rect_5E1170_D3h::Normalize()
{
    if (x0 > x1) { int t = x0; x0 = x1; x1 = t; }
    if (y0 > y1) { int t = y0; y0 = y1; y1 = t; }
}
// 5E3220 not named: Empty function without effect.
void Surf_5E3220_D3h::f5e3220_D3h(int, int, int, int, int) {}
// 5E3230 not named: Empty function without effect.
void Surf_5E3220_D3h::f5e3230_D3h(int, int, int, int, int) {}
// 5E37C0 Surface::ComputeMaskShifts: Finds the bit positions of red, green and blue from their masks. Unused.
void Surf_5E3220_D3h::ComputeMaskShifts()
{
    int m;
    rsh = gsh = bsh = 0;
    m = rmask; while (m != 0 && !(m & 1)) { m >>= 1; rsh++; }
    m = gmask; while (m != 0 && !(m & 1)) { m >>= 1; gsh++; }
    m = bmask; while (m != 0 && !(m & 1)) { m >>= 1; bsh++; }
}
// 5E3960 Palette::SetFromLogPalette: Copies a Windows palette.
int Pal_5E3960_D3h::SetFromLogPalette(const PalData_5E3960_D3h *s)
{
    int n = s->n;
    if (Allocate(n)) memcpy(p, s, n * 4 + 4);
    return p != 0;
}
// 5E39A0 Palette::SetEntries: Copies palette entries of four bytes.
int Pal_5E3960_D3h::SetEntries(const int *e, int n)
{
    if (Allocate(n) && n > 0) memcpy(p->e, e, n * 4);
    return p != 0;
}
// 5E39E0 Palette::SetFromRgb: Copies colors of three bytes.
int Pal_5E3960_D3h::SetFromRgb(const unsigned char *rgb, int n)
{
    if (Allocate(n)) {
        const unsigned char *s = rgb;
        if (n > 0) {
            unsigned char *d = (unsigned char *)p;
            do { d[4] = *s++; d[5] = *s++; d[6] = *s++; d += 4; } while (--n);
        }
    }
    return p != 0;
}
// 5E3C50 Palette::Clear: Sets all colors to 0.
void Pal_5E3960_D3h::Clear_5E3C50() { if (p) memset(p->e, 0, p->n * 4); }
// 5E3C80 Palette::SetColor: Sets red, green and blue of one color.
void Pal_5E3960_D3h::SetColor(unsigned short i, unsigned char r, unsigned char g, unsigned char b)
{
    PalData_5E3960_D3h *d = p;
    d->e[i][0] = r; d->e[i][1] = g; d->e[i][2] = b;
}
// 5E3CB0 Palette::SetEntry: Copies one palette entry.
void Pal_5E3960_D3h::SetEntry(unsigned short i, int c) { *(int *)p->e[i] = c; }
// 5E3CD0 SystemPalette::SystemPalette: Constructor: makes a Windows palette object for a window. Unused.
SysPal_5E3CD0_D3h::SysPal_5E3CD0_D3h(int wnd, PalData_5E3960_D3h *pal, int keep, int x)
{
    m08 = 0; m04 = wnd; m18 = keep;
    int dc = GetDC(wnd);
    m10 = GetDeviceCaps(dc, 0x68);
    if (!m10) m10 = 0x100;
    m14 = GetDeviceCaps(dc, 0x6a);
    if (!m14 && m10 == 0x100 && keep) m14 = 0x14;
    if (!keep) SetSystemPaletteUse(wnd, 2);
    else {
        int n = m14;
        if (n) {
            GetSystemPaletteEntries(dc, 0, n >> 1, pal->e);
            GetSystemPaletteEntries(dc, m10 - (n >> 1), n, pal->e[m10 - (n >> 1)]);
        }
    }
    m1c = x;
    ReleaseDC(wnd, dc);
    SetPalette(pal, 0, -1);
}
// 5E42B0 CursorList::Previous: Moves to the previous node and returns it.
N_5E42B0_D3h *It_5E42B0_D3h::Previous_5E42B0()
{
    N_5E42B0_D3h *n = cur->next8;
    if (n) { cur = n; return n; }
    return 0;
}
// 5E42F0 CursorList::GetAt: Returns the node with the given position in the list.
N_5E42B0_D3h *It_5E42B0_D3h::GetAt(int i)
{
    N_5E42B0_D3h *n = head;
    for (int k = 0; k < i && n; k++) n = n->next;
    return n;
}
// 5E4C50 FileFinderLong::IsNewerThanFile: Returns 1 if the found file is newer than another file. Unused.
int C_5E4C50_D3h::IsNewerThanFile(C_5E4C50_D3h *o)
{
    FD_5E0390_D3h a, b;
    char *p = Path_BuildLong_5E4340_3(drive, dir, fname, fext);
    int h = fnd_first2_D3h(p, &a);
    fnd_close2_D3h(h);
    if (h == -1) return 0;
    p = Path_BuildLong_5E4340_3(o->drive, o->dir, o->fname, o->fext);
    h = fnd_first2_D3h(p, &b);
    fnd_close2_D3h(h);
    if (h == -1) return 1;
    return a.twrite > b.twrite;
}
// 5E4D20 FileFinderLong::IsNewerThanTime: Returns 1 if the found file is newer than a time. Unused.
int C_5E4C50_D3h::IsNewerThanTime(int t)
{
    FD_5E0390_D3h a;
    char *p = Path_BuildLong_5E4340_3(drive, dir, fname, fext);
    int h = fnd_first2_D3h(p, &a);
    fnd_close2_D3h(h);
    if (h == -1) return 0;
    return a.twrite > t;
}
// 5E4D90 FileFinderLong::GetWriteTime: Returns the time of the last change of the found file. Unused.
int C_5E4C50_D3h::GetWriteTime()
{
    FD_5E0390_D3h a;
    char *p = Path_BuildLong_5E4340_3(drive, dir, fname, fext);
    int h = fnd_first2_D3h(p, &a);
    fnd_close2_D3h(h);
    return h == -1 ? 0 : a.twrite;
}
// 5E5150 MemoryMappedFile::AlignUp: Rounds a file position up to the page size. Unused.
void Map_5E5150_D3h::AlignUp(int *v) { *v += gran - *v % gran; }
// next frame of an animation: 1 loops inside the current row, 2 loops, 3 random, 4 loops after the first frame,
// 6 waits at random on frame 0, 7 plays once
// 5E5890 ShapeAnimation::NextFrame: Gives the next picture number for one of seven ways to animate: loop, back to start, random, once. Unused.
int __fastcall Anim_5E5890_D3h::NextFrame(int i, int tick)
{
    int m = mode;
    int c = n;
    int w = delay;
    if (m != 0 && tick % (w + 1) == 0) {
        switch (m) {
        case 7:
            if (i < c - 1) i++;
            break;
        case 3:
            if (c == 0 || (c == 1 && Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39(2))) i = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39(c);
            break;
        case 1:
            if (c != 0 && c != 1) {
                int a = i % c;
                int b = (i + 1) % c;
                i += b - a;
                if (i >= c) i -= i % c;
                break;
            }
        case 2:
            i++;
            if (i >= c) i = 0;
            break;
        case 4:
            if (i != 0 && i != 1) {
                if (i % i == 0) break;
                int a = i % c;
                int b = (i + 1) % c;
                i += b - a;
                if (i % c == 0) i++;
                if (i >= c) i -= i % c;
                break;
            }
            if (i == 0) break;
            i++;
            if (i >= c) i = 1;
            break;
        case 6:
            if (i == 0) {
                int d = w / 2;
                if ((d == 0 || !Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39(d)) && Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39(100) < 7) return 1;
                return 0;
            }
            i++;
            if (i >= c) i = 0;
            break;
        }
    }
    return i;
}
// 5E5A30 ShapeAnimation::IsFinished: Returns 1 if an animation that plays once is at its last picture. Unused.
int __fastcall Anim_5E5890_D3h::IsFinished(int i) { int k = n; return mode == 7 && i >= k - 1; }
