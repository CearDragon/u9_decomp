#pragma once
#include "conversation/ConversationProcess_6161F0.h"
/* ReplyNode (0x14 B): created by the menu object's AddReply. Same layout as include/cls/ReplyNode.h plus an inline ctor. */
class ReplyNode : public CursorListNode {
public:
    ReplyNode(int a) { m0c = a; m10 = 0; }
    virtual ~ReplyNode();
    int m0c;
    Txt_T *m10;
};
/* menu object (this of AddReply / SetReplyText): a reply list; vf004 adds a state */
struct MenuNode_S7c { int _p[4]; int m10; };
class Menu_S7c {
public:
    virtual ~Menu_S7c();
    virtual void vf004(CursorListNode *);
    MenuNode_S7c *First();
    Menu_S7c *AddReply(int);
    Menu_S7c *SetReplyText(int);
    int _p[3];
    int m10;
};
