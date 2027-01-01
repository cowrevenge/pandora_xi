/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061fd0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_d_10061fd0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "XiActorHandle_SetActor_100814f0.h"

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
uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_d(struct o_10061af0_0 *self, uintptr_t arg4, struct o_1000f790_1 *arg5, uint32_t arg6, struct o_100439c0_3 *arg1, struct o_10061fd0_5 *arg2, struct o_10014390_v868 *arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        (YmTask_ctor_P12YmParentTask(-24, (uintptr_t)self, (uintptr_t)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_0 = (uintptr_t)c_1032bf28;
    self->f_74 = (float)((float)((double)((int32_t)arg6)));
    self->f_34 = (uintptr_t)c_1032bf0c;
    *out_edx = t3;
    t4 = (XI_AT(-24) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-24) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    arg2->f_7a4 = arg4;
    XiActorHandle_SetActor((struct o_100814f0_0 *)(&arg2->p_7a8), arg3, (*out_edx), out_edx);
    arg2->f_7b4 = arg5->f_0;
    t8 = arg5->f_4;
    arg2->f_7b8 = t8;
    t9 = arg5->f_8;
    arg2->f_7bc = t9;
    t10 = arg5->f_c;
    arg2->f_7c0 = t10;
    return (uintptr_t)self;
}

#undef CMoAttachments_Construct
#undef YmTask_ctor_P12YmParentTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_d((struct o_10061af0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (a3), (struct o_100439c0_3 *)(uintptr_t)(a4), (struct o_10061fd0_5 *)(uintptr_t)(a5), (struct o_10014390_v868 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
