/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089f50 */
#define XI_TYPED
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b_10089f50.h"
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
void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, struct o_10089100_16 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_3;
    *out_esi = (*out_ecx);
    uint32_t uVar1;
    uVar1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step((*out_ecx), (*out_eax), out_eax), (uint32_t)(*out_eax));
    (XiAtelBuff_fn_1008a080(-12, (uintptr_t)in_esi, uVar1), 0u);
    return;
}

#undef XiAtelBuff_fn_1008a080

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10089100_16 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
