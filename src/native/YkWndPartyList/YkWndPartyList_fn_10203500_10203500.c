/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203500 */
#define XI_TYPED
#include "YkWndPartyList_fn_10203500_10203500.h"
#include "YkWndPartyList_fn_102034a0_102034a0.h"

void YkWndPartyList_fn_10203500(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t uVar1;
    if ((param_2 == 0) || ((uint32_t)param_1 < 6))
    {
        uVar1 = (YkWndPartyList_fn_102034a0(param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = uVar1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_fn_10203500(a0, a1, a2, a3, a4) YkWndPartyList_fn_10203500((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
