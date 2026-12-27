/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e3f0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_call_helper_1001e3f0.h"
#include "YmCameraManager_call_helper_inner_step_100270f0.h"

uint32_t YmCameraManager_YmCameraManager_call_helper(struct o_1001e3f0_0 *self, uintptr_t arg, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax_after = (YmCameraManager_call_helper_inner_step((struct o_10026ef0_0 *)arg, (struct o_10026ef0_0 *)self, (struct o_10026ef0_0 *)(&self->p_c)), 0u);
    *out_eax = eax_after;
    return eax_after;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_call_helper(a0, a1, a2, a3, a4) YmCameraManager_YmCameraManager_call_helper((struct o_1001e3f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
