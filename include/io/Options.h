#pragma once
// Anon_4FB650: option/keymap file paths (4FB650, 4FB670); the struct is OptIni_4FB670 in Area_4FA9F0.h
#include "io/ConfigItem_4FA9F0.h"
struct KeyIni_4FB650 { void Load_4FB650(); };
void __fastcall ReadAll(KeyIni_4FB650 *);
void __fastcall BuildPaths(KeyIni_4FB650 *);
