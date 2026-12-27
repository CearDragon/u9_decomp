#include "world/GameObject_4C05C0.h"

// 4C0890 GameObject::PlaySoundForType: Plays a named sound chosen by the sound group of an object type, or that of its class.
int Obj_4C05C0::PlaySoundForType(const char *a1, int a2, int a3)
{
    ElemSlot s;
    s.set((int)this);
    char c = a3 == 1 ? true : false;
    Tmp_4C0890 L;
    int x;
    if (g_ad1310_4C0890->FindByName(a1, (unsigned char *)&L.f14)) return 0;
    if (g_ad1318_4C0890->GetTemplateOfType(a2, &x) && g_ad1318_4C0890->GetTemplateOfType(g_Rec16_4C05C0[a2].w4, &x)) return 0;
    g_Snd_4C05C0->PlayTemplateOnObject(s, x, L.f14, c);
    return 1;
}

// 4C0AB0 GameObject::PauseSound: Unused. Pauses the sound of the object with 1, resumes it otherwise.
int Obj_4C05C0::PauseSound(int a)
{
    ElemSlot s;
    s.set((int)this);
    int t = a;
    g_Snd_4C05C0->PauseObjectSound(s, t == 1 ? true : false);
    return 1;
}
