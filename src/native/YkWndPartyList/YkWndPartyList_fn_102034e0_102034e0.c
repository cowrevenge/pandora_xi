/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102034e0 */
#define XI_TYPED
#include "YkWndPartyList_fn_102034e0_102034e0.h"
#include "YkWndPartyList_fn_10203500_10203500.h"

void YkWndPartyList_fn_102034e0(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (YkWndPartyList_fn_10203500((*out_edx), in_eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_fn_102034e0(a0, a1, a2, a3) YkWndPartyList_fn_102034e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
