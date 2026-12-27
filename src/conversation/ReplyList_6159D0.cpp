#include "conversation/ReplyList_60C300.h"
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
// 6159D0 GlobalFlags::Get: Returns the value (one byte) of a global flag, 0 for a number outside 0-1023.
char Flags_006159D0::Get_6159D0(int i) { if (i < 0 || i >= 0x400) return 0; return m[i]; }
// 6159F0 GlobalFlags::Set: Stores the value of a global flag; ignores numbers outside 0-1023.
void Flags_006159F0::Set_6159F0(int i, char v) { if (i >= 0 && i < 0x400) m[i] = v; }
// 616330 ReplyList::FindState: Returns the state number of the answer with this text, or -1.
int List_00616330::FindState(const char *name) {
    Node_00616330 *n = First();
    int r = -1;
    for (; n; n = n->next()) {
        if (strcmp(name, *n->f10) == 0) { r = n->fc; break; }
    }
    return r;
}
