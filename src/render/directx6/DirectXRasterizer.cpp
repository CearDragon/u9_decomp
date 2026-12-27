#include "render/directx6/DirectXRasterizer.h"

#if U9_VER >= 118   // 1.07 has no such class: its DirectX 6 rasterizer comes from Rasterizer at once
// 58AFE0 DirectXRasterizer::DirectXRasterizer: Constructor of the common base of the two DirectX rasterizers; switches two-stage chroma-key texturing off.
DirectXRasterizer::DirectXRasterizer() { m_49d30 = 0; }
// 58B030 DirectXRasterizer::SetMaterial: Selects the material as the base does, then turns on point sampling for chroma-key textures when filtering of them is off and only one texture stage is used.
void DirectXRasterizer::SetMaterial(int a) {
    Rasterizer_74F840::SetMaterial(a);
    if (!m_68 && !m_49d30) {
        EntF_F978 *e = (EntF_F978 *)m_49cd4;
        if ((e->f10 & 0xc) == 4) e->f10 |= 0x200;
    }
}
// 58B070 DirectXRasterizer::Set2DMaterial: Same as SetMaterial for the 2D list: point sampling for chroma-key textures unless filtering is allowed or two stages are used.
void DirectXRasterizer::Set2DMaterial(int a) {
    Rasterizer_74F840::Set2DMaterial(a);
    if (!m_68 && !m_49d30) {
        EntF_F978 *e = (EntF_F978 *)m_49cd4;
        if ((e->f10 & 0xc) == 4) e->f10 |= 0x200;
    }
}

