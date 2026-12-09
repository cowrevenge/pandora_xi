/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eac40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_album_fn_101eac40_101eac40.h"

uint32_t menu_album_fn_101eac40(uint32_t arg, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* mov al, byte ptr [esp + 4] */
    *out_eax = (in_eax & 0xFFFFFF00u) | (uint8_t)arg;

    /* mov cl, 1 */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | 1u;

    /* mov eax, dword ptr [0x1057876c] */
    const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x1057876cu));
    *out_eax = ptr;

    /* cmp al, cl / jne */
    if ((uint8_t)arg == 1u)
    {
        /* or byte ptr [eax + 0x74], cl */
        const uint32_t addr = ptr + 0x74u;
        xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) | 1u)));
    }
    else
    {
        /* and byte ptr [eax + 0x74], 0xfe */
        const uint32_t addr = ptr + 0x74u;
        xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) & 0xFEu)));
    }

    /* edx is never written by the original; leave it unchanged. */
    *out_edx = in_edx;

    return ptr;
    return 0u;
}
