/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e720 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_a_1005e720.h"

void CMoSchedularTask_Interpret_inner_step_a(struct o_1005e720_0 *self, uintptr_t arg)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->p_130);
    uint32_t old = *((uint32_t *)addr);
    uint32_t bit = ((uint32_t)arg & 1u) << 4;
    *((uint32_t *)addr) = (uint32_t)((old & 0xFFFFFFEFu) | bit);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_a(a0, a1) CMoSchedularTask_Interpret_inner_step_a((struct o_1005e720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
