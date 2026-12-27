/* Area_532320: fun_00532890, fun_005347b0, fun_00534dc0, fun_00534e30, fun_00534ed0, fun_005352c0, fun_00535500 (A10d_sonnet) */
#include "sound/SoundManager_532320.h"
// 5347B0 SoundManager::CreateDevice: Creates the DirectSound object and sets cooperative level 3; returns 1 on success. No caller, inlined in Initialize.
#if U9_VER < 118
void __fastcall Dx_GetVersion(unsigned *version, unsigned *platform);
#endif
char SndEng_534dc0::CreateDevice_5347B0()
{
    if (DirectSoundCreate(0, &m40, 0) < 0)
        return 0;
#if U9_VER < 118
    Dx_GetVersion(&m107_dxVersion, &m107_dxPlatform);
#endif
    if (m40->s18(m28, 3) < 0) {
        Shutdown();
        return 0;
    }
    return 1;
}

// 534DC0 SoundManager::CreateObjectBuffers: Allocates the buffers for object sounds, all marked as free; returns 1 on success. No caller, inlined in Initialize.
char SndEng_534dc0::CreateObjectBuffers()
{
    m50 = (Slot_534dc0 *)operator new(mb0 * 8);
    for (unsigned i = 0; i < mb0; i++) {
        m50[i].p = CreateBuffer(0x5622, 0x10, 1, 1);
        m50[i].flag = 0;
        if (m50[i].p == 0)
            return 0;
    }
    return 1;
}

// 534E30 SoundManager::ReleaseObjectBuffers: Releases the buffers for object sounds. No caller.
void SndEng_534dc0::ReleaseObjectBuffers()
{
    for (unsigned i = 0; i < mb0; i++) {
        ISnd_534dc0 *p = m50[i].p;
        if (p)
            p->s08();
    }
    operator delete(m50);
    m50 = 0;
}

// 534ED0 SoundManager::MarkBuffer: Sets or clears the "in use" flag of a buffer; a freed one is stopped and rewound. No caller, inlined elsewhere.
void SndEng_534dc0::MarkBuffer(ISnd_534dc0 *p, char f)
{
    unsigned i = 0;
    for (; i < mb0; i++) {
        if (m50[i].p == p)
            goto found;
    }
    Debug_Print("Couldn't mark buffer - not in list!");
    return;
found:
    m50[i].flag = f;
    if (!f) {
        m50[i].p->s48();
        m50[i].p->s34(0);
    }
}

