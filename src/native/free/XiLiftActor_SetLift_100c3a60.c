/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3a60 */
#define XI_TYPED
#include "XiLiftActor_SetLift_100c3a60.h"
#include "Mem_AllocObject_10028640.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_1017acd0_1017acd0.h"
#include "VCalibrate2_fn_1017ad10_1017ad10.h"
#include "VCalibrate2_fn_1017ad90_1017ad90.h"
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLift_inner_step_101710d0.h"

uintptr_t XiLiftActor_SetLift(struct o_100c3a60_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    float l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d11;
    double d16;
    double d18;
    double d6;
    double d7;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_100c3a60_v11 *t1;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    struct o_100aca30_v26 *t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = arg1;
    self->f_5f0 = arg1;
    *out_edx = in_edx;
    t1 = ((struct o_100c3a60_v11 *)VCalibrate2_fn_1017ad90((struct o_100426f0_1 *)g_10631f24, arg1));
    t2 = (*out_edx);
    self->f_5c4 = t1;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        edx = t2;
        t3 = self->f_5f0;
        l_18.f_0 = t3;
        l_1c.f_0 = (uintptr_t)(&self->f_5d0);
        *out_eax = t3;
        *out_edx = edx;
        t4 = VCalibrate2_fn_1017acd0((struct o_1017acd0_0 *)(&self->f_5d0), t3, 0u);
        t5 = (*out_edx);
        d6 = (double)self->f_5d0;
        d7 = (double)self->f_5d4;
        if (!(d6 < d7))
        {
            eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, (uint32_t)in_fswx));
            t9 = *(uint32_t *)&self->f_5d4;
            *(uint32_t *)&l_4 = (uint32_t)t9;
            edx = t9;
            loc_4 = t9;
        }
        else
        {
            eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, (uint32_t)in_fswx));
            edx = t5;
            t8 = *(uint32_t *)&self->f_5d0;
            *(uint32_t *)&l_4 = (uint32_t)t8;
            loc_4 = t8;
        }
        d10 = (double)self->f_5d0;
        d11 = (double)self->f_5d4;
        if (!(d10 < d11))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx));
            t13 = *(uint32_t *)&self->f_5d0;
            l_8.f_0 = t13;
            loc_8 = t13;
        }
        else
        {
            t12 = *(uint32_t *)&self->f_5d4;
            l_8.f_0 = t12;
            eax = t12;
            loc_8 = t12;
        }
        l_18.f_0 = in_ebp;
        l_1c.f_0 = loc_8;
        l_20.f_0 = loc_4;
        l_24.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t14 = XiLiftActor_SetLift_inner_step((struct o_101710d0_0 *)self->f_5c4, 0u, xi_as_f32((uint32_t)loc_4), xi_as_f32((uint32_t)loc_8), pnx_st, pnx_top, pnx_fcw);
        t15 = (*out_edx);
        l_1c.f_0 = loc_8;
        l_20.f_0 = loc_4;
        l_24.f_0 = 1u;
        XiLiftActor_SetLift_inner_step((struct o_101710d0_0 *)self->f_5c4, 1u, xi_as_f32((uint32_t)loc_4), xi_as_f32((uint32_t)loc_8), pnx_st, pnx_top, pnx_fcw);
        d16 = (double)((float)((double)self->f_5d0));
        l_4 = (float)((float)d16);
        t17 = self->f_5f0;
        d18 = (double)self->f_5d0;
        self->f_5f8 = 0u;
        self->f_5ec = (float)((float)d18);
        l_1c.f_0 = (uint32_t)cow_f2bits(d16);
        l_20.f_0 = t17;
        *out_edx = cow_f2bits(d16);
        VCalibrate2_fn_1017ad10(t17, cow_f2bits(d16));
        t19 = (uint32_t)(*out_edx);
        l_1c.f_0 = 4u;
        *out_edx = t19;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        l_20.f_0 = (uint32_t)(t20 << 6u);
        t23 = (XI_AT(-36) Mem_AllocObject(t21, t20 << 6u, 4u, t22, out_ecx, out_edx));
        t24 = (uint32_t)(*out_edx);
        self->f_5c8 = t23;
        if (t23 == 0)
        {
            eax = t23;
        }
        else
        {
            edx = t24;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t25 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t26 = (uint32_t)(*out_edx);
            if (((int32_t)t25) <= 0)
            {
                goto L_100c3b86;
            }
            eax = t25;
            edx = t26;
            ebx = 0u;
            edi = 0u;
        L_100c3b66:;
            t27 = (struct o_100aca30_v26 *)XI_NARROW(ebx + (uint32_t)self->f_5c8);
            l_18.f_0 = (uintptr_t)t27;
            l_1c.f_0 = edi;
            *out_ebx = ebx;
            *out_edx = (uint32_t)edx;
            XiLiftActor_GetLiftMatrix((struct o_100c3c00_0 *)self, (*out_eax), out_ecx, out_edx, edi, t27);
            t28 = (uint32_t)(*out_edx);
            *out_edx = t28;
            {
                pnx_callee_eax = (*out_eax);
                t29 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t30 = (uint32_t)(*out_edx);
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t29))
            {
                eax = t29;
                edx = t30;
                ebx = ebx + 0x40u;
                edi = (uint32_t)edi + 1u;
                goto L_100c3b66;
            }
        L_100c3b86:;
            l_18.f_0 = arg1;
            l_1c.f_0 = 1u;
            l_20.f_0 = (uintptr_t)(&arg_at_4);
            t31 = (XI_AT(-36) SqsSePlay((void *)((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac, (struct x_XiDateTime *)(&arg_at_4), 1u, arg1, reg_ebp, (*out_ebx), reg_edi, reg_esi, out_edx));
            self->f_5f4 = arg1;
            eax = t31;
        }
    }
    *out_ebx = in_ebx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_SetLift(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) XiLiftActor_SetLift((struct o_100c3a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
