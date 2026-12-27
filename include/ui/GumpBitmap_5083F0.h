#ifndef TEX64_O1D_H
#define TEX64_O1D_H
// bitmap manager 0x84F7F4 seen with its real key type: a 64-bit id (41DEC0 / 41DF00 take it by value, two pushes)
struct TexMgr64_O1d { void FreeMemoryBitmap(__int64); void SetMemoryBitmap(__int64, void *); };
#if U9_VER < 118
struct Key64_O1d { unsigned __int64 v; };
struct TexMgrK_O1d { void FreeMemoryBitmap(Key64_O1d); };
#endif
#endif
