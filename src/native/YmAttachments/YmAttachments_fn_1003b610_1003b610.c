/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b610 */
#define XI_TYPED
#include "YmAttachments_fn_1003b610_1003b610.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_fn_1003b610(struct o_1003b5e0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_1003b5e0_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1003b610_v16 *t6;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (uintptr_t)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
        t5 = (*out_edx);
        if (t4 != 0)
        {
            eax = t4;
            edx = t5;
            *out_eax = eax;
            t6 = ((struct o_1003b610_v16 *)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
            XI_CALL_AT(-4, (uintptr_t)t6->f_0->f_3ec, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)self);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003b610(a0, a1, a2, a3, a4) (XI_SP(a2) YmAttachments_fn_1003b610((struct o_1003b5e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
