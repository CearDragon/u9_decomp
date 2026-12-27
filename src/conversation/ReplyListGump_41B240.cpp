/* Family of 0x5EC1A0 (30 B): 12 members byte-matched from one template
 * (famgen.py; template f3.cpp). Shared declarations first. */
void __cdecl FUN_007108e0(void *);

struct C5EBFD0 {
    void Fin_5EBFD0();
    void *DeletingDtor(unsigned char f);
};
// 5EBFD0 AnimateChestOfFourProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5EBFD0::DeletingDtor(unsigned char f) {
    Fin_5EBFD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EBFD0::Fin_5EBFD0() {}

struct C6E0820 {
    void Fin_6E0820();
    void *DeletingDtor(unsigned char f);
};
// 6E0820 FitzConversationProcess::DeletingDtor: Deleting destructor of the conversation of Fitz.
void *C6E0820::DeletingDtor(unsigned char f) {
    Fin_6E0820();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E0820::Fin_6E0820() {}

struct C426300 {
    void Fin_426300();
    void *DeletingDtor(unsigned char f);
};
// 426300 BookTextBlock::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C426300::DeletingDtor(unsigned char f) {
    Fin_426300();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C426300::Fin_426300() {}

struct C42F1C0 {
    void Fin_42F1C0();
    void *DeletingDtor(unsigned char f);
};
// 42F1C0 WorldClock::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42F1C0::DeletingDtor(unsigned char f) {
    Fin_42F1C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42F1C0::Fin_42F1C0() {}

struct C4307F0 {
    void Fin_4307F0();
    void *DeletingDtor(unsigned char f);
};
// 4307F0 ButterflyMovementController::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C4307F0::DeletingDtor(unsigned char f) {
    Fin_4307F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4307F0::Fin_4307F0() {}

struct C4BD630 {
    void Fin_4BD630();
    void *DeletingDtor(unsigned char f);
};
// 4BD630 GumpNotifer::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4BD630::DeletingDtor(unsigned char f) {
    Fin_4BD630();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4BD630::Fin_4BD630() {}

struct C4D35C0 {
    void Fin_4D35C0();
    void *DeletingDtor(unsigned char f);
};
// 4D35C0 KeyBinding::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D35C0::DeletingDtor(unsigned char f) {
    Fin_4D35C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D35C0::Fin_4D35C0() {}

struct C508360 {
    void Fin_508360();
    void *DeletingDtor(unsigned char f);
};
// 508360 GumpBitmapNode::DeletingDtor: Runs the destructor and frees the node if asked.
void *C508360::DeletingDtor(unsigned char f) {
    Fin_508360();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C508360::Fin_508360() {}

struct C5CF600 {
    void Fin_5CF600();
    void *DeletingDtor(unsigned char f);
};
// 5CF600 CommandListBox::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CF600::DeletingDtor(unsigned char f) {
    Fin_5CF600();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CF600::Fin_5CF600() {}

struct C41B240 {
    void Fin_41B240();
    void *DeletingDtor(unsigned char f);
};
// 41B240 ReplyListGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41B240::DeletingDtor(unsigned char f) {
    Fin_41B240();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41B240::Fin_41B240() {}

struct C41C050 {
    void Fin_41C050();
    void *DeletingDtor(unsigned char f);
};
// 41C050 SpeechGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41C050::DeletingDtor(unsigned char f) {
    Fin_41C050();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41C050::Fin_41C050() {}

struct C5C07A0 {
    void Fin_5C07A0();
    void *DeletingDtor(unsigned char f);
};
// 5C07A0 AI_Goat::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C07A0::DeletingDtor(unsigned char f) {
    Fin_5C07A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C07A0::Fin_5C07A0() {}
