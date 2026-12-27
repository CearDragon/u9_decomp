#include "render/directx6/DirectX.h"

typedef int zp1; typedef int zp2;
#pragma intrinsic(strlen)
// 58C060 DirectX_CollectDeviceNameCallback: Callback of DirectDrawEnumerateEx: adds the text "description (driver)" of a display device to a linked list; returns 1.
int __stdcall DirectX_CollectDeviceNameCallback(int a1, char *a2, char *a3, StrNode_58C060 **a4, int a5) {
    StrNode_58C060 *n = (StrNode_58C060 *)operator new(8);
    n->next = *a4;
    n->str = (char *)operator new(strlen(a3) + strlen(a2) + 4);
    *a4 = n;
    sprintf(n->str, g_fmt_58C060, a2, a3);
    return 1;
}

/* 5917A0: DirectDraw / Direct3D error message box; twin of 58B0B0 */
extern "C" int sprintf(char *, const char *, ...);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned int);
struct Dd_FA70 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
#if U9_VER >= 118
    virtual void vA4();
#endif
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
};
extern Dd_FA70 *g_dd_FA70;
extern char s_797E9C[];
extern char s_797EC0[];
extern char s_797EFC[];
extern char s_797F3C[];
extern char s_797F60[];
extern char s_797FA8[];
extern char s_797FB8[];
extern char s_797FFC[];
extern char s_79804C[];
extern char s_798090[];
extern char s_7980C0[];
extern char s_7980F0[];
extern char s_798138[];
extern char s_798188[];
extern char s_7981B0[];
extern char s_7981D0[];
extern char s_79821C[];
extern char s_798234[];
extern char s_79829C[];
extern char s_7982B4[];
extern char s_79831C[];
extern char s_798378[];
extern char s_7983A4[];
extern char s_798404[];
extern char s_798440[];
extern char s_7984AC[];
extern char s_7984D8[];
extern char s_7984F4[];
extern char s_79854C[];
extern char s_79856C[];
extern char s_7985CC[];
extern char s_798650[];
extern char s_7986BC[];
extern char s_79871C[];
extern char s_798774[];
extern char s_7987E0[];
extern char s_798858[];
extern char s_7988B8[];
extern char s_798920[];
extern char s_798994[];
extern char s_7989F0[];
extern char s_798A70[];
extern char s_798ABC[];
extern char s_798B00[];
extern char s_798B48[];
extern char s_798B74[];
extern char s_798BB0[];
extern char s_798C14[];
extern char s_798C44[];
extern char s_798C90[];
extern char s_798CE8[];
extern char s_798D4C[];
extern char s_798DB8[];
extern char s_798DF0[];
extern char s_798E38[];
extern char s_798E60[];
extern char s_798E90[];
extern char s_798EE8[];
extern char s_798F14[];
extern char s_798F2C[];
extern char s_798F64[];
extern char s_798FA8[];
extern char s_798FD4[];
extern char s_798FF4[];
extern char s_799050[];
extern char s_799094[];
extern char s_7990E8[];
extern char s_799140[];
extern char s_7991A8[];
extern char s_7991DC[];
extern char s_799200[];
extern char s_799234[];
extern char s_799294[];
extern char s_7992C4[];
extern char s_79932C[];
extern char s_79939C[];
extern char s_799414[];
extern char s_799444[];
extern char s_799478[];
extern char s_7994CC[];
extern char s_7994D8[];
extern char s_7994F4[];
extern char s_799534[];
extern char s_7995B4[];
extern char s_79961C[];
extern char s_799660[];
extern char s_7996B8[];
extern char s_7996FC[];
extern char s_79974C[];
extern char s_7997C8[];
extern char s_7998B4[];
extern char s_7998E0[];
extern char s_799930[];
extern char s_799980[];
extern char s_7999B8[];
extern char s_7999E8[];
extern char s_799A58[];
extern char s_799AB0[];
extern char s_799B0C[];
extern char s_799B58[];
extern char s_799BB4[];
extern char s_799C10[];
extern char s_799C84[];
extern char s_799CB0[];
extern char s_799CE0[];
extern char s_799D30[];
extern char s_799D78[];
extern char s_799DB0[];
extern char s_799DD0[];
extern char s_799E34[];
extern char s_799EB8[];
extern char s_799ED0[];
extern char s_799EF0[];
extern char s_799F10[];
extern char s_799F30[];
extern char s_799F50[];
extern char s_799F6C[];
extern char s_799F88[];
extern char s_799FA4[];
extern char s_799FC4[];
extern char s_799FE0[];
extern char s_79A000[];
extern char s_79A020[];
extern char s_79A03C[];
extern char s_79A05C[];
extern char s_79A078[];
extern char s_79A094[];
extern char s_79A0B0[];
extern char s_79A0CC[];
extern char s_79A0EC[];
extern char s_79A108[];
extern char s_79A128[];
extern char s_79A148[];
extern char s_79A168[];
extern char s_79A188[];
extern char s_79A1A8[];
extern char s_79A1C8[];
extern char s_79A1E8[];
extern char s_79A208[];
extern char s_79A228[];
extern char s_79A248[];
extern char s_79A268[];
extern char s_79A288[];
extern char s_79A2A8[];
extern char s_79A2C8[];
extern char s_79A2E8[];
extern char s_79A308[];
extern char s_79A328[];
extern char s_79A344[];
extern char s_79A360[];
extern char s_79A388[];
extern char s_79A3A4[];
extern char s_79A3C0[];
extern char s_79A3DC[];
extern char s_79A3F8[];
extern char s_79A418[];
extern char s_79A438[];
extern char s_79A458[];
extern char s_79A478[];
extern char s_79A498[];
extern char s_79A4B8[];
extern char s_79A4E0[];
extern char s_79A508[];
extern char s_79A530[];
extern char s_79A558[];
extern char s_79A580[];
extern char s_79A5A8[];
extern char s_79A5D0[];
extern char s_79A5F8[];
extern char s_79A620[];
extern char s_79A648[];
extern char s_79A670[];
extern char s_79A698[];
extern char s_79A6C0[];
extern char s_79A6E8[];
extern char s_79A710[];
extern char s_79A738[];
extern char s_79A760[];
extern char s_79A788[];
extern char s_79A7B0[];
extern char s_79A7D8[];
extern char s_79A800[];
// 5917A0 DirectX6_ReportError: Puts the DirectX 6 rasterizer to sleep and shows a message box with the text of an error code; the index name about a clip list is wrong.
void __fastcall DirectX6_ReportError(long hr)
{
    char buf[256];
    if (g_dd_FA70) g_dd_FA70->vD0();
    switch (hr) {
    case 0x88760005: sprintf(buf, s_797E9C); break;   // This object is already initialized
    case 0x8876000A: sprintf(buf, s_797EC0); break;   // This surface can not be attached to the requested surface
    case 0x88760014: sprintf(buf, s_797EFC); break;   // This surface can not be detached from the requested surface.
    case 0x88760028: sprintf(buf, s_797F3C); break;   // Support is currently not available.
    case 0x88760037: sprintf(buf, s_797F60); break;   // An exception was encountered while performing the requested 
    case 0x80004005: sprintf(buf, s_797FA8); break;   // Generic failure
    case 0x8876005A: sprintf(buf, s_797FB8); break;   // Height of rectangle provided is not a multiple of reqd align
    case 0x8876005F: sprintf(buf, s_797FFC); break;   // Unable to match primary surface creation request with existi
    case 0x88760064: sprintf(buf, s_79804C); break;   // One or more of the caps bits passed to the callback are inco
    case 0x8876006E: sprintf(buf, s_798090); break;   // DirectDraw does not support provided Cliplist.
    case 0x88760078: sprintf(buf, s_7980C0); break;   // DirectDraw does not support the requested mode
    case 0x88760082: sprintf(buf, s_7980F0); break;   // DirectDraw received a pointer that was an invalid DIRECTDRAW
    case 0x80070057: sprintf(buf, s_798138); break;   // One or more of the parameters passed to the callback functio
    case 0x88760091: sprintf(buf, s_798188); break;   // pixel format was invalid as specified
    case 0x88760096: sprintf(buf, s_7981B0); break;   // Rectangle provided was invalid.
    case 0x887600A0: sprintf(buf, s_7981D0); break;   // Operation could not be carried out because one or more surfa
    case 0x887600AA: sprintf(buf, s_79821C); break;   // There is no 3D present.
    case 0x887600B4: sprintf(buf, s_798234); break;   // Operation could not be carried out because there is no alpha
    case 0x887600CD: sprintf(buf, s_79829C); break;   // no clip list available
    case 0x887600D2: sprintf(buf, s_7982B4); break;   // Operation could not be carried out because there is no color
    case 0x887600D4: sprintf(buf, s_79831C); break;   // Create function called without DirectDraw object method SetC
    case 0x887600D7: sprintf(buf, s_798378); break;   // Surface doesn't currently have a color key
    case 0x887600DC: sprintf(buf, s_7983A4); break;   // Operation could not be carried out because there is no hardw
    case 0x887600DE: sprintf(buf, s_798404); break;   // No DirectDraw support possible with current display driver
    case 0x887600E1: sprintf(buf, s_798440); break;   // Operation requires the application to have exclusive mode bu
    case 0x887600E6: sprintf(buf, s_7984AC); break;   // Flipping visible surfaces is not supported.
    case 0x887600F0: sprintf(buf, s_7984D8); break;   // There is no GDI present.
    case 0x887600FA: sprintf(buf, s_7984F4); break;   // Operation could not be carried out because there is no hardw
    case 0x887600FF: sprintf(buf, s_79854C); break;   // Requested item was not found
    case 0x88760104: sprintf(buf, s_79856C); break;   // Operation could not be carried out because there is no overl
    case 0x8876010E: sprintf(buf, s_7985CC); break;   // Operation could not be carried out because the source and de
    case 0x88760118: sprintf(buf, s_798650); break;   // Operation could not be carried out because there is no appro
    case 0x88760122: sprintf(buf, s_7986BC); break;   // Operation could not be carried out because there is no rotat
    case 0x88760136: sprintf(buf, s_79871C); break;   // Operation could not be carried out because there is no hardw
    case 0x8876013C: sprintf(buf, s_798774); break;   // DirectDrawSurface is not in 4 bit color palette and the requ
    case 0x8876013D: sprintf(buf, s_7987E0); break;   // DirectDrawSurface is not in 4 bit color index palette and th
    case 0x88760140: sprintf(buf, s_798858); break;   // DirectDraw Surface is not in 8 bit color mode and the reques
    case 0x8876014A: sprintf(buf, s_7988B8); break;   // Operation could not be carried out because there is no textu
    case 0x8876014F: sprintf(buf, s_798920); break;   // Operation could not be carried out because there is no hardw
    case 0x88760154: sprintf(buf, s_798994); break;   // Operation could not be carried out because there is no hardw
    case 0x8876015E: sprintf(buf, s_7989F0); break;   // Overlay surfaces could not be z layered based on their BltOr
    case 0x88760168: sprintf(buf, s_798A70); break;   // The hardware needed for the requested operation has already 
    case 0x8007000E: sprintf(buf, s_798ABC); break;   // DirectDraw does not have enough memory to perform the operat
    case 0x8876017C: sprintf(buf, s_798B00); break;   // DirectDraw does not have enough video memory to perform the 
    case 0x8876017E: sprintf(buf, s_798B48); break;   // hardware does not support clipped overlays
    case 0x88760180: sprintf(buf, s_798B74); break;   // Can only have ony color key active at one time for overlays
    case 0x88760183: sprintf(buf, s_798BB0); break;   // Access to this palette is being refused because the palette 
    case 0x88760190: sprintf(buf, s_798C14); break;   // No src color key specified for this operation.
    case 0x8876019A: sprintf(buf, s_798C44); break;   // This surface is already attached to the surface it is being 
    case 0x887601A4: sprintf(buf, s_798C90); break;   // This surface is already a dependency of the surface it is be
    case 0x887601AE: sprintf(buf, s_798CE8); break;   // Access to this surface is being refused because the surface 
    case 0x887601B3: sprintf(buf, s_798D4C); break;   // Access to this surface is being refused because no driver ex
    case 0x887601B8: sprintf(buf, s_798DB8); break;   // Access to Surface refused because Surface is obscured.
    case 0x887601C2: sprintf(buf, s_798DF0); break;   // Access to this surface is being refused because the surface 
    case 0x887601CC: sprintf(buf, s_798E38); break;   // The requested surface is not attached.
    case 0x887601D6: sprintf(buf, s_798E60); break;   // Height requested by DirectDraw is too large.
    case 0x887601E0: sprintf(buf, s_798E90); break;   // Size requested by DirectDraw is too large -- The individual 
    case 0x887601EA: sprintf(buf, s_798EE8); break;   // Width requested by DirectDraw is too large.
    case 0x80004001: sprintf(buf, s_798F14); break;   // Action not supported.
    case 0x887601FE: sprintf(buf, s_798F2C); break;   // FOURCC format requested is unsupported by DirectDraw
    case 0x88760208: sprintf(buf, s_798F64); break;   // Bitmask in the pixel format requested is unsupported by Dire
    case 0x88760209: sprintf(buf, s_798FA8); break;   // The specified stream contains invalid data
    case 0x88760219: sprintf(buf, s_798FD4); break;   // vertical blank is in progress
    case 0x8876021C: sprintf(buf, s_798FF4); break;   // the previous Blt which is transfering information to or from
    case 0x88760230: sprintf(buf, s_799050); break;   // Rectangle provided was not horizontally aligned on reqd. bou
    case 0x88760231: sprintf(buf, s_799094); break;   // The GUID passed to DirectDrawCreate is not a valid DirectDra
    case 0x88760232: sprintf(buf, s_7990E8); break;   // A DirectDraw object representing this driver has already bee
    case 0x88760233: sprintf(buf, s_799140); break;   // A hardware only DirectDraw object creation was attempted but
    case 0x88760234: sprintf(buf, s_7991A8); break;   // this process already has created a primary surface
    case 0x88760235: sprintf(buf, s_7991DC); break;   // software emulation not available.
    case 0x88760236: sprintf(buf, s_799200); break;   // region passed to Clipper::GetClipList is too small.
    case 0x88760237: sprintf(buf, s_799234); break;   // an attempt was made to set a clip list for a clipper object 
    case 0x88760238: sprintf(buf, s_799294); break;   // No clipper object attached to surface object
    case 0x88760239: sprintf(buf, s_7992C4); break;   // Clipper notification requires an HWND or no HWND has previou
    case 0x8876023A: sprintf(buf, s_79932C); break;   // HWND used by DirectDraw CooperativeLevel has been subclassed
    case 0x8876023B: sprintf(buf, s_79939C); break;   // The CooperativeLevel HWND has already been set. It can not b
    case 0x8876023C: sprintf(buf, s_799414); break;   // No palette object attached to this surface.
    case 0x8876023D: sprintf(buf, s_799444); break;   // No hardware support for 16 or 256 color palettes.
    case 0x8876023E: sprintf(buf, s_799478); break;   // If a clipper object is attached to the source surface passed
    case 0x8876023F: sprintf(buf, s_7994CC); break;   // No blter.
    case 0x88760240: sprintf(buf, s_7994D8); break;   // No DirectDraw ROP hardware.
    case 0x88760241: sprintf(buf, s_7994F4); break;   // returned when GetOverlayPosition is called on a hidden overl
    case 0x88760242: sprintf(buf, s_799534); break;   // returned when GetOverlayPosition is called on a overlay that
    case 0x88760243: sprintf(buf, s_7995B4); break;   // returned when the position of the overlay on the destionatio
    case 0x88760244: sprintf(buf, s_79961C); break;   // returned when an overlay member is called for a non-overlay 
    case 0x88760245: sprintf(buf, s_799660); break;   // An attempt was made to set the cooperative level when it was
    case 0x88760246: sprintf(buf, s_7996B8); break;   // An attempt has been made to flip a surface that is not flipp
    case 0x88760247: sprintf(buf, s_7996FC); break;   // Can't duplicate primary & 3D surfaces, or surfaces that are 
    case 0x88760248: sprintf(buf, s_79974C); break;   // Surface was not locked.  An attempt to unlock a surface that
    case 0x88760249: sprintf(buf, s_7997C8); break;   // Windows can not create any more DCs, or a DC was requested f
    case 0x8876024A: sprintf(buf, s_7998B4); break;   // No DC was ever created for this surface.
    case 0x8876024B: sprintf(buf, s_7998E0); break;   // This surface can not be restored because it was created in a
    case 0x8876024C: sprintf(buf, s_799930); break;   // This surface can not be restored because it is an implicitly
    case 0x8876024D: sprintf(buf, s_799980); break;   // The surface being used is not a palette-based surface
    case 0x8876024E: sprintf(buf, s_7999B8); break;   // The display is currently in an unsupported mode
    case 0x8876024F: sprintf(buf, s_7999E8); break;   // Operation could not be carried out because there is no mip-m
    case 0x88760250: sprintf(buf, s_799A58); break;   // The requested action could not be performed because the surf
    case 0x88760258: sprintf(buf, s_799AB0); break;   // Device does not support optimized surfaces, therefore no vid
    case 0x88760259: sprintf(buf, s_799B0C); break;   // Surface is an optimized surface, but has not yet been alloca
    case 0x8876025A: sprintf(buf, s_799B58); break;   // Attempt was made to create or set a device window without fi
    case 0x8876026C: sprintf(buf, s_799BB4); break;   // A DC has already been returned for this surface. Only one DC
    case 0x88760276: sprintf(buf, s_799C10); break;   // An attempt was made to allocate non-local video memory from 
    case 0x88760280: sprintf(buf, s_799C84); break;   // The attempt to page lock a surface failed.
    case 0x88760294: sprintf(buf, s_799CB0); break;   // The attempt to page unlock a surface failed.
    case 0x887602A8: sprintf(buf, s_799CE0); break;   // An attempt was made to page unlock a surface with no outstan
    case 0x887602B2: sprintf(buf, s_799D30); break;   // There is more data available than the specified buffer size 
    case 0x887602B3: sprintf(buf, s_799D78); break;   // The data has expired and is therefore no longer valid.
    case 0x887602B7: sprintf(buf, s_799DB0); break;   // The video port is not active
    case 0x887602BB: sprintf(buf, s_799DD0); break;   // Surfaces created by one direct draw device cannot be used di
    case 0x800401F0: sprintf(buf, s_799E34); break;   // An attempt was made to invoke an interface member of a Direc
    case 0x887602C3: sprintf(buf, s_799EB8); break;   // D3DERR_DEVICEAGGREGATED
    case 0x887602C6: sprintf(buf, s_799ED0); break;   // D3DERR_EXECUTE_CREATE_FAILED
    case 0x887602C7: sprintf(buf, s_799EF0); break;   // D3DERR_EXECUTE_DESTROY_FAILED
    case 0x887602C8: sprintf(buf, s_799F10); break;   // D3DERR_EXECUTE_LOCK_FAILED
    case 0x887602C9: sprintf(buf, s_799F30); break;   // D3DERR_EXECUTE_UNLOCK_FAILED
    case 0x887602CA: sprintf(buf, s_799F50); break;   // D3DERR_EXECUTE_LOCKED
    case 0x887602CB: sprintf(buf, s_799F6C); break;   // D3DERR_EXECUTE_NOT_LOCKED
    case 0x887602CC: sprintf(buf, s_799F88); break;   // D3DERR_EXECUTE_FAILED
    case 0x887602CD: sprintf(buf, s_799FA4); break;   // D3DERR_EXECUTE_CLIPPED_FAILED
    case 0x887602D0: sprintf(buf, s_799FC4); break;   // D3DERR_TEXTURE_NO_SUPPORT
    case 0x887602D1: sprintf(buf, s_799FE0); break;   // D3DERR_TEXTURE_CREATE_FAILED
    case 0x887602D2: sprintf(buf, s_79A000); break;   // D3DERR_TEXTURE_DESTROY_FAILED
    case 0x887602D3: sprintf(buf, s_79A020); break;   // D3DERR_TEXTURE_LOCK_FAILED
    case 0x887602D4: sprintf(buf, s_79A03C); break;   // D3DERR_TEXTURE_UNLOCK_FAILED
    case 0x887602D5: sprintf(buf, s_79A05C); break;   // D3DERR_TEXTURE_LOAD_FAILED
    case 0x887602D6: sprintf(buf, s_79A078); break;   // D3DERR_TEXTURE_SWAP_FAILED
    case 0x887602D7: sprintf(buf, s_79A094); break;   // D3DERR_TEXTURE_LOCKED
    case 0x887602D8: sprintf(buf, s_79A0B0); break;   // D3DERR_TEXTURE_NOT_LOCKED
    case 0x887602D9: sprintf(buf, s_79A0CC); break;   // D3DERR_TEXTURE_GETSURF_FAILED
    case 0x887602DA: sprintf(buf, s_79A0EC); break;   // D3DERR_MATRIX_CREATE_FAILED
    case 0x887602DB: sprintf(buf, s_79A108); break;   // D3DERR_MATRIX_DESTROY_FAILED
    case 0x887602DC: sprintf(buf, s_79A128); break;   // D3DERR_MATRIX_SETDATA_FAILED
    case 0x887602DD: sprintf(buf, s_79A148); break;   // D3DERR_MATRIX_GETDATA_FAILED
    case 0x887602DE: sprintf(buf, s_79A168); break;   // D3DERR_SETVIEWPORTDATA_FAILED
    case 0x887602DF: sprintf(buf, s_79A188); break;   // D3DERR_INVALIDCURRENTVIEWPORT
    case 0x887602E0: sprintf(buf, s_79A1A8); break;   // D3DERR_INVALIDPRIMITIVETYPE
    case 0x887602E1: sprintf(buf, s_79A1C8); break;   // D3DERR_INVALIDVERTEXTYPE
    case 0x887602E2: sprintf(buf, s_79A1E8); break;   // D3DERR_TEXTURE_BADSIZE
    case 0x887602E3: sprintf(buf, s_79A208); break;   // D3DERR_INVALIDRAMPTEXTURE
    case 0x887602E4: sprintf(buf, s_79A228); break;   // D3DERR_MATERIAL_CREATE_FAILED
    case 0x887602E5: sprintf(buf, s_79A248); break;   // D3DERR_MATERIAL_DESTROY_FAILED
    case 0x887602E6: sprintf(buf, s_79A268); break;   // D3DERR_MATERIAL_SETDATA_FAILED
    case 0x887602E7: sprintf(buf, s_79A288); break;   // D3DERR_MATERIAL_GETDATA_FAILED
    case 0x887602E8: sprintf(buf, s_79A2A8); break;   // D3DERR_INVALIDPALETTE
    case 0x887602E9: sprintf(buf, s_79A2C8); break;   // D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY
    case 0x887602EA: sprintf(buf, s_79A2E8); break;   // D3DERR_ZBUFF_NEEDS_VIDEOMEMORY
    case 0x887602EB: sprintf(buf, s_79A308); break;   // D3DERR_SURFACENOTINVIDMEM
    case 0x887602EE: sprintf(buf, s_79A328); break;   // D3DERR_LIGHT_SET_FAILED
    case 0x887602EF: sprintf(buf, s_79A344); break;   // D3DERR_LIGHTHASVIEWPORT
    case 0x887602F0: sprintf(buf, s_79A360); break;   // D3DERR_LIGHTNOTINTHISVIEWPORT
    case 0x887602F8: sprintf(buf, s_79A388); break;   // D3DERR_SCENE_IN_SCENE
    case 0x887602F9: sprintf(buf, s_79A3A4); break;   // D3DERR_SCENE_NOT_IN_SCENE
    case 0x887602FA: sprintf(buf, s_79A3C0); break;   // D3DERR_SCENE_BEGIN_FAILED
    case 0x887602FB: sprintf(buf, s_79A3DC); break;   // D3DERR_SCENE_END_FAILED
    case 0x88760302: sprintf(buf, s_79A3F8); break;   // D3DERR_INBEGIN
    case 0x88760303: sprintf(buf, s_79A418); break;   // D3DERR_NOTINBEGIN
    case 0x88760304: sprintf(buf, s_79A438); break;   // D3DERR_NOVIEWPORTS
    case 0x88760305: sprintf(buf, s_79A458); break;   // D3DERR_VIEWPORTDATANOTSET
    case 0x88760306: sprintf(buf, s_79A478); break;   // D3DERR_VIEWPORTHASNODEVICE
    case 0x88760307: sprintf(buf, s_79A498); break;   // D3DERR_NOCURRENTVIEWPORT
    case 0x88760800: sprintf(buf, s_79A4B8); break;   // D3DERR_INVALIDVERTEXFORMAT
    case 0x88760802: sprintf(buf, s_79A4E0); break;   // D3DERR_COLORKEYATTACHED
    case 0x8876080C: sprintf(buf, s_79A508); break;   // D3DERR_VERTEXBUFFEROPTIMIZED
    case 0x8876080D: sprintf(buf, s_79A530); break;   // D3DERR_VBUF_CREATE_FAILED
    case 0x8876080E: sprintf(buf, s_79A558); break;   // D3DERR_VERTEXBUFFERLOCKED
    case 0x88760816: sprintf(buf, s_79A580); break;   // D3DERR_ZBUFFER_NOTPRESENT
    case 0x88760817: sprintf(buf, s_79A5A8); break;   // D3DERR_STENCILBUFFER_NOTPRESENT
    case 0x88760818: sprintf(buf, s_79A5D0); break;   // D3DERR_WRONGTEXTUREFORMAT
    case 0x88760819: sprintf(buf, s_79A5F8); break;   // D3DERR_UNSUPPORTEDCOLOROPERATION
    case 0x8876081A: sprintf(buf, s_79A620); break;   // D3DERR_UNSUPPORTEDCOLORARG
    case 0x8876081B: sprintf(buf, s_79A648); break;   // D3DERR_UNSUPPORTEDALPHAOPERATION
    case 0x8876081C: sprintf(buf, s_79A670); break;   // D3DERR_UNSUPPORTEDALPHAARG
    case 0x8876081D: sprintf(buf, s_79A698); break;   // D3DERR_TOOMANYOPERATIONS
    case 0x8876081E: sprintf(buf, s_79A6C0); break;   // D3DERR_CONFLICTINGTEXTUREFILTER
    case 0x8876081F: sprintf(buf, s_79A6E8); break;   // D3DERR_UNSUPPORTEDFACTORVALUE
    case 0x88760821: sprintf(buf, s_79A710); break;   // D3DERR_CONFLICTINGRENDERSTATE
    case 0x88760822: sprintf(buf, s_79A738); break;   // D3DERR_UNSUPPORTEDTEXTUREFILTER
    case 0x88760823: sprintf(buf, s_79A760); break;   // D3DERR_TOOMANYPRIMITIVES
    case 0x88760824: sprintf(buf, s_79A788); break;   // D3DERR_INVALIDMATRIX
    case 0x88760825: sprintf(buf, s_79A7B0); break;   // D3DERR_TOOMANYVERTICES
    case 0x88760826: sprintf(buf, s_79A7D8); break;   // D3DERR_CONFLICTINGTEXTUREPALETTE
    default: return;
    }
    MessageBoxA(0, buf, s_79A800, 0x10);
}

