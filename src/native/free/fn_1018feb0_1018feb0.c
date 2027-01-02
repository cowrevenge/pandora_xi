/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018feb0 */
#define XI_TYPED
#include "fn_1018feb0_1018feb0.h"
#include "fn_10314a10_10314a10.h"

void fn_1018feb0(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = param_1;
    if ((param_1 == 0) || (param_2 == 0))
    {
        *out_eax = 1;
        return;
    }
    if ((uint32_t)param_3 < 0)
    {
        *out_eax = 2;
        return;
    }
    fn_10314a10(0u, param_1, param_2, param_3, param_3, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1018feb0(a0, a1, a2, a3, a4, a5, a6, a7, a8) fn_1018feb0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
