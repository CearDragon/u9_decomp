// Saver_51D250w.h : objects only the save entry (0x51D250) uses
#ifndef SAVER_51D250W_H
#define SAVER_51D250W_H
#include "game/SaveGame_51DD50.h"
struct NpcR_51D250 { V3i_51D250 GetPosition(); Quat_51D250 GetRotation(); };
struct Hero2_51D250 { char _0[0xf4]; int mf4; char _f8[0x140 - 0xf8]; float f140, f144, f148; float g140() { return f140; } float g144() { return f144; } float g148() { return f148; } };
struct Map_51D250 { char _0[0x20]; int f20; };
struct Av2_51D250 { char _0[0xbc]; Hero2_51D250 *hero; char _c0[0xcc - 0xc0]; Map_51D250 *map; NpcR_51D250 *Avatar_GetObject(); };
extern Av2_51D250 *g_av2_51D250;
struct Snd_51D250 { void Update_5351B0(); };
extern Snd_51D250 *g_snd_51D250;
Blob_51D250 *__fastcall SaveGame_MakeThumbnail(int, int, int);   // 0x51CD70
extern char s_AD1278_51D250[];
#endif
