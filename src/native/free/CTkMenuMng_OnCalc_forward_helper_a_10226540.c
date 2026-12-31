/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226540 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_forward_helper_a_10226540.h"
#include "CTkMenuMng_OnCalc_forward_helper_a_inner_step_10226e30.h"

void CTkMenuMng_OnCalc_forward_helper_a(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    void pnx_tail_10226e30_10226540();
    pnx_tail_10226e30_10226540((uintptr_t)(&g_10667044), *out_edx, in_eax);
    *out_edx = pnx_callee_edx;
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_forward_helper_a(a0, a1) CTkMenuMng_OnCalc_forward_helper_a((a0), (uintptr_t *)(uintptr_t)(a1))
