/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107760 */
#define XI_TYPED
#include "FFWCaSetQueryName_wrapper_inner_step_10107760.h"

/* not converted yet: FFWCaClrQueryRank_wrapper_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(FFWCaClrQueryRank_wrapper_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4)))
#else
extern uintptr_t FFWCaClrQueryRank_wrapper_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void FFWCaSetQueryName_wrapper_inner_step(struct o_10107720_0 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx)
{
    ((uint32_t)FFWCaClrQueryRank_wrapper_inner_step_shared_step((uintptr_t)arg1, 0u, arg2, 0u, in_edx));
    return;
}

#undef FFWCaClrQueryRank_wrapper_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryName_wrapper_inner_step(a0, a1, a2, a3) FFWCaSetQueryName_wrapper_inner_step((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
