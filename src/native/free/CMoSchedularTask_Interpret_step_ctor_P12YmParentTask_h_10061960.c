/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061960 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_h_10061960.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "XiSkeletonActor_HideWeapon_100d60e0.h"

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
uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_h(struct o_10061960_0 *self, uint32_t arg4, uintptr_t arg5, struct o_100439c0_3 *arg1, struct o_1003b7b0_1 *arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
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
        (YmTask_ctor_P12YmParentTask(-20, (uintptr_t)self, (uintptr_t)arg1, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t1 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    self->f_78 = arg4;
    self->f_74 = (float)((float)((double)((int32_t)arg3)));
    self->f_0 = (struct o_100013c0_v172 *)c_1032be08;
    self->f_34 = (uintptr_t)c_1032bdec;
    self->f_7c = arg5;
    *out_edx = arg5;
    t3 = (XI_AT(-20) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&self->f_34), arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    (XI_AT(-20) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    t6 = self->f_7c;
    ((XI_AT(-24) XiSkeletonActor_HideWeapon((struct o_100cf200_0 *)arg2, t6, 0u, reg_eax, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    return (uintptr_t)self;
}

#undef CMoAttachments_Construct
#undef YmTask_ctor_P12YmParentTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_h(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_h((struct o_10061960_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_100439c0_3 *)(uintptr_t)(a3), (struct o_1003b7b0_1 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
