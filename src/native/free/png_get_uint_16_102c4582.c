/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4582.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_uint_16_102c4582.h"

uint32_t png_get_uint_16(uint32_t ecx, uint32_t ecx, uint32_t edx, uint32_t in_eax)
{
/* movzx ax, byte ptr [ecx] */
    uint32_t eax = (in_eax & 0xFFFF0000u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0));

    /* movzx cx, byte ptr [ecx + 1] */
    ecx = (ecx & 0xFFFF0000u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (1));

    /* shl eax, 8 */
    eax = (uint32_t)(eax << 8);

    /* add eax, ecx */
    eax = (uint32_t)(eax + ecx);

    /* edx is never written by the original. */
    return eax;
    return eax;
}
