/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089fa0 */
#define XI_TYPED
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a_10089fa0.h"
#include "XiAtelBuff_fn_1008a080_1008a080.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_3;
    *out_edx = param_1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step(param_2, param_3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    (XI_AT(-8) XiAtelBuff_fn_1008a080((struct o_1008a080_0 *)edx, eax + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
