/* cls_stubs_O2e.cpp lines that need cls/SpellGust.h (split_stubs.py: the run's headers clash in one TU) */
#include "magic/SpellGust.h"
BlowItems_SG::BlowItems_SG(struct ElemSlot, struct V3_SpellGust) {}
V3_SpellGust::V3_SpellGust(struct D3_SpellGust const &) {}
struct P3_SpellGust * Obj_SpellGust::GetPosition(struct P3_SpellGust *) { return 0; }
struct V3_SpellGust * V3_SpellGust::Plus(struct V3_SpellGust *, struct V3_SpellGust *) { return 0; }
struct V3_SpellGust * V3_SpellGust::Times(struct V3_SpellGust *, float) { return 0; }
void V3_SpellGust::nz() {}
// linkfix: unresolved, placeholder
V3_SpellGust::V3_SpellGust(struct V3_SpellGust const &) {}
