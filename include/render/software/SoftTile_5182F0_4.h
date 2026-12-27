// asm-functions: 00518CF0 00519240 00519490
#pragma once
/* 16 x 16 block copies between the back buffer (g_9932a0) and the block buffer (g_1336440). Hand-written assembly in the original. */
extern unsigned g_1336440[256];
inline void LoadBlock16_5182F0(void *s, void *d)
{
    __asm {
        mov esi, s
        mov edi, d
        mov ecx, 16
    L1:
        mov eax, [esi]
        mov ebx, [esi + 512]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi], ebx
        mov [edi + 4], eax
        mov eax, [esi + 4]
        mov ebx, [esi + 516]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 8], ebx
        mov [edi + 12], eax
        mov eax, [esi + 8]
        mov ebx, [esi + 520]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 16], ebx
        mov [edi + 20], eax
        mov eax, [esi + 12]
        mov ebx, [esi + 524]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 24], ebx
        mov [edi + 28], eax
        mov eax, [esi + 16]
        mov ebx, [esi + 528]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 32], ebx
        mov [edi + 36], eax
        mov eax, [esi + 20]
        mov ebx, [esi + 532]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 40], ebx
        mov [edi + 44], eax
        mov eax, [esi + 24]
        mov ebx, [esi + 536]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 48], ebx
        mov [edi + 52], eax
        mov eax, [esi + 28]
        mov ebx, [esi + 540]
        rol ebx, 16
        mov edx, ebx
        mov bx, ax
        mov ax, dx
        rol eax, 16
        mov [edi + 56], ebx
        mov [edi + 60], eax
        add esi, 32
        add edi, 64
        dec ecx
        jne L1
    }
}
inline void LoadBlock32_5182F0(void *s, void *d)
{
    __asm {
        mov esi, s
        mov edi, d
        mov ecx, 16
    L1:
        mov eax, [esi]
        mov ebx, [esi + 4]
        mov [edi], eax
        mov [edi + 4], ebx
        mov eax, [esi + 8]
        mov ebx, [esi + 12]
        mov [edi + 8], eax
        mov [edi + 12], ebx
        mov eax, [esi + 16]
        mov ebx, [esi + 20]
        mov [edi + 16], eax
        mov [edi + 20], ebx
        mov eax, [esi + 24]
        mov ebx, [esi + 28]
        mov [edi + 24], eax
        mov [edi + 28], ebx
        mov eax, [esi + 32]
        mov ebx, [esi + 36]
        mov [edi + 32], eax
        mov [edi + 36], ebx
        mov eax, [esi + 40]
        mov ebx, [esi + 44]
        mov [edi + 40], eax
        mov [edi + 44], ebx
        mov eax, [esi + 48]
        mov ebx, [esi + 52]
        mov [edi + 48], eax
        mov [edi + 52], ebx
        mov eax, [esi + 56]
        mov ebx, [esi + 60]
        mov [edi + 56], eax
        mov [edi + 60], ebx
        add esi, 64
        add edi, 64
        dec ecx
        jne L1
    }
}
inline void StoreBlock16_5182F0()
{
    __asm {
        push ebp
        mov esi, offset g_1336440
        mov edi, g_ad0f58
        mov edx, g_78f56c
        mov ebp, 16
    L1:
        mov eax, [esi]
        mov ebx, [esi + 4]
        rol ebx, 16
        mov [esi], edx
        mov ecx, ebx
        mov [esi + 4], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi], ecx
        mov [edi + 512], eax
        mov eax, [esi + 8]
        mov ebx, [esi + 12]
        rol ebx, 16
        mov [esi + 8], edx
        mov ecx, ebx
        mov [esi + 12], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 4], ecx
        mov [edi + 516], eax
        mov eax, [esi + 16]
        mov ebx, [esi + 20]
        rol ebx, 16
        mov [esi + 16], edx
        mov ecx, ebx
        mov [esi + 20], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 8], ecx
        mov [edi + 520], eax
        mov eax, [esi + 24]
        mov ebx, [esi + 28]
        rol ebx, 16
        mov [esi + 24], edx
        mov ecx, ebx
        mov [esi + 28], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 12], ecx
        mov [edi + 524], eax
        mov eax, [esi + 32]
        mov ebx, [esi + 36]
        rol ebx, 16
        mov [esi + 32], edx
        mov ecx, ebx
        mov [esi + 36], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 16], ecx
        mov [edi + 528], eax
        mov eax, [esi + 40]
        mov ebx, [esi + 44]
        rol ebx, 16
        mov [esi + 40], edx
        mov ecx, ebx
        mov [esi + 44], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 20], ecx
        mov [edi + 532], eax
        mov eax, [esi + 48]
        mov ebx, [esi + 52]
        rol ebx, 16
        mov [esi + 48], edx
        mov ecx, ebx
        mov [esi + 52], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 24], ecx
        mov [edi + 536], eax
        mov eax, [esi + 56]
        mov ebx, [esi + 60]
        rol ebx, 16
        mov [esi + 56], edx
        mov ecx, ebx
        mov [esi + 60], edx
        mov cx, ax
        mov ax, bx
        rol eax, 16
        and ecx, 03fff3fffh
        mov [edi + 28], ecx
        mov [edi + 540], eax
        add edi, 32
        add esi, 64
        dec ebp
        jne L1
        pop ebp
        add edi, 512
        mov g_ad0f58, edi
    }
}
inline void StoreBlock32_5182F0()
{
    __asm {
        mov esi, offset g_1336440
        mov edi, g_ad0f58
        mov ecx, 16
        mov edx, g_78f56c
    L1:
        mov eax, [esi]
        mov ebx, [esi + 4]
        mov [edi], eax
        mov [esi], edx
        mov [edi + 4], ebx
        mov [esi + 4], edx
        mov eax, [esi + 8]
        mov ebx, [esi + 12]
        mov [edi + 8], eax
        mov [esi + 8], edx
        mov [edi + 12], ebx
        mov [esi + 12], edx
        mov eax, [esi + 16]
        mov ebx, [esi + 20]
        mov [edi + 16], eax
        mov [esi + 16], edx
        mov [edi + 20], ebx
        mov [esi + 20], edx
        mov eax, [esi + 24]
        mov ebx, [esi + 28]
        mov [edi + 24], eax
        mov [esi + 24], edx
        mov [edi + 28], ebx
        mov [esi + 28], edx
        mov eax, [esi + 32]
        mov ebx, [esi + 36]
        mov [edi + 32], eax
        mov [esi + 32], edx
        mov [edi + 36], ebx
        mov [esi + 36], edx
        mov eax, [esi + 40]
        mov ebx, [esi + 44]
        mov [edi + 40], eax
        mov [esi + 40], edx
        mov [edi + 44], ebx
        mov [esi + 44], edx
        mov eax, [esi + 48]
        mov ebx, [esi + 52]
        mov [edi + 48], eax
        mov [esi + 48], edx
        mov [edi + 52], ebx
        mov [esi + 52], edx
        mov eax, [esi + 56]
        mov ebx, [esi + 60]
        mov [edi + 56], eax
        mov [esi + 56], edx
        mov [edi + 60], ebx
        mov [esi + 60], edx
        add edi, 64
        add esi, 64
        dec ecx
        jne L1
        mov g_ad0f58, edi
    }
}
