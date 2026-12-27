#include "world/TypeNames_54F7B0.h"
#include "world/TypeNames_553560.h"

struct Chk { static bool is0(int x) { return x == 0; } static bool ism1(int x) { return x == -1; } };
// 5532C0 not named: Small constructor {0, 16, 0, 0} for a 16-byte local used only in Trigger_SendToObject.
Hdr_5532C0 *Hdr_5532C0::init() { a = 0; b = 0x10; c = 0; d = 0; return this; }
// 553710 TypeNames::GetNameLength: Returns the length of the name of an object type (record size minus 6), or -1 if there is none.
int __stdcall GetNameLength(unsigned short id) {
    Info_553710 t;
    Info_553710 i = *g_Mgr_AE7C88->get(&t, id);
    int r = i.b;
    if (Chk::is0(r) || Chk::ism1(r) || r <= 7) return -1;
    return r - 6;
}
// 553770 TypeNames::ReadName: Reads the name of an object type (from byte 6 of its record) into a buffer; returns 1 if there is one.
char __stdcall ReadName(unsigned short id, void *buf) {
    Info_553710 t;
    Info_553710 i = *g_Mgr_AE7C88->get(&t, id);
    int r = i.b;
    if (Chk::is0(r) || Chk::ism1(r) || r <= 7) return 0;
    g_Mgr_AE7C88->rd(id, buf, r - 6, 6);
    return 1;
}
// 5537E0 TypeNames::GetInventoryPicture: Reads the word at byte 4 of the type's record, the picture used in the backpack; gives 0x1B81 and returns 0 if there is no record.
char __stdcall GetInventoryPicture(unsigned short id, unsigned short *out) {
    Info_553710 t;
    Info_553710 i = *g_Mgr_AE7C88->get(&t, id);
    int r = i.b;
    if (Chk::is0(r) || Chk::ism1(r)) { *out = 0x1b81; return 0; }
    g_Mgr_AE7C88->rd(id, out, 2, 4);
    return 1;
}

// 553570 TypeNames::Close: Closes and deletes the typename.flx stream.
void Close_553570() { delete g_Strm_553570; g_Strm_553570 = 0; }
// 553850 TypeNames::GetVolume: Reads the number at byte 0 of the type's record, the size of the item; gives -1 and returns 0 if there is no record.
char __stdcall GetVolume_553850(unsigned short id, int *out) {
    Ent_553850 t;
    Ent_553850 i = *g_Strm_553570->rec8(&t, id);
    int r = i.b;
    if (Chk_553850::is0(r) || Chk_553850::ism1(r)) { *out = -1; return 0; }
    g_Strm_553570->rd(id, out, 4, 0);
    return 1;
}