// ---- 592720: stands behind DirectX6_ReportError as in all versions of the program. Not first in its file: 1.03 shares the
// return code of the early exit, which VC5 would copy in the first function of a file (reference/VC5_set5_solutions.md, Q1).
#include "render/directx6/ChooseDevice.h"
// 592720 DirectX6Rasterizer::ChooseDevice: Lists all display devices in the dialog "Choose the Rendering Device" and returns the name of the chosen one. Fault of 1.03: the answer is not checked, so closing the dialog without a choice reads in front of the list.
char *__stdcall ChooseDevice(void)
{
    StrNode_58C060 *head = 0;
#if U9_VER >= 105
    if (DX_FAILED(DirectDrawEnumerateExA(DirectX_CollectDeviceNameCallback, &head, 7)))
#else
    int hr = DirectDrawEnumerateExA(DirectX_CollectDeviceNameCallback, &head, 7);
    if (hr)
#endif
    {
        StrNode_58C060 *n;
        while ((n = head) != 0) {
            char **ps = &n->str;
            if (*ps) { delete *ps; *ps = 0; }
            head = n->next;
            if (n) delete n;
        }
        return 0;
    }
    int cnt = 0;
    StrNode_58C060 *p;
    for (p = head; p; p = p->next) cnt++;
    char **arr = (char **)operator new(cnt * 4);
    int i = 0;
    StrNode_58C060 *c;
    while ((c = head) != 0) {
        arr[i] = c->str;
        c->str = 0;
        head = c->next;
        if (c) delete c;
        i++;
    }
    Dlg_592720 dlg(s_title_592720, arr, i, 0);
    int r = RunModal(&dlg);
#if U9_VER >= 105
    if (r < 0 || r >= i) r = 0;
#endif
    char *res = arr[r];
    arr[r] = 0;
    for (int k = 0; k < i; k++) if (arr[k]) { delete arr[k]; arr[k] = 0; }
    delete arr;
    return res;
}
