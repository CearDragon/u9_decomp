#include "conversation/ReplyListGump_742368.h"
void __cdecl FUN_007108e0(void *);
// 41AFC0 TextBlockGump::~TextBlockGump: Destructor: frees the layout.
inline TextBlockGump::~TextBlockGump() {}     // 1.07: the copy that is not inline comes from TextBlockGump_107.cpp
// 41B360 ReplyListGump::~ReplyListGump: Destructor: frees the rectangles and the layout.
ReplyListGump::~ReplyListGump() {
#if U9_VER >= 118              // 1.07 never freed the rectangles
    FUN_007108e0(items);
#endif
}
