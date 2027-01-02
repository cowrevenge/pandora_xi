/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7630 */
#define XI_TYPED
#include "XiEvent_CodeTRANSPAR_100b7630.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeTRANSPAR(uint32_t pnx_entry, struct o_100b7630_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_100b7630_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uintptr_t l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d16;
    double d20;
    double d24;
    double d37;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t17;
    uint32_t t18;
    struct o_100b7630_v119 *t19;
    uintptr_t t2;
    struct o_1001ad00_v432 *t21;
    struct o_100b7630_v119 *t22;
    uintptr_t t23;
    uint32_t t25;
    uintptr_t t26;
    struct o_10005a40_v6471 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_100b7630_v119 *t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_100b7660;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_100b767c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_100b7689;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_100b769d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100b76cd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100b76f4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100b7711;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100b778d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100b77df;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100b77e6;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = (uintptr_t)(&l_4);
    l_28.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_28.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-44) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_c), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b76f4;
    }
E_100b7660:;
    if (g_10480af0.a_0[(uint16_t)l_c] == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b76f4;
    }
    eax = g_10480af0.a_0[(uint16_t)l_c];
    edx = (uint16_t)l_c;
    ebp = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_c]);
E_100b767c:;
    if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 9u) & 1u))
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100b76f4;
    }
E_100b7689:;
    if (self->f_260->f_162 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | self->f_260->f_162;
        goto L_100b778d;
    }
    ecx = (uintptr_t)self->f_260;
    edx = ((uint32_t)edx & 0xffffff00u) | self->f_260->f_162;
E_100b769d:;
    *out_ecx = (uintptr_t)((struct o_10052950_0 *)ecx);
    *out_edx = edx;
    t4 = ((struct o_10052950_0 *)ecx)->f_176;
    t5 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_260->f_176 = (uint16_t)((uint16_t)((((uint32_t)in_edi & 0xffff0000u) | t4) - t9));
    if (((int16_t)self->f_260->f_176) >= 0)
    {
        eax = (uintptr_t)self->f_260;
        goto L_100b7711;
    }
    eax = (uintptr_t)self->f_260;
E_100b76cd:;
    t10 = (((struct o_100b7630_v95 *)eax)->f_170 & 0xffffffu) + (((uint32_t)((struct o_100b7630_v95 *)eax)->f_174) << 0x18u);
    l_20.f_0 = t10;
    XI_CALL_AT(-28, (uintptr_t)(*((struct o_n23111 **)ebp))->f_a0->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n23111 **)ebp))->f_a0, (uintptr_t)0u, 1u, (uintptr_t)t10);
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_100b76f4:;
E_100b76f4:;
    self->f_260->f_162 = (uint8_t)0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 9u));
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_100b7711:;
E_100b7711:;
    t11 = *(uint32_t *)&((struct o_100b7630_v105 *)eax)->f_178;
    *(uint32_t *)&l_4.f_0 = t11;
    t12 = *(uint32_t *)&((struct o_100b7630_v105 *)eax)->f_17c;
    *(uint32_t *)&l_8.f_0 = t12;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = CTkInputCtrl_fn_10014cf0((uintptr_t)((struct o_100b7630_v105 *)eax), 0u, pnx_st, pnx_top, pnx_fcw);
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t15;
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t18 = (uint32_t)(*out_edx);
    l_c = t17;
    t19 = self->f_260;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)l_8.f_0)) + ((double)l_4.f_0));
    t19->f_178 = (float)((float)d20);
    t21 = (*((struct o_n23111 **)ebp))->f_a0->f_0;
    t22 = self->f_260;
    t23 = (uintptr_t)(*((struct o_n23111 **)ebp))->f_a0;
    d24 = (double)self->f_260->f_178;
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t26 = (t25 << 0x18u) + ((uint32_t)t22->f_170_4 & 0xffffffu);
    l_20.f_0 = t26;
    XI_CALL_AT(-28, (uintptr_t)t21->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)t26);
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_100b778d:;
E_100b778d:;
    *out_eax = (uintptr_t)(*((struct o_100b7630_v129 *)eax)->f_a0);
    *out_edx = edx;
    t27 = *((struct o_100b7630_v129 *)eax)->f_a0;
    t28 = XI_CALL_AT(-28, (uintptr_t)t27->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b7630_v129 *)eax)->f_a0, (uintptr_t)0u, 0u);
    t29 = (*out_edx);
    l_20.f_0 = 5u;
    self->f_260->f_170_4 = t28;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t30 = ((XI_AT(-36) XiEvent_getwork(5u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    l_20.f_0 = 7u;
    t31 = self->f_260;
    t31->f_174 = (uint8_t)((uint8_t)t30);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t32 = ((XI_AT(-36) XiEvent_getwork(7u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_260->f_176 = (uint16_t)((uint16_t)t32);
    if (self->f_260->f_176 == 0u)
    {
        eax = (uintptr_t)self->f_260;
    E_100b77df:;
        ((struct o_10052950_0 *)eax)->f_176 = (uint16_t)1u;
    }
E_100b77e6:;
    t33 = self->f_260->f_173_1;
    *(uint32_t *)&l_4.f_0 = t33;
    t34 = l_1c.f_0;
    self->f_260->f_178 = (float)((float)((double)((int32_t)t33)));
    t35 = self->f_260->f_174;
    *(uint32_t *)&l_4.f_0 = t35;
    t36 = (uint32_t)((int16_t)self->f_260->f_176);
    *(uint32_t *)&l_4.f_0 = t36;
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t35)) - ((double)self->f_260->f_178)) / ((double)((int32_t)t36)));
    self->f_260->f_17c = (float)((float)d37);
    t38 = l_14.f_0;
    t39 = l_18.f_0;
    self->f_260->f_162 = (uint8_t)1u;
    *out_ebx = l_10.f_0;
    *out_esi = t39;
    *out_edi = t34;
    *out_ebp = t38;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTRANSPAR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) XiEvent_CodeTRANSPAR(((a0) == 0x100b7660u ? 1u : (a0) == 0x100b767cu ? 2u : (a0) == 0x100b7689u ? 3u : (a0) == 0x100b769du ? 4u : (a0) == 0x100b76cdu ? 5u : (a0) == 0x100b76f4u ? 6u : (a0) == 0x100b7711u ? 7u : (a0) == 0x100b778du ? 8u : (a0) == 0x100b77dfu ? 9u : (a0) == 0x100b77e6u ? 10u : 0u), (struct o_100b7630_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100b7630_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
