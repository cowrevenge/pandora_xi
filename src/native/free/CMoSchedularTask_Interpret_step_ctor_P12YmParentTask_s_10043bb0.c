/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043bb0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_s_10043bb0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#include "YmTask_fn_100749f0_100749f0.h"

uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_s(struct o_10043bb0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, struct o_100439c0_5 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)self, (struct o_10074790_1 *)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    self->f_0 = (struct o_10037730_v6 *)c_1032afa8;
    self->f_34 = (uintptr_t)c_1032af8c;
    *out_edx = t4;
    t5 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    t7 = (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), 0, (*out_edx), &pnx_callee_eax, out_edx));
    self->f_7c = arg4;
    self->f_74 = (float)((float)((double)((int32_t)arg5)));
    self->f_78 = (float)((float)((double)((int32_t)arg5)));
    t8 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t9 = ((uint32_t)t8 + ((uint32_t)self->f_7c * 0x10u)) + 0x624u;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_80[0]), (struct o_10026eb0_1 *)t9, &pnx_callee_eax, out_edx);
    self->f_8c = arg3->f_0;
    t10 = arg3->f_4;
    self->f_90 = t10;
    t11 = arg3->f_8;
    self->f_94 = t11;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) YmTask_fn_100749f0((struct o_100749d0_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_s(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_s((struct o_10043bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100439c0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
