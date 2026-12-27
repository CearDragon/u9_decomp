/* S9a stubs that need cls/SpellWizardEye.h (one header per file: their ElemSlot models differ) */
#include "magic/SpellWizardEye_64E9B0_2.h"
void Pn_SWE::ShowEquipment(char) {}
void Pn_SWE::SetState(int) {}
void Ev_SWE::SetMode(int) {}
void Glob_SWE::SetControlledObject(struct ElemSlot, int) {}
int Obj_SWE9::GetActorControl() { return 0; }
int Npc_SWE::Find() { return 0; }
void Tbl_SWE::MoveNpcToMap(int, int, struct V3_SWE *) {}
V3_SWE::V3_SWE(float const *) {}
void Av_SpellWizardEye::AttachAvatar() {}
