/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3040 */
#define XI_TYPED
#include "gcCacheSubmitQueryForUserMsg_100e3040.h"
#include "gcCacheSubmitQueryForUserMsg_inner_step_100e2fd0.h"

void gcCacheSubmitQueryForUserMsg(uintptr_t param_1, uint32_t param_2, uint32_t param_3, void *param_4, uintptr_t param_5, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    {
        l_14.f_0 = param_2;
        l_4.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) gcCacheSubmitQueryForUserMsg_inner_step(0u, param_4, param_5, param_1, param_3, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax));
    }
    return;
}

#undef l_14
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryForUserMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) gcCacheSubmitQueryForUserMsg((uintptr_t)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
