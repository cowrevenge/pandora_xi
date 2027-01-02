/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f320 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_q_1005f320.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_q(struct o_1005f320_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)self, (struct o_10074790_1 *)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    self->f_0 = (struct o_10037730_v6 *)c_1032b9ec;
    self->f_74 = (float)((float)((double)((int32_t)arg3)));
    self->f_34 = (uintptr_t)c_1032b9d0;
    self->f_78_1 = (uint8_t)1u;
    *out_edx = t4;
    t5 = (XI_AT(-20) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    (XI_AT(-20) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), (struct o_1003b830_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_q(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_q((struct o_1005f320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
