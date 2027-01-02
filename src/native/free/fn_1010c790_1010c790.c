/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c790 */
#define XI_TYPED
#include "fn_1010c790_1010c790.h"
#include "fn_10312eed_10312eed.h"

void fn_1010c790(struct o_100030c0_v5 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    if (param_1->f_8 != 0)
    {
        (XI_AT(-12) fn_10312eed((void *)param_1, in_eax, 0u, 0u, 0u, (*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        param_1->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1010c790(a0, a1, a2, a3, a4, a5) (XI_SP(a2) fn_1010c790((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
