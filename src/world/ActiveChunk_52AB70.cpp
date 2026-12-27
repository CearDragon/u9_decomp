#include "world/ActiveChunk_52A910.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 52AB70 TerrainMeshLruMap::GetValueAt: Returns the value of a key or 0.
int MapA_52AB70::Get(unsigned *k) {
    unsigned h = (*k >> 4) % size;
    Assoc_52AB70 *a;
    if (tbl) {
        for (a = tbl[h]; a; a = a->next)
            if (a->key == *k) goto found;
    }
    a = 0;
found:
    if (a) return a->value;
    return 0;
}

// 52ABB0 TerrainMeshMap::GetAssocAt: Returns the map entry of a key and its bucket number, or 0.
Assoc_52AB70 *MapB_52ABB0::GetAssocAt(unsigned *k, unsigned *h) {
    *h = (*k >> 4) % size;
    if (tbl == 0) return 0;
    for (Assoc_52AB70 *a = tbl[*h]; a; a = a->next)
        if (a->key == *k) return a;
    return 0;
}

// 52ABF0 TerrainMeshLruMap::GetAssocAt: Returns the map entry of a key and its bucket number, or 0.
Assoc_52AB70 *MapA_52AB70::GetAssocAt(unsigned *k, unsigned *h) {
    *h = (*k >> 4) % size;
    if (tbl == 0) return 0;
    for (Assoc_52AB70 *a = tbl[*h]; a; a = a->next)
        if (a->key == *k) return a;
    return 0;
}

// 52AC30 TerrainMeshMap::Lookup: Gives the value of a key; returns 1 if found.
int MapB_52ABB0::Lookup(unsigned *k, int *out) {
    unsigned h = (*k >> 4) % size;
    Assoc_52AB70 *a;
    if (tbl) {
        for (a = tbl[h]; a; a = a->next)
            if (a->key == *k) goto found;
    }
    a = 0;
found:
    if (a == 0) return 0;
    *out = a->value;
    return 1;
}

// 52AC80 TerrainMeshLruMap::Lookup: Gives the value of a key; returns 1 if found.
int MapA_52AB70::Lookup(unsigned *k, int *out) {
    unsigned h = (*k >> 4) % size;
    Assoc_52AB70 *a;
    if (tbl) {
        for (a = tbl[h]; a; a = a->next)
            if (a->key == *k) goto found;
    }
    a = 0;
found:
    if (a == 0) return 0;
    *out = a->value;
    return 1;
}

// 52ACD0 TerrainMeshMap::RemoveKey: Removes a key; returns 1 if it was there.
int MapB_52ABB0::RemoveKey(unsigned *k) {
    if (tbl == 0) return 0;
    Assoc_52AB70 **pp = &tbl[(*k >> 4) % size];
    Assoc_52AB70 *a;
    for (a = *pp; a; a = a->next) {
        if (a->key == *k) {
            *pp = a->next;
            a->next = freeList;
            freeList = a;
            if (--count == 0) {
                if (tbl) {
                    for (unsigned n = 0; n < size; n++)
                        for (Assoc_52AB70 *p = tbl[n]; p; p = p->next) ;
                }
                operator delete(tbl);
                tbl = 0; count = 0; freeList = 0;
                Plex_52AB70 *b = blocks;
                while (b) { Plex_52AB70 *nx = b->next; operator delete(b); b = nx; }
                blocks = 0;
            }
            return 1;
        }
        pp = &a->next;
    }
    return 0;
}

// 52ADA0 TerrainMeshLruMap::RemoveKey: Removes a key; returns 1 if it was there.
int MapA_52AB70::RemoveKey(unsigned *k) {
    if (tbl == 0) return 0;
    Assoc_52AB70 **pp = &tbl[(*k >> 4) % size];
    Assoc_52AB70 *a;
    for (a = *pp; a; a = a->next) {
        if (a->key == *k) {
            *pp = a->next;
            a->next = freeList;
            freeList = a;
            if (--count == 0) {
                if (tbl) {
                    for (unsigned n = 0; n < size; n++)
                        for (Assoc_52AB70 *p = tbl[n]; p; p = p->next) ;
                }
                operator delete(tbl);
                tbl = 0; count = 0; freeList = 0;
                Plex_52AB70 *b = blocks;
                while (b) { Plex_52AB70 *nx = b->next; operator delete(b); b = nx; }
                blocks = 0;
            }
            return 1;
        }
        pp = &a->next;
    }
    return 0;
}

