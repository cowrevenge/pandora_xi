/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062140 */
#define XI_TYPED
#include "ActorColorDriveTaskSubE_vector_deleting_dtor_step_GetCaster_10062140.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uintptr_t ActorColorDriveTaskSubE_vector_deleting_dtor_step_GetCaster(struct o_100196e0_v1 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    struct o_10062140_v4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    self->f_0_4 = (uintptr_t)c_1032bf70;
    self->f_34 = (uint32_t)(uintptr_t)c_1032bf54;
    *out_edx = in_edx;
    t1 = ((struct o_10062140_v4 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    t2 = (*out_edx);
    t1->f_8c0 = 0u;
    *out_edx = t2;
    t3 = (XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    {
        *out_edx = t4;
        reg_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t3, out_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubE_vector_deleting_dtor_step_GetCaster(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) ActorColorDriveTaskSubE_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
