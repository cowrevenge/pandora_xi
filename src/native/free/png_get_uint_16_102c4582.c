/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4582 */
#define XI_TYPED
#include "png_get_uint_16_102c4582.h"

uintptr_t png_get_uint_16(uintptr_t ecx, uintptr_t edx, uintptr_t in_eax)
{
    uint32_t eax = ((uint32_t)in_eax & 0xFFFF0000u) | ((uint32_t)((struct o_102bcb20_v88 *)ecx)->f_0_1);
    ecx = ((uint32_t)ecx & 0xFFFF0000u) | ((uint32_t)((struct o_102bcb20_v88 *)ecx)->f_1_1);
    eax = (uint32_t)(eax << 8);
    eax = (uint32_t)(eax + ((uint32_t)ecx));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_uint_16(a0, a1, a2) ((uint32_t)(uintptr_t)png_get_uint_16((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
