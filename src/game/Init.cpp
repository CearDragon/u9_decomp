#include "addr.h"
#include "u9.h"
#include "math/Vector.h"
#include "math/Vector3_5B3440.h"

/* Tiny accessor functions (≤5 bytes each) — simple getters/setters/increments
 * that are trivially byte-matchable regardless of optimization flags.
 * One class per function to give each its own COMDAT. */
/* 0x005DD480, 3 B — returns this (identity) */
struct C_5DD480 { void *ret_this(void); };
// 5DD480 not named: Returns its object unchanged: an empty constructor of a base part of the game kernel object.
void *C_5DD480::ret_this(void) { return this; }

/* 0x005DDCC0, 4 B — int getter at this+0x18 */
struct C_5DDCC0 { int get_field18(void); };
// 5DDCC0 ProcessBase::GetType: Returns the process type number that saves use to rebuild it (+0x18).
int C_5DDCC0::get_field18(void) { return *(int *)((char *)this + 0x18); }

/* 0x005DDCF0, 4 B — int getter at this+0x3c */
struct C_5DDCF0 { int get_field3c(void); };
// 5DDCF0 ProcessBase::GetRunMask: Returns the run mask of the process (+0x3C).
int C_5DDCF0::get_field3c(void) { return *(int *)((char *)this + 0x3c); }

/* 0x004D60F0, 4 B — float getter at this+0x24 */
struct C_4D60F0 { float get_f24(void); };
// 4D60F0 Light::GetWrap: Returns how far the light reaches around to the side turned away.
float C_4D60F0::get_f24(void) { return *(float *)((char *)this + 0x24); }

/* 0x004D6110, 4 B — float getter at this+0x28 */
struct C_4D6110 { float get_f28(void); };
// 4D6110 Light::GetRadius: Returns the radius.
float C_4D6110::get_f28(void) { return *(float *)((char *)this + 0x28); }

/* 0x004D42A0, 5 B — set byte at this+0x54 to 1 */
struct C_4D42A0 { void set_byte54(void); };
// 4D42A0 JointTurn::StartReturn: Lets the joint go back to its rest position.
void C_4D42A0::set_byte54(void) { *(char *)((char *)this + 0x54) = 1; }

/* 0x005DFEB0, 3 B — increment dword at this+0 */
struct C_5DFEB0 { void PathBuildStep_Advance(void); };
// 5DFEB0 PathBuildStep_Advance: Moves on to the next of the ten path buffers.
void C_5DFEB0::PathBuildStep_Advance(void) { ++*(int *)this; }

/* 0x00522140, 4 B — increment dword at this+0x14 */
struct C_522140 { void inc_field14(void); };
// 522140 SaveGame::ForbidSaving: Raises the counter that forbids saving.
void C_522140::inc_field14(void) { ++*(int *)((char *)this + 0x14); }

/* 0x00576260, 4 B — int getter at this+0x1c (flags field pattern) */
struct C_576260 { int get_field1c(void); };
// 576260 MeshInstance::GetFaces: Returns the array of faces.
int C_576260::get_field1c(void) { return *(int *)((char *)this + 0x1c); }

/* 0x005C7600, 4 B — free function returning constant -1 (or eax,0xffffffff) */
// 5C7600 TextPaginator_FindWidow: Always returns -1. Seems to be the place of a rule against single lines on a page that was never written.
extern "C" int FUN_005C7600(void) { return -1; }

/* ---- additional sweep (single-instruction tier) ---- */

/* 0x00413490, 3 B — returns 0 (module-local helper in Area_741B78 area) */
// 413490 Area::GetKind: Returns 0, the kind number of the base class.
extern "C" int FUN_00413490(void) { return 0; }

/* 0x004135A0, 4 B — returns this+4 (same as vf020) */
struct C_4135A0 { void *ret_plus4(void); };
// 4135A0 BoxArea::GetRecord: Returns the address of the data after the vtable.
void *C_4135A0::ret_plus4(void) { return (char *)this + 4; }

/* 0x004135D0, 6 B — returns 1 */
// 4135D0 BoxArea::GetKind: Returns 1, the kind number of an area made of boxes.
extern "C" int FUN_004135D0(void) { return 1; }

