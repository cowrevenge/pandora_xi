/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057be0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_GetCaster_d_10057be0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_GetCaster_d(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10057be0_2 *in0_ecx = ((struct o_10057be0_2 *)(*out_ecx));
    struct o_10057be0_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), in_edx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_GetCaster_d(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YmSchedulerTask_YmSchedulerTask_GetCaster_d((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
