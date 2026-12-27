/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee3f0 */
#define XI_TYPED
#include "OnDrawCalc_fn_101ee3f0_101ee3f0.h"
#include "YkCommon_MeasureText_101c9550.h"

void OnDrawCalc_fn_101ee3f0(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-8) YkCommon_MeasureText(0u, 0u, (*out_ecx), (*out_eax), in_edi, in_esi, in_ebx, in_edi, in_esi, (*out_eax), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawCalc_fn_101ee3f0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) OnDrawCalc_fn_101ee3f0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
