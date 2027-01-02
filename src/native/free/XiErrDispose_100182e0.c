/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100182e0 */
#define XI_TYPED
#include "XiErrDispose_100182e0.h"
#include "ErrorReport_ReportAndHandleError_10018310.h"

void XiErrDispose(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    ((XI_AT(-16) ErrorReport_ReportAndHandleError(0u, (*out_eax), 0, 0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, 0u)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrDispose(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiErrDispose((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
