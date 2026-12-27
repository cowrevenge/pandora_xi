/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107980 */
#define XI_TYPED
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a_10107980.h"

/* not converted yet: FFWCaClrQueryRank_wrapper_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(FFWCaClrQueryRank_wrapper_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4)))
#else
extern uintptr_t FFWCaClrQueryRank_wrapper_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(struct o_10107720_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = ((uint32_t)FFWCaClrQueryRank_wrapper_inner_step_shared_step((uintptr_t)((struct o_10107720_0 *)(*out_ecx)), 7u, (uint32_t)(*out_eax), 0u, (uint32_t)(*out_edx)));
    return;
}

#undef FFWCaClrQueryRank_wrapper_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(a0, a1, a2, a3, a4) FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
