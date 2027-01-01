/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100182c0 */
#define XI_TYPED
#include "XiErrReport_100182c0.h"
#include "FDtXiReportXiError_10114f10.h"

void XiErrReport(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    ((XI_AT(-16) FDtXiReportXiError(0u, (uintptr_t)self, param_1, 0, 0u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, (struct o_100141c0_0 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrReport(a0, a1, a2, a3, a4) (XI_SP(a2) XiErrReport((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
