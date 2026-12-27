/* u9port.h: marks for modern compilers; with VC5 every macro is the original text. The other meaning is in port/compat.h.
   U9_LV(x)          a temporary given to a non-const reference (VC5 allowed it, the standard does not)
   U9_LV_CAST(T, x)  the same with a cast to T & */
#ifndef U9_LV
#define U9_LV(x) x
#define U9_LV_CAST(T, x) (T &)x
#endif