/* 0x00410080, 9 B — returns this and clears *this */
struct C_410080 { void *clear_and_ret_this(void); };
// 410080 ObjectHandle::ObjectHandle: Constructor of an empty handle.
void *C_410080::clear_and_ret_this(void) { *(int *)this = 0; return this; }

/* 0x00411FB0, 3 B — returns this */
struct C_00411FB0 { void *ret_this(void); };
// 411FB0 not named: Empty constructor that returns this.
void *C_00411FB0::ret_this(void) { return this; }

/* 0x00412390, 3 B — returns this */
struct C_00412390 { void *ret_this(void); };
// 412390 not named: Empty constructor that returns this.
void *C_00412390::ret_this(void) { return this; }

/* 0x00439650, 4 B — int getter at this+0x04 */
struct C_00439650 { int get_field_04(void); };
// 439650 SpeechCodec::GetStream: Returns the stream of the decoder.
int C_00439650::get_field_04(void) { return *(int *)((char *)this + 0x04); }

/* 0x00440E40, 3 B — returns 0 */
// 440E40 AI_CreeperPlant::IsIdleActionDone: Returns 0: the idle activity never ends by itself.
extern "C" int FUN_00440E40(void) { return 0; }

/* 0x00442700, 3 B — returns 0 */
// 442700 AI_Crusty::IsIdleActionDone: Returns 0: the idle activity never ends by itself.
extern "C" int FUN_00442700(void) { return 0; }

/* 0x004AB030, 4 B — int getter at this+0x7c */
struct C_004AB030 { int get_field_7c(void); };
// 4AB030 Body_GetRigidBody: Returns the rigid body of a collision body (field 7C).
#if U9_VER >= 118
int C_004AB030::get_field_7c(void) { return *(int *)((char *)this + 0x7c); }
#else
int C_004AB030::get_field_7c(void) { return *(int *)((char *)this + 0x78); }
#endif

/* 0x0051C0F0, 4 B — int getter at this+0x08 */
struct C_0051C0F0 { int GetMode(void); };
// 51C0F0 WorldCursor::GetMode: Returns the pointer mode, 1 = free mouse pointer.
int C_0051C0F0::GetMode(void) { return *(int *)((char *)this + 0x08); }

/* 0x0051C110, 4 B — int getter at this+0x14 */
struct C_0051C110 { int get_field_14(void); };
// 51C110 WorldCursor::IsDisabled: Returns 1 while the 3-D cursor is off.
int C_0051C110::get_field_14(void) { return *(int *)((char *)this + 0x14); }

/* 0x00553560, 3 B — returns this */
struct C_00553560 { void *TypeNames(void); };
// 553560 TypeNames::TypeNames: Empty constructor of the typename.flx object; returns this.
void *C_00553560::TypeNames(void) { return this; }

/* 0x005574C0, 4 B — int getter at this+0x2c */
struct C_005574C0 { int GetFrameCount(void); };
// 5574C0 Animation::GetFrameCount: Returns the number of frames.
int C_005574C0::GetFrameCount(void) { return *(int *)((char *)this + 0x2c); }

/* 0x00563830, 4 B — int getter at this+0x08 */
struct C_00563830 { int GetCurrent(void); };
// 563830 ModelIterator::GetCurrent: Returns the present model.
int C_00563830::GetCurrent(void) { return *(int *)((char *)this + 0x08); }

/* 0x00576270, 4 B — int getter at this+0x20 */
struct C_00576270 { int get_field_20(void); };
// 576270 MeshInstance::GetMarkerFaces: Returns the array of marker faces.
int C_00576270::get_field_20(void) { return *(int *)((char *)this + 0x20); }

/* 0x00576280, 4 B — int getter at this+0x24 */
struct C_00576280 { int get_field_24(void); };
// 576280 MeshInstance::GetPoints: Returns the array of transformed points.
int C_00576280::get_field_24(void) { return *(int *)((char *)this + 0x24); }

/* 0x00576290, 4 B — int getter at this+0x28 */
struct C_00576290 { int get_field_28(void); };
// 576290 MeshInstance::GetMarkerPoints: Returns the array of transformed marker points.
int C_00576290::get_field_28(void) { return *(int *)((char *)this + 0x28); }

