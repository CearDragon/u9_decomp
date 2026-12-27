#include "sound/CachedStreamer.h"
#include "sound/FlxStreamer_74DEF0.h"

// 53F490 CachedStreamer::CachedStreamer: Constructor: uses data that lie in the effects cache.
CachedStreamer::CachedStreamer(S_0074DF68 s_, int n_) { b = 0; z = 0; s = s_; n = n_; w = s.d[10]; }
CachedStreamer::~CachedStreamer() {}

struct Rec_530460;
struct Cache_530460 { int ReleaseSound(Rec_530460 *); };
extern Cache_530460 *g_c53F4F0;
struct D53F4F0 : public Streamer {
    int m04; Rec_530460 *m08;
    virtual ~D53F4F0();
};
// 53F4F0 CachedStreamer::~CachedStreamer: Tells the effects cache that the data are no longer used.
D53F4F0::~D53F4F0() { g_c53F4F0->ReleaseSound(m08); }
