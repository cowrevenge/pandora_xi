/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f6c0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_o_1005f6c0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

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
uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_o(struct o_1005f6c0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_100439c0_3 *arg1, struct o_1005f6c0_5 *arg2, struct o_10010020_4 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1005f6c0_v34 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_n17916 **t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_1005e0e0_0 **t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1005f6c0_v34 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (YmTask_ctor_P12YmParentTask(-16, (uintptr_t)self, (uintptr_t)arg1, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_1032ba7c;
    self->f_34 = (uintptr_t)c_1032ba60;
    self->f_86 = (uint8_t)((uint8_t)arg6);
    self->f_84 = (uint8_t)((uint8_t)arg5);
    self->f_85 = (uint8_t)0u;
    edx = ((uint32_t)t4 & 0xffffff00u) | ((uint8_t)arg5);
L_1005f700:;
    eax = (uintptr_t)arg2;
    ebp = (uintptr_t)arg2->f_68;
L_1005f707:;
    if (((struct o_1005f6c0_v27 *)ebp) == 0)
    {
        goto L_1005f768;
    }
    *out_eax = eax;
    *out_edx = ((struct o_1005f6c0_v27 *)ebp)->f_0;
    t5 = ((struct o_1005f6c0_v27 *)ebp)->f_0;
    t6 = (struct o_1005f6c0_v34 *)((struct o_1005f6c0_v34 *)(XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t5)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1005f6c0_v27 *)ebp), (uintptr_t)0u, 0u)));
    t7 = (*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        edx = t7;
        goto L_1005f758;
    }
    eax = (uintptr_t)t6;
    edx = t7;
    esi = t6;
    *out_eax = eax;
    t8 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032b7c8), edx, &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        if (esi->f_10 == self->f_10)
        {
            eax = esi->f_10;
        }
        else
        {
            eax = esi->f_10;
            self->f_85 = (uint8_t)1u;
        }
    }
    *out_eax = eax;
    t10 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032b7e0), edx, &pnx_callee_eax, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        edx = t12;
        goto L_1005f758;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    if (esi->f_84 == ((uint8_t)arg5))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
        goto L_1005f75d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
L_1005f758:;
    ebp = (uintptr_t)((struct o_1005f6c0_v27 *)ebp)->f_2c;
    goto L_1005f707;
L_1005f75d:;
    *out_edx = esi->f_0;
    t13 = esi->f_0;
    XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t13)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t14 = (*out_edx);
    edx = t14;
    goto L_1005f700;
L_1005f768:;
    *out_eax = (uintptr_t)arg2;
    *out_edx = edx;
    t15 = (XI_AT(-20) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&self->f_34), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    self->f_74 = (float)((float)((double)((int32_t)arg4)));
    self->f_78 = (float)((float)((double)((int32_t)arg4)));
    *out_edx = t16;
    t17 = (XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t18 = (*out_edx);
    if (t17 != 0)
    {
        eax = t17;
        edx = t18;
        if (((uint8_t)arg5) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
            *out_eax = (uint32_t)eax;
            t21 = ((struct o_1005e0e0_0 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
            t22 = XI_CALL_AT(-8, (uintptr_t)(*t21)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 0u);
            eax = t22;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
            *out_eax = (uint32_t)eax;
            t19 = ((struct o_n17916 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
            t20 = XI_CALL_AT(-8, (uintptr_t)(*t19)->f_40c, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 0u);
            eax = t20;
        }
        self->f_7c = eax;
    }
    self->f_80 = arg3->f_0;
    return (uintptr_t)self;
}

#undef CMoAttachments_Construct
#undef YmTask_ctor_P12YmParentTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_o(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_o((struct o_1005f6c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_100439c0_3 *)(uintptr_t)(a4), (struct o_1005f6c0_5 *)(uintptr_t)(a5), (struct o_10010020_4 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
