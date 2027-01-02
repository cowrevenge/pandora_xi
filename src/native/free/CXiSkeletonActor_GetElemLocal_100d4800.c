/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4800 */
#define XI_TYPED
#include "CXiSkeletonActor_GetElemLocal_100d4800.h"
#include "KzObject_GetElemLocal_1002c3e0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_CXiSkeletonActor_GetModelElem_1002c5c0.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "fn_10026e90_10026e90.h"

uint32_t CXiSkeletonActor_GetElemLocal(uint32_t pnx_entry, struct o_100d4800_1 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_10003710_t3 *machine_edi, struct o_100d4800_1 *machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    float l_34;
    float l_30;
    float l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint8_t l_11;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d37;
    double d38;
    double d4;
    double d42;
    double d46;
    double d5;
    double d50;
    double d52;
    double d6;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100d4800_v93 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    struct o_100d4800_v93 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100d4800_v93 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100d4800_v93 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100d4800_v93 *t39;
    uintptr_t t40;
    uintptr_t t41;
    struct o_100d4800_v93 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_100d4800_v93 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t51;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_100d4898;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_100d48ab;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d48b9;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d48cc;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d48de;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d48e8;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d48f6;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d4909;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d491b;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d4923;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d493a;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d494d;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d4964;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d496c;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d4978;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d4980;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100d498a;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&self->p_678);
    t1 = arg_0x8;
    *(uint32_t *)&l_2c = (uint32_t)t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    fn_10026e90((struct o_10026e90_0 *)t1, (struct o_10026e90_1 *)(&self->p_678), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_28.f_0 = 0x3f800000u;
    d4 = (double)((float)((double)self->f_69c));
    l_2c = (float)((float)d4);
    d5 = (double)((float)((double)self->f_6a0));
    l_30 = (float)((float)d5);
    d6 = (double)((float)((double)self->f_698));
    l_34 = (float)((float)d6);
    l_38.f_0 = (uintptr_t)(&l_10);
    XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(&l_10), cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), 0x3f800000u);
    l_28.f_0 = (uintptr_t)(&self->p_688);
    *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)(&self->p_678);
    *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(&l_10);
    *(uint32_t *)&l_34 = (uint32_t)t1;
    l_38.f_0 = arg1;
    l_3c.f_0 = 0u;
    l_40.f_0 = (uintptr_t)self;
    *out_eax = arg1;
    *out_edx = (uintptr_t)(&l_10);
    {
        *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(&l_10);
        *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)(&self->p_678);
        l_28.f_0 = (uintptr_t)(&self->p_688);
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&self->p_674);
        t7 = ((XI_AT(-68) KzObject_GetElemLocal((uintptr_t)self, 0u, arg1, t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&self->p_678);
    *(uint32_t *)&l_2c = (uint32_t)t1;
    l_11 = (uint8_t)((uint8_t)t7);
    t10 = Vec3_SubInPlace((struct o_10003890_v392 *)t1, (struct o_10003890_v392 *)(&self->p_678));
    t11 = self->f_0;
    arg_0x8 = 0u;
    *out_edx = (uintptr_t)t11;
    t12 = XI_CALL_AT(-36, (uintptr_t)t11->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t13 = (*out_edx);
    if (t12 != 0)
    {
        edx = t13;
        edi = t1;
        goto L_100d48ab;
    }
    eax = t12;
    edx = t13;
    edi = t1;
E_100d4898:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_28.f_0 = t14;
    *out_edx = t15;
    t16 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), t14);
    t17 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_100d48cc;
    }
    edx = t17;
L_100d48ab:;
E_100d48ab:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t18 = self->f_0;
    t19 = XI_CALL_AT(-36, (uintptr_t)t18->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    if (t19 != 0)
    {
        eax = t19;
        goto L_100d48e8;
    }
    eax = t19;
    edx = t20;
E_100d48b9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_edx);
    l_28.f_0 = t21;
    *out_edx = t22;
    t23 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t21);
    t24 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        goto L_100d48e8;
    }
    eax = t23;
    edx = t24;
L_100d48cc:;
E_100d48cc:;
    l_28.f_0 = 0u;
    *(uint32_t *)&l_2c = (uint32_t)arg1;
    *out_eax = eax;
    t25 = XiSkeletonActor_CXiSkeletonActor_GetModelElem((void *)(&self->p_674), arg1, 0u, out_edx);
    if (t25 != 0)
    {
        eax = t25;
        goto L_100d48e8;
    }
    eax = t25;
