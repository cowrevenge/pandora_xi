/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_IsTypeRange_10258010.h"

uint32_t DmsgText_IsTypeRange(uint32_t *ptr, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint32_t b = 0u;
b = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(ptr) + 0u)) & 0xFFu));
    /* The original never writes edx. */
    *out_edx = edx;

    /*
     * Original:
     *   cmp al, 2
     *   jl  zero
     *   cmp al, 0xf
     *   jg  zero
     *   mov eax, 1
     *
     * For an 8-bit signed value, this is true exactly for 2..15.
     */
    return (b >= 2u && b <= 15u) ? 1u : 0u;
    return 0u;
}
