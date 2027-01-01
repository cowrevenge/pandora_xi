/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c700 */
#define XI_TYPED
#include "YmAttachments_fn_1003c700_1003c700.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_fn_1003c700(void *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1003c700_t3 *t3;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        t3 = ((struct o_1003c700_t3 *)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
        XI_CALL_AT(-4, (uintptr_t)t3->f_0->f_3ec, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003c700(a0, a1, a2, a3) (XI_SP(a2) YmAttachments_fn_1003c700((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
