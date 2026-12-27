// vc5flags: /Ob2
/* Pk_D3e: fun_005bae70, fun_005bae90, fun_005bcc90, fun_005bcd40, fun_005be5c0, fun_005be5f0, fun_005be770, fun_005be7b0, fun_005be910, fun_005be980 (D3e_sonnet) */
#include "light/Weather_5BAE70.h"
// 5BAE70 Weather::IsSunUp: Unused. Returns 1 from 5:30 to 18:30.
int Sky_D3e::IsSunUp() { if (f24 && f0 <= 0x10428 && f0 >= 0x4d58) return 1; return 0; }
// 5BAE90 Weather::IsMoonUp: Unused. Returns 1 before 7:30 and after 16:30.
int Sky_D3e::IsMoonUp() { if (!f24) return 0; if (f0 <= 0xe808 && f0 >= 0x6978) return 0; return 1; }
// 5BCC90 Weather::StartRainSound: Unused. Starts the endless rain sound.
void Sky_D3e::StartRainSound()
{
    if (f414c == 9999) {
        f414c = 0;
        float v = (f6c - 0.5f) * 20.0f;
        g_snd_D3e->PlayInterfaceTemplate(f4144, f4148, 1, &f414c);
        if (Avatar_IsControlLocked_4974A0_5()) v *= 0.3f;
        g_snd_D3e->SetInterfaceVolume(f414c, (int)v);
    }
}
// 5BCD40 Weather::UpdateRainSound: Unused. Sets the loudness of the rain sound by the strength of the storm.
void Sky_D3e::UpdateRainSound()
{
    if ((f44 != 3 && f44 != 4) || (f52d8 & 1)) {
        int h = f414c;
        if (h != 9999) {
            if (g_snd_D3e) g_snd_D3e->StopInterfaceSound(h);
            f414c = 9999;
        }
        return;
    }
    if (f44 == 3 || f44 == 4) {
        if (f414c == 9999) {
            f414c = 0;
            float v = (f6c - 0.5f) * 20.0f;
            g_snd_D3e->PlayInterfaceTemplate(f4144, f4148, 1, &f414c);
            if (Avatar_IsControlLocked_4974A0_5()) v *= 0.3f;
            g_snd_D3e->SetInterfaceVolume(f414c, (int)v);
        } else {
            float v = (f6c - 0.5f) * 20.0f;
            if (Avatar_IsControlLocked_4974A0_5()) v *= 0.3f;
            g_snd_D3e->SetInterfaceVolume(f414c, (int)v);
        }
    }
}
// 5BE5C0 Weather::ShowDebugScreen: Unused. Shows the page "Weather Stat" on the mono screen.
void Sky_D3e::ShowDebugScreen() { f4310 = 1; Con_D3e *c = &f4314; c->Open_4E5A40(); c->Clear_4E5B00(); }
// 5BE5F0 Weather::HideDebugScreen: Unused. Closes the page of the mono screen.
void Sky_D3e::HideDebugScreen() { f4310 = 0; Con_D3e *c = &f4314; c->Clear_4E5B00(); c->Close_4E5AB0(); }
// 5BE770 Weather::CycleWeather: Unused. Test function: raises the storm strength by a quarter and goes to the next kind of weather.
void Sky_D3e::CycleWeather()
{
    f6c += 0.25f;
    if (f6c > 1.0f) f6c = 0.0f;
    f430c = 1;
    f48++;
    if (f48 >= 5) f48 = 0;
    f44 = f48;
}
// 5BE7B0 KeyCommand_CycleWeather: Unused key command: goes to the next kind of weather.
void __stdcall KeyCommand_CycleWeather(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) g_sky_D3e.CycleWeather();
}
// 5BE910 Weather::RemoveLightAreaAt: Removes and deletes the light area with the given place.
void Sky_D3e::RemoveLightAreaAt(float x, float y, float z)
{
    Node_D3e *n = 0;
    while (ok_D3e(n = next_D3e(&list88, n))) {
        if (n->x == x && n->y == y && n->z == z) {
            list88.Unlink_5E0D50_2(n);
            if (n) delete n;
            return;
        }
    }
}
// 5BE980 Weather::RemoveLightArea: Unused. Removes and deletes a given light area.
void Sky_D3e::RemoveLightArea(Node_D3e *n) { list88.Unlink_5E0D50_2(n); if (n) delete n; }