/* 0x005762B0, 4 B — int getter at this+0x2c */
struct C_005762B0 { int GetMaterialStates(void); };
// 5762B0 MeshInstance::GetMaterialStates: Returns the array of material states.
int C_005762B0::GetMaterialStates(void) { return *(int *)((char *)this + 0x2c); }

/* 0x005767F0, 3 B — returns this */
struct C_005767F0 { void *MeshInstanceMaterial(void); };
// 5767F0 MeshInstanceMaterial::MeshInstanceMaterial: Empty constructor of a material state or point; returns this.
void *C_005767F0::MeshInstanceMaterial(void) { return this; }

/* 0x00576D70, 4 B — int getter at this+0x48 */
struct C_00576D70 { int get_field_48(void); };
// 576D70 MeshInstance::GetCoarserLevel: Returns the instance of the next coarser detail level.
int C_00576D70::get_field_48(void) { return *(int *)((char *)this + 0x48); }

/* 0x00586450, 3 B — returns 0 */
// 586450 Rasterizer::HasGammaControl: Returns whether brightness can be changed; 0 here, 1 for Glide.
extern "C" int FUN_00586450(void) { return 0; }

/* 0x005AE8F0, 4 B — int getter at this+0x18 */
struct C_005AE8F0 { int get_field_18(void); };
// 5AE8F0 InterfacePanel::GetState: Returns the number of the present set of visible elements.
int C_005AE8F0::get_field_18(void) { return *(int *)((char *)this + 0x18); }

/* 0x005C7610, 4 B — returns -1 */
// 5C7610 TextPaginator_FindOrphan: Always returns -1. Twin of 5C7600.
extern "C" int FUN_005C7610(void) { return -1; }

/* 0x005C83A0, 3 B — returns this */
struct C_005C83A0 { void *TextLine(void); };
// 5C83A0 TextLine::TextLine: Constructor: does nothing.
void *C_005C83A0::TextLine(void) { return this; }

/* 0x005E4330, 3 B — increment *this */
struct C_005E4330 { void PathBuildStep_Advance_Copy2(void); };
// 5E4330 PathBuildStep_Advance_Copy2: Moves on to the next of the five long path buffers.
void C_005E4330::PathBuildStep_Advance_Copy2(void) { ++*(int *)this; }

/* 0x0071A330, 3 B — returns 0 */
extern "C" int FUN_0071A330(void) { return 0; }

/* 0x007204B0, 3 B — returns 0 */
extern "C" int FUN_007204B0(void) { return 0; }

/* 0x00722440, 3 B — returns 0 */
extern "C" int FUN_00722440(void) { return 0; }


/* clear *this + return this pattern (9 B each, various modules) */
struct C_530660 { void *MusicFile(void); };
// 530660 MusicFile::MusicFile: Constructor: no file.
#if U9_VER >= 118
void *C_530660::MusicFile(void) { *(int *)this = 0; return this; }
#else
void *C_530660::MusicFile(void) { return this; }   // 1.07: the file is a global, not a member
#endif
struct C_530970 { void *SpeechFile(void); };
// 530970 SpeechFile::SpeechFile: Constructor: no file.
#if U9_VER >= 118
void *C_530970::SpeechFile(void) { *(int *)this = 0; return this; }
#else
void *C_530970::SpeechFile(void) { return this; }   // 1.07: the file is a global, not a member
#endif
struct C_530C80 { void *SoundCategoryFile(void); };
// 530C80 SoundCategoryFile::SoundCategoryFile: Constructor: no file.
#if U9_VER >= 118
void *C_530C80::SoundCategoryFile(void) { *(int *)this = 0; return this; }
#else
void *C_530C80::SoundCategoryFile(void) { return this; }   // 1.07: the file is a global, not a member
#endif
struct C_531030 { void *SoundTemplateFile(void); };
// 531030 SoundTemplateFile::SoundTemplateFile: Constructor: no file.
#if U9_VER >= 118
void *C_531030::SoundTemplateFile(void) { *(int *)this = 0; return this; }
#else
void *C_531030::SoundTemplateFile(void) { return this; }   // 1.07: the file is a global, not a member
#endif
struct C_5313C0 { void *SoundAssocFile(void); };
// 5313C0 SoundAssocFile::SoundAssocFile: Constructor: no file.
#if U9_VER >= 118
void *C_5313C0::SoundAssocFile(void) { *(int *)this = 0; return this; }
#else
void *C_5313C0::SoundAssocFile(void) { return this; }   // 1.07: the file is a global, not a member
#endif
struct C_5315F0 { void *SoundEnvironmentFile(void); };
// 5315F0 SoundEnvironmentFile::SoundEnvironmentFile: Constructor: no file.
#if U9_VER >= 118
void *C_5315F0::SoundEnvironmentFile(void) { *(int *)this = 0; return this; }
#else
void *C_5315F0::SoundEnvironmentFile(void) { return this; }   // 1.07: the file is a global, not a member
#endif



