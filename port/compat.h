/* compat.h: force-included by the modern compilers only (see survey.py); the VC5 build never sees it.
   Test __clang__ before __GNUC__ and _MSC_VER: clang sets those as well. */
#ifndef U9_COMPAT_H
#define U9_COMPAT_H
#define U9_MODERN 1

/* corrected faults of the original, each with a switch in fixes.txt */
#include "fixes.h"
extern "C" int __cdecl u9_fixed(int);
extern "C" void __cdecl u9_fixes_start();
extern "C" void __cdecl u9_restart(void **once);
extern "C" int u9_menu_closed;
#define FIXED(x) u9_fixed(x)
/* the last type number that the test "is this process a spell" takes. 0x98 BlowItems, 0x99 FadeArmorProcess and 0x9a FireRingWatcher are helpers of spells: their tables end at slot 050, those of spells at 060 */
#define LAST_SPELL (FIXED(FIX_SPELL_WATCHER) ? 0x97 : 0x9a)

#if defined(__GNUC__) && !defined(__clang__)
/* gcc has no __asm { }: the source gives C beside the short blocks */
#define U9_NO_MSASM 1
static inline int u9_round(float f) { int r; __asm__ __volatile__("fistpl %0" : "=m"(r) : "t"(f) : "st"); return r; }
#endif

/* VC5 let a temporary bind to a non-const reference, and an rvalue be cast to a reference.
   Places that need it say U9_LV(expr); with VC5 that is just expr (include/u9port.h). */
template <class T> inline T &u9_lv(const T &x) { return const_cast<T &>(x); }
#define U9_LV(x) u9_lv(x)
template <class T, class U> inline T &u9_lv_cast(const U &x) { return (T &)x; }
#define U9_LV_CAST(T, x) u9_lv_cast<T>(x)

/* The source declares _rotl with unsigned long; the modern compilers know it with other types. */
#define _rotl u9_rotl
extern "C" inline unsigned long __cdecl u9_rotl(unsigned long v, int n) { n &= 31; return n ? (v << n) | (v >> (32 - n)) : v; }

#if !defined(_MSC_VER)
#ifndef __int64
#define __int64 long long
#endif
/* VC5 had no built-in wchar_t: the source has typedef unsigned short wchar_t */
#define wchar_t u9_wchar_t
#endif
#endif
