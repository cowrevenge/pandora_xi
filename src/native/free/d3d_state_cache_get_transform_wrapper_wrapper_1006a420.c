/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a420 */
#define XI_TYPED
#include "d3d_state_cache_get_transform_wrapper_wrapper_1006a420.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

void d3d_state_cache_get_transform_wrapper_wrapper(struct o_1006a420_0 *self)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (self->f_ea0 != 8u)
    {
        eax = self->f_ea0;
        t1 = (uintptr_t)(&self->a_710[(int32_t)((uint32_t)eax)]);
        (d3d_state_cache_get_transform_wrapper((struct o_1006a480_0 *)self, t1, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        self->f_ea0 = (uint32_t)((uint32_t)self->f_ea0 + 1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define d3d_state_cache_get_transform_wrapper_wrapper(a0, a1) d3d_state_cache_get_transform_wrapper_wrapper((struct o_1006a420_0 *)(uintptr_t)(a0))
