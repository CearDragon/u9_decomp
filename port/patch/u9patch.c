/* u9patch.c: the patch program for Windows. Double click in the folder of the game: reads u9.exe and u9_clang.patch, writes u9_clang.exe. u9.exe is only read.
   Nothing else is touched: no registry, no network, no other folder. "u9patch.exe /quiet" shows no windows; the exit code is 0 if it worked. */
#define UNICODE
#include <windows.h>
#include "apply.h"
static int quiet;
static int say(const wchar_t *t,UINT icon,int code){ if(!quiet) MessageBoxW(0,t,L"Ultima IX patch (unofficial)",MB_OK|icon); return code; }
static uint8_t *load(const wchar_t *f,uint32_t *n)
{
    HANDLE h=CreateFileW(f,GENERIC_READ,FILE_SHARE_READ,0,OPEN_EXISTING,0,0); uint8_t *b=0; DWORD got=0; if(h==INVALID_HANDLE_VALUE) return 0;
    *n=GetFileSize(h,0); if(*n<64u<<20&&(b=malloc(*n+1))&&(!ReadFile(h,b,*n,&got,0)||got!=*n)){ free(b); b=0; } CloseHandle(h); return b;
}
int WINAPI WinMain(HINSTANCE i,HINSTANCE p,LPSTR cmd,int show)
{
    static wchar_t dir[32768],msg[400]; wchar_t *s; uint8_t *src,*pat,*out; uint32_t n,pn,on; const char *e; HANDLE h; DWORD done=0; int ok;
    quiet=strstr(cmd,"/quiet")!=0; GetModuleFileNameW(0,dir,32767); if((s=wcsrchr(dir,L'\\'))) *s=0; SetCurrentDirectoryW(dir);
    if(!(src=load(L"u9.exe",&n))) return say(L"There is no u9.exe here.\n\nPlease copy u9patch.exe and u9_clang.patch into the folder of the game and start it there.",MB_ICONWARNING,1);
    if(!(pat=load(L"u9_clang.patch",&pn))) return say(L"The file u9_clang.patch is missing. It has to lie beside u9patch.exe.",MB_ICONWARNING,1);
    if((e=u9p_apply(src,n,pat,pn,&out,&on))){ MultiByteToWideChar(CP_ACP,0,e,-1,msg,400); return say(msg,MB_ICONWARNING,2); }
    h=CreateFileW(L"u9_clang.new",GENERIC_WRITE,0,0,CREATE_ALWAYS,FILE_ATTRIBUTE_NORMAL,0); ok=h!=INVALID_HANDLE_VALUE&&WriteFile(h,out,on,&done,0)&&done==on; if(h!=INVALID_HANDLE_VALUE) ok=CloseHandle(h)&&ok;
    if(!ok||!MoveFileExW(L"u9_clang.new",L"u9_clang.exe",MOVEFILE_REPLACE_EXISTING)){ DeleteFileW(L"u9_clang.new"); return say(L"u9_clang.exe could not be written. Is the game running, or is the folder protected?\n\nIn \"Program Files\": right click on u9patch.exe, \"Run as administrator\".",MB_ICONERROR,3); }
    return say(L"Done: u9_clang.exe is ready. Start the game with it.\n\nYour u9.exe is unchanged. To remove the patch, delete u9_clang.exe.",MB_ICONINFORMATION,0);
}
