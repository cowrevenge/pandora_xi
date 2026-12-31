/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102197d0 */
#define XI_TYPED
#include "FaqWndMainW_close_and_return_wrapper_102197d0.h"
#include "FaqWndMainW_close_and_return_1021bb70.h"

/* not converted yet: FaqWndMainW_wraps_FDtSendReportX */
#ifdef XI_JUDGE32
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"
#ifdef XI_STACK
#define FaqWndMainW_wraps_FDtSendReportX(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(FaqWndMainW_wraps_FDtSendReportX)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14)))
#else
#define FaqWndMainW_wraps_FDtSendReportX(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(FaqWndMainW_wraps_FDtSendReportX)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t FaqWndMainW_wraps_FDtSendReportX(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FaqWndMainW_wraps_FDtSendReportX(sp, ...) (FaqWndMainW_wraps_FDtSendReportX)(__VA_ARGS__)
#endif
void FaqWndMainW_close_and_return_wrapper(struct o_102197d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_4c = (uint16_t)1;
    *out_eax = FaqWndMainW_wraps_FDtSendReportX(-8, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx);
    *out_eax = ((XI_AT(-4) FaqWndMainW_close_and_return()), 0u);
    return;
}

#undef FaqWndMainW_wraps_FDtSendReportX

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_close_and_return_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FaqWndMainW_close_and_return_wrapper((struct o_102197d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
