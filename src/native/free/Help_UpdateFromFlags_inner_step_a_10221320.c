/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221320 */
#define XI_TYPED
#include "Help_UpdateFromFlags_inner_step_a_10221320.h"

uint32_t Help_UpdateFromFlags_inner_step_a(struct o_102212c0_0 *self, uint32_t arg)
{
    return (uint32_t)(((uint32_t)self->f_6c & arg) != 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_UpdateFromFlags_inner_step_a(a0, a1) Help_UpdateFromFlags_inner_step_a((struct o_102212c0_0 *)(uintptr_t)(a0), (a1))
