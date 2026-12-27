/* Area_52FEF0: fun_0052fef0 (O11j), fun_005302e0, fun_00530340, fun_005303b0, fun_00530420, fun_005304c0, fun_00530670, fun_005306b0, fun_00530790, fun_005307e0, fun_00530840, fun_00530980, fun_005309c0 (A5c_sonnet) */
#include "sound/SfxFile_52FEF0.h"
#include "sound/SfxFile_52FEF0_2.h"
// ---- 530670
// 530670 MusicFile::~MusicFile: Closes the file.
void Rd_530670::close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// ---- 52FEF0 (before 530340: that one is called, not expanded, here)
// 52FEF0 SfxFile::GetSound: Gives a readable sound: from the cache, newly loaded (old unused ones are thrown out), or streamed from the file; returns 0 if it worked.
int Cache_530460::GetSound(unsigned id, void **out) {
    {
        Ent_530670 e; e = strm->rec8(id);
        if (e.nul() || e.neg()) return 1;
    }
    if (enabled) {
        Rc_52FEF0 *r;
        if (!lookup_52FEF0(&map, id, r)) {
            Val_52FEF0 buf;
            strm->vf010(id, &buf, 0x3c, 0);
            int pos = map.count == 0 ? 0 : -1;
            unsigned limit = f24 - *(unsigned *)&buf.d[0x28];
            while (pos && f28 > limit) {
                unsigned key;
                next_52FEF0(&map, pos, key, r);
                if ((unsigned)r->ref < 1) {
                    if (flag21) owner->free(r->data); else delete r->data;
                    f28 -= *(int *)&r->d[0x28];
                    unlink_52FEF0(&map, key);
                    delete r;
                }
            }
            void *data;
            if (flag21) data = owner->Alloc(*(unsigned *)&buf.d[0x28], *(int *)&buf.d[0]);
            else data = operator new(*(unsigned *)&buf.d[0x28]);
            strm->vf010(id, data, *(unsigned *)&buf.d[0x28], 0x3c);
            r = new Rc_52FEF0(buf, data);
            setat_52FEF0(&map, id, r);
            r->ref++;
            f28 += *(unsigned *)&buf.d[0x28];
            *out = new Handle_52FEF0(buf, data);
            return 0;
        }
        *out = new Handle_52FEF0(*(Val_52FEF0 *)r, r->data);
        r->ref++;
        return 0;
    }
    Strm_530670 *s = strm;
    if (g_990220_52FEF0) *out = new RecA_52FEF0(s, id);
    else *out = new RecB_52FEF0(s, id);
    return 0;
}

// ---- 530790
// 530790 MusicFile::Close: Unused. Closes the file.
void Rd_530790::Close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// ---- 530980
// 530980 SpeechFile::~SpeechFile: Closes the file.
void Rd_530980::close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}

