#ifndef S9E_FONTS_H
#define S9E_FONTS_H
struct GlS9 { int off, pad; };
struct FhS9 { char pad0[4]; unsigned short w4; char pad[0x10 - 6]; GlS9 g[1]; };
struct FeS9 { FhS9 *f; int base; int c8; };
extern FeS9 *g_fontsS9;
extern int g_nfontsS9;
#endif
