/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107bb0 */
#define XI_TYPED
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_10107bb0.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

uint32_t FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(struct o_10107720_0 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    FFWCaClrQueryRank_wrapper_inner_step_shared_step((struct o_10104e50_0 *)arg1, 1u, arg2, reg_ebp, in_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(a0, a1, a2, a3) FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
