/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107980 */
#define XI_TYPED
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a_10107980.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

void FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(struct o_10107720_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    FFWCaClrQueryRank_wrapper_inner_step_shared_step((struct o_10104e50_0 *)param_1, 7u, param_2, reg_ebp, in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(a0, a1, a2, a3, a4) FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
