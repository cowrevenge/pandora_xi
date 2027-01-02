/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101389c0 */
#define XI_TYPED
#include "menu_fulllog_OnInitialUpdatePrimitive_101389c0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t menu_fulllog_OnInitialUpdatePrimitive(struct o_101389c0_0 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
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
    struct o_1005e710_0 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->a_0[0].f_54_1 == 0u)
    {
        goto L_101389ef;
    }
    eax = (in_eax & 0xffffff00u) | self->a_0[0].f_54_1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101389e6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_c = (uint32_t)eax + 0x7cu;
L_101389ff:;
    *out_edx = edx;
    {
        l_c.f_0 = loc_c;
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&self->f_458), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->f_458), (uintptr_t)(&g_1034f7e0));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10138a07:;
    if (self->a_0[0].f_54_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_54_1;
        edi = 1u;
        goto L_10138a33;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_54_1;
    edi = 1u;
L_10138a13:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, edi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 10)
    {
        eax = t6;
        edx = t7;
        edi = (uint32_t)edi + 1u;
        goto L_10138a13;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 0xbu, 9u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101389e6:;
    self->f_458 = (uint8_t)0u;
    goto L_10138a07;
L_101389ef:;
    ecx = (uintptr_t)(&self->a_0[0].f_2c_4);
    edx = (uintptr_t)(&self->f_458);
    loc_c = (uintptr_t)(&self->a_0[0].f_2c_4);
    goto L_101389ff;
L_10138a33:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = self->a_0[0].f_8_4;
    t11 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t10, 0xbu, edi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 10)
    {
        eax = t11;
        edx = t13;
        edi = (uint32_t)edi + 1u;
        goto L_10138a33;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    if (self->a_0[0].f_55_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_55_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_55_1;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t14 = self->a_0[0].f_8_4;
        t15 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t14, 5u, 9u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    if (self->a_0[0].f_2c_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_2c_1;
        goto L_10138b0b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_2c_1;
    if (self->a_0[0].f_14_1 == 0xdcu)
    {
        goto L_10138a71;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->a_0[0].f_14_1;
    if (((uint8_t)((uint32_t)eax)) != 0xdeu)
    {
        goto L_10138b0b;
    }
L_10138a71:;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = gcConfFlagGet(8u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t18;
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        t21 = self->a_0[0].f_8_4;
        t22 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t21, 5u, 6u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        t25 = ((struct o_1005e710_0 *)menu_fulllog_fn_101cc4f0());
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (t25 == 0)
        {
            ecx = t26;
            edx = t27;
            goto L_10138aa3;
        }
        eax = (uintptr_t)t25;
        ecx = t26;
        edx = t27;
        if (((((struct o_1005e710_0 *)eax)->f_128 >> 0xbu) & 7u) >= 3u)
        {
            eax = ((((struct o_1005e710_0 *)eax)->f_128 >> 0xbu) & 0xffffff00u) | ((((struct o_1005e710_0 *)eax)->f_128 >> 0xbu) & 7u);
            goto L_10138ac1;
        }
    L_10138aa3:;
        if (g_104dfd98 == 0)
        {
            eax = g_104dfd98;
            goto L_10138ab5;
        }
        eax = g_104dfd98;
        if (((struct o_10014220_v6 *)eax)->f_40dec >= 6u)
        {
            goto L_10138ac1;
        }
    L_10138ab5:;
        *out_eax = eax;
        *out_edx = edx;
        t28 = self->a_0[0].f_8_4;
        t29 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t28, 5u, 7u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    }
L_10138ac1:;
    if ((self->a_0[0].f_15_1 & 0x20u) == 0u)
    {
        goto L_10138af0;
    }
    *out_edx = edx;
    t32 = gcConfFlagGet(8u);
    t33 = (*out_edx);
    if (((uint8_t)t32) != 0u)
    {
        eax = t32;
        edx = t33;
        goto L_10138b2f;
    }
    edx = t33;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_10138af0;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_40dea == 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10014220_v6 *)eax)->f_40dea;
        goto L_10138b2f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10014220_v6 *)eax)->f_40dea;
    if (((uint8_t)eax) == 2u)
    {
        goto L_10138b2f;
    }
    if (((uint8_t)eax) == 3u)
    {
        goto L_10138b2f;
    }
L_10138af0:;
    *out_eax = eax;
    *out_edx = edx;
    t34 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 8u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 6u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_edx);
    *out_edx = t37;
    return t36;
L_10138b0b:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t38 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 6u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 8u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 7u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_10138b2f:;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fulllog_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_fulllog_OnInitialUpdatePrimitive((struct o_101389c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
