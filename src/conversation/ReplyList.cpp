#include "conversation/ReplyList_754A00.h"
#include "conversation/ReplyList_6159B0.h"

// 6161F0 ReplyList::AddReply: Puts an answer the player can choose at the front of the list, so the last one added is shown first, with the state number the script gets for it; returns the list for chaining.
Menu_S7c *Menu_S7c::AddReply(int a)
{
    ReplyNode *p = new ReplyNode(a);
    vf004(p);
    m10++;
    return this;
}
// 616280 ReplyList::SetReplyText: Sets the text line of the answer added last; returns the list for chaining.
Menu_S7c *Menu_S7c::SetReplyText(int a)
{
    First()->m10 = a;
    return this;
}

// 6162A0 ReplyList::Clear: Deletes all answers; inlined copy, unused.
void List_6159B0::Clear_6162A0() {
    while (First()) {
        LObj_6159B0 *o = cur();
        remove(cur());
        if (o) delete o;
    }
}
