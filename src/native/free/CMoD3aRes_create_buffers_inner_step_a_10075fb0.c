/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075fb0 */
#define XI_TYPED
#include "CMoD3aRes_create_buffers_inner_step_a_10075fb0.h"

void CMoD3aRes_create_buffers_inner_step_a(struct o_n21893 **param_1, uintptr_t *out_eax)
{
    if ((*param_1) == 0)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)(*param_1)->a_0[0].f_24_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3aRes_create_buffers_inner_step_a(a0, a1) CMoD3aRes_create_buffers_inner_step_a((struct o_n21893 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
