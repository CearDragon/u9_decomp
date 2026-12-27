// O18c_51CD70.h : bitmap blob (portrait in a save game) resampled to 8 bit palette; used by 0x51CD70 only
#ifndef O18C_51CD70_H
#define O18C_51CD70_H
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct Blob_51CD70 { unsigned short w, _2, h, _6; int count, flags; };          // 0x10
struct BlobEnt_51CD70 { int off, size; };                                       // 0x08
struct Frame_51CD70 { unsigned flags; int w, h, x, y; };                        // 0x14, then the line table
struct Img_51CD70 { char _0[0x10]; int off; };
struct Pal_51CD70 { unsigned short _0; unsigned short count; unsigned ent[1]; };
struct Px_51CD70 { unsigned char r, g, b, a; };
extern Pal_51CD70 **g_Pal_51CD70;                                               // 0x84F1C0
void *__cdecl new_51CD70(unsigned);                                             // 0x7108F0
inline Frame_51CD70 *Hd_51CD70(Img_51CD70 *a) { return a == 0 ? 0 : (Frame_51CD70 *)((char *)a + a->off); }
#endif
