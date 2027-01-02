/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac010 */
#define XI_TYPED
#include "YmAttachments_do_GetCaster_a_100ac010.h"
#include "CXiSkeletonActor_SubSchRef_100833a0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uintptr_t YmAttachments_do_GetCaster_a(struct o_100ac010_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_100574a0_v106 **t3;
    struct o_100574a0_v106 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10035f00_v12 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_c4[0]), (*out_edx), out_edx));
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
        t3 = ((struct o_100574a0_v106 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_c4[0]), (*out_edx), out_edx)));
        *out_edx = (uintptr_t)(*t3);
        t4 = *t3;
        XI_CALL_AT(-8, (uintptr_t)t4->f_16c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
        t5 = (uint32_t)(*out_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    CXiSkeletonActor_SubSchRef((struct o_10083390_0 *)self);
    t7 = (*out_edx);
    if (self->f_68 != 0)
    {
        eax = self->f_68;
        edx = t7;
    }
    else
    {
        edx = t7;
        if (self->f_6c != 0)
        {
            eax = self->f_6c;
        }
        else
        {
            if (self->f_84 != 0)
            {
                eax = self->f_84;
            }
            else
            {
                *out_eax = (uintptr_t)self->f_0;
                *out_edx = edx;
                t8 = self->f_0;
                XI_CALL_AT(-8, (uintptr_t)t8->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t9 = (uint32_t)(*out_eax);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_do_GetCaster_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_do_GetCaster_a((struct o_100ac010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
