/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b5e0 */
#define XI_TYPED
#include "YmAttachments_fn_1003b5e0_1003b5e0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_fn_1003b5e0(struct o_1003b5e0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_1003b5e0_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1003b7b0_v23 **t6;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx));
        t5 = (*out_edx);
        if (t4 != 0)
        {
            eax = t4;
            edx = t5;
            *out_eax = eax;
            t6 = ((struct o_1003b7b0_v23 **)(XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx)));
            XI_CALL_AT(-4, (uintptr_t)(*t6)->f_3e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)self);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003b5e0(a0, a1, a2, a3, a4) (XI_SP(a2) YmAttachments_fn_1003b5e0((struct o_1003b5e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
