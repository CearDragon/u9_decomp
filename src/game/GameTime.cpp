#include "game/GameTime.h"

// 42EFB0 GameTime::IsBetweenHours: Returns true if the hour of the day is from the first to before the second hour; also over midnight; always true if both are equal.
bool Range_42EFB0::inRange(unsigned a, unsigned b) {
    if (a == b) return 1;
    unsigned x = t / 540000;
    if (a > b) { b += 24; if (x < a) x += 24; }
    if (x >= a && x < b) return 1;
    return 0;
}

// 42F000 GameTime::GameTime: Copy constructor: time of day and day number.
Pair_42F000 *Pair_42F000::vf000_42F000(const Pair_42F000 *p) { a = p->a; b = p->b; return this; }

// 42F020 GameTime::SetTime: Sets time of day and day and gives a copy.
void Pair_42F000::SetTime(Pair_42F000 *out, unsigned x, int y) { b = y; a = x; *out = *this; }

// 42F110 GameTime::AddMilliseconds: Adds ms, carries over into days and returns a copy.
void Pair_42F000::AddMilliseconds(Pair_42F000 *out, unsigned n) {
    a += n;
    while (a > 0xc5c100) { a -= 0xc5c100; b++; }
    out->a = a; out->b = b;
}
