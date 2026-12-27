/* Family of 0x57C850 (27 B): 2 members byte-matched from one template
 * (famgen.py; template 57C850.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

struct K55EC00 { void GetScreenSize(int *a, int *b); };
// 55EC00 Camera::GetScreenSize: Gives width and height of the picture.
void K55EC00::GetScreenSize(int *a, int *b) { *a = *(int *)((char *)this + 0x150); *b = *(int *)((char *)this + 0x158); }

struct K4D8B40 { void GetSkyLevels(int *a, int *b); };
// 4D8B40 LightManager::GetSkyLevels: Returns the two brightness values of the sky.
void K4D8B40::GetSkyLevels(int *a, int *b) { *a = *(int *)((char *)this + 0x90); *b = *(int *)((char *)this + 0x94); }
