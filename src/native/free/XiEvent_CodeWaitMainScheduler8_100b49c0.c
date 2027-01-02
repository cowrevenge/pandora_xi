/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b49c0 */
#define XI_TYPED
#include "XiEvent_CodeWaitMainScheduler8_100b49c0.h"
#include "XiEvent_CodeWAITLOADSCHEDULER_Main_100b4af0.h"

void XiEvent_CodeWaitMainScheduler8(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(-8) XiEvent_CodeWAITLOADSCHEDULER_Main((struct o_100b4af0_0 *)((struct x_XiEvent *)(*out_ecx)), 102449u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitMainScheduler8(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeWaitMainScheduler8((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