/* 0x004AACE0, 6 B — pointer-chain dereference getter */
struct C_4AACE0 { int get_deref_70(void); };
// 4AACE0 Body_GetObjectOf: Returns the object of the first part of a collision body (field 70, first member).
#if U9_VER >= 118
int C_4AACE0::get_deref_70(void) { return *(int *)(*(int *)((char *)this + 0x70)); }
#else
int C_4AACE0::get_deref_70(void) { return *(int *)(*(int *)((char *)this + 0x6c)); }
#endif

/* 0x004DF170, 6 B — returns constant 0x91AAC8 */
// 4DF170 Game_GetVersionText: Returns the text with the version number.
extern "C" int FUN_004DF170(void) { return (int)&a_91AAC8; }

/* 0x005538C0, 5 B — returns 16-bit constant 0x1b81 */
// 5538C0 TypeNames::GetDefaultPicture: Returns 0x1B81, the picture number that means "has no inventory picture".
unsigned short GetDefaultPicture(void) { return 0x1b81; }

/* 0x00556140, 6 B — returns -1, stdcall 4 params */
// 556140 not named: Stub with four arguments that returns -1; WinMain calls it instead of Game_Main in one case.
int __stdcall FUN_00556140(int a, int b, int c, int d) { return -1; }

/* 0x005C8380, 6 B — returns 0, stdcall 7 params */
// 5C8380 not named: Empty twin of Wrap that takes a font argument more; only the unused constructors call it.
int __stdcall FUN_005C8380(int a, int b, int c, int d, int e, int f, int g) { return 0; }

/* 0x004E3830, 9 B — read global, decrement field */
void FUN_004E3830(void)
{
    int **p = (int **)&a_91F0E8;
    --(*p)[1];
}

/* 0x004F3B80, 10 B — extract bit 28 from field at this+0x48 */
struct C_4F3B80 { int get_bit28(void); };
// 4F3B80 NpcRecord::IsInConversation: Returns the flag that the NPC is in a conversation.
int C_4F3B80::get_bit28(void) { return (*(unsigned int *)((char *)this + 0x48) >> 28) & 1; }

/* 0x0053B390, 8 B — sign-bit of this pointer */
struct C_53B390 { int sign_bit(void); };
int C_53B390::sign_bit(void) { return (int)this < 0; }

/* 0x0053B3C0, 8 B — same sign-bit pattern (different class) */
struct C_53B3C0 { int sign_bit(void); };
int C_53B3C0::sign_bit(void) { return (int)this < 0; }

/* 0x0053B3D0, 8 B — bit 30 of this pointer */
struct C_53B3D0 { int bit30(void); };
int C_53B3D0::bit30(void) { return ((unsigned)this >> 30) & 1; }

/* 0x0053B3E0, 11 B — bits 9-21 of this pointer */
struct C_53B3E0 { int bits_9_21(void); };
// 53B3E0 SpaceSound_GetAmbience: Returns the ambient template number, bits 9 to 21.
int C_53B3E0::bits_9_21(void) { return ((unsigned)this >> 9) & 0x1fff; }

/* Batch 2 — self-contained functions */

/* 0x00522150, 12B — refcount decrement */
struct C_522150 { void dec_count(void); };
// 522150 SaveGame::AllowSaving: Lowers the counter that forbids saving, not below 0.
void C_522150::dec_count(void) { int *p = (int *)((char *)this + 0x14); if (*p > 0) --*p; }

/* 0x004032B0, 9B — zero two fields */
struct C_4032B0 { void ResetUpdateState(void); };
// 4032B0 ActivityManager::ResetUpdateState: Sets the position of the round-robin update back to the start.
void C_4032B0::ResetUpdateState(void) { *(int *)((char *)this + 0xc) = 0; *(int *)((char *)this + 0x10) = 0; }

