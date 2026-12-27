#include "sound/SoundTemplate_52F2D0.h"
#include "sound/SoundTemplate_531540.h"
#include "sound/SoundTemplate_74D834.h"

/* D2f: unused functions 52F2D0..5322A0 (event music tables, cached sound record) */
// 52F2D0 SoundCategory::InitEmpty: Copies only the record of a category and sets the count to 0.
char Holder_D2f::InitEmpty(const Data28_D2f *src) {
    if (ok) return 0;
    d = new Data28_D2f;
    *d = *src;
    d->cnt = 0;
    mx = 0;
    ok = 1;
    return 1;
}
// 52F320 SoundCategory::SetName: Unused. Copies a name of at most 33 characters.
char Holder_D2f::SetName_52F320(const char *s) {
    if (ok && s) { strncpy(d->name, s, 0x21); return 1; }
    return 0;
}
// 52F440 SoundCategory::ReplaceSound: Overwrites the sound with a number and keeps the number; returns 1 if it was there.
char Holder_D2f::ReplaceSound(unsigned char key, const Rec16_D2f *src) {
    if (ok) {
        RNode_D2f *p = 0;
        while (lst.Ok(p = lst.NextSibling(p))) { if (p->data->tag == key) goto done; }
        p = 0;
        done:
        if (p) {
            unsigned char t = p->data->tag;
            *p->data = *src;
            p->data->tag = t;
            return 1;
        }
    }
    return 0;
}
// 52F4B0 SoundCategory::SetIdOnce: Unused. Sets the number of the category if it has none yet.
char Holder_D2f::SetIdOnce(char k) {
    if (d->key == 0) { d->key = k; return 1; }
    return 0;
}
// 52F4D0 SoundCategory::StoreToMemory: Writes record and sounds as a file block; returns 1.
char Holder_D2f::StoreToMemory(Data28_D2f *dst) {
    RNode_D2f *p = 0;
    if (!ok) return 0;
    *dst = *d;
    Rec16_D2f *o = (Rec16_D2f *)(dst + 1);
    while (lst.Ok(p = lst.NextSibling(p))) *o++ = *p->data;
    return 1;
}
// 52F660 SoundCategory::FindSoundNode: Unused. Returns the list node of a sound number, or 0.
RNode_D2f *Holder_D2f::FindSoundNode(unsigned char key) {
    RNode_D2f *p = 0;
    if (ok) {
        while (lst.Ok(p = lst.NextSibling(p))) { if (p->data->tag == key) return p; }
    }
    return 0;
}
// 52F780 Eax_GetPreset: Unused. Returns the reverb preset (volume, decay, damping) of an EAX environment number, the first one if unknown.
Vec16_D2f Key_D2f::Eax_GetPreset() {
    for (int i = 0; i < 26; i++)
        if (g_790228_D2f[i].id == (int)this) return g_790228_D2f[i];
    return g_790228_D2f[0];
}
// 52F7F0 CachedSound::CachedSound: Unused copy. Constructor: no samples, no users, no time.
// 52F810 CachedSound::CachedSound: Unused copy. Constructor from a header.
// 52F840 CachedSound::CachedSound: Unused copy. Constructor from a header and samples.
#if U9_VER >= 118
Ref_D2f::Ref_D2f() { m3c = 0; m40 = 0; m44 = -1; }
#else
Ref_D2f::Ref_D2f() {}               // 1.07: sets nothing
#endif
Ref_D2f::Ref_D2f(const Ref_D2f &o) { r = o.r; m3c = o.m3c; m40 = o.m40; m44 = o.m44; }
Ref_D2f::Ref_D2f(const Sb_D2f &s, void *p) { r = s; m3c = p; m40 = 0; m44 = -1; }
// 52F870 CachedSound::Clear: Unused copy. Forgets samples, users and time.
void Ref_D2f::Clear_52F870() { m3c = 0; m40 = 0; m44 = -1; }
Ref_D2f &Ref_D2f::operator=(const Ref_D2f &o) { r = o.r; m3c = o.m3c; m40 = o.m40; m44 = o.m44; return *this; }
// 52F8B0 CachedSound::IsSameSound: Unused. Compares the numbers of two sounds.
bool Ref_D2f::IsSameSound(const Ref_D2f &o) const { return r.key == o.r.key; }
// 52F8D0 CachedSound::IsLowerThan: Unused. Compares the numbers of two sounds for sorting.
bool Ref_D2f::IsLowerThan(const Ref_D2f &o) const { return r.key < o.r.key; }
// 52F8E0 CachedSound::AddTime: Unused. Changes the time left in the cache and returns it.
int Ref_D2f::AddTime(int n) { return m44 += n; }
// 52F900 CachedSound::AddUser: Unused copy. Raises the number of users and returns it.
int Ref_D2f::AddUser() { return ++m40; }
// 52F910 CachedSound::RemoveUser: Unused copy. Lowers the number of users and returns it.
int Ref_D2f::RemoveUser() { return --m40; }
// 52FE80 SfxFile::GetCount: Unused. Gives the number of records; returns 0.
#if U9_VER >= 118
int Rd_D2f::GetCount(unsigned *out) { *out = p->cnt; return 0; }
#else
int Rd_D2f::GetCount(unsigned *out) { *out = sfx->cnt; return 0; }
#endif
// 5307D0 MusicFile::GetCount: Unused. Gives the number of records; returns 0.
#if U9_VER >= 118
int Rd_D2f::GetCount_5307D0(unsigned *out) { *out = p->cnt; return 0; }
#else
int Rd_D2f::GetCount_5307D0(unsigned *out) { *out = music->cnt; return 0; }
#endif
// 530E40 SoundCategoryFile::GetCount: Unused. Gives the number of records; returns 0.
#if U9_VER >= 118
int Rd_D2f::GetCount_530E40(unsigned *out) { *out = p->cnt; return 0; }
#else
int Rd_D2f::GetCount_530E40(unsigned *out) { *out = cat->cnt; return 0; }
#endif
// 530FA0 SoundCategoryFile::LoadCategory: Unused. Loads a category with its sounds; returns 0, or 1 if missing.
int Rd_D2f::LoadCategory(unsigned char idx, Holder_D2f *h) {
#if U9_VER < 118
#define p cat
#endif
    Ent_D2f e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    Data28_D2f *b = (Data28_D2f *)operator new(e.b);
    p->v10(idx, b, -1, 0);
    h->LoadFromMemory(b);
    delete b;
    return 0;
}
#if U9_VER < 118
#undef p
#endif
// 5311F0 SoundTemplateFile::GetCount: Unused. Gives the number of records; returns 0.
#if U9_VER >= 118
int Rd_D2f::GetCount_5311F0(unsigned *out) { *out = p->cnt; return 0; }
#else
int Rd_D2f::GetCount_5311F0(unsigned *out) { *out = tmpl->cnt; return 0; }
#endif
// 531580 SoundAssocFile::GetCount: Unused. Gives the number of records; returns 0.
#if U9_VER >= 118
int Rd_D2f::GetCount_531580(unsigned *out) { *out = p->cnt; return 0; }
#else
int Rd_D2f::GetCount_531580(unsigned *out) { *out = assoc->cnt; return 0; }
#endif
// 5317B0 SoundEnvironmentFile::GetCount: Unused. Gives the number of records; returns 0.
#if U9_VER >= 118
int Rd_D2f::GetCount_5317B0(unsigned *out) { *out = p->cnt; return 0; }
#else
int Rd_D2f::GetCount_5317B0(unsigned *out) { *out = env->cnt; return 0; }
#endif
// 5318B0 SoundTemplate::InitEmpty: Unused. Copies only the record of a template and sets the count to 0.
char Tbl_D2f::InitEmpty(const Data38_D2f *src) {
    if (ok) return 0;
    d = new Data38_D2f;
    *d = *src;
    d->cnt = 0;
    ok = 1;
    return 1;
}
// 531A70 SoundTemplate::SetName: Unused. Copies a name of at most 33 characters.
char Tbl_D2f::SetName_531A70(const char *s) {
    if (s) { strncpy(d->name, s, 0x21); return 1; }
    return 0;
}
// 531AA0 SoundTemplate::AddCategory: Unused. Adds a category from sfxcat.flx without sounds; returns 1.
char Tbl_D2f::AddCategory(unsigned char idx) {
    if (ok) {
        Data28_D2f r;
        if (g_ad1310_D2f->ReadRecord(idx, &r) == 0) {
            Holder_D2f *h = new Holder_D2f;
            h->InitEmpty(&r);
            lst.Append(new HNode_D2f(h));
            d->cnt = lst.GetCount();
            return 1;
        }
    }
    return 0;
}
#define FIND(L, key) \
    HNode_D2f *pos = 0; \
    Data28_D2f r; \
    while (lst.Ok(pos = lst.NextSibling(pos))) { pos->data->GetRecord(&r); if (r.key == key) goto L; } \
    pos = 0; \
    L:
