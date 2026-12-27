extern "C" double log10(double);
#pragma intrinsic(log10)
extern char g_s53b4b0_guard;
extern double g_s53b4b0_k;
// 53B4B0 Volume_PercentToDecibels: Turns 0 to 100 percent into hundredths of a decibel, 6 dB less for each half; 0 gives -10000.
int __fastcall Volume_PercentToDecibels(unsigned char c)
{
if (!(g_s53b4b0_guard & 1)) { g_s53b4b0_guard |= 1; g_s53b4b0_k = 600.0 / log10(2.0); }
unsigned char v = c >= 100 ? 100 : c; v = v > 0 ? v : 0; if (v == 0) return -10000; return (int)(log10((double)((int)v * 0.01f)) * g_s53b4b0_k);
}
