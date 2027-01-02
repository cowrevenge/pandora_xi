/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b44e0 */
#define XI_TYPED
#include "XiEvent_CodeLOADEVENTSCHEDULER2_100b44e0.h"
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"

void XiEvent_CodeLOADEVENTSCHEDULER2(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-8) XiEvent_CodeLOADSCHEDULER((struct o_100afcf0_0 *)((struct o_100b44c0_2 *)(*out_ecx)), 51183u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADEVENTSCHEDULER2(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeLOADEVENTSCHEDULER2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