// 5352C0 SoundManager::StopAll: Removes the sounds; first argument: also interface sounds and music, second argument: only the music.
#if U9_VER >= 107
void SndEng_534dc0::StopAll(char a, char b)
#else    // 1.05 cannot stop the music alone
void SndEng_534dc0::StopAll(char a)
#endif
{
#if U9_VER >= 107
    if (b) {
        c98.DeleteAll();
        return;
    }
#endif
    c74.DeleteAll();
    c80.DeleteAll();
    c8c.DeleteAll();
    if (a) {
        ca4.DeleteAll();
        c98.DeleteAll();
    }
    if (m50) {
        for (unsigned i = 0; i < mb0; i++) {
            m50[i].flag = 0;
            m50[i].p->s48();
            m50[i].p->s34(0);
        }
    }
}

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *);
// 532890 SoundBuffer::Destroy: Stops the sound and releases buffer, events, decoder and source.
void Strm_532890::Destroy_532890()
{
    if (m53) {
        m55 = 0;
        int r = m0c->s48();
        if (r >= 0 && (r = m0c->s34(0)) >= 0) {
            m56 = 0;
            m44 = 0;
            m48 = -1;
            m4c = 0;
        }
    }
    if (m14) {
        m14->s08();
        m14 = 0;
    }
    if (m38) {
        for (int i = 0; i < (int)m3c; i++)
            CloseHandle(m38[i]);
        operator delete(m38);
    }
    if (m34)
        operator delete(m34);
    if (m10) {
        m10->s08();
        m10 = 0;
    }
    if (m50 && m0c) {
        m0c->s08();
        m0c = 0;
    }
    if (m28)
        delete m28;
    if (m2c)
        delete m2c;
    m28 = 0;
    m2c = 0;
    m53 = 0;
    m56 = 0;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 535500 SoundManager::LoadMusic: Reads the music list, starts the pieces again and moves the fade times to the present clock; returns 0 if the version is above 2.
int SndEng_534dc0::LoadMusic(int h)
{
    int ver;
    g_saver_535500->Read(&ver, 4, 1, h);
    if (ver > 2)
        return 0;
    if (ver == 2) {
        unsigned tick = GetTickCount();
        int n;
        g_saver_535500->Read(&n, 4, 1, h);
        for (int i = 0; i < n; i++) {
            Nd_535500 *nd = new Nd_535500;
            char fl;
            g_saver_535500->Read(&nd->f8, 4, 1, h);
            g_saver_535500->Read(&nd->fc, 4, 1, h);
            g_saver_535500->Read(&fl, 1, 1, h);
            g_saver_535500->Read(&nd->f14, 4, 1, h);
            g_saver_535500->Read(&nd->f18, 1, 1, h);
            g_saver_535500->Read(&nd->f19, 1, 1, h);
            g_saver_535500->Read(&nd->f1c, 4, 1, h);
            g_saver_535500->Read(&nd->f20, 4, 1, h);
            g_saver_535500->Read(&nd->f24, 4, 1, h);
            g_saver_535500->Read(&nd->f28, 1, 1, h);
            g_saver_535500->Read(&nd->f29, 1, 1, h);
            g_saver_535500->Read(&nd->f2a, 1, 1, h);
            if ((unsigned)nd->f24 > (unsigned)nd->f20)
                nd->f24 = nd->f20 + 1;
            if (fl) {
                Nd_535500 *r = CreateMusicNode(nd->f8, nd->fc, nd->f14, 0);
                if (!r) {
                    if (nd)
                        delete nd;
                    continue;
                }
                r->f1c = nd->f1c;
                r->f20 = nd->f20;
                r->f24 = nd->f24;
                if (nd)
                    delete nd;
                nd = r;
                nd->f10->Play_5333E0(1);
            }
            unsigned b = nd->f24 - nd->f1c;
            unsigned a = nd->f24 - nd->f20;
            nd->f1c = tick - b;
            nd->f20 = tick - a;
            nd->f24 = tick;
            if ((unsigned)nd->f1c > tick)
                nd->f1c = tick;
            if ((unsigned)nd->f20 < (unsigned)nd->f1c)
                nd->f20 = nd->f1c;
            if (nd->f10) {
                unsigned t = nd->f24 + 1;
                if (t <= (unsigned)nd->f20)
                    t = nd->f20;
                nd->f20 = t;
            }
            c98.pushback(nd);
        }
    }
    UpdateMusic();
    return 1;
}

struct IUnk_5349c0 {
    virtual int __stdcall qi(const void *, void **);
    virtual int __stdcall s04();
    virtual int __stdcall s08();
    virtual int __stdcall s0c();
    virtual int __stdcall s10();
    virtual int __stdcall s14(const void *, unsigned long, unsigned long *);
};
extern char g_iid_751ec8[];
extern char g_iid_751e88[];
extern char g_guid_75c618[];
struct Item28_530AC0 { char c0; char name[0x27]; };
class Rd_530E00 { public: void *p; int FindByName(const char *name, Item28_530AC0 *out); };
extern Rd_530E00 *g_env_534;
extern char g_s79041c[];
extern char g_s790424[];
extern char g_s79043c[];
extern char g_s790454[];
struct Item_530AC0 { int id; char name[0x34]; };
struct Cont_530AC0;
class Rd_5311B0 { public: void *p; int FindByName(const char *name, Item_530AC0 *out); int LoadTemplate(int idx, Cont_530AC0 *c); };
extern Rd_5311B0 *g_r4_534;
extern char g_s790468[];
extern char g_s790470[];
extern char g_s790478[];
extern char g_s790480[];
extern char g_s790488[];
extern char g_s790490[];
struct Cont_530AC0;
class Rd_52FE90 { public: void *p; int ReadHeader(int idx, void *buf); };
extern Rd_52FE90 *g_r0_534;
extern char g_s790498[];
extern char g_s7904a0[];
struct R28_531820 { char key; char pad[0x23]; unsigned count; };
struct R10_531820 { int a, id, c, d; };
struct Tbl_531820 {
    char valid; void *data; char list[12];
    Tbl_531820();
    ~Tbl_531820();
    char GetCategoryRecord(char key, R28_531820 *out);
    char GetAllSounds(char key, R10_531820 *arr);
};
struct Wav_534 { char pad[0x28]; unsigned size; int ch; int bits; int rate; int x38; };
struct Pr_534 { int id; unsigned ms; };
struct Nd_5351b0 { int vt; Nd_5351b0 *next; int f8; Strm_532890 *s; };
struct L_5351b0 {
    int vt; Nd_5351b0 *head, *tail;
    void RemoveAndDelete(Nd_5351b0 *, int);
    Nd_5351b0 *NextSibling(Nd_5351b0 *p) { return p == 0 ? head : p->next; }
    bool Ok(Nd_5351b0 *p) { return p != 0; }
};
struct IL_5351b0 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08(); virtual int __stdcall s0c();
    virtual int __stdcall s10(); virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(); virtual int __stdcall s28(); virtual int __stdcall s2c();
    virtual int __stdcall s30(); virtual int __stdcall s34(); virtual int __stdcall s38(); virtual int __stdcall s3c();
    virtual int __stdcall s40(); virtual int __stdcall s44();
};
// 5349C0 SoundManager::InitEnvironmentalAudio: Asks the first sound buffer for the EAX property set and tests that it can be read and written; returns true on success.
bool SndEng_534dc0::InitEnvironmentalAudio()
{
    IUnk_5349c0 *q;
    unsigned long support = 0;
    if (((IUnk_5349c0 *)m50->p)->qi(g_iid_751ec8, (void **)&q) < 0)
        return false;
    if (q->qi(g_iid_751e88, &m48) < 0) {
        q->s08();
        return false;
    }
    if (((IUnk_5349c0 *)m48)->s14(g_guid_75c618, 0, &support) < 0) {
        ((IUnk_5349c0 *)m48)->s08();
        m48 = 0;
        q->s08();
        return false;
    }
    if ((support & 3) != 3) {
        ((IUnk_5349c0 *)m48)->s08();
        m48 = 0;
        q->s08();
        return false;
    }
    q->s08();
    return true;
}
// 534A90 SoundManager::FindSpecialCategories: Looks up the numbers of the categories Idle and Environmental High, Medium and Low; returns true.
bool SndEng_534dc0::FindSpecialCategories()
{
    Item28_530AC0 it;
    m54 = 0;
    m55 = 0;
    m56 = 0;
    m57 = 0;
    if (g_env_534->FindByName(g_s79041c, &it) == 0)
        m54 = it.c0;
    if (g_env_534->FindByName(g_s790424, &it) == 0)
        m55 = it.c0;
    if (g_env_534->FindByName(g_s79043c, &it) == 0)
        m56 = it.c0;
    if (g_env_534->FindByName(g_s790454, &it) == 0)
        m57 = it.c0;
    return true;
}
// 534B30 SoundManager::FindTerrainTemplates: Looks up the numbers of the templates Ocean, River, Swamp, Lava, Wind and Default; returns true if the last one exists.
bool SndEng_534dc0::FindTerrainTemplates()
{
    Item_530AC0 it;
    m58 = 0;
    m5c = 0;
    m60 = 0;
    m64 = 0;
    m68 = 0;
    m6c = 0;
    if (g_r4_534->FindByName(g_s790468, &it) == 0)
        m58 = it.id;
    if (g_r4_534->FindByName(g_s790470, &it) == 0)
        m5c = it.id;
    if (g_r4_534->FindByName(g_s790478, &it) == 0)
        m60 = it.id;
    if (g_r4_534->FindByName(g_s790480, &it) == 0)
        m64 = it.id;
    if (g_r4_534->FindByName(g_s790488, &it) == 0)
        m68 = it.id;
    if (g_r4_534->FindByName(g_s790490, &it) != 0)
        return false;
    m6c = it.id;
    return true;
}
// 534C20 SoundManager::LoadSilences: Builds a table of the silent samples of template "Silences" with their length in ms, used as pauses between idle sounds.
void SndEng_534dc0::LoadSilences()
{
    Tbl_531820 t;
    R28_531820 r;
    if (g_env_534->FindByName(g_s790498, (Item28_530AC0 *)&r) == 0) {
        Item_530AC0 it;
        if (g_r4_534->FindByName(g_s7904a0, &it) == 0 && g_r4_534->LoadTemplate(it.id, (Cont_530AC0 *)&t) == 0) {
            t.GetCategoryRecord(r.key, &r);
            if (r.count == 0)
                return;
            {
                mc4 = operator new(r.count * 8);
                mc8 = r.count;
                R10_531820 *arr = (R10_531820 *)operator new(r.count * 16);
                t.GetAllSounds(r.key, arr);
                for (unsigned i = 0; i < r.count; i++) {
                    Wav_534 w;
                    ((Pr_534 *)mc4)[i].id = arr[i].id;
                    g_r0_534->ReadHeader(arr[i].id, &w);
                    ((Pr_534 *)mc4)[i].ms = w.size / (w.bits / 8 * w.ch * w.rate / 1000);
                }
                operator delete(arr);
            }
        }
    }
}
