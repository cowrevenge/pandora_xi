/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311bf0 */
#define XI_TYPED
#include "operator_delete_10311bf0.h"
#include "fn_10312eed_10312eed.h"

uintptr_t operator_delete(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (XI_AT(-8) fn_10312eed((void *)(*out_ecx), param_1, 0u, 0u, 0u, 0u, 0u, 0, out_eax, out_ecx, &pnx_callee_edx));
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define operator_delete(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) operator_delete((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
