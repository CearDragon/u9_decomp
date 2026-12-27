#include "magic/SpellLevitate.h"
int Spell::Load(int *) { return 0; }
char SpellLevitate::PlayCastAnimation() { return 0; }
void Obj_SpellLevitate::WakePhysics() {}
SpellLevitate::~SpellLevitate() {}
void Spell::Run() {}
void Spell::PostLoad() {}
void Spell::vf014() {}
void Spell::Sleep() {}
void Spell::Suspend() {}
void Spell::Resume() {}
void Spell::WaitFor() {}
void Spell::MakeWait() {}
void Spell::Finish() {}
void Spell::CanRun() {}
void Spell::CheckObjects() {}
void Spell::SetMap() {}
void Spell::AddObject() {}
void Spell::ClearMap() {}
void Spell::RemoveObject() {}
void Spell::IsOnMap() {}
void Spell::HasObject() {}
void Spell::SetCurrentMap() {}
void Spell::OnCastAnimEvent(int, int) {}
void Spell::OnCastAnimEnd(int *) {}
struct SpellX {
    virtual ~SpellX();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad();
    virtual void vf014();
    virtual void Sleep();
    virtual void Suspend();
    virtual void Resume();
    virtual void WaitFor();
    virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun();
    virtual void CheckObjects();
    virtual void SetMap();
    virtual void AddObject();
    virtual void ClearMap();
    virtual void RemoveObject();
    virtual void IsOnMap();
    virtual void HasObject();
    virtual void SetCurrentMap();
    virtual void OnCastAnimEvent(int, int);
};
void SpellX::PostLoad() {}
void SpellX::vf014() {}
void SpellX::Sleep() {}
void SpellX::Suspend() {}
void SpellX::Resume() {}
void SpellX::WaitFor() {}
void SpellX::MakeWait() {}
void SpellX::Finish() {}
void SpellX::CanRun() {}
void SpellX::CheckObjects() {}
void SpellX::SetMap() {}
void SpellX::AddObject() {}
void SpellX::ClearMap() {}
void SpellX::RemoveObject() {}
void SpellX::IsOnMap() {}
void SpellX::HasObject() {}
void SpellX::SetCurrentMap() {}
void SpellX::OnCastAnimEvent(int, int) {}
