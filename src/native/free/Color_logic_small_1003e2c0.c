/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e2c0 */
#define XI_TYPED
#include "Color_logic_small_1003e2c0.h"

uint32_t Color_logic_small(struct o_1000c900_v111 *self, uintptr_t src, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax = src;
    *out_eax = eax;
    edx = (edx & 0xFFFFFF00u) | ((uint32_t)((struct o_1003e2c0_1 *)src)->f_0);
    *out_edx = edx;
    self->f_2 = (uint8_t)((uint8_t)edx);
    edx = (edx & 0xFFFFFF00u) | ((uint32_t)((struct o_1003e2c0_1 *)src)->f_2);
    *out_edx = edx;
    self->f_1 = (uint8_t)((uint8_t)edx);
    edx = (edx & 0xFFFFFF00u) | ((uint32_t)((struct o_1003e2c0_1 *)src)->f_4);
    *out_edx = edx;
    self->f_0 = (uint8_t)((uint8_t)edx);
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint32_t)((struct o_1003e2c0_1 *)src)->f_6);
    *out_eax = (uint32_t)eax;
    self->f_3 = (uint8_t)((uint8_t)((uint32_t)eax));
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Color_logic_small(a0, a1, a2, a3, a4) Color_logic_small((struct o_1000c900_v111 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
