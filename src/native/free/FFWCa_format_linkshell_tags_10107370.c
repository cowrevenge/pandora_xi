/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107370 */
#define XI_TYPED
#include "FFWCa_format_linkshell_tags_10107370.h"
#include "FFWCaBuildFormatedString_10107340.h"
#include "FFWCaCheckSum_10107120.h"
#include "FFWCa_wraps_LookupMaskedTable_10107300.h"
#include "FFWCa_wraps_LookupMaskedTable_a_101072b0.h"
#include "linkshell_tag_lookup_15_10107320.h"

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
uintptr_t FFWCa_format_linkshell_tags(uintptr_t self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    struct x_menu_conf1 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct x_menu_conf1 *t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct x_menu_conf1 *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    struct x_menu_conf1 *t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = arg3 + 4u;
    ecx = self;
L_10107385:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)(arg1 + (uintptr_t)((uint8_t *)eax) - arg3 - 4) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_10107385;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    if (((struct o_10107370_1 *)arg1)->f_0 == 0u)
    {
        esi = arg1;
        goto L_1010739d;
    }
    esi = arg1;
L_10107395:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10107395;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_1010739d:;
    ((struct o_10107370_v25 *)esi)->f_0 = (uint8_t)0x20u;
    ((struct o_10107370_v25 *)esi)->f_1 = (uint8_t)0x20u;
    if ((((struct o_10107370_3 *)arg3)->f_0_1 & 4u) == 0u)
    {
        esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v25 *)esi) + 2));
        goto L_1010746b;
    }
    esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v25 *)esi) + 2));
    if (((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 0x40u) != 0u)
    {
        goto L_1010746b;
    }
    eax = ((struct o_10107370_3 *)arg3)->f_30_4;
    ((struct o_10107370_v32 *)esi)->f_0 = (uint8_t)0x5bu;
    t2 = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10107370_3 *)arg3)->f_20;
    *out_eax = t2;
    *out_ecx = (uint32_t)ecx;
    t3 = FFWCa_wraps_LookupMaskedTable(arg2, t2, (*out_eax), out_ecx, out_edx);
    t4 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = (uintptr_t)(&((struct o_10107370_v32 *)esi)->p_1);
    esi = (uintptr_t)(&((struct o_10107370_v32 *)esi)->p_1);
L_101073d4:;
    t5 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t5;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101073d4;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    if (((struct o_10067de0_1 *)esi)->f_0 == 0u)
    {
        goto L_101073eb;
    }
L_101073e3:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_101073e3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_101073eb:;
    t6 = ((struct o_10107370_3 *)arg3)->f_22;
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    {
        l_14.f_0 = t6;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t7 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be90), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be90)));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((*((uint8_t *)esi)) == 0u)
    {
        eax = (t7 & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = t8;
        edx = t9;
        goto L_1010740d;
    }
    eax = (t7 & 0xffffff00u) | (*((uint8_t *)esi));
    ecx = t8;
    edx = t9;
L_10107405:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10107405;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_1010740d:;
    ((struct o_10107370_v101 *)esi)->f_0 = (uint8_t)0x28u;
    t10 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10107370_3 *)arg3)->f_1d;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t11 = ((struct x_menu_conf1 *)linkshell_tag_lookup_15(arg2, t10, (*out_eax), out_ecx, out_edx));
    t12 = (*out_ecx);
    eax = (uintptr_t)t11;
    ecx = t12;
    edx = (uintptr_t)(&((struct o_10107370_v101 *)esi)->p_1);
    esi = (uintptr_t)(&((struct o_10107370_v101 *)esi)->p_1);
L_10107422:;
    t13 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t13);
    if (((uint8_t)t13) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10107422;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    if (((struct o_10067de0_1 *)esi)->f_0 == 0u)
    {
        goto L_10107439;
    }
L_10107431:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10107431;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_10107439:;
    ((struct o_10107370_v101 *)esi)->f_0 = (uint8_t)0x2fu;
    t14 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10107370_3 *)arg3)->f_1c;
    *out_eax = t14;
    *out_ecx = ecx;
    t15 = FFWCa_wraps_LookupMaskedTable_a(arg2, t14, (*out_eax), out_ecx, out_edx);
    t16 = (*out_ecx);
    eax = (uintptr_t)t15;
    ecx = t16;
    edx = (uintptr_t)(&((struct o_10107370_v101 *)esi)->p_1);
    esi = (uintptr_t)(&((struct o_10107370_v101 *)esi)->p_1);
