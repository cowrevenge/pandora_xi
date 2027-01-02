/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e890 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_r_1005e890.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_r(struct o_1005e890_0 *self, struct o_1000b460_v72 **arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t8;
    uint32_t t9;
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
    self->f_0 = (struct o_10035940_v52 *)c_1032b9a4;
    self->f_34 = (uintptr_t)c_1032b988;
    *out_edx = t3;
    t4 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), 0, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    self->f_74 = arg4;
    self->f_ac_1 = (uint8_t)1u;
    if ((uint32_t)arg9 <= 5u)
    {
        eax = arg9;
        ecx = t6;
    }
    else
    {
        ecx = t6;
        eax = 5u;
    }
    self->f_a8 = eax;
    self->f_a4 = arg10;
    self->f_7c = (float)((float)((double)((int32_t)arg3)));
    self->f_a1_1 = (uint8_t)((uint8_t)arg5);
    self->f_9c = arg6;
    self->f_a2_1 = (uint8_t)((uint8_t)arg7);
    self->f_a0_1 = (uint8_t)0u;
    self->f_a3_1 = (uint8_t)0u;
    self->f_94 = arg8;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)arg3)) - ((double)g_1047bf14));
    self->f_78 = (float)((float)d7);
    if (self->f_74 == 0)
    {
        goto L_1005e952;
    }
    eax = (uintptr_t)self->f_74;
    t8 = (*((struct o_1000b460_v72 **)eax))->f_38 + 1u;
    (*((struct o_1000b460_v72 **)eax))->f_38 = t8;
    return (uintptr_t)self;
L_1005e952:;
    t9 = (*(uint32_t *)XI_NARROW((uintptr_t)0x38u)) + 1u;
    *(uint32_t *)XI_NARROW((uintptr_t)0x38u) = t9;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_r(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_r((struct o_1005e890_0 *)(uintptr_t)(a0), (struct o_1000b460_v72 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
