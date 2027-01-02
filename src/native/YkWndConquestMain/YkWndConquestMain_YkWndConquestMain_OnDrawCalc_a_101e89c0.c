/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e89c0 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a_101e89c0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "OnDrawCalc_10YkWndImageFc_native_101ef0a0.h"
#include "YkWndConquestMain_menu_beseige_101e8570.h"
#include "YkWndConquestMain_menu_campsan_101e86b0.h"
#include "YkWndConquestMain_menu_coloresu_101e88b0.h"
#include "YkWndImage_GetCurItem_101efb20.h"
#include "YkWndImage_SetPosAuto_101ef990.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a(struct o_101e89c0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double d25;
    double d30;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if ((self->a_0[0].f_14_1 & 0x40u) == 0u)
    {
        goto L_101e89d9;
    }
    l_c.f_0 = arg1;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) OnDrawCalc_10YkWndImageFc_native(0u, (uintptr_t)self, arg1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), reg_edi, (*out_esi), arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101e89d9:;
    if ((uint32_t)self->f_160 > 3u)
    {
        eax = self->f_160;
        edx = in_edx;
        goto L_101e8a0d;
    }
    eax = self->f_160;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101e89eb;
        case 1:
            goto L_101e89f4;
        case 2:
            goto L_101e89fd;
        case 3:
            goto L_101e8a06;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e89eb:;
    *out_eax = eax;
    *out_edx = in_edx;
    t10 = XI_CALL_AT(-8, (uintptr_t)c_101e8320, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_101e8a0d:;
    l_c.f_0 = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (uintptr_t)YkWndImage_GetCurItem((struct o_101efb20_0 *)self, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        edx = t14;
        ebx = t12;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = t12;
        l_10.f_0 = 0xffffffffu;
        *(uint32_t *)&l_14.f_0 = 1u;
        *(uint32_t *)&l_18.f_0 = 0x7du;
        l_1c.f_0 = 0x26u;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_1c.f_0 = 0x26u;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            l_4.f_0 = l_4.f_0;
            t15 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x7du, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (((uint8_t)t15) != 0u)
        {
            eax = t15;
            ecx = t16;
            goto L_101e8a69;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
        l_10.f_0 = 0xffffffffu;
        *(uint32_t *)&l_14.f_0 = 4u;
        *(uint32_t *)&l_18.f_0 = 0xa4u;
        l_1c.f_0 = 0x26u;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_1c.f_0 = 0x26u;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            l_4.f_0 = l_4.f_0;
            t18 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa4u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (((uint8_t)t18) == 0u)
        {
            eax = t18;
            edx = t20;
            goto L_101e8aeb;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
        l_10.f_0 = 0xffffffffu;
        *(uint32_t *)&l_14.f_0 = 4u;
        *(uint32_t *)&l_18.f_0 = 0xa5u;
        l_1c.f_0 = 0x26u;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_1c.f_0 = 0x26u;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            l_4.f_0 = l_4.f_0;
            t21 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa5u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (((uint8_t)t21) == 0u)
        {
            eax = t21;
            edx = t23;
            goto L_101e8aeb;
        }
        eax = t21;
        ecx = t22;
    L_101e8a69:;
        l_10.f_0 = in_edi;
        t24 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        l_4.f_0 = t24;
        d25 = xi_fr(pnx_fcw, ((double)((int32_t)t24)) * ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d25);
        t26 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t27 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        l_4.f_0 = t27;
        t28 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t29 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t27)) * ((double)g_1032ac88)) * ((double)g_10331390));
        xi_fpush(pnx_st, pnx_top, d30);
        t31 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        self->a_0[0].f_1c_2 = (uint16_t)((uint16_t)t31);
        self->a_0[0].f_1e_2 = (uint16_t)((uint16_t)t26);
        t32 = (uint32_t)((int16_t)((struct o_100f8ad0_0 *)ebx)->f_8);
        l_4.f_0 = t32;
        t33 = (uint32_t)((int16_t)((struct o_100f8ad0_0 *)ebx)->f_6);
        l_4.f_0 = t33;
        l_14.f_0 = (float)((float)((double)((float)((double)((int32_t)t32)))));
        l_18.f_0 = (float)((float)((double)((float)((double)((int32_t)t33)))));
        *out_eax = t33;
        *out_edx = t32;
        t34 = YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, in_fswx, cow_f2bits((double)((float)((double)((int32_t)t33)))), cow_f2bits((double)((float)((double)((int32_t)t32)))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
L_101e8aeb:;
    l_10.f_0 = arg1;
    *out_ebx = ebx;
    *out_edx = edx;
    t36 = ((XI_AT(-20) OnDrawCalc_10YkWndImageFc_native(0u, (uintptr_t)self, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), reg_edi, (*out_esi), arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t37 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_8.f_0;
    *out_edx = t37;
    return t36;
L_101e89f4:;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = ((XI_AT(-12) YkWndConquestMain_menu_beseige((struct o_101e8570_0 *)self, (*out_edx), (*out_esi), in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_101e8a0d;
L_101e89fd:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-12) YkWndConquestMain_menu_campsan(0u, (struct o_101e86b0_1 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_zf, (struct o_10003710_t3 *)reg_ebp, (*out_ebx), (struct o_101e86b0_10 *)reg_edi, (struct o_101e86b0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    goto L_101e8a0d;
L_101e8a06:;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = ((XI_AT(-12) YkWndConquestMain_menu_coloresu((struct o_101e88b0_0 *)self, (*out_ebx), (*out_edx), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_101e8a0d;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a((struct o_101e89c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
