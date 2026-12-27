/* Area_4D0BE0: fun_004d0be0, fun_004d0bf0, fun_004d0df0, fun_004d1040, fun_004d1550, fun_004d1660, fun_004d16b0, fun_004d17a0, fun_004d1840, fun_004d1b40, fun_004d1cc0 (A10e_sonnet) */
#include "world/ObjectStore_4D0BE0.h"
// ---- 4D1660_k0.cpp
// 4D1660 ObjectPool::AllocRows: Allocates the table of pages by row and column. No direct callers.
void Grid_4D0BE0::alloc_rows()
{
    int *p = (int *)operator new(m10 * mc * 4);
    m18 = (int **)operator new(m10 * 4);
    for (int i = 0; i < m10; i++)
        m18[i] = p + i * mc;
}

typedef int zq0; typedef int zq1;   // 2 symbols: what a dummy function cost here (rule 177)
// ---- 4D0BE0.cpp
// 4D0BE0 ObjectStore::SetActive: Stores the active mark of the store and returns the old one.
int Obj_4D0BE0::setm8(int v)
{
    int o = m8;
    m8 = v;
    return o;
}

// ---- 4D0BF0.cpp
// 4D0BF0 ObjectStore::SaveStatic: Unused. Writes the files fixed.N and nonfixed.N of the static folder, as an editor would.
int Obj_4D0BE0::save_fixed(void *res)
{
    char a[0x80];
    char p1[0x100];
    char p2[0x100];
    sprintf(a, s_fx1_4D0BE0, m58);
    strcpy(p1, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(res, g_static_4D0BE0, a, 0));
    sprintf(a, s_nf1_4D0BE0, m58);
    strcpy(p2, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(res, g_84f3d8_4D0BE0, a, 0));
    Fh_4D0BE0 fa(p1, 0xC0000000, 3, 4, 0x80);
    Fh_4D0BE0 fb(p2, 0xC0000000, 3, 4, 0x80);
    if (fb.valid() && fa.valid()) {
        g34.SaveHeader(&fb, 4);
        g10.SaveHeader(&fa, 0);
        return 1;
    }
    return 0;
}

// ---- 4D0DF0.cpp
// 4D0DF0 ObjectStore::SaveGame: Writes the nonfixed objects of the map to the save game; the fixed ones, into the static folder, only if the argument is 0.
int Obj_4D0BE0::save_nonfixed(int res)
{
    char a[0x80];
    char p1[0x100];
    char p2[0x100];
    sprintf(a, s_fx2_4D0BE0, m58);
    strcpy(p1, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_static_4D0BE0, a, 0));
    sprintf(a, s_nf2_4D0BE0, m58);
    strcpy(p2, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_savegame_4D0BE0, a, 0));
#ifdef U9_MODERN
    Fh_4D0BE0 fa(p1, res && FIXED(FIX_SAVE_ERROR) ? 0x80000000 : 0xC0000000, 3, 4, 0x80);   // with res the fixed file is not written
#else
    Fh_4D0BE0 fa(p1, 0xC0000000, 3, 4, 0x80);
#endif
    Fh_4D0BE0 fb(p2, 0xC0000000, 3, 4, 0x80);
    if (fb.valid() && fa.valid()) {
        fb.Fh_4D0BE0::Write(&m4, 4, 0);
        Grid_4D0BE0 *g = &g34;
        g->SaveHeader(&fb, 4);
        Fh_4D0BE0 *f = &fb;
        f->Write(g->m0, g->m4, -1);
        if (!res) {
            g = &g10;
            g->SaveHeader(&fa, 0);
            f = &fa;
            f->Write(g->m0, g->m4, -1);
        }
        return 1;
    }
    return 0;
}

// ---- 4D1040_4.cpp
// 4D1040 ObjectStore::Load: Reads the fixed and nonfixed objects of a map from the static folder or the save game.
int Obj_4D0BE0::load_slot()
{
    char a[0x80];
    char p1[0x100];
    char p2[0x100];
    sprintf(a, s_fx3_4D0BE0, m58);
    strcpy(p1, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_static_4D0BE0, a, 0));
    sprintf(a, s_nf3_4D0BE0, m58);
    if (g_flag_4D0BE0) {
        strcpy(p2, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_savegame_4D0BE0, a, 0));
        void *f = f711870_4D0BE0(p2, s_mode_4D0BE0);
        if (f) {
            f711600_4D0BE0(f);
            goto have;
        } else {
            strcpy(p2, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_84f3d8_4D0BE0, a, 0));
        }
    } else {
        strcpy(p2, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_84f3d8_4D0BE0, a, 0));
    }
