/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107760 */
#define XI_TYPED
#include "FFWCaSetQueryName_wrapper_inner_step_10107760.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

uint32_t FFWCaSetQueryName_wrapper_inner_step(struct o_10107720_0 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    FFWCaClrQueryRank_wrapper_inner_step_shared_step((struct o_10104e50_0 *)arg1, 0u, arg2, reg_ebp, in_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryName_wrapper_inner_step(a0, a1, a2, a3) FFWCaSetQueryName_wrapper_inner_step((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
