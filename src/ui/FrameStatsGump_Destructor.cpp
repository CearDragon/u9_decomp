/* Pk_S11f: fun_005ceb60 (S11f_sonnet); the base is private to this file: LabelGump's destructor is 0x41AAE0 elsewhere, 0x5C4720 here */
#define LabelGump LabelGump_5CEB60
#include "ui/FrameStatsGump.h"
extern "C" void free(void *);
// 5CEB60 FrameStatsGump::~FrameStatsGump: Destructor: frees the text.
FrameStatsGump::~FrameStatsGump() { free(f90); }
