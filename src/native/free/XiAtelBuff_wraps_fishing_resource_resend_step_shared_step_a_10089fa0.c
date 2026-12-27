/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089fa0 */
#define XI_TYPED
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a_10089fa0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

/* not converted yet: XiAtelBuff_fn_1008a080 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_1008a080_1008a080.h"
#define XiAtelBuff_fn_1008a080(a0, a1) (XiAtelBuff_fn_1008a080)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void XiAtelBuff_fn_1008a080(uintptr_t, uintptr_t);
#endif
void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_edx = (uint32_t)(*out_ecx);
    *out_ecx = param_2;
    uint32_t iVar1;
    iVar1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step((*out_ecx), (uint32_t)(*out_eax), out_eax), (uint32_t)(*out_eax));
    (XiAtelBuff_fn_1008a080((*out_ecx), iVar1 + 1), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a(a0, a1, a2, a3, a4, a5, a6) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
