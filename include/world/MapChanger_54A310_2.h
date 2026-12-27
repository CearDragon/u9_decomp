#pragma once
struct SN_54A310 { void SetName(const char *); void Init(int); };
struct Sr_54A310 { void inc(); };
struct AvF8_54A310 { char _p[0xf8]; int f8; };
struct Adp_54A310 { void StopMoving(int); };
struct Fix_54A310 { void AddReference(int); };
struct Fx_54A310 { char _p[0x6c]; int f6c; };
extern const char g_str_54A310[];
Fx_54A310 *__fastcall Effect_SpawnObjectToObject(int, int, ElemSlot, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float);
