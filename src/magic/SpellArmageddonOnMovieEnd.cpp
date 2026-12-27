#include "magic/SpellArmageddon.h"
extern int g_ae7c94_GT;
// 645FD0 SpellArmageddon_OnMovieEnd: Callback at the end of the Armageddon movie: sets the global AE7C94 to 1 (the game is over).
void SpellArmageddon_OnMovieEnd()
{
    g_ae7c94_GT = 1;
}
