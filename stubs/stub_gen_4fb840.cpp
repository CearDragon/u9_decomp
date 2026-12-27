// vc5flags: /Od /Ox /Gy   (= /O2 without /Gf: every string literal has its own copy)
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
struct Option { char _0[0x48]; };
struct IntOption : Option { int value; Option *def(int v) { value = v; return this; } };
struct StrOption : Option { char value[100]; Option *def(const char *v) { strcpy(value, v); return this; } };
struct Options {
    StrOption g_98F538;
    IntOption g_98F5E4;
    IntOption g_98F630;
    IntOption g_98F67C;
    IntOption g_98F6C8;
    IntOption g_98F714;
    IntOption g_98F760;
    IntOption g_98F7AC;
    IntOption g_98F7F8;
    IntOption g_98F844;
    IntOption g_98F890;
    IntOption g_98F8DC;
    IntOption g_98F928;
    IntOption g_98F974;
    IntOption g_98F9C0;
#if U9_VER >= 107
    IntOption g_98FA0C;
    IntOption g_98FA58;
    IntOption g_98FAA4;
#endif
    IntOption g_98FAF0;
#if U9_VER >= 118
    IntOption g_98FB3C;
    IntOption g_98FB88;
    IntOption g_98FBD4;
    IntOption g_98FC20;
    IntOption g_98FC6C;
#endif
    StrOption g_98FCB8;
    IntOption g_98FD64;
    IntOption g_98FDB0;
    IntOption g_98FDFC;
    IntOption g_98FE48;
    IntOption g_98FE94;
    IntOption g_98FEE0;
    IntOption g_98FF2C;
    IntOption g_98FF78;
    IntOption g_98FFC4;
    IntOption g_990010;
    IntOption g_99005C;
    IntOption g_9900A8;
    IntOption g_9900F4;
    IntOption g_990140;
    IntOption g_99018C;
    IntOption g_9901D8;
    IntOption g_990224;
    StrOption g_990270;
    StrOption g_99031C;
#if U9_VER >= 118
    IntOption g_9903C8;
    IntOption g_990414;
    IntOption g_990460;
    IntOption g_9904AC;
#endif
    IntOption g_9904F8;
    IntOption g_990544;
    IntOption g_990590;
    IntOption g_9905DC;
    IntOption g_990628;
    IntOption g_990674;
    IntOption g_9906C0;
    IntOption g_99070C;
    IntOption g_990758;
    IntOption g_9907A4;
    IntOption g_9907F0;
    IntOption g_99083C;
    IntOption g_990888;
#if U9_VER >= 107
    IntOption g_9908D4;
#endif
    IntOption g_990920;
    IntOption g_99096C;
    IntOption g_9909B8;
    IntOption g_990A04;
    IntOption g_990A50;
    IntOption g_990A9C;
    IntOption g_990AE8;
    IntOption g_990B34;
    IntOption g_990B80;
    IntOption g_990BCC;
    StrOption g_990C18;
    StrOption g_990CC4;
#if U9_VER >= 118
    IntOption g_990D70;
#endif
    IntOption g_990DBC;
    StrOption g_990E08;
#if U9_VER >= 118
    StrOption g_990EB4;
#endif
    IntOption g_990F60;
    IntOption g_990FAC;
    IntOption g_990FF8;
    StrOption g_991044;
    StrOption g_9910F0;
    IntOption g_99119C;
    IntOption g_9911E8;
    IntOption g_991234;
    IntOption g_991280;
    IntOption g_9912CC;
    IntOption g_991318;
    IntOption g_991364;
    IntOption g_9913B0;
    IntOption g_9913FC;
    IntOption g_991448;
    IntOption g_991494;
    IntOption g_9914E0;
    IntOption g_99152C;
    IntOption g_991578;
    IntOption g_9915C4;
    StrOption g_991610;
    StrOption g_9916BC;
    StrOption g_991768;
    StrOption g_991814;
};
extern Options g_opt;
struct OptionDef { char section[32]; char name[32]; Option *option; int flags; };
// section, name, object with its default value
OptionDef g_options[] = {
    { "Interface", "Current_Keymap", g_opt.g_98F538.def("default.kmp"), 0 },
    { "Interface", "QuickSpellTargeting", &g_opt.g_98F5E4, (g_opt.g_98F5E4.value = 1, 0) },
    { "Performance", "CameraZoom", &g_opt.g_98F630, (g_opt.g_98F630.value = 600, 0) },
    { "Performance", "CameraDistance", &g_opt.g_98F67C, (g_opt.g_98F67C.value = 400, 0) },
    { "Performance", "FarClippingPlaneDistance", &g_opt.g_98F6C8, (g_opt.g_98F6C8.value = 5000, 0) },
    { "Performance", "MiddleClippingPlaneDistance", &g_opt.g_98F714, (g_opt.g_98F714.value = 3500, 0) },
    { "Performance", "DungeonClippingPlaneDistance", &g_opt.g_98F760, (g_opt.g_98F760.value = 2000, 0) },
    { "Performance", "MaxObjCullSize", &g_opt.g_98F7AC, (g_opt.g_98F7AC.value = 60, 0) },
    { "Performance", "CullStartDist", &g_opt.g_98F7F8, (g_opt.g_98F7F8.value = 1000, 0) },
    { "Performance", "Use16BitTextures", &g_opt.g_98F844, (g_opt.g_98F844.value = 0, 0) },
    { "Performance", "UseCompressedTextures", &g_opt.g_98F890, (g_opt.g_98F890.value = 0, 0) },
    { "Performance", "MaximumPortalRange", &g_opt.g_98F8DC, (g_opt.g_98F8DC.value = 1000, 0) },
    { "Performance", "PoofFlames", &g_opt.g_98F928, (g_opt.g_98F928.value = 0, 0) },
    { "Performance", "PoofOptimize", &g_opt.g_98F974, (g_opt.g_98F974.value = 0, 0) },
    { "Performance", "HiResSky", &g_opt.g_98F9C0, (g_opt.g_98F9C0.value = 0, 0) },
#if U9_VER >= 107
    { "Performance", "DeadPoolLifeTime", &g_opt.g_98FA0C, (g_opt.g_98FA0C.value = 60, 0) },
    { "Performance", "DeadPoolSize", &g_opt.g_98FA58, (g_opt.g_98FA58.value = 32, 0) },
    { "Performance", "DisplayMetrics", &g_opt.g_98FAA4, (g_opt.g_98FAA4.value = 0, 0) },
#endif
    { "Performance", "MaxProcessPercent", &g_opt.g_98FAF0, (g_opt.g_98FAF0.value = 5, 0) },
#if U9_VER >= 118
    { "Performance", "MaxMeshesPerFrame", &g_opt.g_98FB3C, (g_opt.g_98FB3C.value = 2, 0) },
    { "Performance", "MeshCacheDeadTime", &g_opt.g_98FB88, (g_opt.g_98FB88.value = 15, 0) },
    { "Performance", "MeshCacheMemorySize", &g_opt.g_98FBD4, (g_opt.g_98FBD4.value = 6291456, 0) },
    { "Performance", "MaxInstancesPerFrame", &g_opt.g_98FC20, (g_opt.g_98FC20.value = 5, 0) },
    { "Performance", "UseTerrainDetailLevels", &g_opt.g_98FC6C, (g_opt.g_98FC6C.value = 1, 0) },
#endif
    { "Sound", "DeviceName", &g_opt.g_98FCB8, (strcpy(g_opt.g_98FCB8.value, "Primary"), 0) },
    { "Sound", "SoundEnabled", &g_opt.g_98FF2C, (g_opt.g_98FF2C.value = 1, 0) },
    { "Sound", "SpeakerConfig", &g_opt.g_98FD64, (g_opt.g_98FD64.value = 1, 0) },
    { "Sound", "SpeakerGeometry", &g_opt.g_98FDB0, (g_opt.g_98FDB0.value = 1, 0) },
    { "Sound", "NASoundCount", &g_opt.g_98FDFC, (g_opt.g_98FDFC.value = 5, 0) },
    { "Sound", "ASoundCount", &g_opt.g_98FE48, (g_opt.g_98FE48.value = 5, 0) },
    { "Sound", "Enable3D", &g_opt.g_98FE94, (g_opt.g_98FE94.value = 1, 0) },
    { "Sound", "Falloff2D", &g_opt.g_98FEE0, (g_opt.g_98FEE0.value = 300, 0) },
    { "Sound", "AvatarOffset", &g_opt.g_98FF78, (g_opt.g_98FF78.value = 10, 0) },
    { "Sound", "StreamDuration", &g_opt.g_98FFC4, (g_opt.g_98FFC4.value = 1000, 0) },
    { "Sound", "EnableAcoustics", &g_opt.g_990010, (g_opt.g_990010.value = 0, 0) },
    { "Sound", "MasterVolume", &g_opt.g_99005C, (g_opt.g_99005C.value = 100, 0) },
    { "Sound", "MusicVolume", &g_opt.g_9900A8, (g_opt.g_9900A8.value = 75, 0) },
    { "Sound", "SpeechVolume", &g_opt.g_9900F4, (g_opt.g_9900F4.value = 100, 0) },
    { "Sound", "SkipFrames", &g_opt.g_990140, (g_opt.g_990140.value = 4, 0) },
    { "Sound", "UseNotify", &g_opt.g_99018C, (g_opt.g_99018C.value = 0, 0) },
    { "Sound", "DebugStreamers", &g_opt.g_9901D8, (g_opt.g_9901D8.value = 0, 0) },
    { "Sound", "CrackleOffset", &g_opt.g_990224, (g_opt.g_990224.value = 50, 0) },
    { "Sound", "MinDist", &g_opt.g_990270, (strcpy(g_opt.g_990270.value, "1.0"), 0) },
    { "Sound", "Rolloff", &g_opt.g_99031C, (strcpy(g_opt.g_99031C.value, "1.0"), 0) },
#if U9_VER >= 118
    { "Sound", "UseSFXCache", &g_opt.g_9903C8, (g_opt.g_9903C8.value = 1, 0) },
    { "Sound", "SFXCacheUsesPool", &g_opt.g_990414, (g_opt.g_990414.value = 1, 0) },
    { "Sound", "SFXCacheSize", &g_opt.g_990460, (g_opt.g_990460.value = 3072, 0) },
    { "Sound", "SFXCacheExpireTime", &g_opt.g_9904AC, (g_opt.g_9904AC.value = 30000, 0) },
#endif
    { "Conversation", "EnableAudio", &g_opt.g_9904F8, (g_opt.g_9904F8.value = 1, 0) },
    { "Conversation", "EnableText", &g_opt.g_990544, (g_opt.g_990544.value = 1, 0) },
    { "Conversation", "EnableConvoReplies", &g_opt.g_990590, (g_opt.g_990590.value = 0, 0) },
    { "Lighting", "Flicker", &g_opt.g_9905DC, (g_opt.g_9905DC.value = 0, 0) },
    { "Lighting", "FlickerRange", &g_opt.g_990628, (g_opt.g_990628.value = 500, 0) },
    { "Lighting", "MaxCount", &g_opt.g_990674, (g_opt.g_990674.value = 100, 0) },
    { "Lighting", "SkipFrames", &g_opt.g_9906C0, (g_opt.g_9906C0.value = 2, 0) },
    { "Lighting", "AvatarSkipFrames", &g_opt.g_99070C, (g_opt.g_99070C.value = 2, 0) },
    { "Lighting", "MoveDelta", &g_opt.g_990758, (g_opt.g_990758.value = 10, 0) },
    { "Lighting", "LightQuality", &g_opt.g_9907A4, (g_opt.g_9907A4.value = 2, 0) },
    { "Lighting", "WaterShading", &g_opt.g_9907F0, (g_opt.g_9907F0.value = 1, 0) },
    { "Lighting", "TreeShadows", &g_opt.g_99083C, (g_opt.g_99083C.value = 1, 0) },
    { "Demo", "testingMoongates", &g_opt.g_990888, (g_opt.g_990888.value = 0, 0) },
#if U9_VER >= 107
    { "Game", "KeyboardMouseDistance", &g_opt.g_9908D4, (g_opt.g_9908D4.value = 30, 0) },
#endif
    { "Game", "DefaultToWalking", &g_opt.g_990920, (g_opt.g_990920.value = 1, 0) },
    { "Game", "StartTimeOfDay", &g_opt.g_99096C, (g_opt.g_99096C.value = 1500, 0) },
    { "Game", "TooltipDelayTime", &g_opt.g_9909B8, (g_opt.g_9909B8.value = 0, 0) },
    { "Game", "TooltipDisplayTime", &g_opt.g_990A04, (g_opt.g_990A04.value = -1, 0) },
    { "Game", "Game Rasterizer", &g_opt.g_990A50, (g_opt.g_990A50.value = 3, 0) },
    { "Game", "PromptForDevice", &g_opt.g_990A9C, (g_opt.g_990A9C.value = 0, 0) },
    { "Game", "GameScreenWidth", &g_opt.g_990AE8, (g_opt.g_990AE8.value = 640, 0) },
    { "Game", "GameScreenHeight", &g_opt.g_990B34, (g_opt.g_990B34.value = 480, 0) },
    { "Game", "GameScreenDepth", &g_opt.g_990B80, (g_opt.g_990B80.value = 16, 0) },
    { "Game", "GameMipMapLevel", &g_opt.g_990BCC, (g_opt.g_990BCC.value = 1, 0) },
    { "Game", "DDGUID", &g_opt.g_990C18, (strcpy(g_opt.g_990C18.value, "0,0,0,0,0,0,0,0,0,0,0"), 0) },
    { "Game", "D3DGUID", &g_opt.g_990CC4, (strcpy(g_opt.g_990CC4.value, "2229681632,18090,4559,129,111,0,0,192,32,21,110"), 0) },
#if U9_VER >= 118
    { "Game", "MultiPassChromakey", &g_opt.g_990D70, (g_opt.g_990D70.value = 2, 0) },
#endif
    { "Game", "Show GUI", &g_opt.g_990DBC, (g_opt.g_990DBC.value = 0, 0) },
#if U9_VER >= 118
    { "Game", "MoviePath", &g_opt.g_990E08, (strcpy(g_opt.g_990E08.value, ".\\movies"), 0) },
#else
    { "Game", "MoviePath", &g_opt.g_990E08, (strcpy(g_opt.g_990E08.value, "u:\\gary\\mpeg\\launch"), 0) },
#endif
#if U9_VER >= 118
    { "Game", "LODScale", &g_opt.g_990EB4, (strcpy(g_opt.g_990EB4.value, "1.0"), 0) },
#endif
    { "Game", "LODsFromAvatar", &g_opt.g_990F60, (g_opt.g_990F60.value = 1, 0) },
    { "Game", "IgnoreZforLODs", &g_opt.g_990FAC, (g_opt.g_990FAC.value = 1, 0) },
    { "Game", "AttackHoldDuration", &g_opt.g_990FF8, (g_opt.g_990FF8.value = 2000, 0) },
    { "Game", "Start", &g_opt.g_991044, (strcpy(g_opt.g_991044.value, "0"), 0) },
    { "Game", "SaveStatePath", &g_opt.g_9910F0, (strcpy(g_opt.g_9910F0.value, "0"), 0) },
    { "Game", "Language", &g_opt.g_991610, (strcpy(g_opt.g_991610.value, "En"), 0) },
    { "Game", "SpeedFactor", &g_opt.g_99119C, (g_opt.g_99119C.value = 1, 0) },
    { "Game", "DisableWinKey", &g_opt.g_9911E8, (g_opt.g_9911E8.value = 1, 0) },
    { "Game", "Force4444Alpha", &g_opt.g_991234, (g_opt.g_991234.value = 0, 0) },
    { "System", "TrapErrors", &g_opt.g_991280, (g_opt.g_991280.value = 1, 0) },
    { "System", "ShowErrors", &g_opt.g_9912CC, (g_opt.g_9912CC.value = 0, 0) },
    { "System", "AutomaticMonoScreen", &g_opt.g_991318, (g_opt.g_991318.value = 0, 0) },
    { "System", "MoveSysMonoType", &g_opt.g_991364, (g_opt.g_991364.value = 0, 0) },
    { "System", "drawCollisionCylinders", &g_opt.g_9913B0, (g_opt.g_9913B0.value = 0, 0) },
    { "System", "WarnSpeedLimits", &g_opt.g_9913FC, (g_opt.g_9913FC.value = 0, 0) },
    { "System", "WarnPolyLimit", &g_opt.g_991448, (g_opt.g_991448.value = 2500, 0) },
    { "System", "WarnMeshNumLimit", &g_opt.g_991494, (g_opt.g_991494.value = 250, 0) },
    { "System", "WarnMeshRAMLimit", &g_opt.g_9914E0, (g_opt.g_9914E0.value = 3145728, 0) },
    { "System", "TerrainGridColor", &g_opt.g_99152C, (g_opt.g_99152C.value = 255, 0) },
    { "System", "TerrainLODTextures", &g_opt.g_991578, (g_opt.g_991578.value = 1, 0) },
    { "System", "TintProblemChunkCrossingItems", &g_opt.g_9915C4, (g_opt.g_9915C4.value = 0, 0) },
    { "Video", "GammaRed", &g_opt.g_9916BC, (strcpy(g_opt.g_9916BC.value, "1.0"), 0) },
    { "Video", "GammaGreen", &g_opt.g_991768, (strcpy(g_opt.g_991768.value, "1.0"), 0) },
    { "Video", "GammaBlue", &g_opt.g_991814, (strcpy(g_opt.g_991814.value, "1.0"), 0) },
};
char g_4FB840_sep[4] = "\\";   // literal of the function before this one; it sits between the table and its strings
