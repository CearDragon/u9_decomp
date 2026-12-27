#include "magic/SpellbookButton_5D24B0.h"
#include "magic/SpellbookButton_753C20.h"

/* twin of 004263B0 (auto_twin.py) */
// 5D24B0 SpellbookButton::~SpellbookButton: Destructor: frees the second animation.
K5D24B0::~K5D24B0() { FUN_007108e0((void *)At_(f24, 80)); }

// 5D2510 SpellbookButton::NeedsRedraw: Returns 1 while it flashes.
int SpellbookButton::NeedsRedraw() { return f78 != 0; }
