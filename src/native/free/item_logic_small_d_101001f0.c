/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101001f0 */
#define XI_TYPED
#include "item_logic_small_d_101001f0.h"

uintptr_t item_logic_small_d(struct o_101001f0_0 *self, uint32_t unused, uint32_t addend, uint32_t edx_in, uintptr_t *out_edx)
{
    (void)unused;
    uint8_t cl = (uint8_t)addend;
    uint8_t v28 = (uint8_t)self->f_28;
    uint8_t r28 = (uint8_t)(v28 + cl);
    self->f_28 = (uint8_t)r28;
    uint8_t v29 = (uint8_t)self->f_29;
    uint8_t r29 = (uint8_t)(v29 + cl);
    self->f_29 = (uint8_t)r29;
    *out_edx = (edx_in & 0xFFFFFF00u) | ((uint32_t)r29);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_d(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_logic_small_d((struct o_101001f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
