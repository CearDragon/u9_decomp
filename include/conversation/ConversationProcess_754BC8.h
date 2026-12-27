#pragma once
#include "conversation/ConversationProcess_6161F0.h"
/* 0x18-byte node made by 0x618D90 (vptr 0x754BC8); the matched dtor 0x61E220 is in src/cls_pk_s5e_all_class_00754bc8.cpp */
class SpeechNode : public CursorListNode {
public:
    SpeechNode(Txt_T *t, int a, char b, char c) { m0c = t; m10 = a; b14 = b; b15 = c; }
    virtual ~SpeechNode();
    Txt_T *m0c; int m10; char b14, b15;
};

