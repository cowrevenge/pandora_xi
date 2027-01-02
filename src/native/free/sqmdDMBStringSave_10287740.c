/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287740 */
#define XI_TYPED
#include "sqmdDMBStringSave_10287740.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10317079_10317079.h"
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBStringSave(void *self, struct o_10287740_1 *arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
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
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        {
            l_18.f_0 = t1;
            l_14.f_0 = arg2;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b88dc), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b88dc)));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        (XI_AT(-24) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, reg_edi, arg2, out_ecx, out_edx, &pnx_callee_edi));
    }
    t6 = (*out_edx);
    if (((int32_t)arg1->f_7c) <= 0)
    {
        edx = t6;
        goto L_10287884;
    }
    eax = arg1->f_7c;
    edx = t6;
    ebp = 0u;
L_10287785:;
    if (arg1->f_70[(int32_t)((uint32_t)ebp)] != 0)
    {
        ecx = (uintptr_t)arg1->f_70;
        ebx = (uintptr_t)arg1->f_70[(int32_t)((uint32_t)ebp)];
    }
    else
    {
        ecx = (uintptr_t)arg1->f_70;
        *out_ecx = ecx;
        {
            l_18.f_0 = ebp;
            sq_debug_printf(-32, (uintptr_t)(&g_103b88b0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b88b0));
        }
        t7 = (*out_ecx);
        t8 = (uintptr_t)(&g_103b7d70.a_0[(int32_t)((uint32_t)arg1->f_88[(int32_t)((uint32_t)ebp)])]);
        *out_ecx = t7;
        *out_edx = (uintptr_t)arg1->f_88;
        t9 = (uintptr_t)arg1->f_88;
        {
            l_20.f_0 = t8;
            sq_debug_printf(-40, (uintptr_t)(&g_103b889c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b889c));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
        ebx = (uintptr_t)(&g_103b7d68);
    }
    edi = (uintptr_t)((struct x_menu_conf1 *)ebx);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    *out_ecx = ~((uint32_t)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-36) fn_103122d6((uintptr_t)((struct x_menu_conf1 *)ebx), 1u, ~((uint32_t)ecx), arg2, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (g_109a2788 == 0)
    {
        ecx = t12;
        edx = t13;
    }
    else
    {
        ecx = t12;
        edx = t13;
        {
            l_14.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebx);
            l_10.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t14 = ((XI_AT(-28) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        *out_ebx = (uintptr_t)((struct x_menu_conf1 *)ebx);
        *out_ecx = g_109a2788;
        t16 = g_109a2788;
        {
            l_18.f_0 = t14;
            l_14.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebx);
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), t16, (uintptr_t)(&g_103b8874), (*out_ebx), reg_edi, t15, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t16, (uintptr_t)(&g_103b8874)));
        }
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        ecx = t17;
        edx = t18;
    }
    *out_ecx = (uint32_t)ecx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t19 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int32_t)((uint32_t)t19 & 0x80000003u)) >= 0)
    {
        ecx = t20;
        edx = t21;
        zf = ((uint32_t)t19 & 0x80000003u) == 0u;
    }
    else
    {
        eax = (uint32_t)t19 & 0x80000003u;
        ecx = t20;
        edx = t21;
        zf = (((((uint32_t)eax) - 1u) | 0xfffffffcu) + 1u) == 0u;
    }
    if (!zf)
    {
        *out_ecx = ecx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t22 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (((int32_t)((uint32_t)t22 & 0x80000003u)) >= 0)
        {
            eax = (uint32_t)t22 & 0x80000003u;
            ecx = t23;
            edx = t24;
        }
        else
        {
            eax = (uint32_t)t22 & 0x80000003u;
            ecx = t23;
            edx = t24;
            eax = ((((uint32_t)eax) - 1u) | 0xfffffffcu) + 1u;
        }
        if (g_109a2788 == 0)
        {
            edi = 4u - ((uint32_t)eax);
        }
        else
        {
            edi = 4u - ((uint32_t)eax);
            *out_ecx = ecx;
            {
                l_14.f_0 = edi;
                l_10.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t25 = ((XI_AT(-28) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t26 = (*out_ecx);
            *out_ebx = (uintptr_t)((struct x_menu_conf1 *)ebx);
            *out_ecx = t26;
            t27 = g_109a2788;
            {
                l_18.f_0 = t25;
                l_14.f_0 = edi;
                l_10.f_0 = in_edi;
                ((uint32_t)fn_10314d95(-36, (*out_ecx), t27, (uintptr_t)(&g_103b8850), (*out_ebx), reg_edi, t27, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t27, (uintptr_t)(&g_103b8850)));
            }
            t28 = (*out_ecx);
            t29 = (*out_edx);
            ecx = t28;
            edx = t29;
        }
        if (((uint32_t)edi) == 0u)
        {
            goto L_10287870;
        }
    L_1028785f:;
        *out_ecx = ecx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            (XI_AT(-28) fn_10317079(0xadu, (struct o_10317079_1 *)arg2, (*out_eax), reg_edi, edx, reg_esi, out_ecx, out_edx));
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        if (((uint32_t)edi) != 1u)
        {
            ecx = t30;
            edx = t31;
            edi = ((uint32_t)edi) - 1u;
            goto L_1028785f;
        }
        edx = t31;
    }
L_10287870:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_7c))
    {
        eax = arg1->f_7c;
        ebp = (uint32_t)ebp + 1u;
        goto L_10287785;
    }
L_10287884:;
    if (((int32_t)arg1->f_90) <= 0)
    {
        eax = arg1->f_90;
    }
    else
    {
        eax = arg1->f_90;
        ebp = 0u;
    L_1028789a:;
        if (arg1->f_84[(int32_t)((uint32_t)ebp)] != 0)
        {
            ecx = (uintptr_t)arg1->f_84;
            ebx = (uintptr_t)arg1->f_84[(int32_t)((uint32_t)ebp)];
        }
        else
        {
            ecx = (uintptr_t)arg1->f_84;
            *out_ecx = ecx;
            {
                l_18.f_0 = ebp;
                sq_debug_printf(-32, (uintptr_t)(&g_103b88b0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b88b0));
            }
            t32 = (*out_ecx);
            t33 = (uintptr_t)(&g_103b7d70.a_0[(int32_t)((uint32_t)arg1->f_88[(int32_t)((uint32_t)ebp)])]);
            *out_ecx = t32;
            *out_edx = (uintptr_t)arg1->f_88;
            t34 = (uintptr_t)arg1->f_88;
            {
                l_20.f_0 = t33;
                sq_debug_printf(-40, (uintptr_t)(&g_103b889c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b889c));
            }
            t35 = (*out_ecx);
            t36 = (*out_edx);
            ecx = t35;
            edx = t36;
            ebx = (uintptr_t)(&g_103b7d68);
        }
        edi = (uintptr_t)((struct x_menu_conf1 *)ebx);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        *out_ecx = ~((uint32_t)ecx);
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-36) fn_103122d6((uintptr_t)((struct x_menu_conf1 *)ebx), 1u, ~((uint32_t)ecx), arg2, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t37 = (uint32_t)(*out_ecx);
        t38 = (uint32_t)(*out_edx);
        if (g_109a2788 == 0)
        {
            ecx = t37;
            edx = t38;
        }
        else
        {
            ecx = t37;
            edx = t38;
            {
                l_14.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebx);
                l_10.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                *out_edx = (uint32_t)edx;
                t39 = ((XI_AT(-28) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t40 = (*out_edx);
            *out_ebx = (uintptr_t)((struct x_menu_conf1 *)ebx);
            *out_ecx = g_109a2788;
            t41 = g_109a2788;
            {
                l_18.f_0 = t39;
                l_14.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebx);
                l_10.f_0 = in_edi;
                ((uint32_t)fn_10314d95(-36, (*out_ecx), t41, (uintptr_t)(&g_103b8828), (*out_ebx), reg_edi, t40, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t41, (uintptr_t)(&g_103b8828)));
            }
            t42 = (uint32_t)(*out_ecx);
            t43 = (uint32_t)(*out_edx);
            ecx = t42;
            edx = t43;
        }
        *out_ecx = (uint32_t)ecx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t44 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (((int32_t)((uint32_t)t44 & 0x80000003u)) >= 0)
        {
            ecx = t45;
            edx = t46;
            zf = ((uint32_t)t44 & 0x80000003u) == 0u;
        }
        else
        {
            eax = (uint32_t)t44 & 0x80000003u;
            ecx = t45;
            edx = t46;
            zf = (((((uint32_t)eax) - 1u) | 0xfffffffcu) + 1u) == 0u;
        }
        if (!zf)
        {
            *out_ecx = ecx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t47 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t48 = (*out_ecx);
            t49 = (*out_edx);
            if (((int32_t)((uint32_t)t47 & 0x80000003u)) >= 0)
            {
                eax = (uint32_t)t47 & 0x80000003u;
                ecx = t48;
                edx = t49;
            }
            else
            {
                eax = (uint32_t)t47 & 0x80000003u;
                ecx = t48;
                edx = t49;
                eax = ((((uint32_t)eax) - 1u) | 0xfffffffcu) + 1u;
            }
            if (g_109a2788 == 0)
            {
                edi = 4u - ((uint32_t)eax);
            }
            else
            {
                edi = 4u - ((uint32_t)eax);
                *out_ecx = ecx;
                {
                    l_14.f_0 = edi;
                    l_10.f_0 = in_edi;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t50 = ((XI_AT(-28) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t51 = (*out_ecx);
                *out_ebx = (uintptr_t)((struct x_menu_conf1 *)ebx);
                *out_ecx = t51;
                t52 = g_109a2788;
                {
                    l_18.f_0 = t50;
                    l_14.f_0 = edi;
                    l_10.f_0 = in_edi;
                    ((uint32_t)fn_10314d95(-36, (*out_ecx), t52, (uintptr_t)(&g_103b8850), (*out_ebx), reg_edi, t52, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t52, (uintptr_t)(&g_103b8850)));
                }
                t53 = (*out_ecx);
                t54 = (*out_edx);
                ecx = t53;
                edx = t54;
            }
            if (((uint32_t)edi) == 0u)
            {
                goto L_10287988;
            }
        L_10287977:;
            *out_ecx = ecx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                (XI_AT(-28) fn_10317079(0xadu, (struct o_10317079_1 *)arg2, (*out_eax), reg_edi, edx, reg_esi, out_ecx, out_edx));
            }
            t55 = (*out_ecx);
            t56 = (*out_edx);
            if (((uint32_t)edi) != 1u)
            {
                ecx = t55;
                edx = t56;
                edi = ((uint32_t)edi) - 1u;
                goto L_10287977;
            }
            edx = t56;
        }
    L_10287988:;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_90))
        {
            eax = arg1->f_90;
            ebp = (uint32_t)ebp + 1u;
            goto L_10287896;
        }
        eax = arg1->f_90;
    }
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_10287896:;
    goto L_1028789a;
    return 0u;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBStringSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) sqmdDMBStringSave((void *)(uintptr_t)(a0), (struct o_10287740_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
