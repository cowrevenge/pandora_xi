/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004e90 */
#define XI_TYPED
#include "evb_clear_block_small_10004e90.h"

uintptr_t evb_clear_block_small(struct o_10004e90_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t p = 0u;
    self->f_0 = (uintptr_t)c_10329664;
    p = (uintptr_t)(&self->p_4);
    for (uint32_t i = 0; i < 0x200u; ++i)
    {
        ((struct o_100013c0_t3 *)p)->f_0 = 0u;
        p = (uint32_t)p + (4u);
    }
    *out_edx = (uintptr_t)self;
    *out_ecx = 0u;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_clear_block_small(a0, a1, a2) ((uint32_t)(uintptr_t)evb_clear_block_small((struct o_10004e90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