// 531B90 SoundTemplate::RemoveCategory: Unused. Removes a category; returns 1 if it was there.
char Tbl_D2f::RemoveCategory(char key) {
    if (ok) {
        FIND(done, key)
        if (pos) {
            lst.Remove(pos, 0);
            d->cnt = lst.GetCount();
            return 1;
        }
    }
    return 0;
}
// 531C10 SoundTemplate::AddSound: Unused. Adds a sound to a category and gives its number; returns 1.
char Tbl_D2f::AddSound(char key, const Rec16_D2f *src, unsigned char *out) {
    if (ok) {
        FIND(done, key)
        if (pos) return pos->data->AddSound(src, out);
    }
    return 0;
}
// 531C80 SoundTemplate::RemoveSound: Unused. Removes a sound from a category.
char Tbl_D2f::RemoveSound(char key, unsigned char k2) {
    if (ok) {
        FIND(done, key)
        if (pos) return pos->data->RemoveSound(k2);
    }
    return 0;
}
// 531CF0 SoundTemplate::ReplaceSound: Unused. Overwrites a sound of a category.
char Tbl_D2f::ReplaceSound(char key, unsigned char k2, const Rec16_D2f *src) {
    if (ok) {
        FIND(done, key)
        if (pos) return pos->data->ReplaceSound(k2, src);
    }
    return 0;
}
// 531FB0 SoundTemplate::SetIdOnce: Unused. Sets the number of the template if it has none yet.
char Tbl_D2f::SetIdOnce(int id) {
    if (d->id == 0) { d->id = id; return 1; }
    return 0;
}
// 531FD0 SoundTemplate::SetPlayParams: Unused. Sets frequency, a second value and the nearest and farthest distance of the template.
char Tbl_D2f::SetPlayParams(int a, int b, char c, char e) {
    d->m2c = a;
    d->m30 = b;
    d->b34 = c;
    d->b35 = e;
    return 1;
}
// 532000 SoundTemplate::StoreToMemory: Unused. Writes the template as a file block; returns 1.
char Tbl_D2f::StoreToMemory(Data38_D2f *dst) {
    HNode_D2f *p = 0;
    if (!ok) return 0;
    *dst = *d;
    char *o = (char *)(dst + 1);
    while (lst.Ok(p = lst.NextSibling(p))) {
        unsigned n;
        p->data->StoreToMemory((Data28_D2f *)o);
        p->data->GetStoredSize(&n);
        o += n;
    }
    return 1;
}
// 532070 SoundTemplate::GetStoredSize: Unused. Gives the size of the file block.
char Tbl_D2f::GetStoredSize(unsigned *out) {
    HNode_D2f *p = 0;
    if (!ok) return 0;
    *out = 0x38;
    while (lst.Ok(p = lst.NextSibling(p))) {
        unsigned n;
        p->data->GetStoredSize(&n);
        *out += n;
    }
    return 1;
}
// 532170 SoundTemplate::GetAllCategoryRecords: Unused. Copies the records of all categories.
char Tbl_D2f::GetAllCategoryRecords(Data28_D2f *out) {
    HNode_D2f *p = 0;
    if (!ok) return 0;
    while (lst.Ok(p = lst.NextSibling(p))) { p->data->GetRecord(out); out++; }
    return 1;
}
// 5322A0 SoundTemplate::FindCategoryNode: Unused copy. Returns the list node of a category, or 0.
HNode_D2f *Tbl_D2f::FindCategoryNode(char key) {
    HNode_D2f *p = 0;
    if (ok) {
        Data28_D2f r;
        while (lst.Ok(p = lst.NextSibling(p))) { p->data->GetRecord(&r); if (r.key == key) return p; }
    }
    return 0;
}

