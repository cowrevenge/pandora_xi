/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3050 */
#define XI_TYPED
#include "XiAtelMess_fn_100c3050_100c3050.h"
#include "operator_delete_10311bf0.h"

void XiAtelMess_fn_100c3050(struct o_100c3050_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_40 != 0)
    {
        (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100c3050(a0, a1, a2, a3) (XI_SP(a2) XiAtelMess_fn_100c3050((struct o_100c3050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
