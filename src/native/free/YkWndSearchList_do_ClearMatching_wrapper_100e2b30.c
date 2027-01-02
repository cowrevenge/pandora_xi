/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2b30 */
#define XI_TYPED
#include "YkWndSearchList_do_ClearMatching_wrapper_100e2b30.h"
#include "YkWndSearchList_do_ClearMatching_100e2ac0.h"

void YkWndSearchList_do_ClearMatching_wrapper(struct o_10007ef0_v99 *param_1, uintptr_t param_2, uint32_t param_3, void *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_2;
    *out_edx = param_3;
    t1 = (XI_AT(-28) YkWndSearchList_do_ClearMatching((uintptr_t)param_4, param_5, 0x14u, param_1, param_2, param_3, 0u, reg_ebp, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_ClearMatching_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndSearchList_do_ClearMatching_wrapper((struct o_10007ef0_v99 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
