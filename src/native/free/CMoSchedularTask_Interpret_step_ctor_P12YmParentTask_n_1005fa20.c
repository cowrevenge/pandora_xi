/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005fa20 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n_1005fa20.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"

/* not converted yet: CMoAttachments_Construct */
#ifdef XI_JUDGE32
#include "CMoAttachments_Construct_1003b540.h"
#define CMoAttachments_Construct(a0, a1, a2, a3, a4, a5) (CMoAttachments_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CMoAttachments_Construct(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmTask_ctor_P12YmParentTask */
#ifdef XI_JUDGE32
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#ifdef XI_STACK
#define YmTask_ctor_P12YmParentTask(sp, a0, a1, a2, a4, a5, a6, a7) (YmTask_ctor_P12YmParentTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YmTask_ctor_P12YmParentTask(sp, a0, a1, a2, a4, a5, a6, a7) (YmTask_ctor_P12YmParentTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YmTask_ctor_P12YmParentTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_ctor_P12YmParentTask(sp, ...) (YmTask_ctor_P12YmParentTask)(__VA_ARGS__)
#endif
uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n(struct o_1005fa20_0 *self, uint32_t arg7, struct o_100439c0_3 *arg1, struct o_1005fa20_3 *arg2, uint32_t arg3, uintptr_t in_edx, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100013c0_t3 *t5;
    uint32_t t6;
    struct o_1000be50_v51 *t7;
    uint32_t t8;
    struct o_100030c0_v5 *t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        (YmTask_ctor_P12YmParentTask(-20, (uintptr_t)self, (uintptr_t)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_7c = arg3;
    self->f_0 = (struct o_100013c0_v172 *)c_1032bac4;
    self->f_34 = (uintptr_t)c_1032baa8;
    t4 = (XI_AT(-20) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    self->f_74 = (float)((float)((double)((int32_t)arg7)));
    self->f_78 = (float)((float)((double)((int32_t)arg7)));
    t5 = (struct o_100013c0_t3 *)((struct o_100013c0_t3 *)(XI_CALL_AT(-12, (uintptr_t)arg2->f_0->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u)));
    t6 = t5->f_0;
    self->f_80 = t6;
    *out_eax = t6;
    t7 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL_AT(-12, (uintptr_t)arg2->f_0->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u)));
    t8 = t7->f_4;
    self->f_84 = t8;
    *out_eax = t8;
    t9 = (struct o_100030c0_v5 *)((struct o_100030c0_v5 *)(XI_CALL_AT(-12, (uintptr_t)arg2->f_0->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u)));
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

#undef CMoAttachments_Construct
#undef YmTask_ctor_P12YmParentTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_n((struct o_1005fa20_0 *)(uintptr_t)(a0), (a1), (struct o_100439c0_3 *)(uintptr_t)(a2), (struct o_1005fa20_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