/* 0x00411160, 11B — clear global */
// 411160 InitGlobal_LowerBodyBones: Start-up code for the list of lower body bones at 837E40.
void InitGlobal_LowerBodyBones(void) { a_837E40 = 0; }

/* 0x00411170, 11B — clear global */
// 411170 InitGlobal_UpperBodyBones: Start-up code for the list of upper body bones at 837DB8.
void InitGlobal_UpperBodyBones(void) { a_837DB8 = 0; }

/* 0x004251F0, 8B — store *this to global */
struct C_4251F0 { void store_first(void); };
// 4251F0 Text_SetOrigin: Remembers a point as the start of the following text output.
void C_4251F0::store_first(void) { a_133393C = *(int *)this; }

/* 0x004327B0, 7B — byte getter at +0x11d */
struct C_4327B0 { char get_11d(void); };
// 4327B0 ScreenSprite::IsVisible: Returns whether the picture is on.
char C_4327B0::get_11d(void) { return *(char *)((char *)this + 0x11d); }

/* 0x004B5970, 15B — zero two fields at +0x910/+0x914 */
struct C_4B5970 { void ClearMovers(void); };
// 4B5970 HighwayManager::ClearMovers: Forgets all moving NPCs.
void C_4B5970::ClearMovers(void) { *(int *)((char *)this + 0x910) = 0; *(int *)((char *)this + 0x914) = 0; }

/* 0x004E1020, 11B — zero field at +0xf0 */
struct C_4E1020 { void zero_f0(void); };
// 4E1020 not named: Clears the field F0 of the map once per frame; no reader of the field was found.
void C_4E1020::zero_f0(void) { *(int *)((char *)this + 0xf0) = 0; }

/* 0x00506540, 7B — move +0x1c → +0x18 */
struct C_506540 { void shift_1c_to_18(void); };
// 506540 MarkerPath::UndoAdvance: Goes back to the distance before the last step.
void C_506540::shift_1c_to_18(void) { *(int *)((char *)this + 0x18) = *(int *)((char *)this + 0x1c); }

/* 0x00512D40, 7B — inc +0x80 */
struct C_512D40 { void inc_80(void); };
// 512D40 EffectTemplate::AddRef: Raises the use counter.
void C_512D40::inc_80(void) { ++*(int *)((char *)this + 0x80); }

/* 0x00514A90, 7B — byte getter +0xf8 */
struct C_514A90 { char get_f8(void); };
// 514A90 Effect::IsActive: Returns whether the effect runs.
char C_514A90::get_f8(void) { return *(char *)((char *)this + 0xf8); }

/* Batch 3 — more self-contained sweep */

/* 0x00440C60, 7B — byte getter at large offset */
struct C_440C60 { char NaturalAttack_IsBlockable(void); };
// 440C60 NaturalAttack_IsBlockable: Returns 1 if the natural attack can be blocked.
char C_440C60::NaturalAttack_IsBlockable(void) { return *(char *)((int)this + (char *)&a_785AB8); }

/* 0x0053B3A0, 8B — clear sign bit of this */
struct C_53B3A0 { int clear_sign(void); };
// 53B3A0 ObjectSound_GetOwnTemplate: Returns the template number of property 6 (bits 0 to 30).
int C_53B3A0::clear_sign(void) { return (int)this & 0x7fffffff; }

/* 0x0053B3F0, 8B — mask bits 0-8 of this */
struct C_53B3F0 { int mask_1ff(void); };
// 53B3F0 SpaceSound_GetEnvironment: Returns the EAX environment number, bits 0 to 8.
int C_53B3F0::mask_1ff(void) { return (int)this & 0x1ff; }

/* 0x00556CA0, 13B — zero 3 dwords at [this+0], [+4], [+8] */
struct C_556CA0 { void *zero_3(void); };
// 556CA0 AnimEvent::AnimEvent: Clears an animation event (time, type, value).
void *C_556CA0::zero_3(void) { int *p = (int *)this; p[0] = 0; p[1] = 0; p[2] = 0; return this; }

/* 0x005A6440, 7B — return this+0xf0 */
struct C_5A6440 { void *get_ptr(void); };
// 5A6440 ElementInstance::GetRotation: Returns the rotation relative to the parent.
void *C_5A6440::get_ptr(void) { return (char *)this + 0xf0; }

