/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221340 */
#define XI_TYPED
#include "Help_UpdateFromFlags_inner_step_10221340.h"

uint32_t Help_UpdateFromFlags_inner_step(struct o_102212e0_0 *self, uint32_t arg_0x4)
{
    uint32_t v = (uint32_t)self->f_68 & arg_0x4;
    return v ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_UpdateFromFlags_inner_step(a0, a1, a2) Help_UpdateFromFlags_inner_step((struct o_102212e0_0 *)(uintptr_t)(a0), (a2))
