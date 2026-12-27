#define BASE_PROCESS
#include "magic/SpellCharm.h"
// 64C3D0 SpellCharm::SpellCharm: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellCharm::SpellCharm()
{
    *(int *)((char *)this + 0x18) = 0x7b;
    Init_64C430();
}
