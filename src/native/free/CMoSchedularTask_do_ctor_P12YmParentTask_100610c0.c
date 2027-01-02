/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100610c0 */
#define XI_TYPED
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uintptr_t CMoSchedularTask_do_ctor_P12YmParentTask(struct o_100610c0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        ((XI_AT(-16) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)self, (struct o_10074790_1 *)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_0 = (struct o_10037730_v6 *)c_1032bca0;
    self->f_74 = (float)((float)((double)((int32_t)arg3)));
    self->f_34 = (uintptr_t)c_1032bc84;
    *out_edx = t3;
    t4 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), 0, (*out_edx), &pnx_callee_eax, out_edx));
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_do_ctor_P12YmParentTask(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoSchedularTask_do_ctor_P12YmParentTask((struct o_100610c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
