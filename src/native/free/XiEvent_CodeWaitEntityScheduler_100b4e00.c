/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4e00 */
#define XI_TYPED
#include "XiEvent_CodeWaitEntityScheduler_100b4e00.h"
#include "XiEvent_CodeWAITSCHEDULOR_100b4e10.h"

void XiEvent_CodeWaitEntityScheduler(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XI_AT(-12) XiEvent_CodeWAITSCHEDULOR((struct o_100b0380_0 *)((struct x_XiEvent *)(*out_ecx)), 0u, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ecx = (uintptr_t)(struct x_XiEvent *)(*out_ecx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitEntityScheduler(a0, a1, a2, a3) (XI_SP(a0) XiEvent_CodeWaitEntityScheduler((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
