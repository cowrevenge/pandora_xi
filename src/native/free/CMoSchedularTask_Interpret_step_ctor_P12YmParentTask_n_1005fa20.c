/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005fa20 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n_1005fa20.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n(struct o_1005fa20_0 *self, uintptr_t arg7, uintptr_t arg1, struct o_10057fb0_v30475 *arg2, uintptr_t arg3, uintptr_t in_edx, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double d11;
    double d12;
    double d13;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    struct o_1000d400_0 *t7;
    uintptr_t t8;
    struct o_100030c0_v5 *t9;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        ((XI_AT(-20) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)self, (struct o_10074790_1 *)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_7c = arg3;
    self->f_0 = (struct o_10037730_v6 *)c_1032bac4;
    self->f_34 = (uintptr_t)c_1032baa8;
    t4 = (XI_AT(-20) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    self->f_74 = (float)((float)((double)((int32_t)arg7)));
    self->f_78 = (float)((float)((double)((int32_t)arg7)));
    t5 = (struct o_100013c0_t3 *)XI_CALL_AT(-12, (uintptr_t)arg2->f_0->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t6 = t5->f_0;
    self->f_80 = t6;
    *out_eax = t6;
    t7 = (struct o_1000d400_0 *)XI_CALL_AT(-12, (uintptr_t)arg2->f_0->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t8 = t7->f_4;
    self->f_84 = t8;
    *out_eax = t8;
    t9 = (struct o_100030c0_v5 *)XI_CALL_AT(-12, (uintptr_t)arg2->f_0->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t10 = t9->f_8;
    d11 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_1032a9f4));
    self->f_9c = 0x3f800000u;
    self->f_88 = t10;
    self->f_90 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)g_1032a9f4));
    self->f_94 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)arg_0x18) * ((double)g_1032a9f4));
    self->f_98 = (float)((float)d13);
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n((struct o_1005fa20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10057fb0_v30475 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
