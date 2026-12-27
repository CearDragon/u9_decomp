#pragma once
#include "world/SpaceManager_53B620_3.h"
struct Tab_545580 { virtual ~Tab_545580(); };                 // text.dat hash table
extern Flx_O10d *g_ae7c48_545580, *g_ae7c4c_545580;           // text.flx, misctext.flx
extern Tab_545580 *g_ae7c50_545580;
extern unsigned g_ae7c54_545580;
extern unsigned g_ae7848_545580[256];
extern char *g_786c18_545580;                                 // "text.dat"
void __fastcall Crc32_BuildTable_4AEF90_2(unsigned *, unsigned);
char __fastcall HashTable_Read(const char *, Tab_545580 **, unsigned *);