E_100d48de:;
    arg_0x8 = 0xbfa66666u;
L_100d4923:;
E_100d4923:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t34 = self->f_0;
    t35 = XI_CALL_AT(-36, (uintptr_t)t34->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t36 = (*out_edx);
    d37 = xi_fpop(pnx_st, pnx_top);
    if (!(d37 < ((double)g_103295d8)))
    {
        edx = t36;
    E_100d4980:;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t47 = self->f_0;
        t48 = XI_CALL_AT(-36, (uintptr_t)t47->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t49 = (*out_edx);
        d50 = xi_fpop(pnx_st, pnx_top);
        eax = t48;
        edx = t49;
        x0 = d50;
    }
    else
    {
        eax = ((uint32_t)t35 & 0xffff0000u) | ((uint16_t)xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edx = t36;
    E_100d493a:;
        d38 = (double)self->f_75c;
        if (!(d38 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d38, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        E_100d4978:;
            x0 = (double)self->f_75c;
        }
        else
        {
        E_100d494d:;
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = edx;
            t39 = self->f_0;
            t40 = XI_CALL_AT(-36, (uintptr_t)t39->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t41 = (*out_edx);
            d42 = xi_fpop(pnx_st, pnx_top);
            if (!(d42 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)t40 & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            E_100d496c:;
                *out_eax = eax;
                *out_edx = (uintptr_t)self->f_0;
                t43 = self->f_0;
                t44 = XI_CALL_AT(-36, (uintptr_t)t43->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t45 = (*out_edx);
                d46 = xi_fpop(pnx_st, pnx_top);
                eax = t44;
                edx = t45;
                x0 = d46;
            }
            else
            {
                eax = ((uint32_t)t40 & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                edx = t41;
            E_100d4964:;
                x0 = (double)self->f_754;
            }
        }
    }
E_100d498a:;
    t51 = l_11;
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0x8))) + ((double)((struct o_10020ba0_v534 *)edi)->f_4));
    ((struct o_10020ba0_v534 *)edi)->f_4 = (float)((float)d52);
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | t51;
L_100d48e8:;
E_100d48e8:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t26 = self->f_0;
    t27 = XI_CALL_AT(-36, (uintptr_t)t26->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    if (t27 != 0)
    {
        eax = t27;
    }
    else
    {
        eax = t27;
        edx = t28;
    E_100d48f6:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t29 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t30 = (*out_edx);
        l_28.f_0 = t29;
        *out_edx = t30;
        t31 = XiActor_fn_10084330((struct o_10056ce0_3 *)self, (*out_eax), (*out_eax), t29);
        t32 = (*out_edx);
        if (((uint8_t)t31) == 0u)
        {
            eax = t31;
        }
        else
        {
            edx = t32;
        E_100d4909:;
            l_28.f_0 = 0u;
            *(uint32_t *)&l_2c = (uint32_t)arg1;
            *out_eax = arg1;
            t33 = XiSkeletonActor_CXiSkeletonActor_GetModelElem((void *)(&self->p_674), arg1, 0u, out_edx);
            if (t33 != 0)
            {
                eax = t33;
            }
            else
            {
                eax = t33;
            E_100d491b:;
                arg_0x8 = 0xbf000000u;
            }
        }
    }
    goto L_100d4923;
    return 0u;
}

#undef l_10
#undef l_11
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetElemLocal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) CXiSkeletonActor_GetElemLocal(((a0) == 0x100d4898u ? 1u : (a0) == 0x100d48abu ? 2u : (a0) == 0x100d48b9u ? 3u : (a0) == 0x100d48ccu ? 4u : (a0) == 0x100d48deu ? 5u : (a0) == 0x100d48e8u ? 6u : (a0) == 0x100d48f6u ? 7u : (a0) == 0x100d4909u ? 8u : (a0) == 0x100d491bu ? 9u : (a0) == 0x100d4923u ? 10u : (a0) == 0x100d493au ? 11u : (a0) == 0x100d494du ? 12u : (a0) == 0x100d4964u ? 13u : (a0) == 0x100d496cu ? 14u : (a0) == 0x100d4978u ? 15u : (a0) == 0x100d4980u ? 16u : (a0) == 0x100d498au ? 17u : 0u), (struct o_100d4800_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10003710_t3 *)(uintptr_t)(a9), (struct o_100d4800_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
