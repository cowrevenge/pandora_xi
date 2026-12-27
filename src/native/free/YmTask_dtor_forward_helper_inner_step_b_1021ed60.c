/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ed60 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_b_1021ed60.h"
#include "CTkMenuMng_OnCalc_shared_step_1021edd0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_forward_helper_inner_step_b(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = CTkMenuMng_OnCalc_shared_step((uint32_t)(*out_eax), out_edx);
    if (g_10666e84 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)g_10666e84, out_eax, &pnx_callee_ecx));
        g_10666e84 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_b(a0, a1, a2, a3) (XI_SP(a0) YmTask_dtor_forward_helper_inner_step_b((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
