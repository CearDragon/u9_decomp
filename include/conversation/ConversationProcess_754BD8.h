#pragma once
#include "conversation/ConversationProcess_6161F0.h"
/* 0x20-byte node made by 0x619000 (vptr 0x754BD8); dtor 0x61A000 matched in scratch/61A000.cpp */
class TextInputRequest : public CursorListNode {
public:
    TextInputRequest(int a, int b, int c, int d, int e) { m0c = a; m10 = b; m1c = c; m14 = d; m18 = e; }
    virtual ~TextInputRequest();
    int m0c, m10, m14, m18, m1c;
};

