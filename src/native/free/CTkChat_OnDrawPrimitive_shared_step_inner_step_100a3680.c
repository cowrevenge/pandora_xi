/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3680 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_shared_step_inner_step_100a3680.h"

uint32_t CTkChat_OnDrawPrimitive_shared_step_inner_step(uintptr_t eax_in)
{
    if ((g_10485824.f_0_1 & 1u) == 0u)
    {
        return (uint32_t)eax_in & 0xFFFFFF00u;
    }
    return g_10485694 & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_shared_step_inner_step(a0) CTkChat_OnDrawPrimitive_shared_step_inner_step((uintptr_t)(uintptr_t)(a0))
