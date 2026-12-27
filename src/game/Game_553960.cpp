#include "game/Game_553960.h"
static __inline void shut_553960j() {
    delete g_84f818_553960j;
    g_84f818_553960j = 0;
    g_App_553960j.OFC_Shutdown();
#if U9_VER >= 118
    if (g_98c754_553960j) { delete g_98c754_553960j; g_98c754_553960j = 0; }
    if (g_98c750_553960j) { delete g_98c750_553960j; g_98c750_553960j = 0; }
#endif
    if (g_ae7ca8_553960j) { CloseHandle(g_ae7ca8_553960j); g_ae7ca8_553960j = 0; }
}
// 553960 Game_Main: The game's WinMain: refuses a second copy, initializes, runs the message and frame loop and shuts down; returns the exit code.
int __stdcall Game_Main(int a, int, int, int) {
    g_ae7c8c_553960j = a;
#if U9_VER >= 118
    Av_553960j *av = 0;
#endif
    int ok = 1;
    if (!g_ae7ca8_553960j) {
        g_ae7ca8_553960j = CreateEventA(0, 0, 0, g_s7931fc_553960j);
        if (g_ae7ca8_553960j && GetLastError() == 0xb7) {
            if (g_ae7ca8_553960j) { CloseHandle(g_ae7ca8_553960j); g_ae7ca8_553960j = 0; }
            ok = 0;
        }
    }
    if (!ok) return 0;
#ifdef U9_MODERN
    u9_fixes_start();
#endif
    if (Game_Init_553B80()) {
        if (!Game_Start_553E70()) {
            shut_553960j();
        } else {
            while (g_App_553960j.PumpMessages()) {
                if (g_1325a58_553960j) {
                    g_850228_553960j->RunFrame(0);
                    g_850240_553960j->f2ac = timeGetTime();
                    g_850228_553960j->DrawFrame();
                } else {
                    f576e40_553960j();
                    Game_UpdateWorld();
                }
                Movie_StartPending_585540();
#if U9_VER >= 118
                if (g_ae7c94_553960j) { av = g_850228_553960j; g_850228_553960j->Destroy_5D5C60(); }
#else
                if (g_ae7c94_553960j) g_850228_553960j->Destroy_5D5C60();
#endif
                Random_Below(100);
            }
#if U9_VER >= 118
            delete av;                 // 1.07 does not delete the window it destroyed
#endif
            shut_553960j();
        }
    }
    return g_91aa18_553960j;
}
#include "game/Game_553B80.h"
// 553B80 Game_Init: Sets the paths, creates the mesh and texture caches, the window and the data tables and deletes old nonfixed.N files; returns 0 on failure.
int __fastcall Game_Init() {
    char name[0x100];
    g_850220_553B80j = 1;
    strcpy(g_84f4e0_553B80j, g_98f434_553B80j);
    if (g_84f4e0_553B80j[strlen(g_84f4e0_553B80j)] == '\\') g_84f4e0_553B80j[strlen(g_84f4e0_553B80j)] = 0;
    strcpy(g_84f3d8_553B80j, g_runtime_553B80j);
    int a = g_98f88c_553B80j;
    int b = g_98f8d8_553B80j;
#if U9_VER >= 118      // the two loaders do not exist in 1.07
    int c = g_98fc1c_553B80j;
    g_98c750_553B80j = new LdA_553B80j(c);
    g_98c754_553B80j = new LdB_553B80j;
#endif
    g_App_553B80j.registerClasses(g_ae7c8c_553B80j, 1, 0x4000, 0x1000, 0, -1);
    g_ad1320_553B80j = 1;
    g_84f818_553B80j = new Vid_553B80j;
    g_App_553B80j.PumpMessages();
    if (!g_84f818_553B80j->Init_496300_2()) return 0;
    if (b) g_84f818_553B80j->set4(1);
    else g_84f818_553B80j->SetUse16BitBitmaps(a);
    g_98f320_553B80j->Clear_4F2110();
    ClearMemoryBitmaps(g_84f7f4_553B80j);
    for (int i = 0; i < 0x100; i++) {
        sprintf(name, g_nonfixed_553B80j, i);
        f711890(Path_Build(g_84f4e0_553B80j, g_savegame_553B80j, name, 0));
    }
    Map_InitAll();
    return 1;
}
#include "game/Game_553E70.h"
// 553E70 Game_Start: Creates the world and starts play from the character file, the saved start.dat or, for a new game, after the intro movie; returns 0 on failure.
int __fastcall Game_Start() {
    char buf[0x104];
    char buf2[0x100];
    P8_553E70j p;
    strcpy(buf, g_99108c_553E70j);
    if (strlen(buf) > 5) {
        if (CharacterFile_Load(buf)) return 1;
    }
    int ebx = g_saver_553E70j->ReadHeader(-1);
    int sv3c = g_saver_553E70j->f3c;
    p = g_saver_553E70j->p20;
    float sv40 = g_saver_553E70j->f40;
    g_mgr_553E70j = new Mgr2_553E70j;
    g_mgr_553E70j->fd8 = p;
    if (!g_mgr_553E70j->Init_49D890(sv3c, &p, sv40, 6, 0)) return 0;
    g_83d3b0_553E70j->fa8.set(g_saver_553E70j->f4c.a, g_saver_553E70j->f4c.b);
    if (g_ad1320_553E70j && g_mgr_553E70j) {
        g_snd_553E70j->Shutdown();
        int a1 = g_99000c_553E70j, a2 = g_98ff28_553E70j, a3 = g_98fedc_553E70j, a4 = g_98fe44_553E70j, a5 = g_98fe90_553E70j;
        g_snd_553E70j->SetOptions(a5, a4, a3, a2, a1);
        int b1 = g_98fdf8_553E70j, b2 = g_98fdac_553E70j; g_snd_553E70j->SetSpeakerConfig(b2, b1);
        g_snd_553E70j->Initialize(g_mgr_553E70j->f4);
    }
    if (!ebx) {
        g_snd_553E70j->SetPaused(1);
        if (!g_objmgr_553E70j->GetRoot()) {
            g_objmgr_553E70j->PushRoot(new W_553E70j);
        }
        Movie_Play(0, Game_IntroMovieEndCallback_553950);
    }
    g_mgr_553E70j->StartWorld();
    if (ebx) {
        g_saver_553E70j->LoadFromSlot(ebx);
        return 1;
    }
    f711890(Path_Build_5DFEC0(g_84f4e0_553E70j, g_savegame_553E70j, g_s793224_553E70j, 0));
    f711890(Path_Build_5DFEC0(g_84f4e0_553E70j, g_savegame_553E70j, g_s793230_553E70j, 0));
    f711890(Path_Build_5DFEC0(g_84f4e0_553E70j, g_savegame_553E70j, g_s793240_553E70j, 0));
    for (int i = 0; i < 0x100; i++) {
        sprintf(buf2, g_fmt_553E70j, i);
        f711890(Path_Build_5DFEC0(g_84f4e0_553E70j, g_savegame_553E70j, buf2, 0));
    }
    return 1;
}
