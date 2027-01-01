/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089fa0 */
#define XI_TYPED
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a_10089fa0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

/* not converted yet: XiAtelBuff_fn_1008a080 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_1008a080_1008a080.h"
#ifdef XI_STACK
#define XiAtelBuff_fn_1008a080(sp, a0, a1) (XiAtelBuff_fn_1008a080)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiAtelBuff_fn_1008a080(sp, a0, a1) (XiAtelBuff_fn_1008a080)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiAtelBuff_fn_1008a080(uintptr_t, uintptr_t);
#define XiAtelBuff_fn_1008a080(sp, ...) (XiAtelBuff_fn_1008a080)(__VA_ARGS__)
#endif
void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a(struct o_10089f50_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_10089f50_0 *edx;
    uint32_t t1;
    struct o_10089f50_0 *t2;
    *out_eax = param_3;
    *out_edx = (uintptr_t)param_1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step(param_2, param_3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((struct o_10089f50_0 *)(*out_edx));
    eax = t1;
    edx = t2;
    XiAtelBuff_fn_1008a080(-8, (uintptr_t)edx, eax + 1u);
    return;
}

#undef XiAtelBuff_fn_1008a080

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a((struct o_10089f50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
