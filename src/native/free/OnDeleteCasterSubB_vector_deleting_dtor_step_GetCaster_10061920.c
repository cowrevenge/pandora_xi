/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster_10061920.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster(struct o_100196e0_v1 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_78;
    self->f_0_4 = (uintptr_t)c_1032be08;
    self->f_34 = (uint32_t)(uintptr_t)c_1032bdec;
    if (t1 != 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        t2 = (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x7c, 0xf8)));
        *out_edx = in_edx;
        t3 = (XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = ((XI_AT(-20) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)t3, t2, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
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
#define OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster(a0, a1, a2, a3, a4) (XI_SP(a2) OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