extern "C" int sprintf(char *, const char *, ...);
extern "C" int (__stdcall *g_Imp7403f8)(int, const char *, const char *, int);   // MessageBoxA
struct Dd_F978 {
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
    virtual void vA4();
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
extern Dd_F978 *g_dd_F978;
extern char s_7954A8[];
extern char s_7954CC[];
extern char s_795508[];
extern char s_795548[];
extern char s_79556C[];
extern char s_7955B4[];
extern char s_7955C4[];
extern char s_795608[];
extern char s_795658[];
extern char s_79569C[];
extern char s_7956CC[];
extern char s_7956FC[];
extern char s_795744[];
extern char s_795794[];
extern char s_7957BC[];
extern char s_7957DC[];
extern char s_795828[];
extern char s_795840[];
extern char s_7958A8[];
extern char s_7958C0[];
extern char s_795928[];
extern char s_795984[];
extern char s_7959B0[];
extern char s_795A10[];
extern char s_795A4C[];
extern char s_795AB8[];
extern char s_795AE4[];
extern char s_795B00[];
extern char s_795B58[];
extern char s_795B78[];
extern char s_795BD8[];
extern char s_795C5C[];
extern char s_795CC8[];
extern char s_795D28[];
extern char s_795D80[];
extern char s_795DEC[];
extern char s_795E64[];
extern char s_795EC4[];
extern char s_795F2C[];
extern char s_795FA0[];
extern char s_795FFC[];
extern char s_79607C[];
extern char s_7960C8[];
extern char s_79610C[];
extern char s_796154[];
extern char s_796180[];
extern char s_7961BC[];
extern char s_796220[];
extern char s_796250[];
extern char s_79629C[];
extern char s_7962F4[];
extern char s_796358[];
extern char s_7963C4[];
extern char s_7963FC[];
extern char s_796444[];
extern char s_79646C[];
extern char s_79649C[];
extern char s_7964F4[];
extern char s_796520[];
extern char s_796538[];
extern char s_796570[];
extern char s_7965B4[];
extern char s_7965E0[];
extern char s_796600[];
extern char s_79665C[];
extern char s_7966A0[];
extern char s_7966F4[];
extern char s_79674C[];
extern char s_7967B4[];
extern char s_7967E8[];
extern char s_79680C[];
extern char s_796840[];
extern char s_7968A0[];
extern char s_7968D0[];
extern char s_796938[];
extern char s_7969A8[];
extern char s_796A20[];
extern char s_796A50[];
extern char s_796A84[];
extern char s_796AD8[];
extern char s_796AE4[];
extern char s_796B00[];
extern char s_796B40[];
extern char s_796BC0[];
extern char s_796C28[];
extern char s_796C6C[];
extern char s_796CC4[];
extern char s_796D08[];
extern char s_796D58[];
extern char s_796DD4[];
extern char s_796EC0[];
extern char s_796EEC[];
extern char s_796F3C[];
extern char s_796F8C[];
extern char s_796FC4[];
extern char s_796FF4[];
extern char s_797064[];
extern char s_7970BC[];
extern char s_797118[];
extern char s_797164[];
extern char s_7971C0[];
extern char s_79721C[];
extern char s_797290[];
extern char s_7972BC[];
extern char s_7972EC[];
extern char s_79733C[];
extern char s_797384[];
extern char s_7973BC[];
extern char s_7973DC[];
extern char s_797440[];
extern char s_7974C4[];
extern char s_7974DC[];
extern char s_7974FC[];
extern char s_79751C[];
extern char s_79753C[];
extern char s_79755C[];
extern char s_797578[];
extern char s_797594[];
extern char s_7975B0[];
extern char s_7975D0[];
extern char s_7975EC[];
extern char s_79760C[];
extern char s_79762C[];
extern char s_797648[];
extern char s_797668[];
extern char s_797684[];
extern char s_7976A0[];
extern char s_7976BC[];
extern char s_7976D8[];
extern char s_7976F8[];
extern char s_797714[];
extern char s_797734[];
extern char s_797754[];
extern char s_797774[];
extern char s_797794[];
extern char s_7977B4[];
extern char s_7977D4[];
extern char s_7977F4[];
extern char s_797814[];
extern char s_797834[];
extern char s_797854[];
extern char s_797874[];
extern char s_797894[];
extern char s_7978B4[];
extern char s_7978D4[];
extern char s_7978F4[];
extern char s_797914[];
extern char s_797934[];
extern char s_797950[];
extern char s_79796C[];
extern char s_797994[];
extern char s_7979B0[];
extern char s_7979CC[];
extern char s_7979E8[];
extern char s_797A04[];
extern char s_797A24[];
extern char s_797A44[];
extern char s_797A64[];
extern char s_797A84[];
extern char s_797AA4[];
extern char s_797AC4[];
extern char s_797AEC[];
extern char s_797B14[];
extern char s_797B3C[];
extern char s_797B64[];
extern char s_797B8C[];
extern char s_797BB4[];
extern char s_797BDC[];
extern char s_797C04[];
extern char s_797C2C[];
extern char s_797C54[];
extern char s_797C7C[];
extern char s_797CA4[];
extern char s_797CCC[];
extern char s_797CF4[];
extern char s_797D1C[];
extern char s_797D44[];
extern char s_797D6C[];
extern char s_797D94[];
extern char s_797DBC[];
extern char s_797DE4[];
extern char s_797E0C[];
extern char s_797E2C[];
// 58B0B0 DirectXRasterizer::ReportError: Puts the rasterizer to sleep and shows a message box with the text of a DirectDraw or Direct3D error code; silent for unknown codes. 1.18 does not know the code D3DERR_VERTEXBUFFERUNLOCKFAILED yet.
void DirectXRasterizer::ReportError(int hr)
{
    char buf[256];
    if (g_dd_F978) g_dd_F978->vD0();
    switch (hr) {
    case 0x88760005: sprintf(buf, s_7954A8); break;   // This object is already initialized
    case 0x8876000A: sprintf(buf, s_7954CC); break;   // This surface can not be attached to the requested surface
    case 0x88760014: sprintf(buf, s_795508); break;   // This surface can not be detached from the requested surface.
    case 0x88760028: sprintf(buf, s_795548); break;   // Support is currently not available.
    case 0x88760037: sprintf(buf, s_79556C); break;   // An exception was encountered while performing the requested operation
    case 0x80004005: sprintf(buf, s_7955B4); break;   // Generic failure
    case 0x8876005A: sprintf(buf, s_7955C4); break;   // Height of rectangle provided is not a multiple of reqd alignment
    case 0x8876005F: sprintf(buf, s_795608); break;   // Unable to match primary surface creation request with existing primary surface.
    case 0x88760064: sprintf(buf, s_795658); break;   // One or more of the caps bits passed to the callback are incorrect.
    case 0x8876006E: sprintf(buf, s_79569C); break;   // DirectDraw does not support provided Cliplist.
    case 0x88760078: sprintf(buf, s_7956CC); break;   // DirectDraw does not support the requested mode
    case 0x88760082: sprintf(buf, s_7956FC); break;   // DirectDraw received a pointer that was an invalid DIRECTDRAW object.
    case 0x80070057: sprintf(buf, s_795744); break;   // One or more of the parameters passed to the callback function are incorrect.
    case 0x88760091: sprintf(buf, s_795794); break;   // pixel format was invalid as specified
    case 0x88760096: sprintf(buf, s_7957BC); break;   // Rectangle provided was invalid.
    case 0x887600A0: sprintf(buf, s_7957DC); break;   // Operation could not be carried out because one or more surfaces are locked
    case 0x887600AA: sprintf(buf, s_795828); break;   // There is no 3D present.
    case 0x887600B4: sprintf(buf, s_795840); break;   // Operation could not be carried out because there is no alpha accleration hardware present or available.
    case 0x887600CD: sprintf(buf, s_7958A8); break;   // no clip list available
    case 0x887600D2: sprintf(buf, s_7958C0); break;   // Operation could not be carried out because there is no color conversion hardware present or available.
    case 0x887600D4: sprintf(buf, s_795928); break;   // Create function called without DirectDraw object method SetCooperativeLevel being called.
    case 0x887600D7: sprintf(buf, s_795984); break;   // Surface doesn't currently have a color key
    case 0x887600DC: sprintf(buf, s_7959B0); break;   // Operation could not be carried out because there is no hardware support of the dest color key.
    case 0x887600DE: sprintf(buf, s_795A10); break;   // No DirectDraw support possible with current display driver
    case 0x887600E1: sprintf(buf, s_795A4C); break;   // Operation requires the application to have exclusive mode but the application does not have exclusive mode.
    case 0x887600E6: sprintf(buf, s_795AB8); break;   // Flipping visible surfaces is not supported.
    case 0x887600F0: sprintf(buf, s_795AE4); break;   // There is no GDI present.
    case 0x887600FA: sprintf(buf, s_795B00); break;   // Operation could not be carried out because there is no hardware present or available.
    case 0x887600FF: sprintf(buf, s_795B58); break;   // Requested item was not found
    case 0x88760104: sprintf(buf, s_795B78); break;   // Operation could not be carried out because there is no overlay hardware present or available.
    case 0x8876010E: sprintf(buf, s_795BD8); break;   // Operation could not be carried out because the source and destination rectangles are on the same surface and overlap each other.
    case 0x88760118: sprintf(buf, s_795C5C); break;   // Operation could not be carried out because there is no appropriate raster op hardware present or available.
    case 0x88760122: sprintf(buf, s_795CC8); break;   // Operation could not be carried out because there is no rotation hardware present or available.
    case 0x88760136: sprintf(buf, s_795D28); break;   // Operation could not be carried out because there is no hardware support for stretching
    case 0x8876013C: sprintf(buf, s_795D80); break;   // DirectDrawSurface is not in 4 bit color palette and the requested operation requires 4 bit color palette.
    case 0x8876013D: sprintf(buf, s_795DEC); break;   // DirectDrawSurface is not in 4 bit color index palette and the requested operation requires 4 bit color index palette.
    case 0x88760140: sprintf(buf, s_795E64); break;   // DirectDraw Surface is not in 8 bit color mode and the requested operation requires 8 bit color.
    case 0x8876014A: sprintf(buf, s_795EC4); break;   // Operation could not be carried out because there is no texture mapping hardware present or available.
    case 0x8876014F: sprintf(buf, s_795F2C); break;   // Operation could not be carried out because there is no hardware support for vertical blank synchronized operations.
    case 0x88760154: sprintf(buf, s_795FA0); break;   // Operation could not be carried out because there is no hardware support for zbuffer blting.
    case 0x8876015E: sprintf(buf, s_795FFC); break;   // Overlay surfaces could not be z layered based on their BltOrder because the hardware does not support z layering of overlays.
    case 0x88760168: sprintf(buf, s_79607C); break;   // The hardware needed for the requested operation has already been allocated
    case 0x8007000E: sprintf(buf, s_7960C8); break;   // DirectDraw does not have enough memory to perform the operation.
    case 0x8876017C: sprintf(buf, s_79610C); break;   // DirectDraw does not have enough video memory to perform the operation.
    case 0x8876017E: sprintf(buf, s_796154); break;   // hardware does not support clipped overlays
    case 0x88760180: sprintf(buf, s_796180); break;   // Can only have ony color key active at one time for overlays
    case 0x88760183: sprintf(buf, s_7961BC); break;   // Access to this palette is being refused because the palette is already locked by another thread.
    case 0x88760190: sprintf(buf, s_796220); break;   // No src color key specified for this operation.
    case 0x8876019A: sprintf(buf, s_796250); break;   // This surface is already attached to the surface it is being attached to.
    case 0x887601A4: sprintf(buf, s_79629C); break;   // This surface is already a dependency of the surface it is being made a dependency of.
    case 0x887601AE: sprintf(buf, s_7962F4); break;   // Access to this surface is being refused because the surface is already locked by another thread.
    case 0x887601B3: sprintf(buf, s_796358); break;   // Access to this surface is being refused because no driver exists which can supply a pointer to the surface.
    case 0x887601B8: sprintf(buf, s_7963C4); break;   // Access to Surface refused because Surface is obscured.
    case 0x887601C2: sprintf(buf, s_7963FC); break;   // Access to this surface is being refused because the surface is gone.
    case 0x887601CC: sprintf(buf, s_796444); break;   // The requested surface is not attached.
    case 0x887601D6: sprintf(buf, s_79646C); break;   // Height requested by DirectDraw is too large.
    case 0x887601E0: sprintf(buf, s_79649C); break;   // Size requested by DirectDraw is too large -- The individual height and width are OK.
    case 0x887601EA: sprintf(buf, s_7964F4); break;   // Width requested by DirectDraw is too large.
    case 0x80004001: sprintf(buf, s_796520); break;   // Action not supported.
    case 0x887601FE: sprintf(buf, s_796538); break;   // FOURCC format requested is unsupported by DirectDraw
    case 0x88760208: sprintf(buf, s_796570); break;   // Bitmask in the pixel format requested is unsupported by DirectDraw
    case 0x88760209: sprintf(buf, s_7965B4); break;   // The specified stream contains invalid data
    case 0x88760219: sprintf(buf, s_7965E0); break;   // vertical blank is in progress
    case 0x8876021C: sprintf(buf, s_796600); break;   // the previous Blt which is transfering information to or from this Surface is incomplete.
    case 0x88760230: sprintf(buf, s_79665C); break;   // Rectangle provided was not horizontally aligned on reqd. boundary
    case 0x88760231: sprintf(buf, s_7966A0); break;   // The GUID passed to DirectDrawCreate is not a valid DirectDraw driver identifier.
    case 0x88760232: sprintf(buf, s_7966F4); break;   // A DirectDraw object representing this driver has already been created for this process.
    case 0x88760233: sprintf(buf, s_79674C); break;   // A hardware only DirectDraw object creation was attempted but the driver did not support any hardware.
    case 0x88760234: sprintf(buf, s_7967B4); break;   // this process already has created a primary surface
    case 0x88760235: sprintf(buf, s_7967E8); break;   // software emulation not available.
    case 0x88760236: sprintf(buf, s_79680C); break;   // region passed to Clipper::GetClipList is too small.
    case 0x88760237: sprintf(buf, s_796840); break;   // an attempt was made to set a clip list for a clipper object that is already monitoring an hwnd.
    case 0x88760238: sprintf(buf, s_7968A0); break;   // No clipper object attached to surface object
    case 0x88760239: sprintf(buf, s_7968D0); break;   // Clipper notification requires an HWND or no HWND has previously been set as the CooperativeLevel HWND.
    case 0x8876023A: sprintf(buf, s_796938); break;   // HWND used by DirectDraw CooperativeLevel has been subclassed, this prevents DirectDraw from restoring state.
    case 0x8876023B: sprintf(buf, s_7969A8); break;   // The CooperativeLevel HWND has already been set. It can not be reset while the process has surfaces or palettes created.
    case 0x8876023C: sprintf(buf, s_796A20); break;   // No palette object attached to this surface.
    case 0x8876023D: sprintf(buf, s_796A50); break;   // No hardware support for 16 or 256 color palettes.
    case 0x8876023E: sprintf(buf, s_796A84); break;   // If a clipper object is attached to the source surface passed into a BltFast call.
    case 0x8876023F: sprintf(buf, s_796AD8); break;   // No blter.
    case 0x88760240: sprintf(buf, s_796AE4); break;   // No DirectDraw ROP hardware.
    case 0x88760241: sprintf(buf, s_796B00); break;   // returned when GetOverlayPosition is called on a hidden overlay
    case 0x88760242: sprintf(buf, s_796B40); break;   // returned when GetOverlayPosition is called on a overlay that UpdateOverlay has never been called on to establish a destination.
    case 0x88760243: sprintf(buf, s_796BC0); break;   // returned when the position of the overlay on the destionation is no longer legal for that destination.
    case 0x88760244: sprintf(buf, s_796C28); break;   // returned when an overlay member is called for a non-overlay surface
    case 0x88760245: sprintf(buf, s_796C6C); break;   // An attempt was made to set the cooperative level when it was already set to exclusive.
    case 0x88760246: sprintf(buf, s_796CC4); break;   // An attempt has been made to flip a surface that is not flippable.
    case 0x88760247: sprintf(buf, s_796D08); break;   // Can't duplicate primary & 3D surfaces, or surfaces that are implicitly created.
    case 0x88760248: sprintf(buf, s_796D58); break;   // Surface was not locked.  An attempt to unlock a surface that was not locked at all, or by this process, has been attempted.
    case 0x88760249: sprintf(buf, s_796DD4); break;   // Windows can not create any more DCs, or a DC was requested for a paltte-indexed surface when the surface had no palette AND the display mode was not palette-indexed (in this case DirectDraw cannot select a proper palette into the DC)
    case 0x8876024A: sprintf(buf, s_796EC0); break;   // No DC was ever created for this surface.
    case 0x8876024B: sprintf(buf, s_796EEC); break;   // This surface can not be restored because it was created in a different mode.
    case 0x8876024C: sprintf(buf, s_796F3C); break;   // This surface can not be restored because it is an implicitly created surface.
    case 0x8876024D: sprintf(buf, s_796F8C); break;   // The surface being used is not a palette-based surface
    case 0x8876024E: sprintf(buf, s_796FC4); break;   // The display is currently in an unsupported mode
    case 0x8876024F: sprintf(buf, s_796FF4); break;   // Operation could not be carried out because there is no mip-map texture mapping hardware present or available.
    case 0x88760250: sprintf(buf, s_797064); break;   // The requested action could not be performed because the surface was of the wrong type.
    case 0x88760258: sprintf(buf, s_7970BC); break;   // Device does not support optimized surfaces, therefore no video memory optimized surfaces
    case 0x88760259: sprintf(buf, s_797118); break;   // Surface is an optimized surface, but has not yet been allocated any memory
    case 0x8876025A: sprintf(buf, s_797164); break;   // Attempt was made to create or set a device window without first setting the focus window
    case 0x8876026C: sprintf(buf, s_7971C0); break;   // A DC has already been returned for this surface. Only one DC can be retrieved per surface.
    case 0x88760276: sprintf(buf, s_79721C); break;   // An attempt was made to allocate non-local video memory from a device that does not support non-local video memory.
    case 0x88760280: sprintf(buf, s_797290); break;   // The attempt to page lock a surface failed.
    case 0x88760294: sprintf(buf, s_7972BC); break;   // The attempt to page unlock a surface failed.
    case 0x887602A8: sprintf(buf, s_7972EC); break;   // An attempt was made to page unlock a surface with no outstanding page locks.
    case 0x887602B2: sprintf(buf, s_79733C); break;   // There is more data available than the specified buffer size could hold
    case 0x887602B3: sprintf(buf, s_797384); break;   // The data has expired and is therefore no longer valid.
    case 0x887602B7: sprintf(buf, s_7973BC); break;   // The video port is not active
    case 0x887602BB: sprintf(buf, s_7973DC); break;   // Surfaces created by one direct draw device cannot be used directly by another direct draw device.
    case 0x800401F0: sprintf(buf, s_797440); break;   // An attempt was made to invoke an interface member of a DirectDraw object created by CoCreateInstance() before it was initialized.
    case 0x887602C3: sprintf(buf, s_7974C4); break;   // D3DERR_DEVICEAGGREGATED
    case 0x887602C6: sprintf(buf, s_7974DC); break;   // D3DERR_EXECUTE_CREATE_FAILED
    case 0x887602C7: sprintf(buf, s_7974FC); break;   // D3DERR_EXECUTE_DESTROY_FAILED
    case 0x887602C8: sprintf(buf, s_79751C); break;   // D3DERR_EXECUTE_LOCK_FAILED
    case 0x887602C9: sprintf(buf, s_79753C); break;   // D3DERR_EXECUTE_UNLOCK_FAILED
    case 0x887602CA: sprintf(buf, s_79755C); break;   // D3DERR_EXECUTE_LOCKED
    case 0x887602CB: sprintf(buf, s_797578); break;   // D3DERR_EXECUTE_NOT_LOCKED
    case 0x887602CC: sprintf(buf, s_797594); break;   // D3DERR_EXECUTE_FAILED
    case 0x887602CD: sprintf(buf, s_7975B0); break;   // D3DERR_EXECUTE_CLIPPED_FAILED
    case 0x887602D0: sprintf(buf, s_7975D0); break;   // D3DERR_TEXTURE_NO_SUPPORT
    case 0x887602D1: sprintf(buf, s_7975EC); break;   // D3DERR_TEXTURE_CREATE_FAILED
    case 0x887602D2: sprintf(buf, s_79760C); break;   // D3DERR_TEXTURE_DESTROY_FAILED
    case 0x887602D3: sprintf(buf, s_79762C); break;   // D3DERR_TEXTURE_LOCK_FAILED
    case 0x887602D4: sprintf(buf, s_797648); break;   // D3DERR_TEXTURE_UNLOCK_FAILED
    case 0x887602D5: sprintf(buf, s_797668); break;   // D3DERR_TEXTURE_LOAD_FAILED
    case 0x887602D6: sprintf(buf, s_797684); break;   // D3DERR_TEXTURE_SWAP_FAILED
    case 0x887602D7: sprintf(buf, s_7976A0); break;   // D3DERR_TEXTURE_LOCKED
    case 0x887602D8: sprintf(buf, s_7976BC); break;   // D3DERR_TEXTURE_NOT_LOCKED
    case 0x887602D9: sprintf(buf, s_7976D8); break;   // D3DERR_TEXTURE_GETSURF_FAILED
    case 0x887602DA: sprintf(buf, s_7976F8); break;   // D3DERR_MATRIX_CREATE_FAILED
    case 0x887602DB: sprintf(buf, s_797714); break;   // D3DERR_MATRIX_DESTROY_FAILED
    case 0x887602DC: sprintf(buf, s_797734); break;   // D3DERR_MATRIX_SETDATA_FAILED
    case 0x887602DD: sprintf(buf, s_797754); break;   // D3DERR_MATRIX_GETDATA_FAILED
    case 0x887602DE: sprintf(buf, s_797774); break;   // D3DERR_SETVIEWPORTDATA_FAILED
    case 0x887602DF: sprintf(buf, s_797794); break;   // D3DERR_INVALIDCURRENTVIEWPORT
    case 0x887602E0: sprintf(buf, s_7977B4); break;   // D3DERR_INVALIDPRIMITIVETYPE
    case 0x887602E1: sprintf(buf, s_7977D4); break;   // D3DERR_INVALIDVERTEXTYPE
    case 0x887602E2: sprintf(buf, s_7977F4); break;   // D3DERR_TEXTURE_BADSIZE
    case 0x887602E3: sprintf(buf, s_797814); break;   // D3DERR_INVALIDRAMPTEXTURE
    case 0x887602E4: sprintf(buf, s_797834); break;   // D3DERR_MATERIAL_CREATE_FAILED
    case 0x887602E5: sprintf(buf, s_797854); break;   // D3DERR_MATERIAL_DESTROY_FAILED
    case 0x887602E6: sprintf(buf, s_797874); break;   // D3DERR_MATERIAL_SETDATA_FAILED
    case 0x887602E7: sprintf(buf, s_797894); break;   // D3DERR_MATERIAL_GETDATA_FAILED
    case 0x887602E8: sprintf(buf, s_7978B4); break;   // D3DERR_INVALIDPALETTE
    case 0x887602E9: sprintf(buf, s_7978D4); break;   // D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY
    case 0x887602EA: sprintf(buf, s_7978F4); break;   // D3DERR_ZBUFF_NEEDS_VIDEOMEMORY
    case 0x887602EB: sprintf(buf, s_797914); break;   // D3DERR_SURFACENOTINVIDMEM
    case 0x887602EE: sprintf(buf, s_797934); break;   // D3DERR_LIGHT_SET_FAILED
    case 0x887602EF: sprintf(buf, s_797950); break;   // D3DERR_LIGHTHASVIEWPORT
    case 0x887602F0: sprintf(buf, s_79796C); break;   // D3DERR_LIGHTNOTINTHISVIEWPORT
    case 0x887602F8: sprintf(buf, s_797994); break;   // D3DERR_SCENE_IN_SCENE
    case 0x887602F9: sprintf(buf, s_7979B0); break;   // D3DERR_SCENE_NOT_IN_SCENE
    case 0x887602FA: sprintf(buf, s_7979CC); break;   // D3DERR_SCENE_BEGIN_FAILED
    case 0x887602FB: sprintf(buf, s_7979E8); break;   // D3DERR_SCENE_END_FAILED
    case 0x88760302: sprintf(buf, s_797A04); break;   // D3DERR_INBEGIN
    case 0x88760303: sprintf(buf, s_797A24); break;   // D3DERR_NOTINBEGIN
    case 0x88760304: sprintf(buf, s_797A44); break;   // D3DERR_NOVIEWPORTS
    case 0x88760305: sprintf(buf, s_797A64); break;   // D3DERR_VIEWPORTDATANOTSET
    case 0x88760306: sprintf(buf, s_797A84); break;   // D3DERR_VIEWPORTHASNODEVICE
    case 0x88760307: sprintf(buf, s_797AA4); break;   // D3DERR_NOCURRENTVIEWPORT
    case 0x88760800: sprintf(buf, s_797AC4); break;   // D3DERR_INVALIDVERTEXFORMAT
    case 0x88760802: sprintf(buf, s_797AEC); break;   // D3DERR_COLORKEYATTACHED
    case 0x8876080C: sprintf(buf, s_797B14); break;   // D3DERR_VERTEXBUFFEROPTIMIZED
    case 0x8876080D: sprintf(buf, s_797B3C); break;   // D3DERR_VBUF_CREATE_FAILED
    case 0x8876080E: sprintf(buf, s_797B64); break;   // D3DERR_VERTEXBUFFERLOCKED
    case 0x88760816: sprintf(buf, s_797B8C); break;   // D3DERR_ZBUFFER_NOTPRESENT
    case 0x88760817: sprintf(buf, s_797BB4); break;   // D3DERR_STENCILBUFFER_NOTPRESENT
    case 0x88760818: sprintf(buf, s_797BDC); break;   // D3DERR_WRONGTEXTUREFORMAT
    case 0x88760819: sprintf(buf, s_797C04); break;   // D3DERR_UNSUPPORTEDCOLOROPERATION
    case 0x8876081A: sprintf(buf, s_797C2C); break;   // D3DERR_UNSUPPORTEDCOLORARG
    case 0x8876081B: sprintf(buf, s_797C54); break;   // D3DERR_UNSUPPORTEDALPHAOPERATION
    case 0x8876081C: sprintf(buf, s_797C7C); break;   // D3DERR_UNSUPPORTEDALPHAARG
    case 0x8876081D: sprintf(buf, s_797CA4); break;   // D3DERR_TOOMANYOPERATIONS
    case 0x8876081E: sprintf(buf, s_797CCC); break;   // D3DERR_CONFLICTINGTEXTUREFILTER
    case 0x8876081F: sprintf(buf, s_797CF4); break;   // D3DERR_UNSUPPORTEDFACTORVALUE
    case 0x88760821: sprintf(buf, s_797D1C); break;   // D3DERR_CONFLICTINGRENDERSTATE
    case 0x88760822: sprintf(buf, s_797D44); break;   // D3DERR_UNSUPPORTEDTEXTUREFILTER
    case 0x88760823: sprintf(buf, s_797D6C); break;   // D3DERR_TOOMANYPRIMITIVES
    case 0x88760824: sprintf(buf, s_797D94); break;   // D3DERR_INVALIDMATRIX
    case 0x88760825: sprintf(buf, s_797DBC); break;   // D3DERR_TOOMANYVERTICES
    case 0x88760826: sprintf(buf, s_797DE4); break;   // D3DERR_CONFLICTINGTEXTUREPALETTE
#if U9_VER >= 119
    case 0x8876080F: sprintf(buf, s_797E0C); break;   // D3DERR_VERTEXBUFFERUNLOCKFAILED
#endif
    default: return;
    }
    g_Imp7403f8(0, buf, s_797E2C, 0x10);
}
#endif