have:
    Fh_4D0BE0 fa(p1, g_p84f818_4D0BE0->Game_IsEditorRunning() ? 0xC0000000 : 0x80000000, 3, 4, 0x80);
    Fh_4D0BE0 fb(p2, 0xC0000000, 3, 4, 0x80);
    if (!fb.valid() && g_flag_4D0BE0) {
        strcpy(p2, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(g_res_4D0BE0, g_84f3d8_4D0BE0, a, 0));
        fb.Fh_4D0BE0::Open(p2, 0xC0000000, 3, 4, 0x80);
    }
    if (fb.valid() && fa.valid()) {
        Grid_4D0BE0 *g = &g10;
        g->LoadHeader(&fa, 0);
        Fh_4D0BE0 *f = &fa;
        f->Read(g->m0, g->m4, -1);
        fb.Fh_4D0BE0::Read(&m4, 4, 0);
        g = &g34;
        g->LoadHeader(&fb, 4);
        f = &fb;
        f->Read(g->m0, g->m4, -1);
        g_eng_4D0BE0->f4aabe0();
        return 1;
    }
    return 0;
}

// ---- 4D1550.cpp
#define AT(o) ((int *)((o) ? B + (o) : 0))
// 4D1550 ObjectPage::MergePropertyBlocks: Joins two free property blocks of the same record slot to a free record.
void Page_4D1490::coalesce(char *B)
{
    int pv = 0;
    int cur = m8;
    while (cur) {
        int buddy = cur + 0x10;
        if (cur & 0x10) buddy = cur - 0x10;
        int n = AT(cur)[1];
        int p = cur;
        while (n != 0 && n != buddy) {
            int *q = AT(n);
            p = n;
            n = q[1];
        }
        if (n == buddy) {
            int bnext = AT(buddy)[1];
            AT(p)[1] = bnext;
            int cnext = AT(cur)[1];
            if (pv == 0) {
                m8 = cnext;
                if (!ObjectPool_IsValidOffset_4C6230(cnext)) m8 = 0;
            } else {
                AT(pv)[1] = cnext;
            }
            if (cur < buddy) buddy = cur;
            AT(buddy)[0] = m4;
            m4 = buddy;
            cur = cnext;
        } else {
            int *q = AT(cur);
            pv = cur;
            cur = q[1];
        }
    }
}

// ---- 4D16B0.cpp
// 4D16B0 ObjectPool::FreeRows: Frees the table of pages. No direct callers.
void Grid_4D0BE0::free_rows()
{
    if (m18) {
        operator delete(*m18);
        operator delete(m18);
        m18 = 0;
    }
}

// ---- 4D17A0.cpp
// 4D17A0 ObjectPool::Destroy: Gives back all memory of a pool.
void Grid_4D0BE0::Destroy()
{
    if (m18) {
        operator delete(*m18);
        operator delete(m18);
        m18 = 0;
    }
    if (m0) {
        for (int off = 0; off < m4; off += 0x4000)
            VirtualFree(m0 + off, 0x4000, 0x4000);
        VirtualFree(m0, 0, 0x8000);
    }
    m0 = 0;
}

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
typedef int zp79;
typedef int zp80;
typedef int zp81;
typedef int zp82;
typedef int zp83;
typedef int zp84;
typedef int zp85;
typedef int zp86;
typedef int zp87;
typedef int zp88;
typedef int zp89;
typedef int zp90;
typedef int zp91;
typedef int zp92;
typedef int zp93;
typedef int zp94;
typedef int zp95;
typedef int zp96;
typedef int zp97;
typedef int zp98;
typedef int zp99;
typedef int zp100;
typedef int zp101;
typedef int zp102;
typedef int zp103;
typedef int zp104;
typedef int zp105;
typedef int zp106;
typedef int zp107;
typedef int zp108;
typedef int zp109;
typedef int zp110;
typedef int zp111;
typedef int zp112;
typedef int zp113;
typedef int zp114;
typedef int zp115;
typedef int zp116;
typedef int zp117;
typedef int zp118;
typedef int zp119;
typedef int zp120;
typedef int zp121;
typedef int zp122;
typedef int zp123;
typedef int zp124;
typedef int zp125;
// ---- 4D1CC0
// 4D1CC0 ObjectPool::LoadHeader: Reads the header of a pool from a file: counts, free lists and page table.
int Grid_4D0BE0::LoadHeader(Fh_4D0BE0 *s, int pos)
{
    int need;
    s->Read(&pos, 4, pos);
    s->Read(&pos, 4, -1);
    s->Read(&need, 4, -1);
    s->Read(&m8, 4, -1);
    s->Read(&mc, 4, -1);
    s->Read(&m10, 4, -1);
    s->Read(&m14, 4, -1);
    if (m18) {
        operator delete(*m18);
        operator delete(m18);
        m18 = 0;
    }
    int *p = (int *)operator new(m10 * mc * 4);
    m18 = (int **)operator new(m10 * 4);
    for (int i = 0; i < m10; i++)
        m18[i] = p + i * mc;
    if (need < m4) {
        do {
            m4 -= 0x4000;
            VirtualFree(m0 + m4, 0x4000, 0x4000);
        } while (need < m4);
    }
    if (need > m4) {
        do {
            VirtualAlloc(m0 + m4, 0x4000, 0x1000, 4);
            m4 += 0x4000;
        } while (need > m4);
    }
    s->Read(m18[0], m10 * mc * 4, -1);
    s->Read(&m1c, 4, -1);
    return 1;
}

