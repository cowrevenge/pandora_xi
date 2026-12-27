/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b750 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "ActorHandle_SetFields_10081530.h"
#include "YmAttachments_fn_1003c6e0_1003c6e0.h"

void YmAttachments_YmAttachments_OnDeleteCaster(struct o_1003b750_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uintptr_t t1;
    if (((uint8_t)arg1) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        ((XI_AT(-4) YmAttachments_fn_1003c6e0((void *)self, (uint32_t)edx, out_edx)), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    self->a_0[3].f_0 = 0u;
    (ActorHandle_SetFields((struct o_10081530_0 *)(&self->a_0[5]), g_10351d08, g_10351d0c), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_OnDeleteCaster(a0, a1, a2, a3, a4) (XI_SP(a3) YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
