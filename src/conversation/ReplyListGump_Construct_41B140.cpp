/* twin of 0041B260 (auto_twin.py) */
#include "conversation/ReplyListGump_41B140.h"
// 41B140 ReplyListGump::ReplyListGump: Constructor: wraps the replies, keeps the number and prefix text and makes one rectangle per reply.
K41B140::K41B140(Cfg_00753EE0 cfg, int w3, int w4, int w5, int w6, int w7, int w8, int w9, int w10, int w11, int w12, int w13)
    : TextBlockGump(cfg, w3, w6, w7, w8, w9, w10, w11, w12, w13, TagB_007423C8()) {
    count = w8;
    f84 = w4;
    f88 = w5;
    items = new Item_007423C8[w8];
    sel = -1;
}