// ---- 4D1840
// 4D1840 ObjectPool::AllocRecord: Returns a free object record of the page for a place; adds a page if none is free.
Page_4D1490 *Grid_4D0BE0::AllocRecord(int x, int y)
{
    x &= mc - 1;
    y &= m10 - 1;
    if (m18[y][x] == 0)
        m18[y][x] = m20->make(x << 12, y << 12, this);
    int c = m18[y][x];
    Page_4D1490 *pg = c ? (Page_4D1490 *)(m0 + c - 1) : 0;
    while (pg) {
        if (pg->m4 != 0) goto take;
        if (pg->m8 > 1) {
            pg->coalesce(m0);
            if (pg->m4 != 0) continue;
        }
        pg = pg->m0 ? (Page_4D1490 *)(m0 + pg->m0 - 1) : 0;
        if (pg) continue;
        {
            int r = m20->make(x << 12, y << 12, this);
            if (!r) return 0;
            pg = (Page_4D1490 *)(m0 + r - 1);
            Page_4D1490 *old = m18[y][x] ? (Page_4D1490 *)(m0 + m18[y][x] - 1) : 0;
            for (int i = 0; i < 16; i++)
                pg->pay[i] = old->pay[i];
            pg->m0 = m18[y][x];
            m18[y][x] = r;
        }
    }
    return 0;
take:
    {
        int h = pg->m4;
        int *nd = h ? (int *)(m0 + h) : 0;
        if (nd) {
            pg->m4 = nd[0];
            pg->m14++;
            nd[0] = 0;
        }
        return (Page_4D1490 *)nd;
    }
}

typedef int zp126;
// ---- 4D1B40
// 4D1B40 ObjectPool::FreePage: Takes an empty page out of its row and puts it in the list of free pages; only in play.
void Grid_4D0BE0::freepage(Page_4D1490 *pg)
{
    if (g_flag_4D0BE0) {
        int x = pg->mc >> 12;
        int y = pg->m10 >> 12;
        int c = m18[y][x];
        Page_4D1490 *cur = c ? (Page_4D1490 *)(m0 + c - 1) : 0;
        Page_4D1490 *prev = 0;
        while (cur) {
            if (cur == pg) {
                if (!prev) {
                    Page_4D1490 *nx = pg->m0 ? (Page_4D1490 *)(m0 + pg->m0 - 1) : 0;
                    if (nx) {
                        for (int i = 0; i < 16; i++)
                            nx->pay[i] = cur->pay[i];
                    }
                    m18[y][x] = pg->m0;
                } else {
                    prev->m0 = pg->m0;
                }
                break;
            }
            prev = cur;
            cur = cur->m0 ? (Page_4D1490 *)(m0 + cur->m0 - 1) : 0;
        }
        pg->m0 = m1c;
        m1c = (char *)pg - m0 + 1;
    }
}

// 4D1C30 ObjectPool::FreeRecord: Puts an object record in the free list of its page.
void Grid_4D0BE0::free1(int *p)
{
    int *pg = (int *)((unsigned)p & 0xfffff000);
    *p = pg[1];
    pg[1] = (char *)p - m0;
    if (--pg[5] == 0 && pg[6] == 0) freepage((Page_4D1490 *)pg);
}
// 4D1C70 ObjectPool::FreePropertyBlock: Puts a property block in the free list of its page and joins neighbors.
void Grid_4D0BE0::free2(char *p)
{
    int *pg = (int *)((unsigned)p & 0xfffff000);
    *(int *)(p + 4) = pg[2];
    p -= (int)m0; pg[2] = (int)p;
    if (!ObjectPool_IsValidOffset_4C6230((int)p)) pg[2] = 0;
    int n = --pg[6];
    if (pg[5] == 0 && n == 0) freepage((Page_4D1490 *)pg);
}