/* 0x005A6DF0, 7B — byte getter at +0xbc */
struct C_5A6DF0 { char GetAlpha(void); };
// 5A6DF0 ElementInstance::GetAlpha: Returns the opacity of the node, 0 to 1.
char C_5A6DF0::GetAlpha(void) { return *(char *)((char *)this + 0xbc); }

/* 0x005DDF50, 8B — zero field at +0x04 */
struct C_5DDF50 { void zero_04(void); };
// 5DDF50 IntSet::Clear: Sets the count to 0; the array stays allocated.
void C_5DDF50::zero_04(void) { *(int *)((char *)this + 4) = 0; }

/* 0x0051C280, 15B — zero 4 fields */
struct C_51C280 { void zero4(void); };
// 51C280 WorldCursor::ClearHit: Forgets everything that is under the cursor.
void C_51C280::zero4(void) {
    *(int *)((char *)this + 0x3c) = 0; *(int *)((char *)this + 0x40) = 0;
    *(int *)((char *)this + 0x44) = 0; *(int *)((char *)this + 0x38) = 0; }

/* 0x00513FC0, 8B — triple chain load */
struct C_513FC0 { int chain(void); };
// 513FC0 Effect::GetKey: Returns the key number of the effect.
int C_513FC0::chain(void) { return *(int *)(*(int *)(*(int *)this) + 4); }

/* 0x004BEE30, 15B — conditional 16-bit return */
struct C_4BEE30 { unsigned short get_cond(void); };
// 4BEE30 GameObject::GetLinkNumber: Returns the link number, 0 for fixed objects.
unsigned short C_4BEE30::get_cond(void) {
    if (*(char *)((char *)this + 0x14) & 1) return 0;
    return *(unsigned short *)((char *)this + 0x1a); }

/* 0x004E7D20, 11B — copy global to global */
// 4E7D20 not named: Copies a constant into a static variable; purpose unknown.
void FUN_004E7D20(void) { a_98F300 = a_1325A98; }

/* 0x0053ACD0, 11B — boolean null-check of field */
struct C_53ACD0 { bool HasEnvironmentalAudio(void); };
// 53ACD0 SoundManager::HasEnvironmentalAudio: Returns true if the EAX property set is open.
bool C_53ACD0::HasEnvironmentalAudio(void) { return *(int *)((char *)this + 0x48) != 0; }

/* 0x005233E0, 16B — zero field+4 and *this, return this */
struct C_5233E0 { void *zero_two(void); };
// 5233E0 ObjectTagList::ObjectTagList: Constructor: empty list and empty free list.
void *C_5233E0::zero_two(void) { *(int *)((char *)this + 4) = 0; *(int *)this = 0; return this; }

/* 0x005A1F50, 11B — store constant to global */
// 5A1F50 InitGlobal_SoftPolygonArena: Start-up code: sets the free pointer of the polygon memory of the software rasterizer to its start.
void InitGlobal_SoftPolygonArena(void) { a_AFC688 = (int)&a_AFC68C; }

