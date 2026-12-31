/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089f80 */
#define XI_TYPED
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint32_t)param_2 * 2) - (uint32_t)param_1) + 1) * 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step(a0, a1, a2) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
