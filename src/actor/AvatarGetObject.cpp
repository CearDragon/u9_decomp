// vc5flags: /Og-
#include "u9.h"

// TU compiled /Og- (global opts off): orig frames + non-tail call; /O2 tail-calls.
struct NpcRecord;
void* __fastcall Npc_GetObject_4F1DE0(int index);

class AvatarCls {
public:
    NpcRecord* Avatar_GetObject();
};

// 49D870 Avatar_GetObject: Returns the world object of the Avatar (NPC number 0).
NpcRecord* AvatarCls::Avatar_GetObject() {
    return (NpcRecord*)Npc_GetObject_4F1DE0(0);
}
