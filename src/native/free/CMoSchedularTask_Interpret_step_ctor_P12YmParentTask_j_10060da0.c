/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060da0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_j_10060da0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_j(struct o_10060da0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        ((XI_AT(-16) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)self, (struct o_10074790_1 *)arg1, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_0 = (struct o_10037730_v6 *)c_1032bc10;
    self->f_74 = (float)((float)((double)((int32_t)arg4)));
    self->f_34 = (uintptr_t)c_1032bbf4;
    t4 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), (struct o_1003b830_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    self->f_78_2 = (uint16_t)((uint16_t)arg5);
    self->f_7a_2 = (uint16_t)((uint16_t)arg6);
    self->f_80 = arg8;
    self->f_7c = arg7;
    self->f_8c = arg11;
    self->f_84 = arg9;
    self->f_88 = arg10;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_j(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_j((struct o_10060da0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