// 531540 SoundAssocFile::Close: Unused. Closes the file.
void Rd_531540::Close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}
// 531600 SoundEnvironmentFile::~SoundEnvironmentFile: Closes the file.
void Rd_531600::close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}
// 531770 SoundEnvironmentFile::Close: Unused. Closes the file.
void Rd_531770::Close() {
#if U9_VER >= 118
    if (p) { delete p; p = 0; }
#else
    delete p; p = 0;
#endif
}
// 531590 SoundAssocFile::GetTemplateOfType: Gives the number of the sound template of an object type; returns 0, or 1 if it has none.
int Rd_531590::GetTemplateOfType(int idx, void *buf) {
    Ent_531540 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    p->vf010(idx, buf, 4, 0);
    return 0;
}
// 5317C0 SoundEnvironmentFile::ReadRecord: Reads the 80-byte record of a sound environment; returns 0, or 1 if missing.
int Rd_5317C0::ReadRecord(int idx, void *buf) {
    Ent_531540 e; e = p->rec8(idx);
    if (e.nul() || e.neg()) return 1;
    p->vf010(idx, buf, 0x50, 0);
    return 0;
}
bool Rd_531640::open(char w) {
    char *fn = Path_Build_5DFEC0_9(g_o84f4e0_531640, g_sound_531640, g_sfxenv_531640, 0);
    if (p) { delete p; p = 0; }
    p = new Strm_531540;
    return p->vf004(fn, w ? 0xC0000000 : 0x80000000, -1, 1) ? true : false;
}
// 531820 SoundTemplate::SoundTemplate: Constructor: empty list of categories, not loaded.
Tbl_531820::Tbl_531820() { data = 0; valid = 0; }
// 531840 SoundTemplate::~SoundTemplate: Deletes the categories and the record.
Tbl_531820::~Tbl_531820() { list.Clear(); delete data; }
// 5320D0 SoundTemplate::GetRecord: Copies the 56-byte record; returns 0 if not loaded.
char Tbl_531820::GetRecord(R38_531820 *out) { if (!valid) return 0; *out = *data; return 1; }
// 532100 SoundTemplate::GetCategoryRecord: Copies the record of one category; returns 1 if found.
char Tbl_531820::GetCategoryRecord(char key, R28_531820 *out) {
    if (valid) {
        Nd_531820 *pos = 0;
        R28_531820 r;
        while (list.Ok(pos = list.NextSibling(pos))) { pos->item->GetRecord(&r); if (r.key == key) goto done; }
        pos = 0;
        done:;
        if (pos) return pos->item->GetRecord(out);
    }
    return 0;
}
// 5321C0 SoundTemplate::GetSound: Copies one sound of a category; returns 1 if found.
char Tbl_531820::GetSound(char key, char k2, R10_531820 *out) {
    if (valid) {
        Nd_531820 *pos = 0;
        R28_531820 r;
        while (list.Ok(pos = list.NextSibling(pos))) { pos->item->GetRecord(&r); if (r.key == key) goto done; }
        pos = 0;
        done:;
        if (pos) return pos->item->f5a0(k2, out);
    }
    return 0;
}
// 532230 SoundTemplate::GetAllSounds: Copies all sounds of a category.
char Tbl_531820::GetAllSounds(char key, R10_531820 *arr) {
    if (valid) {
        Nd_531820 *pos = 0;
        R28_531820 r;
        while (list.Ok(pos = list.NextSibling(pos))) { pos->item->GetRecord(&r); if (r.key == key) goto done; }
        pos = 0;
        done:;
        if (pos) return pos->item->f600(arr);
    }
    return 0;
}
// 531D60 SoundTemplate::PickRandomSound: Picks one sound of a category by weight among those that may play at this time of day; returns 0 if there is none.
char Tbl_531820::PickRandomSound(char key, char *out) {
    R28_531820 b;
    if (!la(key, &b)) return 0;
    unsigned n = b.n;
    if (n < 1) return 0;
    R10_531820 *a1 = (R10_531820 *)operator new(n * 16);
    if (!lb(key, a1)) { operator delete(a1); return 0; }
    R10_531820 *a2 = (R10_531820 *)operator new(b.n * 16);
    unsigned m = 0, i;
    for (i = 0; i < b.n; i++) {
        if (g_83d3b0_531D60->clk.IsBetweenHours(a1[i].b0a, a1[i].b0b)) a2[m++] = a1[i];
    }
    if (m < 1) { operator delete(a2); operator delete(a1); return 0; }
    if (m == 1) {
        *out = a2[0].key;
        operator delete(a2); operator delete(a1);
        return 1;
    }
    qsort(a2, m, 16, SoundEntry_CompareWeight);
    unsigned sum = 0;
    for (i = 0; i < m; i++) sum += a2[i].w;
    unsigned r = Random_Below_5DDDC0_9(sum) + 1;
    i = 0;
    unsigned acc = a2[0].w;
    while (i < m && acc < r) { i++; acc += a2[i].w; }
    *out = a2[i].key;
    operator delete(a2); operator delete(a1);
    return 1;
}

// 5318F0 SoundTemplate::LoadFromMemory: Reads the record and all categories from a file block; returns 1.
char Cont_530AC0::LoadFromMemory(void *src) {
    d = new Hdr38_530AC0;
    *d = *(Hdr38_530AC0 *)src;
    char *cur = (char *)src + 0x38;
    for (unsigned i = 0; i < d->cnt; i++) {
        Holder_52F100 *h = new Holder_52F100;
        h->LoadFromMemory((const Data_52F100 *)cur);
        unsigned adv;
        h->GetStoredSize(&adv);
        cur += adv;
        SoundCategoryNode *n = new SoundCategoryNode(h);
        lst.Append((Node_52F100 *)n);
    }
    ok = 1;
    return 1;
}
