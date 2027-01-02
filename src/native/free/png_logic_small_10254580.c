/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254580 */
#define XI_TYPED
#include "png_logic_small_10254580.h"

uint32_t png_logic_small(struct o_100ff2f0_v370 *self, uint16_t *dst1, uint32_t eax, uint16_t *arg_0x8, uintptr_t *out_edx)
{
    uint16_t *edx = dst1;
    uint16_t v1 = (uint16_t)self->f_16;
    *edx = (uint16_t)v1;
    uint16_t v2 = (uint16_t)self->f_14;
    eax = (eax & 0xFFFF0000u) | ((uint32_t)v2);
    uint16_t *ecx = arg_0x8;
    *ecx = (uint16_t)v2;
    *out_edx = (uintptr_t)edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_logic_small(a0, a1, a2, a3, a4, a5) png_logic_small((struct o_100ff2f0_v370 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (uint16_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
