/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwJobsMenu_OnUpdatePrimitive_10164300.h"

uint32_t CIwJobsMenu_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t new_self;
    uint32_t arg;

    /* 10164300: mov ax, word ptr [ecx + 0x14] */
    *out_eax = (in_eax & 0xFFFF0000u) | (uint32_t)xi_ld16(self + (20));

    /* 10164304: mov edx, dword ptr [ecx + 8] */
    edx = xi_ld32(self + (8));
    *out_edx = edx;

    /* 10164307: inc ax */
    *out_eax = (in_eax & 0xFFFF0000u) | (uint32_t)(uint16_t)((uint16_t)in_eax + 1u);

    /* 10164309: mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)in_eax));

    /* 1016430d: mov ecx, dword ptr [ecx + 8] */
    new_self = xi_ld32(self + (8));
    *out_ecx = new_self;

    /* 10164310: mov ax, word ptr [ecx + 0x4c] */
    *out_eax = (in_eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, new_self) + (76));

    /* 10164314: push eax */
    arg = in_eax;

    /* 10164315: call 0x10118170 */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118170u)(arg);

    /* 1016431a: ret */
    return in_eax;
    return 0u;
}
