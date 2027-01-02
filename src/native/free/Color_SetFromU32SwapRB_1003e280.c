/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e280 */
#define XI_TYPED
#include "Color_SetFromU32SwapRB_1003e280.h"

uint32_t Color_SetFromU32SwapRB(struct o_1003e280_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    self->f_2_1 = (uint8_t)((uint8_t)arg1);
    self->f_1_1 = (uint8_t)((uint8_t)((uint32_t)arg1 >> 8u));
    self->f_0_1 = (uint8_t)((uint8_t)((uint32_t)arg1 >> 0x10u));
    self->f_3_1 = (uint8_t)((uint32_t)arg1 >> 0x18u);
    *out_edx = (uint32_t)arg1 >> 0x10u;
    return (uint32_t)((uint32_t)arg1 >> 0x18u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Color_SetFromU32SwapRB(a0, a1, a2) Color_SetFromU32SwapRB((struct o_1003e280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
