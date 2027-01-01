/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2ee0 */
#define XI_TYPED
#include "gcCacheSubmitQueryByIdList_inner_step_100e2ee0.h"
#include "gcCacheSubmitQueryByString2_do_ClearMatching_a_100e2e70.h"

void gcCacheSubmitQueryByIdList_inner_step(struct o_10001e70_v187 *param_1, uint32_t param_2, uint32_t param_3, void *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    {
        l_14.f_0 = param_2;
        (XI_AT(-28) gcCacheSubmitQueryByString2_do_ClearMatching_a((uintptr_t)param_4, param_5, 1u, param_1, param_3, 0u, reg_ebp, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, out_edx));
    }
    return;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByIdList_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheSubmitQueryByIdList_inner_step((struct o_10001e70_v187 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
