/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b750 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "ActorHandle_SetFields_10081530.h"

/* not converted yet: YmAttachments_fn_1003c6e0 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003c6e0_1003c6e0.h"
#define YmAttachments_fn_1003c6e0(a0, a1, a3) (YmAttachments_fn_1003c6e0)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void YmAttachments_fn_1003c6e0(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmAttachments_YmAttachments_OnDeleteCaster(struct o_1003b750_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    uintptr_t t1;
    if (((uint8_t)arg1) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (YmAttachments_fn_1003c6e0((uintptr_t)self, (uint32_t)edx, out_edx), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    self->f_c = 0u;
    (ActorHandle_SetFields((struct o_10081530_0 *)(&self->f_14), g_10351d08, g_10351d0c), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_OnDeleteCaster(a0, a1, a2, a3, a4) YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
