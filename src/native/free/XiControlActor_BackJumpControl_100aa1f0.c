/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa1f0 */
#define XI_TYPED
#include "XiControlActor_BackJumpControl_100aa1f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10026e90_10026e90.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_normalize_copy_10027510.h"

uintptr_t XiControlActor_BackJumpControl(uint32_t pnx_entry, struct o_100aa1f0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_100aa1f0_6 *machine_edi, struct o_100aa1f0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_10003890_v392 l_20;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d14;
    double d15;
    double d18;
    double d19;
    double d2;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_24_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t20;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100aa1fc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24_f = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100aa221;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa251;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa25e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24_f = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100aa27a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa2b9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa2cf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa2e2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa2f8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa309;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa31f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100aa32e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa348;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100aa358;
        default:
            break;
    }
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d2 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    x0 = d2;
E_100aa1fc:;
    l_24.f_0 = (float)((float)((double)((float)x0)));
    t3 = arg_0x4;
    d4 = xi_fr(pnx_fcw, ((double)self->f_108) - ((double)((float)x0)));
    self->f_108 = (float)((float)d4);
    if (!(d4 <= ((double)g_103295d8)))
    {
        edi = t3;
        loc_24_f = (double)((float)x0);
        goto L_100aa27a;
    }
    edi = t3;
E_100aa221:;
    l_30.f_0 = (uintptr_t)((struct o_100aa1f0_v75 *)edi);
    t5 = *(uint32_t *)&self->f_c4;
    ((struct o_100aa1f0_v75 *)edi)->f_0 = t5;
    t6 = *(uint32_t *)&self->f_c8;
    ((struct o_100aa1f0_v75 *)edi)->f_4 = t6;
    t7 = self->f_cc;
    ((struct o_100aa1f0_v75 *)edi)->f_8 = t7;
    t8 = self->f_d0;
    ((struct o_100aa1f0_v75 *)edi)->f_c = t8;
    l_34.f_0 = (uintptr_t)(&self->a_13c[72].f_8_4);
    *out_eax = t8;
    *out_ecx = (uintptr_t)(&self->a_13c[72].f_8_4);
    t9 = fn_10026e90((struct o_10026e90_0 *)(&self->a_13c[72].f_8_4), (struct o_10026e90_1 *)((struct o_100aa1f0_v75 *)edi), out_edx);
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
E_100aa251:;
    l_38.f_0 = edi;
    l_3c.f_0 = (uintptr_t)(&self->a_13c[76]);
    *out_eax = eax;
    t11 = fn_10026e90((struct o_10026e90_0 *)(&self->a_13c[76]), (struct o_10026e90_1 *)edi, out_edx);
    eax = t11;
E_100aa25e:;
    self->a_13c[76].f_c_4 = 0x3f800000u;
    self->f_104_1 = (uint8_t)0u;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return eax;
L_100aa27a:;
E_100aa27a:;
    t12 = self->f_cc;
    d13 = xi_fr(pnx_fcw, ((double)self->f_c4) - ((double)((struct o_10052820_2 *)edi)->f_0));
    l_8.f_0 = t12;
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = (uintptr_t)(&l_20);
    l_20.f_0 = (float)((float)((double)((float)d13)));
    d14 = xi_fr(pnx_fcw, ((double)self->f_c8) - ((double)((struct o_10052820_2 *)edi)->f_4));
    ((struct o_10005a40_v6653 *)&l_20.f_4)->f_0 = (float)((float)((double)((float)d14)));
    d15 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t12) - ((double)((struct o_10052820_2 *)edi)->f_8));
    ((struct o_10005a40_v6653 *)&l_20.f_8)->f_0 = (float)((float)((double)((float)d15)));
    *out_eax = t12;
    *out_edx = (uintptr_t)(&l_20);
    t16 = sceVu0InnerProduct(&l_20, &l_20, pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    eax = t16;
    edx = t17;
    x0 = d18;
E_100aa2b9:;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(x0))));
    if (!(xi_fr(pnx_fcw, sqrt(x0)) < ((double)g_10329a18)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aa2f8;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100aa2cf:;
    d19 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100aa2f8;
    }
E_100aa2e2:;
    t20 = l_2c.f_0;
    *(uint32_t *)&self->f_108 = 0u;
    self->f_104_1 = (uint8_t)0u;
    *out_esi = l_28.f_0;
    *out_edi = t20;
    return 0u;
L_100aa2f8:;
E_100aa2f8:;
    d21 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(d21 < ((double)g_103295d8)))
    {
        goto L_100aa31f;
    }
E_100aa309:;
    t22 = l_2c.f_0;
    *(uint32_t *)&self->f_108 = 0u;
    self->f_104_1 = (uint8_t)0u;
    *out_esi = l_28.f_0;
    *out_edi = t22;
    return 0u;
L_100aa31f:;
E_100aa31f:;
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    {
        l_2c.f_0 = l_2c.f_0;
        t23 = (uint32_t)vec3_normalize_copy((uintptr_t)(&l_20), (uintptr_t)(&l_20), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    eax = t23;
E_100aa32e:;
    d24 = xi_fr(pnx_fcw, ((double)l_24.f_0) * ((double)self->f_10c));
    d25 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d24, d25, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, d25, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d24;
    }
    else
    {
        eax = xi_fsw(d24, d25, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d24;
    E_100aa348:;
        d26 = (double)xi_as_f32((uint32_t)arg_0x4);
        *(uint32_t *)&self->f_108 = 0u;
        x0 = d26;
    }
E_100aa358:;
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_20.f_0) * x0) + ((double)((struct o_10052820_2 *)edi)->f_0));
    ((struct o_10052820_2 *)edi)->f_0 = (float)((float)d27);
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_4)->f_0) * x0) + ((double)((struct o_10052820_2 *)edi)->f_4));
    ((struct o_10052820_2 *)edi)->f_4 = (float)((float)d28);
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_10005a40_v6653 *)&l_20.f_8)->f_0)) + ((double)((struct o_10052820_2 *)edi)->f_8));
    ((struct o_10052820_2 *)edi)->f_8 = (float)((float)d29);
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_BackJumpControl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) XiControlActor_BackJumpControl(((a0) == 0x100aa1fcu ? 1u : (a0) == 0x100aa221u ? 2u : (a0) == 0x100aa251u ? 3u : (a0) == 0x100aa25eu ? 4u : (a0) == 0x100aa27au ? 5u : (a0) == 0x100aa2b9u ? 6u : (a0) == 0x100aa2cfu ? 7u : (a0) == 0x100aa2e2u ? 8u : (a0) == 0x100aa2f8u ? 9u : (a0) == 0x100aa309u ? 10u : (a0) == 0x100aa31fu ? 11u : (a0) == 0x100aa32eu ? 12u : (a0) == 0x100aa348u ? 13u : (a0) == 0x100aa358u ? 14u : 0u), (struct o_100aa1f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100aa1f0_6 *)(uintptr_t)(a6), (struct o_100aa1f0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
