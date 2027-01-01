/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abfe0 */
#define XI_TYPED
#include "YmAttachments_GetCaster_wrapper_100abfe0.h"
#include "CXiSkeletonActor_AddSchRef_10083390.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t YmAttachments_GetCaster_wrapper(struct o_100abfe0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10062830_v29 **t3;
    struct o_10062830_v29 *t4;
    uintptr_t t5;
    uintptr_t t6;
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
        edx = t2;
        t3 = ((struct o_10062830_v29 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_c4[0]), (*out_edx), out_edx)));
        *out_edx = (uintptr_t)(*t3);
        t4 = *t3;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_168, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    {
        CXiSkeletonActor_AddSchRef((struct o_10083390_0 *)self);
        return 0u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_GetCaster_wrapper(a0, a1, a2, a3) (XI_SP(a2) YmAttachments_GetCaster_wrapper((struct o_100abfe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
