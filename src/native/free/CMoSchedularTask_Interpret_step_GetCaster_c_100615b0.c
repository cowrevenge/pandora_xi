/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100615b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_GetCaster_c_100615b0.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#include "YmSchedulerTask_GetCaster_c_10061520.h"

uintptr_t CMoSchedularTask_Interpret_step_GetCaster_c(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    double d4;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_n21924 **t3;
    struct o_n21925 **t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100615f7;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1006160f;
        default:
            break;
    }
    *out_eax = arg3;
    t1 = (XI_AT(-20) CMoSchedularTask_do_ctor_P12YmParentTask((struct o_100610c0_0 *)self, arg1, arg2, arg3, arg1, out_edx));
    t2 = (*out_edx);
    ((struct o_100615b0_1 *)self)->f_7c = arg4;
    ((struct o_100615b0_1 *)self)->f_0 = (struct o_10037730_v6 *)c_1032bd78;
    ((struct o_100615b0_1 *)self)->f_80 = (float)((float)((double)((int32_t)arg3)));
    ((struct o_100615b0_1 *)self)->f_34 = (uintptr_t)c_1032bd5c;
    ((struct o_100615b0_1 *)self)->f_84_1 = (uint8_t)((uint8_t)arg5);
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
    {
        *out_ecx = self;
        t3 = (XI_AT(-8) YmSchedulerTask_GetCaster_c((*out_eax), out_ecx, out_edx));
    }
    XI_CALL_AT(-4, (uintptr_t)(*t3)->f_41c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    ((struct o_100615b0_1 *)self)->f_78 = (float)((float)d4);
    *out_esi = in_esi;
    return self;
L_1006160f:;
E_1006160f:;
    *out_eax = eax;
    {
        *out_ecx = self;
        t5 = ((struct o_n21925 **)(XI_AT(-8) YmSchedulerTask_GetCaster_c((*out_eax), out_ecx, out_edx)));
    }
    XI_CALL_AT(-4, (uintptr_t)(*t5)->f_414, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 0u);
    d6 = xi_fpop(pnx_st, pnx_top);
    ((struct o_100615b0_1 *)self)->f_78 = (float)((float)d6);
    *out_esi = in_esi;
    return self;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_GetCaster_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSchedularTask_Interpret_step_GetCaster_c(((a0) == 0x100615f7u ? 1u : (a0) == 0x1006160fu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
