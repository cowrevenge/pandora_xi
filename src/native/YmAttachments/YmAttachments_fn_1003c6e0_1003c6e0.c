/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c6e0 */
#define XI_TYPED
#include "YmAttachments_fn_1003c6e0_1003c6e0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_fn_1003c6e0(void *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1003b7b0_v23 **t3;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        t3 = ((struct o_1003b7b0_v23 **)(XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx)));
        XI_CALL_AT(-4, (uintptr_t)(*t3)->f_3e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)self);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003c6e0(a0, a1, a2, a3) (XI_SP(a2) YmAttachments_fn_1003c6e0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
