/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e1d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_k_1005e1d0.h"

uintptr_t CMoSchedularTask_Interpret_inner_step_k(struct o_1005e1d0_0 *self)
{
    uintptr_t v = self->a_0[0].f_0_4;
    if (((uint8_t)v) == 0u)
    {
        return 0u;
    }
    return (uintptr_t)(((unsigned char *)self + ((int32_t)(((uint32_t)v >> 6) & 0x7Cu)) * XI_BY(1, 5)));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_k(a0) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_k((struct o_1005e1d0_0 *)(uintptr_t)(a0)))
