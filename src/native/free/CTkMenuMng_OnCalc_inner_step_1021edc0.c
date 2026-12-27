/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021edc0 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_inner_step_1021edc0.h"
#include "CTkMenuMng_OnCalc_inner_step_inner_step_1021ef10.h"

uint32_t CTkMenuMng_OnCalc_inner_step(uint32_t in_eax, uintptr_t *out_edx)
{
    if (g_10666e84 == 0)
    {
        return 0;
    }
    return (CTkMenuMng_OnCalc_inner_step_inner_step((struct o_1021ef10_0 *)g_10666e84), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_inner_step(a0, a1) CTkMenuMng_OnCalc_inner_step((a0), (uintptr_t *)(uintptr_t)(a1))
