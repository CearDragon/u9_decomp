/* Unused factory methods of eight conversation-process classes (130 B each), same shape as the
 * family in fam_660520.cpp: build the conversation process from the stored parameters. */
void *operator new(unsigned int);
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};

class C6F93A0 {
public:
    char body[0x318];
    C6F93A0(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker6F9280 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKilligan();
};
// 6F9280 Conversation_CreateKilligan: Creates the conversation process of Killigan when its NPC is used.
void Maker6F9280::Conversation_CreateKilligan()
{
    new C6F93A0(a, b, x, z);
}

class C6FF760 {
public:
    char body[0x318];
    C6FF760(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker6FF640 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGwenno();
};
// 6FF640 Conversation_CreateGwenno: Creates the conversation process of Gwenno when its NPC is used.
void Maker6FF640::Conversation_CreateGwenno()
{
    new C6FF760(a, b, x, z);
}

class C700620 {
public:
    char body[0x318];
    C700620(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker700500 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGiovanni();
};
// 700500 Conversation_CreateGiovanni: Creates the conversation process of Giovanni when its NPC is used.
void Maker700500::Conversation_CreateGiovanni()
{
    new C700620(a, b, x, z);
}

class C7036A0 {
public:
    char body[0x318];
    C7036A0(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker703580 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateElva();
};
// 703580 Conversation_CreateElva: Creates the conversation process of Elva when its NPC is used.
void Maker703580::Conversation_CreateElva()
{
    new C7036A0(a, b, x, z);
}

class C7057F0 {
public:
    char body[0x318];
    C7057F0(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker7056D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateCastro();
};
// 7056D0 Conversation_CreateCastro: Creates the conversation process of Castro when its NPC is used.
void Maker7056D0::Conversation_CreateCastro()
{
    new C7057F0(a, b, x, z);
}

class C707F60 {
public:
    char body[0x318];
    C707F60(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker707E40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAngus();
};
// 707E40 Conversation_CreateAngus: Creates the conversation process of Angus when its NPC is used.
void Maker707E40::Conversation_CreateAngus()
{
    new C707F60(a, b, x, z);
}

class C709100 {
public:
    char body[0x318];
    C709100(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker708FE0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAmoranth();
};
// 708FE0 Conversation_CreateAmoranth: Creates the conversation process of Amoranth when its NPC is used.
void Maker708FE0::Conversation_CreateAmoranth()
{
    new C709100(a, b, x, z);
}

class C70A1B0 {
public:
    char body[0x318];
    C70A1B0(ElemSlot a, ElemSlot b, int x, int z);
};
struct Maker70A090 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAltomar();
};
// 70A090 Conversation_CreateAltomar: Creates the conversation process of Altomar when its NPC is used.
void Maker70A090::Conversation_CreateAltomar()
{
    new C70A1B0(a, b, x, z);
}
