#ifndef D1B_439030_H
#define D1B_439030_H
/* lit palettes: 64 light levels of a 256 colour palette, as 8, 16 or 32 bit colours */
union Tab_D1b { unsigned char b[64][256]; unsigned short w[64][256]; int d[64][256]; };
extern Tab_D1b g_tab_D1b;                       // 0x83DDB8
extern unsigned char g_pal_D1b[1024];                 // 0x84DDB8
struct Ramp_D1b { float lo[3], hi[3], glow; };
extern Ramp_D1b g_ramp_D1b[32];                 // 0x84E1B8
extern float g_ambScale_D1b;                    // 0x784EF0: 1.62f
extern float g_ambBase_D1b;                     // 0x784EF4: 0.2f
extern float g_spec_D1b;                        // 0x784EF8: 0.8f
void __fastcall ShadeTable_SetPalette(int *pal, int swap, int is565, int bytes);
void __fastcall ShadeTable_Build(int is565, int bytes);
void __fastcall ShadeTable_FillColor(int is565, int n, float *col, float *mul, float *add, int bytes);
void __fastcall ShadeTable_BuildRamps(int is565, int bytes);
extern const float g_edge_D1b;                    // 0x743D7C: 0.75f
#endif
