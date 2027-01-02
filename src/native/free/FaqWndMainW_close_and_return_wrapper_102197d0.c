/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102197d0 */
#define XI_TYPED
#include "FaqWndMainW_close_and_return_wrapper_102197d0.h"
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"

void FaqWndMainW_close_and_return_wrapper(struct o_102197d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    param_1->a_0[0].f_4c_2 = (uint16_t)1;
    *out_eax = (XI_AT(-8) FaqWndMainW_wraps_FDtSendReportX(0u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx));
    *out_eax = ((XI_AT(-4) FaqWndMainW_close_and_return()), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_close_and_return_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FaqWndMainW_close_and_return_wrapper((struct o_102197d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
