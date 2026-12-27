#include "sound/FlxStreamer_74DF08.h"
#include "sound/FlxStreamer_74DEF0.h"

/* FlxStreamer: 11 methods byte-matched by a class worker (K7_sonnet); model in include/cls/FlxStreamer.h */
/* ---- all ---- */
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
// 53EEC0 FlxStreamer::FlxStreamer: Constructor: remembers archive and record number.
FlxStreamer::FlxStreamer(Src *s, int i) {
    ok = 0;
    data = 0;
    cur = 0;
    size = 0;
    src = s;
    idx = i;
}
// 53EF20 FlxStreamer::Initialize: Reads the 60 byte header and resets the reading place; returns 1 on success.
char FlxStreamer::Initialize() {
    char r = 0;
    if (src->io(idx, hdr, 0x3c, 0) == 0x3c)
        r = Reset_53EF60();
    if (r)
        ok = 1;
    return r;
}
// 53EF60 FlxStreamer::Reset: Takes the data size from the archive, prints a message if the header says something else and goes to the start; returns 1 on success.
char FlxStreamer::Reset_53EF60() {
    char buf[0x800];
    size = 0;
    pos = 0;
    Pair p;
    p = src->get(idx);
    if (!p.z() && !p.m()) {
        size = p.b - 0x3c;
        if (size != dataLen) {
            sprintf(buf, g_s790a5c, dataLen, size, idx, p.b, p.a);
            Debug_Print(buf);
        }
        return Seek(0);
    }
    return 0;
}
// 53F000 FlxStreamer::Seek: Sets the reading place; returns 0 beyond the end.
char FlxStreamer::Seek(unsigned int n) {
    if (n < (unsigned int)size && size != 0) {
        pos = n;
        return 1;
    }
    return 0;
}
// 53F020 FlxStreamer::Read: Reads at most n bytes from the archive and moves on; returns the number read.
int FlxStreamer::Read_53F020(unsigned int n, void *buf) {
    if (!ok) return 0;
    unsigned int a = vf014_0053F070();
    unsigned int c = n < a ? n : a;
    if (c > 0) {
        src->io(idx, buf, c, pos + 0x3c);
        pos += c;
    }
    return c;
}
// 53F0F0 MappedStreamer::Initialize: Reads the header and resets the reading place, prints a message on failure; returns 1 on success.
char FlxStreamer::Initialize_53F0F0() {
    char r = 0;
    if (src->io(idx, hdr, 0x3c, 0) == 0x3c) {
        r = Reset_53EF60();
        if (!r)
            Debug_Print(g_s790ac4);
    }
    if (r)
        ok = 1;
    return r;
}
// 53F1E0 MappedStreamer::Seek: Sets the reading pointer; returns 0 beyond the end.
char FlxStreamer::Seek_53F1E0(unsigned int n) {
    if (n < (unsigned int)size && size != 0 && data != 0) {
        cur = n + data;
        return 1;
    }
    return 0;
}
// 53F210 MappedStreamer::Read: Copies at most n bytes and moves on; returns the number.
int FlxStreamer::Read_53F210(unsigned int n, void *buf) {
    if (!ok) return 0;
    unsigned int a = vf014_0053F070();
    unsigned int c = n < a ? n : a;
    if (c > 0) {
        memcpy(buf, (void *)cur, c);
        cur += c;
    }
    return c;
}
// 53F2D0 MemoryStreamer::Initialize: Resets the reading place and marks the streamer as ready if that worked; returns this.
char FlxStreamer::Initialize_53F2D0() {
    if (Reset_53EF60())
        ok = 1;
    else
        ok = 0;
    return ok;
}
// 53F300 MemoryStreamer::Seek: Sets the reading pointer; returns 0 beyond the end.
char FlxStreamer::Seek_53F300(unsigned int n) {
    if (n < (unsigned int)size && size != 0) {
        cur = data + n;
        return 1;
    }
    return 0;
}
// 53F330 MemoryStreamer::Read: Copies at most n bytes and moves on; returns the number.
int FlxStreamer::Read_53F330(unsigned int n, void *buf) {
    if (!ok) return 0;
    unsigned int a = vf014_0053F070();
    unsigned int c = n < a ? n : a;
    if (c > 0) {
        memcpy(buf, (void *)cur, c);
        cur += c;
    }
    return c;
}

// Three empty destructors whose only effect is the vftable store of Streamer
struct D53EF10_O2g : public Streamer { virtual ~D53EF10_O2g(); };
struct D53F0E0_O2g : public Streamer { virtual ~D53F0E0_O2g(); };
struct D53F2C0_O2g : public Streamer { virtual ~D53F2C0_O2g(); };
// 53EF10 FlxStreamer::~FlxStreamer: Destructor, empty.
D53EF10_O2g::~D53EF10_O2g() {}
// 53F0E0 MappedStreamer::~MappedStreamer: Destructor, empty.
D53F0E0_O2g::~D53F0E0_O2g() {}
// 53F2C0 MemoryStreamer::~MemoryStreamer: Destructor, empty.
D53F2C0_O2g::~D53F2C0_O2g() {}