// 52B080 TerrainMeshMap::InitHashTable: Sets the number of buckets and makes the table if asked.
void MapB_52ABB0::InitHashTable(unsigned n, int alloc) {
    if (tbl) { operator delete(tbl); tbl = 0; }
    if (alloc) {
        tbl = (Assoc_52AB70 **)operator new(n * sizeof(void *));
        memset(tbl, 0, n * sizeof(void *));
    }
    size = n;
}

// 52B0E0 TerrainMeshLruMap::InitHashTable: Sets the number of buckets and makes the table if asked.
void MapA_52AB70::InitHashTable(unsigned n, int alloc) {
    if (tbl) { operator delete(tbl); tbl = 0; }
    if (alloc) {
        tbl = (Assoc_52AB70 **)operator new(n * sizeof(void *));
        memset(tbl, 0, n * sizeof(void *));
    }
    size = n;
}

template<class T> inline void Construct(T *p, int n) { memset((void *)p, 0, n * sizeof(T)); }
inline Plex_52AB70 *PlexCreate(Plex_52AB70 *&head, unsigned n, unsigned sz) {
    Plex_52AB70 *p = (Plex_52AB70 *)operator new(n * sz + sizeof(Plex_52AB70));
    p->next = head;
    head = p;
    return p;
}
// 52B140 TerrainMeshMap::NewAssoc: Takes a map entry from the free list.
Assoc_52AB70 *MapB_52ABB0::NewAssoc() {
    if (freeList == 0) {
        Plex_52AB70 *nb = PlexCreate(blocks, blockSize, sizeof(Assoc_52AB70));
        Assoc_52AB70 *a = (Assoc_52AB70 *)(nb + 1);
        a += blockSize - 1;
        for (int i = blockSize - 1; i >= 0; i--, a--) {
            a->next = freeList;
            freeList = a;
        }
    }
    Assoc_52AB70 *a = freeList;
    freeList = a->next;
    count++;
    Construct(&a->key, 1);
    Construct(&a->value, 1);
    return a;
}

// 52B1B0 TerrainMeshLruMap::NewAssoc: Takes a map entry from the free list.
Assoc_52AB70 *MapA_52AB70::NewAssoc() {
    if (freeList == 0) {
        Plex_52AB70 *nb = PlexCreate(blocks, blockSize, sizeof(Assoc_52AB70));
        Assoc_52AB70 *a = (Assoc_52AB70 *)(nb + 1);
        a += blockSize - 1;
        for (int i = blockSize - 1; i >= 0; i--, a--) {
            a->next = freeList;
            freeList = a;
        }
    }
    Assoc_52AB70 *a = freeList;
    freeList = a->next;
    count++;
    Construct(&a->key, 1);
    Construct(&a->value, 1);
    return a;
}

// 52B220 ActiveChunk::CreateCollisionBody: Builds the ground at full detail and enters it as a body into the collision space, if that is not done yet.
void Cls_52A910::CreateCollisionBody() {
    if (o244 == 0) {
        o244 = core230->fac->Terrain_BuildMesh(i0c << 3, i10 << 3, 0, 0);
        o244->s4.ComputeNormals(0);
    }
    if (h220 == 0) {
        if (o23c) {
            delete o23c;
            o23c = 0;
        }
    }
    if (o23c == 0) {
        Proc_52A910 *a = new Proc_52A910;
#if U9_VER >= 107
        a->InitFromMesh(o244 ? &o244->s4 : 0, 0);
#else
        a->InitFromMesh(o244 ? &o244->s4 : 0);
#endif
        Cls144_52A910 *b = new Cls144_52A910;
        b->SetMesh(a);
        o23c = new Obj_52A910;
        o23c->AddElement(b);
        o23c->i14 = 0;
        o23c->i1c = -1;
        o23c->SetScale(V3d_52A910(1.0f, 1.0f, 1.0f));
        Rec16_52A910 r;
        V3p_52A910 v((float)(i14 << 10), (float)(i18 << 10), 0.0f);
        v.x = v.x - (-512.0f);
        v.y = v.y - (-512.0f);
        o23c->idc = o244->i18;
        o23c->SetCenter(&o244->h0c);
        o23c->ve4.Assign(&o244->v1c);
        o23c->vf0.Assign(&o244->v28);
        o23c->SetPosition(&v);
        o23c->MarkDirty();
        o23c->UpdateRootMatrix();
        o23c->UpdatePose(0, 0);
        h220 = g_851334_52A910->sub->AddModel(o23c);
        h220->flags &= ~0x200u;
        h220->flags |= 2;
        h220->ComputeBounds(&v);
        h220->InsertInSpace();
    }
}
