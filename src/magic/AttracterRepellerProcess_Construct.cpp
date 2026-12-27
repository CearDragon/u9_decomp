#include "magic/AttracterRepellerProcess_6341A0.h"
char g_strARP_name[4];
AttracterRepellerProcess::~AttracterRepellerProcess() {}
void AttracterRepellerProcess::Run() {}
void VObj_ARP::a() {}
void VObj_ARP::vf004() {}
// 6341A0 AttracterRepellerProcess::AttracterRepellerProcess: Constructor: starts the pull or push of an attractor.
AttracterRepellerProcess::AttracterRepellerProcess(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strARP_name);
    m18 = 0x41;
    SetRunMask(0x3f);
    if (m_e0 == 0) {
        m_d8.touch();
        ((Obj_ARP *)g_Recs[m_d8.v].id)->AddFlags(0x8000);
    } else {
        m174 = 0;
        unsigned k = (m_e0 >> 4) & 0xf;
        if (k == 0) k = 1;
        int c = m_e0 & 0xf;
        c <<= 7;
        m170 = c * c;
        m178 = 400u / (k * 3 * 4);
        m_d8.touch();
        ((Obj_ARP *)g_Recs[m_d8.v].id)->MaskFlags(0xffff7fff);
        m168 = 0;
        ((VObj_ARP *)this)->vf004();
    }
}