L_1010744e:;
    t17 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t17);
    if (((uint8_t)t17) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t17;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1010744e;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t17;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    if (((struct o_10067de0_1 *)esi)->f_0 == 0u)
    {
        goto L_10107465;
    }
L_1010745d:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_1010745d;
    }
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_10107465:;
    ((struct o_10107370_v169 *)esi)->f_0 = (uint8_t)0x29u;
    esi = (uintptr_t)(&((struct o_10107370_v169 *)esi)->p_1);
L_10107494:;
    if ((((struct o_10107370_3 *)arg3)->f_30_4 & 0xffffbfffu) != 0u)
    {
        *(uint8_t *)((unsigned char *)((struct o_10107370_v172 *)esi)) = (uint8_t)0x3cu;
        if (!((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 1u))
        {
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v172 *)esi) + 1));
        }
        else
        {
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v172 *)esi) + 1));
            *(uint8_t *)((unsigned char *)((struct o_10107370_v176 *)esi)) = (uint8_t)0x5au;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v176 *)esi) + 1));
        }
        if (((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 2u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v179 *)esi)) = (uint8_t)0x52u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v179 *)esi) + 1));
        }
        if (((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 4u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v182 *)esi)) = (uint8_t)0x4fu;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v182 *)esi) + 1));
        }
        if (((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 8u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v185 *)esi)) = (uint8_t)0x44u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v185 *)esi) + 1));
        }
        if (((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 0x10u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v188 *)esi)) = (uint8_t)0x45u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v188 *)esi) + 1));
        }
        if (((((struct o_10107370_3 *)arg3)->f_30_4 >> 8u) & 0x20u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v191 *)esi)) = (uint8_t)0x50u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v191 *)esi) + 1));
        }
        if (((int8_t)(((struct o_10107370_3 *)arg3)->f_30_4 >> 8u)) < 0)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v194 *)esi)) = (uint8_t)0x4du;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v194 *)esi) + 1));
        }
        if ((((struct o_10107370_3 *)arg3)->f_30_1 & 0x10u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v197 *)esi)) = (uint8_t)0x55u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v197 *)esi) + 1));
        }
        if (((struct o_10107370_3 *)arg3)->f_30_1 & 1u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v200 *)esi)) = (uint8_t)0x48u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v200 *)esi) + 1));
        }
        if ((((struct o_10107370_3 *)arg3)->f_30_4 & 0x10000000u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v203 *)esi)) = (uint8_t)0x59u;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v203 *)esi) + 1));
        }
        if ((((struct o_10107370_3 *)arg3)->f_30_4 & 0x20000000u) != 0u)
        {
            *(uint8_t *)((unsigned char *)((struct o_10107370_v206 *)esi)) = (uint8_t)0x4cu;
            esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v206 *)esi) + 1));
        }
        *(uint8_t *)((unsigned char *)((struct o_10107370_v208 *)esi)) = (uint8_t)0x3eu;
        esi = (uintptr_t)(((unsigned char *)((struct o_10107370_v208 *)esi) + 1));
    }
    if (((((struct o_10107370_3 *)arg3)->f_0_4 >> 8u) & 0x20u) != 0u)
    {
        t20 = ((struct o_10107370_3 *)arg3)->f_38;
        *out_eax = t20;
        *out_edx = edx;
        {
            l_14.f_0 = t20;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t21 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be7c), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be7c)));
        }
        t22 = (*out_edx);
        if ((*((uint8_t *)esi)) == 0u)
        {
            eax = (t21 & 0xffffff00u) | (*((uint8_t *)esi));
            edx = t22;
            goto L_10107553;
        }
        eax = (t21 & 0xffffff00u) | (*((uint8_t *)esi));
        edx = t22;
    L_1010754b:;
        if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            goto L_1010754b;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    L_10107553:;
        t23 = ((struct o_10107370_3 *)arg3)->f_39;
        *out_eax = (uint32_t)eax;
        *out_ecx = t23;
        {
            l_14.f_0 = t23;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t24 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be74), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be74)));
        }
        t25 = (uint32_t)(*out_ecx);
        if ((*((uint8_t *)esi)) == 0u)
        {
            eax = (t24 & 0xffffff00u) | (*((uint8_t *)esi));
            ecx = t25;
            goto L_10107575;
        }
        eax = (t24 & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = t25;
    L_1010756d:;
        if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            goto L_1010756d;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    L_10107575:;
        t26 = ((struct o_10107370_3 *)arg3)->f_3a;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = t26;
        {
            l_14.f_0 = t26;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t27 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be6c), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be6c)));
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if ((*((uint8_t *)esi)) == 0u)
        {
            ecx = t28;
            edx = t29;
            goto L_10107597;
        }
        eax = (t27 & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = t28;
        edx = t29;
    L_1010758f:;
        if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            goto L_1010758f;
        }
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    }
L_10107597:;
    if (((struct o_10107370_3 *)arg3)->f_18 == 0)
    {
        eax = ((struct o_10107370_3 *)arg3)->f_18;
    }
    else
    {
        eax = ((struct o_10107370_3 *)arg3)->f_18;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = eax;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t30 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be64), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1036be64)));
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if ((*((uint8_t *)esi)) == 0u)
        {
            eax = (t30 & 0xffffff00u) | (*((uint8_t *)esi));
            ecx = t31;
            edx = t32;
            goto L_101075bb;
        }
        eax = (t30 & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = t31;
        edx = t32;
    L_101075b3:;
        if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            goto L_101075b3;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    }
