#ifndef ARP_H
#define ARP_H
#include "usecode/UseValveProcess.h"
struct Obj_ARP { void AddFlags(int); void MaskFlags(int); };
extern char g_strARP_name[];
struct VObj_ARP { virtual void a(); virtual void vf004(); };
class AttracterRepellerProcess : public Base_UseValveProcess {
public:
    AttracterRepellerProcess(int *);
    virtual ~AttracterRepellerProcess();
    virtual void Run();
    int m_e0;
    char _e4[0x168 - 0xe4];
    int m168;
    char _16c[4];
    int m170;
    int m174;
    unsigned m178;
};
#endif
