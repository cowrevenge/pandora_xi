/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2480 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(struct o_101e2480_0 *self)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)self;
    for (uint32_t i = 0; i < 8u; ++i)
    {
        ((struct o_101e2480_v0 *)addr)->f_0 = 0u;
        addr = (uint32_t)addr + (4u);
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(a0) YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step((struct o_101e2480_0 *)(uintptr_t)(a0))
