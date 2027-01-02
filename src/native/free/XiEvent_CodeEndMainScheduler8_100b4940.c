/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4940 */
#define XI_TYPED
#include "XiEvent_CodeEndMainScheduler8_100b4940.h"
#include "XiEvent_CodeENDLOADSCHEDULER_Main_100b49d0.h"

void XiEvent_CodeEndMainScheduler8(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-8) XiEvent_CodeENDLOADSCHEDULER_Main((struct o_100afcf0_0 *)((struct o_100b44c0_2 *)(*out_ecx)), 102449u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEndMainScheduler8(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeEndMainScheduler8((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