struct Rec16f {
    float m[16];
    Rec16f *Set(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);   // 0x4142B0
};
extern Rec16f g_837F10[64];
// fills the table of 4x4 float records
// 4143F0 InitGlobal_ClassModeMatrix: Start-up code with the constants of all multiplier matrices.
void InitGlobal_ClassModeMatrix()
{
    g_837F10[0].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[1].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[2].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[3].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[4].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[5].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[6].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[7].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[8].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[9].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[10].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[11].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[12].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[13].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[14].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[15].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[16].Set(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    g_837F10[17].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[18].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[19].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[20].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[21].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[22].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[23].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[24].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[25].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[26].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[27].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[28].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[29].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[30].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[31].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[32].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[33].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[34].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[35].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[36].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[37].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[38].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[39].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[40].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[41].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[42].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[43].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[44].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[45].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[46].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[47].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[48].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[49].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[50].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[51].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[52].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[53].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[54].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[55].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[56].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[57].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[58].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[59].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[60].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[61].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[62].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    g_837F10[63].Set(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
}

/* twins of InitGlobal_CrustyOnBackMultipliers (combat_mult.cpp): float-typed stores, lead sweep 2026-12-08 */
extern "C" { float g_Tbl_0084F0F8[11]; float g_Tbl_0084F0C8[11]; }
// 449DA0 InitGlobal_PhysicalOnlyMultipliers: Fills a multiplier row that lets only kinds 0-3, 8 and 9 through. Unused.
void InitGlobal_PhysicalOnlyMultipliers()
{
    g_Tbl_0084F0F8[0] = 1.0f; g_Tbl_0084F0F8[1] = 1.0f; g_Tbl_0084F0F8[2] = 1.0f; g_Tbl_0084F0F8[3] = 1.0f;
    g_Tbl_0084F0F8[4] = 0.0f; g_Tbl_0084F0F8[5] = 0.0f; g_Tbl_0084F0F8[6] = 0.0f; g_Tbl_0084F0F8[7] = 0.0f;
    g_Tbl_0084F0F8[8] = 1.0f; g_Tbl_0084F0F8[9] = 1.0f; g_Tbl_0084F0F8[10] = 0.0f;
}
// 449E10 InitGlobal_MagicOnlyMultipliers: Fills a multiplier row that lets only kinds 4-7 and 10 through.
void InitGlobal_MagicOnlyMultipliers()
{
    g_Tbl_0084F0C8[0] = 0.0f; g_Tbl_0084F0C8[1] = 0.0f; g_Tbl_0084F0C8[2] = 0.0f; g_Tbl_0084F0C8[3] = 0.0f;
    g_Tbl_0084F0C8[4] = 1.0f; g_Tbl_0084F0C8[5] = 1.0f; g_Tbl_0084F0C8[6] = 1.0f; g_Tbl_0084F0C8[7] = 1.0f;
    g_Tbl_0084F0C8[8] = 0.0f; g_Tbl_0084F0C8[9] = 0.0f; g_Tbl_0084F0C8[10] = 1.0f;
}

// 4E17F0 InitGlobal_Epsilon: Start-up code: sets a very small number of about 2 to the power of -51.
void __cdecl InitGlobal_Epsilon(void) {
    double a = Ld_4E17F0(1.0, 0x34);
    double b = Ld_4E17F0(1.0, 0x33);
    g_Pi4E17F0 = b + a;
}

#define S_STAT
#include "io/CachePool.h"
// 4E3800 InitGlobal_NoMeshHandle: Start-up code for an empty mesh handle and its clean-up.
void InitGlobal_NoMeshHandle(void) {
    g_cnt_4E3800.cnt++;
    g_cur_4E3800 = &g_cnt_4E3800;
#if U9_VER >= 118    // 1.07 records have no third word
    g_cnt_4E3800.f8 = 0;
#endif
    atexit(DestroyGlobal_NoMeshHandle);
}

// 5B34A0 InitGlobal_VectorMax: Sets the constant vector with the largest possible number in x, y and z.
void InitGlobal_VectorMax() { a698 = 3.40282347e+38f; a69c = 3.40282347e+38f; a6a0 = 3.40282347e+38f; }

// 5B34C0 InitGlobal_VectorSmallestPositive: Sets the constant vector with the smallest positive number in x, y and z; it is used as if it were the most negative one.
void InitGlobal_VectorSmallestPositive() { a6c8 = 1.17549435e-38f; a6cc = 1.17549435e-38f; a6d0 = 1.17549435e-38f; }

// 5B34E0 InitGlobal_VectorUnitX: Sets the constant vector 1, 0, 0.
void InitGlobal_VectorUnitX() { a6e8 = 1.0f; a6ec = 0.0f; a6f0 = 0.0f; }

// 5B3500 InitGlobal_VectorUnitY: Sets the constant vector 0, 1, 0.
void InitGlobal_VectorUnitY() { a6b8 = 0.0f; a6bc = 1.0f; a6c0 = 0.0f; }

// 5B3520 InitGlobal_VectorUnitZ: Sets the constant vector 0, 0, 1.
void InitGlobal_VectorUnitZ() { a6d8 = 0.0f; a6dc = 0.0f; a6e0 = 1.0f; }

// 5B3540 InitGlobal_VectorZero: Sets the constant vector 0, 0, 0.
void InitGlobal_VectorZero() { a6a8 = 0.0f; a6ac = 0.0f; a6b0 = 0.0f; }
