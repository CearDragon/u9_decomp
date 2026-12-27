#pragma once
struct Ent_630F10 { char pad[0xc]; unsigned flags; };
struct Sub_630F10 { char pad[0x1c]; Ent_630F10 *m1c; };
struct Av_630F10 { char pad[0xc0]; Sub_630F10 *mc0; };
extern Av_630F10 *g_Av_630F10;
