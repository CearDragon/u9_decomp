#include "sound/SfxFile_52F5A0.h"
// 52F5A0 SoundCategory::GetSound: Copies the sound with a number; returns true if found.
bool RecList_52F5A0::GetSound(char key, Rec16_52F5A0 *out) {
    if (on) {
        LNode_52F5A0 *p = 0;
        while (Ok(p = NextSibling(p))) {
            if (p->data->key() == key) goto done;
        }
        p = 0;
done:
        if (p) {
            Rec16_52F5A0 *s = p->data;
            *out = *s;
            return true;
        }
    }
    return false;
}
// 52F600 SoundCategory::GetAllSounds: Copies all sounds into an array.
bool RecList_52F5A0::all(Rec16_52F5A0 *out) {
    LNode_52F5A0 *p = 0;
    if (!on) return false;
    while (Ok(p = NextSibling(p))) {
        Rec16_52F5A0 *s = p->data;
        *out = *s;
        out++;
    }
    return true;
}
// 52F6A0 InitGlobal_ListenerTop: Start-up code for the up direction (0, 1, 0) of the sound listener.
void InitGlobal_ListenerTop() {
    g_fAD12A8 = 0.0f;
    g_fAD12AC = 1.0f;
    g_fAD12B0 = 0.0f;
}
// 52F6C0 InitGlobal_ListenerFront: Start-up code for the view direction (0, 0, 1) of the sound listener.
void InitGlobal_ListenerFront() {
    g_fAD12D8 = 0.0f;
    g_fAD12DC = 0.0f;
    g_fAD12E0 = 1.0f;
}
// 52F6E0 InitGlobal_ListenerVelocity: Start-up code for the velocity (0, 0, 0) of the sound listener.
void InitGlobal_ListenerVelocity() {
    g_fAD12F8 = 0.0f;
    g_fAD12FC = 0.0f;
    g_fAD1300 = 0.0f;
}
// 52F700 InitGlobal_ListenerPosition: Start-up code for the position (0, 0, 0) of the sound listener.
void InitGlobal_ListenerPosition() {
    g_fAD12C8 = 0.0f;
    g_fAD12CC = 0.0f;
    g_fAD12D0 = 0.0f;
}
// 52F720 InitGlobal_SoundVelocity: Start-up code for the default velocity (0, 0, 0) of a sound.
void InitGlobal_SoundVelocity() {
    g_fAD12E8 = 0.0f;
    g_fAD12EC = 0.0f;
    g_fAD12F0 = 0.0f;
}
// 52F740 InitGlobal_SoundDirection: Start-up code for the default direction (0, 0, 1) of a sound.
void InitGlobal_SoundDirection() {
    g_fAD1298 = 0.0f;
    g_fAD129C = 0.0f;
    g_fAD12A0 = 1.0f;
}
// 52F760 not named: Start-up code for a vector (0, 0, 0) of the sound file that nobody reads.
void FUN_0052f760() {
    g_fAD12B8 = 0.0f;
    g_fAD12BC = 0.0f;
    g_fAD12C0 = 0.0f;
}
// 52FE90 SfxFile::ReadHeader: Reads the 60-byte header of a sound; returns 0, or 1 if the record is missing.
int Rd_52FE90::ReadHeader(int idx, void *buf) {
    Ent_52F5A0 e; e = p->rec8(idx);
    if (e.bad() || e.neg()) return 1;
    p->vf010(idx, buf, 0x3c, 0);
    return 0;
}
// 52FDC0 SfxMemoryPool::~SfxMemoryPool: Frees the memory pool of the sound cache.
Pool_52FDC0::~Pool_52FDC0() { Destroy_4E3330(); }
// 52F9E0 SfxFile::~SfxFile: Closes the file and empties the cache.
#if U9_VER >= 118
Sfx_52F9E0::~Sfx_52F9E0() { Clear(); }
#endif
// 52FC60 SfxFile::Close: Closes the file and deletes all kept sounds.
#if U9_VER < 118
// 1.07: without a cache, closing and destroying only delete the file
Sfx_52F9E0::~Sfx_52F9E0() { delete strm; strm = 0; }
void Sfx_52F9E0::Clear() { delete strm; strm = 0; }
#else
void Sfx_52F9E0::Clear() {
    if (strm) { delete strm; strm = 0; }
    if (useMap) {
        Assoc_52FC60 *pos = map.n ? (Assoc_52FC60 *)-1 : 0;
        while (pos != 0) {
            Assoc_52FC60 *a = pos;
            if (pos == (Assoc_52FC60 *)-1) {
                for (unsigned i = 0; i < map.cnt; i++)
                    if ((a = map.tab[i]) != 0) break;
            }
            Assoc_52FC60 *nx = a->next;
            if (nx == 0) {
                for (unsigned i = a->hash + 1; i < map.cnt; i++)
                    if ((nx = map.tab[i]) != 0) break;
            }
            pos = nx;
            Rec_52FC60 *r = a->val;
            if (usePool) pool->Free_4E36D0(r->f3c);
            else delete r->f3c;
            used28 -= r->f28;
            delete r;
        }
        map.RemoveAll();
        if (usePool) {
            if (pool) delete pool;
            pool = 0;
        }
    }
}
#endif
