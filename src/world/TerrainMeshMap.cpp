#include "world/ActiveChunk_52B4E0.h"
// 52BDB0 TerrainMeshMap::RemoveAll: Empties the map.
void MapB_52B4E0::RemoveAll()
{
    if (tbl) {
        for (unsigned i = 0; i < size; i++) {
            for (Assoc_52B4E0 *a = tbl[i]; a; a = a->next) {}
        }
    }
    delete tbl;
    tbl = 0;
    count = 0;
    freeList = 0;
    Plex_52B4E0 *p = blocks;
    while (p) {
        Plex_52B4E0 *nx = p->next;
        delete p;
        p = nx;
    }
    blocks = 0;
}
// 52BE20 TerrainMeshLruMap::RemoveAll: Empties the map.
void MapA_52B4E0::RemoveAll()
{
    if (tbl) {
        for (unsigned i = 0; i < size; i++) {
            for (Assoc_52B4E0 *a = tbl[i]; a; a = a->next) {}
        }
    }
    delete tbl;
    tbl = 0;
    count = 0;
    freeList = 0;
    Plex_52B4E0 *p = blocks;
    while (p) {
        Plex_52B4E0 *nx = p->next;
        delete p;
        p = nx;
    }
    blocks = 0;
}
