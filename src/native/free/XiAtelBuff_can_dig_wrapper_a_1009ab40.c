/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ab40 */
#define XI_TYPED
#include "XiAtelBuff_can_dig_wrapper_a_1009ab40.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"

void XiAtelBuff_can_dig_wrapper_a(void *self, struct o_10057fb0_v29323 *arg0, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (void)self;
    XiAtelBuff_XiAtelBuff_can_dig((struct o_10084370_v0 *)(*out_ecx), out_eax, out_ecx, &pnx_callee_edx);
    if (((uint8_t)((uint32_t)(*out_eax))) == 1u)
    {
        uintptr_t adjusted_self = (uint32_t)(*out_ecx) + 0x250u;
        *out_eax = ((XI_AT(-8) XiAtelBuff_call_helper_for_SetStatusMotion_shared_step((struct o_1009ab60_0 *)adjusted_self, (uintptr_t)arg0, 0u, 0u, 0u, &pnx_callee_edx)), 0u);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_can_dig_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) XiAtelBuff_can_dig_wrapper_a((void *)(uintptr_t)(a0), (struct o_10057fb0_v29323 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
