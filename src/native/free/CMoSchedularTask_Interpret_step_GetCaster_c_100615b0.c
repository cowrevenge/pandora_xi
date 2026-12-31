/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100615b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_GetCaster_c_100615b0.h"

/* not converted yet: CMoSchedularTask_do_ctor_P12YmParentTask */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#ifdef XI_STACK
#define CMoSchedularTask_do_ctor_P12YmParentTask(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(CMoSchedularTask_do_ctor_P12YmParentTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define CMoSchedularTask_do_ctor_P12YmParentTask(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(CMoSchedularTask_do_ctor_P12YmParentTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CMoSchedularTask_do_ctor_P12YmParentTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CMoSchedularTask_do_ctor_P12YmParentTask(sp, ...) (CMoSchedularTask_do_ctor_P12YmParentTask)(__VA_ARGS__)
#endif
/* not converted yet: YmSchedulerTask_GetCaster_c */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_c_10061520.h"
#ifdef XI_STACK
#define YmSchedulerTask_GetCaster_c(sp, a0, a2, a3) (YmSchedulerTask_GetCaster_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define YmSchedulerTask_GetCaster_c(sp, a0, a2, a3) (YmSchedulerTask_GetCaster_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void YmSchedulerTask_GetCaster_c(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_GetCaster_c(sp, ...) (YmSchedulerTask_GetCaster_c)(__VA_ARGS__)
#endif
uintptr_t CMoSchedularTask_Interpret_step_GetCaster_c(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uint32_t arg5, struct o_100439c0_3 *arg1, struct o_1003b7b0_1 *arg2, uint32_t arg3, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    double d4;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_n16746 **t3;
    struct o_n16747 **t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100615f7;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1006160f;
        default:
            break;
    }
E_100615b0:;
    *out_eax = arg3;
    t1 = CMoSchedularTask_do_ctor_P12YmParentTask(-20, self, (uintptr_t)arg1, (uintptr_t)arg2, arg3, (uintptr_t)arg1, out_edx);
    t2 = (*out_edx);
    ((struct o_100615b0_1 *)self)->f_7c = arg4;
    ((struct o_100615b0_1 *)self)->f_0 = (struct o_10001cc0_1 *)c_1032bd78;
    ((struct o_100615b0_1 *)self)->f_80 = (float)((float)((double)((int32_t)arg3)));
    ((struct o_100615b0_1 *)self)->f_34 = (uintptr_t)c_1032bd5c;
    ((struct o_100615b0_1 *)self)->f_84 = (uint8_t)((uint8_t)arg5);
    if (((uint8_t)arg5) == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)arg5);
        edx = t2;
        goto L_1006160f;
    }
    eax = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)arg5);
    edx = t2;
E_100615f7:;
    *out_eax = eax;
    t3 = (YmSchedulerTask_GetCaster_c(-8, eax, out_ecx, out_edx), (struct o_n16746 **)0);
    XI_CALL_AT(-4, (uintptr_t)(*t3)->f_41c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    d4 = xi_fpop(pnx_st, pnx_top);
    ((struct o_100615b0_1 *)self)->f_78 = (float)((float)d4);
    *out_esi = in_esi;
    return self;
L_1006160f:;
E_1006160f:;
    *out_eax = eax;
    t5 = (YmSchedulerTask_GetCaster_c(-8, eax, out_ecx, out_edx), (struct o_n16747 **)0);
    XI_CALL_AT(-4, (uintptr_t)(*t5)->f_414, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    d6 = xi_fpop(pnx_st, pnx_top);
    ((struct o_100615b0_1 *)self)->f_78 = (float)((float)d6);
    *out_esi = in_esi;
    return self;
    return eax;
}

#undef CMoSchedularTask_do_ctor_P12YmParentTask
#undef YmSchedulerTask_GetCaster_c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_GetCaster_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSchedularTask_Interpret_step_GetCaster_c(((a0) == 0x100615f7u ? 1u : (a0) == 0x1006160fu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100439c0_3 *)(uintptr_t)(a4), (struct o_1003b7b0_1 *)(uintptr_t)(a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
