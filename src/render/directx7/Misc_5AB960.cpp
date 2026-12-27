#include "render/directx7/Misc.h"
// 5AD300 GlideTextureCacheEntry::GlideTextureCacheEntry: Constructor of an entry of the list of pictures in system memory.
GlideTextureCacheEntry::GlideTextureCacheEntry() : m_04(0), m_08(0) {}
// 5ADD10 GlideTextureCacheEntry::~GlideTextureCacheEntry: Destructor of an entry; only sets the table of virtual functions.
GlideTextureCacheEntry::~GlideTextureCacheEntry() {}
GlideTextureCacheEntry *use_5AB960(int n) { return new GlideTextureCacheEntry[n]; }
