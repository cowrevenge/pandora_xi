/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222df0 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_forward_helper_10222df0.h"
#include "CTkMenuMng_OnCalc_forward_helper_inner_step_102250f0.h"

uint32_t CTkMenuMng_OnCalc_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        {
            CTkMenuMng_OnCalc_forward_helper_inner_step((uintptr_t)(&g_10666ec0), in_eax, out_ecx, out_edx);
            return 0u;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_forward_helper(a0, a1, a2) CTkMenuMng_OnCalc_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
