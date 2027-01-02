/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089f50 */
#define XI_TYPED
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b_10089f50.h"
#include "XiAtelBuff_fn_1008a080_1008a080.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step(param_2, param_3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    (XI_AT(-12) XiAtelBuff_fn_1008a080((struct o_1008a080_0 *)param_1, eax));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