// ---- 5306B0
// 5306B0 MusicFile::Open: Opens music.flx for reading; returns true if it worked.
#if U9_VER >= 118
bool Rd_5306B0::Open(char w) {
#else
char __fastcall Rd_5306B0::Open(char w) {
#endif
    p = new Strm_530670;

#if U9_VER >= 118
    return p->vf004(g_s84f6f0_5306B0, 0x80000000, -1, 1) ? true : false;
#else
    return p->vf004(g_s84f6f0_5306B0, 0x80000000, -1, 1);
#endif
}

// ---- 5309C0
// 5309C0 SpeechFile::Open: Opens speech.flx for reading; returns true if it worked.
#if U9_VER >= 118
bool Rd_5309C0::Open(char w) {
#else
char __fastcall Rd_5309C0::Open(char w) {
#endif
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
    p = new Strm_530670;
    
#if U9_VER >= 118
    return p->vf004(g_s84f1c8_5309C0, 0x80000000, -1, 1) ? true : false;
#else
    return p->vf004(g_s84f1c8_5309C0, 0x80000000, -1, 1);
#endif
}

// ---- 5307E0
// 5307E0 MusicFile::ReadHeader: Reads the 60-byte header of a piece of music; returns 0, or 1 if the record is missing.
int Rd_5307E0::ReadHeader(int idx, void *buf) {
    Ent_530670 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    p->vf010(idx, buf, 0x3c, 0);
    return 0;
}

// ---- 530840
// 530840 MusicFile::GetSound: Gives a readable sound, either loaded completely or streamed (option); returns 0 if it worked.
int Rd_530840::GetSound(int idx, void **out) {
    Ent_530670 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    int stream = g_990220_530840;     // read first: 1.07 needs it for its registers
    Strm_530670 *s = p;
    if (stream) {
        *out = new RecA_530840(s, idx);
    } else {
        *out = new RecB_530840(s, idx);
    }
    return 0;
}

// ---- 5302E0
#pragma intrinsic(memset)
// 5302E0 SfxMap::InitHashTable: Sets the number of buckets and makes the table if asked.
void HMap_5302E0::InitHashTable_5302E0(unsigned n, int alloc) {
    if (tab) { delete tab; tab = 0; }
    if (alloc) {
        tab = (Assoc_5302E0 **)operator new(n * 4);
        memset(tab, 0, n * 4);
    }
    size = n;
}

// ---- 530340
// 530340 SfxMap::RemoveAll: Empties the map.
void HMap_5302E0::RemoveAll() {
    if (tab) {
        for (unsigned i = 0; i < size; i++)
            for (Assoc_5302E0 *a = tab[i]; a; a = a->next)
                ;
    }
    delete tab;
    tab = 0; count = 0; freeList = 0;
    for (Plex_5302E0 *b = blocks; b; ) { Plex_5302E0 *nx = b->next; delete b; b = nx; }
    blocks = 0;
}

// ---- 5303B0
static __inline Plex_5302E0 *Create(Plex_5302E0 *&head, int n) {
    Plex_5302E0 *p = (Plex_5302E0 *)operator new(n * 16 + 4);
    p->next = head; head = p;
    return p;
}
#pragma intrinsic(memset)
// 5303B0 SfxMap::NewAssoc: Takes a map entry from the free list.
Assoc_5302E0 *HMap_5302E0::NewAssoc() {
    if (freeList == 0) {
        Plex_5302E0 *pl = Create(blocks, blockSize);
        Assoc_5302E0 *p = (Assoc_5302E0 *)((char *)pl + 4) + (blockSize - 1);
        for (int i = blockSize - 1; i >= 0; i--, p--) { p->next = freeList; freeList = p; }
    }
    Assoc_5302E0 *a = freeList;
    freeList = freeList->next;
    count++; memset(&a->key, 0, 4); memset(&a->val, 0, 4);
    return a;
}

// ---- 530420
// 530420 SfxMap::GetAssocAt: Returns the map entry of a key and its bucket number, or 0.
Assoc_5302E0 *HMap_5302E0::GetAssocAt(unsigned key, unsigned *hash) {
    *hash = (key >> 4) % size;
    if (tab) {
        for (Assoc_5302E0 *a = tab[*hash]; a; a = a->next)
            if (a->key == key) return a;
    }
    return 0;
}

// ---- 5304C0
static __inline void clear_all(HMap_5302E0 *m) {
    if (m->tab && m->size > 0) {
        for (unsigned i = 0; i < m->size; i++)
            for (Assoc_5302E0 *a = m->tab[i]; a; a = a->next)
                ;
    }
    delete m->tab;
    m->tab = 0; m->count = 0; m->freeList = 0;
    for (Plex_5302E0 *b = m->blocks; b; ) { Plex_5302E0 *nx = b->next; delete b; b = nx; }
    m->blocks = 0;
}
static __inline void remove_key(HMap_5302E0 *m, unsigned key) {
    if (m->tab == 0) return;
    Assoc_5302E0 **pp = &m->tab[(key >> 4) % m->size];
    for (Assoc_5302E0 *a = *pp; a; pp = &a->next, a = a->next) {
        if (a->key == key) {
            *pp = a->next;
            a->next = m->freeList; m->freeList = a;
            if (--m->count == 0) clear_all(m);
            return;
        }
    }
}
// 5304C0 SfxFile::DropExpiredSounds: Counts down the time of the unused sounds and deletes those whose time is over.
int Cache_530460::sweep() {
    if (enabled) {
        int pos = map.count == 0 ? 0 : -1;
        while (pos) {
            Assoc_5302E0 *a = (Assoc_5302E0 *)pos;
            if (pos == -1) {
                for (unsigned b = 0; b < map.size; b++)
                    if ((a = map.tab[b]) != 0) break;
            }
            Assoc_5302E0 *nx = a->next;
            if (nx == 0) {
                for (unsigned b = a->hash + 1; b < map.size; b++)
                    if ((nx = map.tab[b]) != 0) break;
            }
            pos = (int)nx;
            Rec_530460 *r = (Rec_530460 *)a->val;
            unsigned key = a->key;
            if ((unsigned)r->ref < 1) {
                if (r->stamp <= g_tick_5304C0) {
                    if (flag21) owner->free(r->data); else delete r->data;
                    f28 -= *(int *)&r->d[0x28];
                    remove_key(&map, key);
                    if (r) { r->data = 0; r->ref = 0; r->stamp = -1; delete r; }
                } else {
                    r->stamp -= g_tick_5304C0;
                }
            }
        }
    }
    return 0;
}

#if U9_VER < 118
// 52FEF0 SfxFile::GetSound, 1.07 form: no cache; a new reader for every call, like MusicFile::GetSound.
class SfxSound_107 { public: static Strm_530670 *p; int GetSound(int id, void **out); };
int SfxSound_107::GetSound(int idx, void **out) {
    Ent_530670 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    int stream = g_990220_530840;
    Strm_530670 *s = p;
    if (stream) {
        *out = new RecA_530840(s, idx);
    } else {
        *out = new RecB_530840(s, idx);
    }
    return 0;
}
#endif
