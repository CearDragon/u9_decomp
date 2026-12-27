#include "sound/SoundManager_532320.h"
#include "sound/SoundManager_535840.h"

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
#include "sound/SoundManager_534FA0.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
#pragma pack(push, 2)
struct WFX_534 { unsigned short tag, ch; unsigned long rate, avg; unsigned short align, bits, cb; };
#pragma pack(pop)
struct DSBD_534 { unsigned long size, flags, bytes, res; WFX_534 *fmt;
#if U9_VER >= 118
    int guid[4];                    // DirectSound 7 field; 1.07 uses the short structure
#endif
};
struct IDS_534 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08();
    virtual int __stdcall create(DSBD_534 *, ISnd_534FA0 **, void *);
};
extern int g_9901d4_534FA0;
extern unsigned g_99000c_534FA0;
// 534FA0 SoundManager::CreateBuffer: Creates a secondary buffer for the format, StreamDuration ms long, with 3D control if asked; returns it or 0.
ISnd_534FA0 *SndEng_534FA0::CreateBuffer(Fmt_534FA0 f, int flag)
{
    WFX_534 w;
    DSBD_534 d;
    memset(&w, 0, sizeof(w));
    w.tag = 1;
    w.ch = f.ch;
    w.rate = f.rate;
    w.bits = f.bits;
    w.align = (unsigned short)f.ch * (unsigned short)f.bits / 8;
    w.avg = f.rate * w.align;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    d.flags = 0x100a0;
    if (g_9901d4_534FA0)
        d.flags = 0x101a0;
    if ((char)flag)
        d.flags |= 0x20010;
    { unsigned g = g_99000c_534FA0;
    d.bytes = g * (f.rate * f.bits * f.ch / 8) / 1000; }
    d.fmt = &w;
    if (((IDS_534 *)m40)->create(&d, (ISnd_534FA0 **)&flag, 0) < 0)
        return 0;
    return *(ISnd_534FA0 *volatile *)&flag;
}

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
// 5351B0 SoundManager::Update: Work of one frame: listener, object, placed, speech, music and interface sounds, then hands the 3D changes over every SkipFrames-th call; returns 0 on success, 1 on error, 2 if off.
int SndEng_534dc0::Update_5351B0()
{
    if (!m00)
        return 2;
    if (m01)
        return 1;
    if (UpdateListener())
        return 1;
    if (UpdateObjectSounds())
        return 1;
    if (UpdatePlacedSounds())
        return 1;
    if (UpdateSpeech())
        return 1;
    if (UpdateMusic_536970())
        return 1;
    Nd_5351b0 *p = 0;
    Nd_5351b0 *prev = 0;
    while (((L_5351b0 *)&ca4)->Ok(p = ((L_5351b0 *)&ca4)->NextSibling(p))) {
        if (p->s->GetStatus_533D10() == 6) {
            ((L_5351b0 *)&ca4)->RemoveAndDelete(p, 0);
            p = prev;
        } else {
            p->s->UpdateStream();
            prev = p;
        }
    }
    if (md0++ % md4 == 0) {
        if (((IL_5351b0 *)m4c)->s44())
            return 1;
    }
    return 0;
}

// Saves version 2, the list count, then each node of a list (ints, flags, bytes), clamping one field.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct K5E1100 {
    virtual int vf00();
    virtual int vf04();
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    int _4;
};
struct Node_535360 {
    int _0;
    Node_535360 *next;
    int m_8;
    int m_c;
    void *m_10;
    int m_14;
    char m_18;
    char m_19;
    int m_1c;
    unsigned m_20;
    unsigned m_24;
    char m_28;
    char m_29;
    char m_2a;
    unsigned get24() { return m_24; }
};
struct Io_535360 {
    char _0[0x98];
    int _98;
    Node_535360 *head;
    int SaveMusic(int f);
};
inline bool step_535360(Io_535360 *o, Node_535360 *&q)
{
    if (!q) q = o->head;
    else q = q->next;
    return q != 0;
}
// 535360 SoundManager::SaveMusic: Writes the list of music pieces with their fade times to the save game (version 2); returns 1.
int Io_535360::SaveMusic(int f)
{
    int v = 2;
    g_AD126C->Write(&v, 4, 1, f);
    int n = ((K5E1100 *)&_98)->K5E1100::vf1C();
    g_AD126C->Write(&n, 4, 1, f);
    Node_535360 *q = 0;
    char b;
    while (step_535360(this, q)) {
        if (q->get24() > q->m_20) q->m_24 = q->m_20 + 1;
        g_AD126C->Write(&q->m_8, 4, 1, f);
        g_AD126C->Write(&q->m_c, 4, 1, f);
        b = (q->m_10 != 0) ? true : false;
        g_AD126C->Write(&b, 1, 1, f);
        g_AD126C->Write(&q->m_14, 4, 1, f);
        g_AD126C->Write(&q->m_18, 1, 1, f);
        g_AD126C->Write(&q->m_19, 1, 1, f);
        g_AD126C->Write(&q->m_1c, 4, 1, f);
        g_AD126C->Write(&q->m_20, 4, 1, f);
        g_AD126C->Write(&q->m_24, 4, 1, f);
        g_AD126C->Write(&q->m_28, 1, 1, f);
        g_AD126C->Write(&q->m_29, 1, 1, f);
        g_AD126C->Write(&q->m_2a, 1, 1, f);
    }
    return 1;
}

// 535840 SoundManager::ReattachCharacterSounds: Removes the sounds of all characters and attaches them again from their own sound template (after loading a game).
void SndEng_535840o::ReattachCharacterSounds()
{
    Lst_535840o l;
    Evt_535840o *p = 0;
    while (evt.Ok(p = evt.NextSibling(p))) {
        p->s.AssertValid();
        if (g_Recs_535840o[p->s.v].obj->w0a < 0x200) {
            l.pushback(new Evt_535840o(p->s, 0, 0));
            DetachObjectSound(p->s);
            p = 0;
        }
    }
    Evt_535840o *q = 0;
    while (l.Ok(q = l.NextSibling(q)))
        AttachObjectSound(q->s, 1);
    l.DeleteAll();
}
