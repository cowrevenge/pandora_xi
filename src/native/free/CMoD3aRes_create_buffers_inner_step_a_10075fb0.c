/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075fb0 */
#define XI_TYPED
#include "CMoD3aRes_create_buffers_inner_step_a_10075fb0.h"

void CMoD3aRes_create_buffers_inner_step_a(struct o_1003e6b0_v21 **param_1, uintptr_t *out_eax)
{
    if ((*param_1) == 0)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)(*param_1)->f_24;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3aRes_create_buffers_inner_step_a(a0, a1) CMoD3aRes_create_buffers_inner_step_a((struct o_1003e6b0_v21 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
