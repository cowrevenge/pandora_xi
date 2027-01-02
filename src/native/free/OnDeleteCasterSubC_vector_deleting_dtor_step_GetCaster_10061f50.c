/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061f50 */
#define XI_TYPED
#include "OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster_10061f50.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "fn_10026e90_10026e90.h"

void OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster(struct o_100196e0_v1 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10061f50_v4 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_10061f50_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10014390_v844 *t9;
    self->f_0_4 = (uintptr_t)c_1032bf28;
    self->f_34 = (uint32_t)(uintptr_t)c_1032bf0c;
    *out_edx = in_edx;
    t1 = ((struct o_10061f50_v4 *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    t2 = (*out_edx);
    t1->f_7a4 = 0xffffffffu;
    *out_edx = t2;
    t3 = ((struct o_10061f50_t3 *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&t3->a_7a8[0]), 0, (*out_edx), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = ((struct o_10014390_v844 *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    *out_eax = (uintptr_t)(&t9->p_5fc);
    *out_edx = t11;
    t12 = fn_10026e90((struct o_10026e90_0 *)(&t9->p_5fc), (struct o_10026e90_1 *)(t7 + 1476), out_edx);
    t13 = (*out_edx);
    t9->f_608 = 0x3f800000u;
    *out_edx = t13;
    t14 = (XI_AT(-20) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    {
        *out_edx = t15;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t14, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster(a0, a1, a2, a3, a4, a5) (XI_SP(a2) OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
