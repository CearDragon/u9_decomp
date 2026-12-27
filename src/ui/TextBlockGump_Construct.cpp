/* twin of 0041B010 (auto_twin.py) */
#include "ui/TextBlockGump_41AEF0.h"
// 41AEF0 TextBlockGump::TextBlockGump: Constructor: breaks one or more texts into lines inside given rectangles.
K41AEF0::K41AEF0(Cfg_00753EE0 cfg, int w3, int w6, int w7, int w8, int w9, int w10, int w11, int w12, int w13)
    : Base_00753EE0(cfg, w3, -2), m(w6) {
    m.Wrap_5C7E50_2(w7, w8, w9, w10, w11, w12, w13);
}
