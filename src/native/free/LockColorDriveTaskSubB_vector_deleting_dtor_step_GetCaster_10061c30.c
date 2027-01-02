/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061c30 */
#define XI_TYPED
#include "LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_10061c30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_XiSkeletonActor_store_members_b_100d5400.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster(struct o_10060b10_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10057fb0_v32443 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    self->f_0 = (uintptr_t)c_1032be98;
    self->f_34 = (uintptr_t)c_1032be7c;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = ((struct o_10057fb0_v32443 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
        t4 = (*out_edx);
        *out_edx = t4;
        XiSkeletonActor_XiSkeletonActor_store_members_b((struct o_100d53f0_0 *)t3);
        t5 = 0u;
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    {
        *out_edx = t8;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t7, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster(a0, a1, a2, a3, a4) (XI_SP(a2) LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster((struct o_10060b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
