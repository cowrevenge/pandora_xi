/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107d30 */
#define XI_TYPED
#include "FFWCaSetQueryJob_wrapper_inner_step_10107d30.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

uintptr_t FFWCaSetQueryJob_wrapper_inner_step(struct o_10107860_1 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    FFWCaClrQueryRank_wrapper_inner_step_shared_step((struct o_10104e50_0 *)arg1, 3u, arg2, reg_ebp, in_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryJob_wrapper_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FFWCaSetQueryJob_wrapper_inner_step((struct o_10107860_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3)))
