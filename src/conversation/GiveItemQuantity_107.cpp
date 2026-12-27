#include "conversation/ConversationProcess_61AD10.h"
#if U9_VER < 118
struct Conv_60BA80 { void GiveItemQuantity(Ev_61AD10 *who, int type, int n); };
// 60BA80 (1.07) ConversationProcess::GiveItemQuantity: Only raises the quantity of an item the NPC has already; without one nothing happens.
// 1.18 (61A920) makes the item if there is none, and puts gold into the stack of the Avatar.
void Conv_60BA80::GiveItemQuantity(Ev_61AD10 *who, int type, int n)
{
    Obj_61AD10 *o = who->GetObject_4F1D90();
    int id = o->FindContainedType(type);
    if (id) {
        Slot_61AD10 item;
        item.set(id);
        item.ChangeQuantity(n);
    }
}
#endif
