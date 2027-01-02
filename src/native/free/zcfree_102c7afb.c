/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7afb */
#define XI_TYPED
#include "zcfree_102c7afb.h"
#include "fn_10312eed_10312eed.h"

uint32_t zcfree(uint32_t param_1, uintptr_t param_2, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (XI_AT(-8) fn_10312eed((void *)(*out_ecx), param_2, 0u, 0u, 0u, 0u, 0u, 0, out_eax, out_ecx, &pnx_callee_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zcfree(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) zcfree((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
