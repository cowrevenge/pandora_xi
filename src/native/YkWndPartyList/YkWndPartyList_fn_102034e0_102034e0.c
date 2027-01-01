/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102034e0 */
#define XI_TYPED
#include "YkWndPartyList_fn_102034e0_102034e0.h"
#include "YkWndPartyList_fn_10203500_10203500.h"

uintptr_t YkWndPartyList_fn_102034e0(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    {
        pnx_callee_eax = param_1;
        t1 = (YkWndPartyList_fn_10203500(g_106643dc, param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_fn_102034e0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndPartyList_fn_102034e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
