extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
struct Node_SZD { char _0[4]; Node_SZD *next; char _8[4]; unsigned tm; };
struct List_SZD { char _0[4]; Node_SZD *first; void RemoveAndDelete(Node_SZD *, int); };
class StrikeZone_Debug {
public:
    virtual void v000();
    virtual void Run();
    char _4[0xd4];
    List_SZD lst;
};
