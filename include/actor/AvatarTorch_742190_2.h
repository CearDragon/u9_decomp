// local types of 41A200
#pragma once
struct Col_41A200 { void SetColor(unsigned char, unsigned char, unsigned char); void SetRadius(float); };
struct Snd_41A200 { void MarkLitModelsDirty(Col_41A200 *, int, int); };
extern Snd_41A200 g_snd_41A200;
