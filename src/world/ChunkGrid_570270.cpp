#include "world/ChunkGrid_56F2F0.h"
void operator delete(void *);
// 570270 ActiveChunk::ActivateCollision: Makes the ground body of the chunk if missing and enters the objects of the chunk into the collision space.
void Node_56F2F0::ActivateCollision()
{
    if (!m220)
        CreateCollisionBody();
    g_reg_56F2F0->ActivateChunkCollision(m0c, m10);
    fl1c |= 4;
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
void Map_56F2F0::RemoveObjectLinks(Obj_56F2F0 *o)
{
    o->MaskFlags(0xffefffff);
    if (cells) {
        P3_56F2F0 p = o->GetPosition();
        for (Ent_56F2F0 *n = cells[w * (p.y >> 10) + (p.x >> 10)].head; n; n = n->nx0) {
            if (n->obj == o) {
                while (n) {
                    Ent_56F2F0 *next = n->sib8;
                    if (n->pv4)
                        n->pv4->nx0 = n->nx0;
                    else
                        n->cell->head = n->nx0;
                    if (n->nx0)
                        n->nx0->pv4 = n->pv4;
                    delete n;
                    n = next;
                }
                return;
            }
        }
    }
}
// 572BC0 ChunkGrid::FindObjectLinks: Returns the entries of an object in the further cells it reaches into, or 0.
Node_56F2F0 *Map_56F2F0::FindObjectLinks(Obj_56F2F0 *o)
{
    P3_56F2F0 p = o->GetPosition();
    for (Ent_56F2F0 *n = cells[w * (p.y >> 10) + (p.x >> 10)].head; n; n = n->nx0)
        if (n->obj == o)
            return (Node_56F2F0 *)n->sib8;
    return 0;
}
inline void act_56F2F0(Node_56F2F0 *n)
{
    if (!n->m220)
        n->CreateCollisionBody();
    g_reg_56F2F0->ActivateChunkCollision(n->m0c, n->m10);
    n->fl1c |= 4;
}
// 573480 ChunkGrid::ActivateCollisionInRect: Makes sure that all chunks under a rectangle take part in collisions; returns 0 if one is outside the map or not loaded.
int Map_56F2F0::ActivateCollisionInRect(int x0, int y0, int x1, int y1, int force)
{
    if (x0 > x1) {
        int t = x1;
        x1 = x0;
        x0 = t;
    }
    if (y0 > y1) {
        int t = y1;
        y1 = y0;
        y0 = t;
    }
    x0 >>= 10;
    x1 >>= 10;
    y0 >>= 10;
    y1 >>= 10;
    for (int y = y0; y <= y1; y++) {
        for (int x = x0; x <= x1; x++) {
            int cx = x;
            int cy = y;
            if (dim->b8 & 2) {
                if (cx < 0)
                    do cx += w; while (cx < 0);
                while (cx >= w)
                    cx -= w;
                if (cy < 0)
                    do cy += h; while (cy < 0);
                while (cy >= h)
                    cy -= h;
            }
            if (cx < 0 || cx >= w || cy < 0 || cy >= h)
                return 0;
            Chunk_56F2F0 *c = &cells[w * cy + cx];
            if (!c || !(c->fl1c & 2))
                return 0;
            Node_56F2F0 *n = c->s[m18];
            if (n && (!(n->fl1c & 4) || force)) {
                act_56F2F0(n);
                c->fl1c |= 4;
            } else if (n) {
                if (!n->m220)
                    n->CreateCollisionBody();
            }
        }
    }
    g_eng_56F2F0->m8->SortIfNeeded();
    return 1;
}
// 573620 ChunkGrid::GetCellWithSlots: Returns the cell of an object and creates its slot table if missing; 0 outside the map.
Chunk_56F2F0 *Map_56F2F0::GetCellWithSlots(Obj_56F2F0 *o)
{
    if (dim) {
        P3_56F2F0 p = o->GetPosition();
        int x = p.x >> 10;
        int y = p.y >> 10;
        if (x >= 0 && y >= 0 && x < (dim->w30 >> 3) && y < (dim->h2c >> 3)) {
            Chunk_56F2F0 *c = &cells[w * y + x];
            if (!c->tab)
                c->AllocSlots();
            return c;
        }
    }
    return 0;
}
// 5736A0 ChunkGrid::GetChunkOfObject: Returns the loaded chunk at the position of an object or 0.
Node_56F2F0 *Map_56F2F0::GetChunkOfObject(Obj_56F2F0 *o)
{
    P3_56F2F0 p = o->GetPosition();
    int x = p.x >> 10;
    int y = p.y >> 10;
    if (dim && x >= 0 && y >= 0 && x < (dim->w30 >> 3) && y < (dim->h2c >> 3)) {
        Chunk_56F2F0 *c = &cells[w * y + x];
        if (c)
            return c->s[m18];
    }
    return 0;
}
// 5737A0 ChunkGrid::GetChunk: Returns the loaded chunk at chunk coordinates or 0.
Node_56F2F0 *Map_56F2F0::GetChunk(int x, int y)
{
    if (dim && x >= 0 && y >= 0 && x < (dim->w30 >> 3) && y < (dim->h2c >> 3)) {
        Chunk_56F2F0 *c = &cells[w * y + x];
        if (c)
            return c->s[m18];
    }
    return 0;
}
