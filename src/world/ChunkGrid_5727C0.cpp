#include "world/ChunkGrid_571AB0.h"
// 572AD0 ChunkGrid::RegisterAllObjects: Unused. Enters the objects of every cell into the grid again.
void Map_571AB0::RegisterAllObjects()
{
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++)
            g_reg_571AB0->LinkChunkObjects(x, y, (Cell_571AB0 *)cells, w, h);
        if (g_snd_571AB0)
            g_snd_571AB0->Update_5351B0();
    }
}
// 572CD0 ChunkCell::AllocSlots: Makes the table for loaded objects of a cell (2046 entries in a free list) and links the cell into the list; returns the table.
int Chunk_572C30::AllocSlots()
{
    n14 = 1;
    n18 = 0;
    tab = (Ent16_571AB0 *)op_new_571AB0(0x7fe0);
    for (int i = n14; i < 0x7fd; i++) {
        tab[i].a0 = i + 1;
        tab[i].a8 = 0;
    }
    tab[0x7fd].a0 = -1;
    tab[0x7fd].a8 = 0;
    pv24 = 0;
    nx20 = g_sys_571AB0->head48;
    if (nx20) nx20->pv24 = this;
    g_sys_571AB0->head48 = this;
    return (int)tab;
}
// 572C30 ChunkCell::FreeSlots: Clears the table of loaded objects of a cell, detaches the objects and takes the cell out of the list of cells with tables.
void Chunk_572C30::FreeSlots()
{
    if (tab) {
        for (int i = 0x10; i < 0x7fd0; i += 0x10) {
            if (*(int *)((char *)tab + i + 8)) {
                Obj_571AB0 *o = ((Ent16_571AB0 *)((char *)tab + i))->GetObject_4CE700();
                o->MaskFlags(-49);
                o->AddFlags(-0x400000);
                *(int *)((char *)tab + i + 8) = 0;
            }
        }
        n14 = -1;
        op_del_571AB0(tab);
        tab = 0;
        if (pv24) pv24->nx20 = nx20;
        else g_sys_571AB0->head48 = nx20;
        if (nx20) nx20->pv24 = pv24;
        nx20 = 0;
        pv24 = 0;
    }
}
// 5727C0 ChunkGrid::KeepChunkOfObject: Keeps the chunk of an object loaded, creating it if needed.
void Map_571AB0::KeepChunkOfObject(Obj_571AB0 *o)
{
    P3_571AB0 p = o->GetPosition();
    int x = p.x >> 10;
    int y = p.y >> 10;
    if (x < 0 || x >= w || y < 0 || y >= h) return;
    Cell_571AB0 *c = &cells[y * w + x];
    if ((char)(c->f1c >> 3) & 1) FinishRequestAt(x, y);
    if (c->a[m18]) return;
    Node_52A6D0 *n = c->a[m1c];
    if (n) {
        lists[m1c].Unlink_5E0D50_2(n);
        n = c->a[m1c];
        c->a[m1c] = 0;
    } else {
        n = new Node_52A6D0(x, y, m60, this, &m68);
    }
    lists[m18].PushFront_5E0BD0(n);
    c->a[m18] = n;
}
// 5728E0 ChunkGrid::DropOldChunks: Unloads the chunks that were in use in the last pass but not in this one, and frees empty object tables.
void Map_571AB0::DropOldChunks()
{
    Node_52A6D0 *n = 0;
    for (;;) {
        List_571AB0 *L = &lists[m1c];
        n = L->next(n);
        int t = n != 0;
        if (!(t & 0xff)) break;
        Cell_571AB0 *c = &cells[n->x + w * n->y];
        if ((char)(c->f1c >> 3) & 1) {
            c->f1c &= ~8u;
            FinishRequestAt(n->x, n->y);
        }
        if (c->b1c & 1) {
            c->f1c &= ~1u;
            g_reg_571AB0->HideChunk(n->x, n->y);
        }
        if ((char)(c->f1c >> 1) & 1) {
            c->f1c &= ~2u;
            g_reg_571AB0->UnloadChunk(n->x, n->y);
            n->ReleaseDrawnModel();
        }
        c->f1c &= ~4u;
        n->f1c &= ~7u;
        c->a[m1c] = 0;
    }
    lists[m1c].DeleteAll();
    Chunk_572C30 *ch = chunk;
    while (ch) {
        if (ch->tab && !ch->a0 && !ch->a4 && !ch->a8) {
            for (Ent_571AB0 *e = ch->e0c; e; e = e->nx0) {
                if (e->f14 & 1) continue;
                int ok = 1;
                for (Ent_571AB0 *q = e->nx8; q; q = q->nx8) {
                    if (q->f14 & 1) {
                        if (q->a10->f1c & 3) { ok = 0; break; }
                    }
                }
                if (!ok) continue;
                Obj_571AB0 *o = e->ac;
                Hd_571AB0 *hd = g_reg_571AB0->FindSlot(o);
                if (hd && hd->a0) {
                    g_eng_571AB0->a8->RemoveBody(hd->a0, 0);
                    hd->a0 = 0;
                }
                if (o->f14 & 0x20) g_reg_571AB0->HideObject(o, 0);
                if (o->f14 & 0x10) g_reg_571AB0->DestroyInstance(o, 0);
                g_reg_571AB0->FreeSlot(o);
            }
            if (ch->n18 == 0) {
                Chunk_572C30 *c2 = ch;
                ch = ch->nx20;
                c2->FreeSlots();
                continue;
            }
        }
        ch = ch->nx20;
    }
}