L_101075bb:;
    ((struct o_10107370_v347 *)esi)->f_0 = (uint8_t)0x20u;
    ((struct o_10107370_v347 *)esi)->f_1 = (uint8_t)0x3au;
    t33 = ((uint32_t)arg3 & 0xffff0000u) | ((struct o_10107370_3 *)arg3)->f_28;
    *out_edi = t33;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t34 = FFWCaCheckSum(0u, 0u, 0u, t33, (*out_eax), (*out_ecx), (*out_edx), reg_esi, &pnx_callee_edi, &pnx_callee_esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        esi = (uintptr_t)(&((struct o_10107370_v347 *)esi)->p_2);
        edi = t33;
        goto L_101075eb;
    }
    eax = t34;
    ecx = t35;
    esi = (uintptr_t)(&((struct o_10107370_v347 *)esi)->p_2);
    esi = (uint32_t)esi - (uint32_t)eax;
L_101075da:;
    t37 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t37);
    if (((uint8_t)t37) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t37;
        goto L_101075da;
    }
    *out_edi = in_edi;
    return arg1;
L_1010746b:;
    ((struct o_10107370_v385 *)esi)->f_0_4 = g_1036be84;
    t18 = g_1036be88;
    ((struct o_10107370_v385 *)esi)->f_4 = t18;
    t19 = g_1036be8c;
    ((struct o_10107370_v385 *)esi)->f_8 = t19;
    if (((struct o_10107370_v385 *)esi)->f_0_1 == 0u)
    {
        ecx = esi;
        edx = t19;
        goto L_10107494;
    }
    eax = (t18 & 0xffffff00u) | ((struct o_10107370_v385 *)esi)->f_0_1;
    ecx = esi;
    edx = t19;
L_1010748c:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_1010748c;
    }
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    goto L_10107494;
L_101075eb:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (FFWCaBuildFormatedString(arg2, edi, &pnx_callee_eax, out_ecx, out_edx), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t39 = (*out_ecx);
    eax = (uintptr_t)t38;
    ecx = t39;
L_101075f5:;
    t40 = *((uint8_t *)eax);
    *((uint8_t *)esi) = (uint8_t)((uint8_t)t40);
    if (((uint8_t)t40) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t40;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_101075f5;
    }
    *out_edi = in_edi;
    return arg1;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCa_format_linkshell_tags(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FFWCa_format_linkshell_tags((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
