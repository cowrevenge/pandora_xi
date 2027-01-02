/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103224e3 */
#define XI_TYPED
#include "__init_numeric_103224e3.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317500_10317500.h"
#include "numeric_grouping_fix_103226b8.h"

uint32_t __init_numeric_103224e3(uint32_t in_eax, uintptr_t self, uintptr_t in_edx, uint32_t in_ebx, uint32_t in_edi, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    struct x_menu_conf1 *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    struct x_menu_conf1 *t43;
    uint32_t t44;
    struct o_103224e3_v180 *t45;
    uintptr_t t46;
    uint32_t t47;
    struct x_menu_conf1 *t48;
    uint32_t t49;
    uint32_t t5;
    struct o_103224e3_v180 *t50;
    struct x_menu_conf1 *t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_109b27c0 == 0u)
    {
        goto L_103225f3;
    }
    edi = g_109b2a12;
    *out_ebx = 0u;
    t1 = XI_CALL_AT(-16, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0xeu, (uintptr_t)(&g_109b29e0));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    *out_ebx = 0u;
    t4 = XI_CALL_AT(-32, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)t1, (uintptr_t)t2, (uintptr_t)t3, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0xfu, (uintptr_t)(&g_109b29e4));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_ebx = 0u;
    t7 = XI_CALL_AT(-48, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)t4, (uintptr_t)t5, (uintptr_t)t6, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x10u, (uintptr_t)(&g_109b29e8));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    t10 = numeric_grouping_fix(0u, (struct o_10067de0_1 *)g_109b29e8, t7, (struct o_10004f10_18 *)(*out_ecx), t9, t7, t9, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if ((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_10322580;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    reg_eax = eax;
    t13 = (uintptr_t)g_109b29e0;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebp;
        t14 = (uint32_t)(XI_AT(-20) fn_10312eed((void *)ecx, t13, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = (uintptr_t)g_109b29e4;
    {
        l_10.f_0 = t13;
        l_c.f_0 = in_edi;
        t18 = (uint32_t)(XI_AT(-24) fn_10312eed((void *)t15, t17, reg_ebp, (*out_ebx), reg_edi, t16, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    {
        l_14.f_0 = t17;
        l_10.f_0 = t13;
        t21 = (uint32_t)(XI_AT(-28) fn_10312eed((void *)t19, (uintptr_t)g_109b29e8, reg_ebp, (*out_ebx), reg_edi, t20, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (uint32_t)(*out_edx);
    g_109b29e0 = 0;
    g_109b29e4 = 0;
    g_109b29e8 = 0;
    eax = t21;
    edx = t22;
L_10322578:;
    eax = 0xffffffffu;
L_103226b4:;
    *out_ebx = in_ebx;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_10322580:;
    if ((uintptr_t)g_103d3900->f_0 != (uintptr_t)(&g_103d38c8))
    {
        eax = (uintptr_t)g_103d3900->f_0;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_ebp;
            (XI_AT(-20) fn_10312eed((void *)ecx, eax, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        t25 = (uintptr_t)g_103d3900->f_4;
        {
            l_10.f_0 = eax;
            l_c.f_0 = in_edi;
            (XI_AT(-24) fn_10312eed((void *)t23, t25, reg_ebp, (*out_ebx), reg_edi, t24, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        t28 = (uintptr_t)g_103d3900->f_8;
        {
            l_14.f_0 = t25;
            l_10.f_0 = eax;
            (XI_AT(-28) fn_10312eed((void *)t26, t28, reg_ebp, (*out_ebx), reg_edi, t27, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t29 = (uint32_t)(*out_edx);
        edx = t29;
    }
    g_103d3900->f_0 = (uint8_t *)g_109b29e0;
    g_103d3900->f_4 = (uint8_t *)g_109b29e4;
    g_103d3900->f_8 = (uint8_t *)g_109b29e8;
    t30 = (uintptr_t)g_103d3900->f_0;
    t31 = *g_103d3900->f_0;
    g_103d0244 = 1u;
    g_103d0240 = (uint8_t)((uint8_t)t31);
L_103226b2:;
    eax = 0u;
    goto L_103226b4;
L_103225f3:;
    reg_eax = in_eax;
    t32 = g_109b29e0;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebp;
        t33 = (uint32_t)(XI_AT(-20) fn_10312eed((void *)self, (uintptr_t)t32, reg_ebp, (*out_ebx), reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    t36 = (uintptr_t)g_109b29e4;
    {
        l_10.f_0 = (uintptr_t)t32;
        l_c.f_0 = in_edi;
        t37 = (uint32_t)(XI_AT(-24) fn_10312eed((void *)t34, t36, reg_ebp, (*out_ebx), reg_edi, t35, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    t40 = (uintptr_t)g_109b29e8;
    {
        l_14.f_0 = t36;
        l_10.f_0 = (uintptr_t)t32;
        (XI_AT(-28) fn_10312eed((void *)t38, t40, reg_ebp, (*out_ebx), reg_edi, t39, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t41 = (uint32_t)(*out_ecx);
    t42 = (uint32_t)(*out_edx);
    g_109b29e0 = 0;
    g_109b29e4 = 0;
    g_109b29e8 = 0;
    *out_edx = t42;
    {
        l_18.f_0 = t40;
        l_14.f_0 = t36;
        t43 = ((struct x_menu_conf1 *)(XI_AT(-32) fn_10312fd6(2u, out_ecx)));
    }
    t44 = (uint32_t)(*out_edx);
    t45 = g_103d3900;
    t45->f_0 = (uint8_t *)t43;
    if (g_103d3900->f_0 == 0)
    {
        eax = (uintptr_t)g_103d3900->f_0;
        edx = t44;
        goto L_10322578;
    }
    eax = (uintptr_t)g_103d3900->f_0;
    ecx = (uintptr_t)t45;
    edx = t44;
    *out_ecx = ecx;
    {
        l_10.f_0 = (uintptr_t)(&g_10354054);
        l_c.f_0 = in_edi;
        (XI_AT(-24) fn_10317500((void *)(*out_ecx), eax, reg_eax, reg_edi, edx, &pnx_callee_edi));
    }
    t46 = (*out_ecx);
    t47 = (uint32_t)(*out_edx);
    *out_edx = t47;
    {
        l_14.f_0 = eax;
        l_10.f_0 = (uintptr_t)(&g_10354054);
        t48 = ((struct x_menu_conf1 *)(XI_AT(-28) fn_10312fd6(2u, out_ecx)));
    }
    t49 = (uint32_t)(*out_edx);
    t50 = g_103d3900;
    t50->f_4 = (uint8_t *)t48;
    if (g_103d3900->f_4 == 0)
    {
        eax = (uintptr_t)g_103d3900->f_4;
        edx = t49;
        goto L_10322578;
    }
    eax = (uintptr_t)g_103d3900->f_4;
    ecx = (uintptr_t)t50;
    edx = t49;
    *((uint8_t *)eax) = (uint8_t)0u;
    *out_edx = (uint32_t)edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebp;
        t51 = ((struct x_menu_conf1 *)(XI_AT(-20) fn_10312fd6(2u, out_ecx)));
    }
    t52 = (uint32_t)(*out_edx);
    g_103d3900->f_8 = (uint8_t *)t51;
    if (g_103d3900->f_8 == 0)
    {
        eax = (uintptr_t)g_103d3900->f_8;
        edx = t52;
        goto L_10322578;
    }
    eax = (uintptr_t)g_103d3900->f_8;
    edx = t52;
    *((uint8_t *)eax) = (uint8_t)0u;
    t53 = (uintptr_t)g_103d3900->f_0;
    t54 = *g_103d3900->f_0;
    g_103d0244 = 1u;
    g_103d0240 = (uint8_t)((uint8_t)t54);
    goto L_103226b2;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define __init_numeric_103224e3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) __init_numeric_103224e3((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10)))
