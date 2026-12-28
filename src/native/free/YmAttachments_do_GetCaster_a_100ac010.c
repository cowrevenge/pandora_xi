/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac010 */
#define XI_TYPED
#include "YmAttachments_do_GetCaster_a_100ac010.h"
#include "CXiSkeletonActor_SubSchRef_100833a0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_do_GetCaster_a(struct o_100ac010_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_100ac010_v13 **t3;
    struct o_100ac010_v13 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10001cc0_1 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->p_c4), edx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        t3 = ((struct o_100ac010_v13 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->p_c4), edx, out_edx)));
        *out_edx = (uintptr_t)(*t3);
        t4 = *t3;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_16c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    (CXiSkeletonActor_SubSchRef((struct o_10083390_0 *)self), 0u);
    t7 = (*out_edx);
    if (self->a_34[13].f_0 != 0)
    {
        eax = self->a_34[13].f_0;
        edx = t7;
    }
    else
    {
        edx = t7;
        if (self->a_34[14].f_0 != 0)
        {
            eax = self->a_34[14].f_0;
        }
        else
        {
            if (self->a_34[20].f_0 != 0)
            {
                eax = self->a_34[20].f_0;
            }
            else
            {
                *out_eax = (uintptr_t)self->f_0;
                *out_edx = edx;
                t8 = self->f_0;
                t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_do_GetCaster_a(a0, a1, a2, a3, a4) (XI_SP(a2) YmAttachments_do_GetCaster_a((struct o_100ac010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
