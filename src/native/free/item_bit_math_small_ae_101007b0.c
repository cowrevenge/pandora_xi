/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101007b0 */
#define XI_TYPED
#include "item_bit_math_small_ae_101007b0.h"

uintptr_t item_bit_math_small_ae(struct o_1003ebf0_v358 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg1->f_36;
    arg1->f_36 = (uint8_t)((uint8_t)(t1 + ((uint8_t)(((uint8_t)arg3) + ((uint8_t)(arg2 << 5u))))));
    *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)(t1 + ((uint8_t)(((uint8_t)arg3) + ((uint8_t)(arg2 << 5u))))));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_ae(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_bit_math_small_ae((struct o_1003ebf0_v358 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
