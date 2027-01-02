/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5200 */
#define XI_TYPED
#include "XiEvent_CodeLoadExtScheduler2_100b5200.h"
#include "XiEvent_CodeLOADEXTSCHEDULERMain_100b5210.h"

void XiEvent_CodeLoadExtScheduler2(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XI_AT(-16) XiEvent_CodeLOADEXTSCHEDULERMain(0u, (uintptr_t)((struct o_100b51f0_6 *)(*out_ecx)), 1u, 1u, 0u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLoadExtScheduler2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiEvent_CodeLoadExtScheduler2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
