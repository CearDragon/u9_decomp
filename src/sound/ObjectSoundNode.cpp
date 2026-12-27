#include "sound/ObjectSoundNode.h"

// 535980 ObjectSoundNode::ObjectSoundNode: List node for the sound of an object: reference, object type, template, temporary flag.
ObjectSoundNode::ObjectSoundNode(ElemSlot a, int b, char c)
    : s8(), m10(b), m20(c), m21(0), m24(0), m28(0)
{
    ElemSlot *p = &s8;
    p->Release(p->v);
    p->v = a.v;
    p->AddReference(a.v);
    int r;
    if (p->v == 0 || g_Recs[p->v].id == 0) r = -1;
    else { p->touch(); r = *(unsigned short *)(g_Recs[p->v].id + 10); }
    m0c = r;
    m14 = 0;
}

struct Tbl_531820 { char pad[0x14]; ~Tbl_531820(); };
struct Strm_532880 { ~Strm_532880(); };
// 535A70 ObjectSoundNode::~ObjectSoundNode: Deletes both templates and the running sound.
ObjectSoundNode::~ObjectSoundNode()
{
    delete (Tbl_531820 *)m10;
    delete (Tbl_531820 *)m14;
    delete (Strm_532880 *)m28;
}
