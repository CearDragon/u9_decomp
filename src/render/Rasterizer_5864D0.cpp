#include "render/Rasterizer_5864D0.h"
// 5864D0 Rasterizer::DrawTriangleFan: Draws a triangle fan at once; empty in the base class.
void __stdcall DrawTriangleFan(int, int) {}
// 5864E0 Rasterizer::FlushLines: Draws the queued lines; empty in the base class.
void __stdcall FlushLines() {}
// 5864F0 Rasterizer::ApplyMaterialState: Sets the device states for the current material; empty in the base class.
void __stdcall ApplyMaterialState(int) {}
// 586500 Rasterizer::DecodeTexture: Returns an unpacked copy of a texture; 0 in the base class.
int C_5864D0::DecodeTexture(int, int) { return 0; }
// 586510 Rasterizer::SaveScreenshot: Writes the picture on the screen to a file; empty in the base class.
void __stdcall SaveScreenshot(int) {}
// 586520 Rasterizer::CaptureScreen: Returns a copy of the screen as a bitmap; 0 in the base class.
int C_5864D0::CaptureScreen(int) { return 0; }
// 586530 Rasterizer::Sleep: Gives the screen back to Windows; empty in the base class.
void __stdcall Sleep_586530() {}
// 586540 Rasterizer::Wake: Takes the screen again after Sleep; empty in the base class.
void __stdcall Wake_586540() {}
