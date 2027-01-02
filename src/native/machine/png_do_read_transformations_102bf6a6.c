/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bf6a6 */
#define XI_TYPED
#include "png_do_read_transformations_102bf6a6.h"
#include "png_do_background_102c0875.h"
#include "png_do_bgr_102c3440.h"
#include "png_do_chop_102bfd29.h"
#include "png_do_dither_102c1fcc.h"
#include "png_do_expand_102c1c79.h"
#include "png_do_expand_palette_102c1a72.h"
#include "png_do_gamma_102c1700.h"
#include "png_do_gray_to_rgb_102c0140.h"
#include "png_do_invert_102c31ca.h"
#include "png_do_packswap_102c3266.h"
#include "png_do_read_filler_102bff09.h"
#include "png_do_read_invert_alpha_102bfe5f.h"
#include "png_do_read_swap_alpha_102bfd6d.h"
#include "png_do_rgb_to_gray_102c0272.h"
#include "png_do_strip_filler_102c32b3.h"
#include "png_do_swap_102c3239.h"
#include "png_do_unpack_102bfa9f.h"
#include "png_do_unshift_102bfbae.h"
#include "png_error_102bc97e.h"
#include "png_warning_102bca0a.h"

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
void png_do_read_transformations_102bf6a6(struct x_menu_conf1 *self, uintptr_t in_edx, void *in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint32_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_102bc97e_9 *)(uintptr_t)(xi_my + (-56)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_74;
    struct o_10005a40_v6732 l_70;
    uint32_t l_6c;
    uint32_t l_68;
    uint32_t l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_102bc97e_9 l_38;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uint32_t of;
    void *t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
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
    struct x_menu_conf1 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct x_menu_conf1 *t5;
    uintptr_t t50;
    void *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    void *t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    if (((struct o_102bf6a6_6 *)arg_0x4)->f_ec != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
    }
    else
    {
        t1 = (void *)((void *)(((struct o_102bf6a6_6 *)arg_0x4)->f_124));
        l_44 = (uintptr_t)t1;
        t2 = ((struct o_102bf6a6_6 *)arg_0x4)->f_e4;
        l_48 = t2;
        l_4c.f_0 = (uintptr_t)(&g_103c8054);
        l_50.f_0 = (uintptr_t)(&l_38);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_48 = t2;
            l_44 = (uintptr_t)t1;
            l_40.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_38), (uintptr_t)(&g_103c8054), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_38), (uintptr_t)(&g_103c8054)));
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        l_54.f_0 = (uintptr_t)(&l_38);
        l_58.f_0 = arg_0x4;
        *out_ecx = ecx;
        {
            l_50.f_0 = (uintptr_t)(&l_38);
            l_4c.f_0 = (uintptr_t)(&g_103c8054);
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-92) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg_0x4, &l_38, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t5 = ((struct x_menu_conf1 *)(*out_ecx));
        t6 = (*out_edx);
        ecx = (uintptr_t)t5;
        edx = t6;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_71_1 & 0x10u) != 0u)
    {
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_108 != 3u)
        {
            if (((struct o_102bf6a6_6 *)arg_0x4)->f_11a == 0u)
            {
                l_44 = 0u;
                loc_44 = 0u;
            }
            else
            {
                l_44 = arg_0x4 + 0x18cu;
                loc_44 = arg_0x4 + 0x18cu;
            }
            t13 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
            l_48 = t13;
            l_4c.f_0 = arg_0x4 + 0x100u;
            *out_edx = edx;
            png_do_expand(0u, (uintptr_t)((struct x_menu_conf1 *)ecx), 0u, (*out_eax), (*out_ebx), (uintptr_t)((struct x_menu_conf1 *)ecx), (struct x_menu_conf1 *)(*out_edi), (*out_edx), (struct o_102bf6a6_v135 *)(*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), arg_0x4 + 0x100u, t13, (uintptr_t)((struct o_1008edc0_3 *)loc_44), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t14 = ((void *)(*out_ecx));
            t15 = (*out_edx);
            ecx = (uintptr_t)t14;
            edx = t15;
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
        else
        {
            t7 = ((struct o_102bf6a6_6 *)arg_0x4)->f_11a;
            l_44 = t7;
            t8 = ((struct o_102bf6a6_6 *)arg_0x4)->f_188;
            l_48 = t8;
            t9 = ((struct o_102bf6a6_6 *)arg_0x4)->f_114;
            l_4c.f_0 = t9;
            t10 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
            l_50.f_0 = t10;
            l_54.f_0 = arg_0x4 + 0x100u;
            *out_edx = edx;
            png_do_expand_palette(0u, (uintptr_t)((struct x_menu_conf1 *)ecx), t7, (struct o_102c1a72_3 *)t9, 0u, (*out_eax), (*out_ebx), (uintptr_t)((struct x_menu_conf1 *)ecx), (*out_edi), (struct x_menu_conf1 *)(*out_edx), (struct o_102bf6a6_v135 *)(*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), arg_0x4 + 0x100u, t10, t8, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t11 = ((void *)(*out_ecx));
            t12 = (*out_edx);
            ecx = (uintptr_t)t11;
            edx = t12;
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_72_1 & 4u) != 0u)
    {
        l_44 = 0x80u;
        t16 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_48 = t16;
        l_4c.f_0 = arg_0x4 + 0x100u;
        *out_ecx = (uintptr_t)((void *)ecx);
        png_do_strip_filler(arg_0x4 + 0x100u, t16, 0x80u, edx);
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        ecx = (uintptr_t)t17;
        edx = t18;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_72_1 & 0x60u) != 0u)
    {
        t19 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_44 = t19;
        l_48 = arg_0x4 + 0x100u;
        l_4c.f_0 = arg_0x4;
        *out_eax = arg_0x4 + 0x100u;
        *out_edx = edx;
        {
            l_40.f_0 = loc_40;
            t20 = png_do_rgb_to_gray(0u, (uintptr_t)((void *)ecx), 0u, (*out_eax), (*out_ebx), (uintptr_t)((void *)ecx), (*out_edi), (*out_edx), (*out_esi), 0u, arg_0x4, (uint32_t)arg_0x4 >> 24, arg_0x4 + 0x100u, (uint32_t)(arg_0x4 + 0x100u) >> 24, t19, (uint32_t)t19 >> 24, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        if (eax == 0)
        {
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
        else
        {
            t23 = ((struct o_102bf6a6_6 *)arg_0x4)->f_70_4;
            ((struct o_102bf6a6_6 *)arg_0x4)->f_228 = (uint8_t)1u;
            if (t23 == 0x400000u)
            {
                l_44 = (uintptr_t)(&g_103c802c);
                l_48 = arg_0x4;
                *out_eax = eax;
                *out_edx = edx;
                t24 = (XI_AT(-76) png_warning(0u, arg_0x4, (struct o_102bc97e_v108 *)(&g_103c802c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
                t25 = (*out_edx);
                eax = t24;
                edx = t25;
                ecx = l_44;
            }
            if (((struct o_102bf6a6_6 *)arg_0x4)->f_70_4 != 0x200000u)
            {
                loc_4 = l_4.f_0;
                loc_3c = l_3c.f_0;
                loc_40 = l_40.f_0;
            }
            else
            {
                l_44 = (uintptr_t)(&g_103c802c);
                l_48 = arg_0x4;
                {
                    l_40.f_0 = l_40.f_0;
                    l_3c.f_0 = l_3c.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-76) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg_0x4, (struct o_102bc97e_9 *)(&g_103c802c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                }
                t26 = (*out_edx);
                edx = t26;
                ecx = l_44;
                loc_4 = l_4.f_0;
                loc_3c = l_3c.f_0;
                loc_40 = l_40.f_0;
            }
        }
    }
    l_44 = (uintptr_t)in_ebx;
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_4 & 0x4000u) == 0u)
    {
        loc_44 = (uintptr_t)in_ebx;
    }
    else
    {
        if (((uint32_t)((struct o_102bf6a6_6 *)arg_0x4)->f_68 & 0x800u) != 0u)
        {
            loc_44 = (uintptr_t)in_ebx;
        }
        else
        {
            t27 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
            l_48 = t27;
            l_4c.f_0 = arg_0x4 + 0x100u;
            *out_ebx = 0x800u;
            {
                l_44 = (uintptr_t)in_ebx;
                (png_do_gray_to_rgb_102c0140((uint32_t)(arg_0x4 + 0x100u), ecx, edx, (*out_ebx), arg_0x4 + 0x100u, t27, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t28 = (*out_edx);
            edx = t28;
            ecx = l_48;
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44;
        }
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 0x80u) != 0u)
    {
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_11a != 0u)
        {
            goto L_102bf802;
        }
        if ((((struct o_102bf6a6_6 *)arg_0x4)->f_126 & 4u) == 0u)
        {
            goto L_102bf858;
        }
    L_102bf802:;
        t29 = ((struct o_102bf6a6_6 *)arg_0x4)->f_158;
        l_48 = t29;
        t30 = ((struct o_102bf6a6_6 *)arg_0x4)->f_178;
        l_4c.f_0 = t30;
        t31 = ((struct o_102bf6a6_6 *)arg_0x4)->f_174;
        l_50.f_0 = t31;
        t32 = ((struct o_102bf6a6_6 *)arg_0x4)->f_170;
        l_54.f_0 = t32;
        t33 = ((struct o_102bf6a6_6 *)arg_0x4)->f_16c;
        l_58.f_0 = t33;
        t34 = ((struct o_102bf6a6_6 *)arg_0x4)->f_168;
        l_5c.f_0 = (uintptr_t)t34;
        t35 = ((struct o_102bf6a6_6 *)arg_0x4)->f_164;
        l_60.f_0 = t35;
        l_64 = (uint32_t)(arg_0x4 + 0x142u);
        l_68 = (uint32_t)(arg_0x4 + 0x138u);
        l_6c = (uint32_t)(arg_0x4 + 0x18cu);
        t36 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_70.f_0 = t36;
        l_74 = (uint32_t)(arg_0x4 + 0x100u);
        *out_edx = edx;
        ((XI_AT(-120) png_do_background(0u, arg_0x4 + 0x138u, (uint8_t *)t34, (uintptr_t *)t32, (uint16_t **)t31, (uint16_t **)t30, arg_0x4 + 0x100u, 0u, arg_0x4 + 0x100u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (*out_esi), t36, arg_0x4 + 0x18cu, arg_0x4 + 0x142u, t35, t33, t29, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
L_102bf858:;
    if (((((struct o_102bf6a6_6 *)arg_0x4)->f_70_4 >> 8u) & 0x20u) != 0u)
    {
        eax = ((struct o_102bf6a6_6 *)arg_0x4)->f_70_4;
        if (((int8_t)((uint32_t)eax)) >= 0)
        {
            goto L_102bf877;
        }
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_11a != 0u)
        {
            goto L_102bf8a9;
        }
        if ((((struct o_102bf6a6_6 *)arg_0x4)->f_126 & 4u) != 0u)
        {
            goto L_102bf8a9;
        }
    L_102bf877:;
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_126 != 3u)
        {
            t39 = ((struct o_102bf6a6_6 *)arg_0x4)->f_158;
            l_48 = t39;
            t40 = ((struct o_102bf6a6_6 *)arg_0x4)->f_170;
            l_4c.f_0 = t40;
            t41 = ((struct o_102bf6a6_6 *)arg_0x4)->f_164;
            l_50.f_0 = t41;
            t42 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
            l_54.f_0 = t42;
            l_58.f_0 = arg_0x4 + 0x100u;
            *out_edx = edx;
            {
                l_44 = (uintptr_t)((void *)loc_44);
                png_do_gamma(0u, (uintptr_t)((void *)ecx), t39, arg_0x4 + 0x100u, 0u, (struct o_102bf6a6_v280 *)(*out_eax), (*out_ebx), (uintptr_t)((void *)ecx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, t42, t41, t40, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            }
            t43 = ((void *)(*out_ecx));
            t44 = (*out_edx);
            ecx = (uintptr_t)t43;
            edx = t44;
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44;
        }
    }
L_102bf8a9:;
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_71_1 & 4u) != 0u)
    {
        t45 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_48 = t45;
        l_4c.f_0 = arg_0x4 + 0x100u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (png_do_chop(arg_0x4 + 0x100u, t45, &pnx_callee_eax), pnx_callee_eax);
        }
        t46 = (*out_edx);
        edx = t46;
        ecx = l_48;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 0x40u) != 0u)
    {
        t47 = ((struct o_102bf6a6_6 *)arg_0x4)->f_1f0;
        l_48 = t47;
        t48 = ((struct o_102bf6a6_6 *)arg_0x4)->f_1ec;
        l_4c.f_0 = t48;
        t49 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_50.f_0 = t49;
        l_54.f_0 = arg_0x4 + 0x100u;
        *out_eax = arg_0x4 + 0x100u;
        *out_edx = edx;
        t50 = png_do_dither(0u, (uintptr_t)((void *)ecx), (uint8_t *)t47, (uint8_t *)t48, (*out_eax), (uintptr_t)((void *)ecx), (struct o_10063160_0 *)(*out_edi), (struct o_10005a40_v6162 *)(*out_edx), arg_0x4 + 0x100u, t49, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t51 = ((void *)(*out_ecx));
        t52 = (*out_edx);
        eax = t50;
        ecx = (uintptr_t)t51;
        edx = t52;
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_104 != 0)
        {
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44;
        }
        else
        {
            l_48 = (uintptr_t)(&g_103c8008);
            l_4c.f_0 = arg_0x4;
            {
                l_44 = l_44;
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-80) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg_0x4, (struct o_102bc97e_9 *)(&g_103c8008), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t53 = (*out_edx);
            edx = t53;
            ecx = (uintptr_t)(&g_103c8008);
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44;
        }
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 0x20u) != 0u)
    {
        t54 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_48 = t54;
        l_4c.f_0 = arg_0x4 + 0x100u;
        *out_edx = edx;
        png_do_invert((uintptr_t)((void *)ecx), arg_0x4 + 0x100u, (struct o_102c31ca_2 *)t54);
        t55 = (*out_edx);
        edx = t55;
        ecx = l_48;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 8u) != 0u)
    {
        l_48 = arg_0x4 + 0x181u;
        t56 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_4c.f_0 = t56;
        l_50.f_0 = arg_0x4 + 0x100u;
        *out_ecx = ecx;
        *out_edx = edx;
        png_do_unshift(0u, (uint32_t)(arg_0x4 + 0x100u), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, arg_0x4 + 0x100u, (*out_ebx), (*out_edi), (*out_esi), arg_0x4 + 0x100u, t56, arg_0x4 + 0x181u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t57 = (*out_ecx);
        t58 = (*out_edx);
        ecx = t57;
        edx = t58;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 4u) != 0u)
    {
        t59 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_48 = t59;
        l_4c.f_0 = arg_0x4 + 0x100u;
        {
            l_44 = (uintptr_t)((void *)loc_44);
            png_do_unpack((uintptr_t)((void *)ecx), t59, (*out_edi), edx, (*out_esi), arg_0x4 + 0x100u, t59);
        }
        t60 = (*out_edx);
        edx = t60;
        ecx = l_48;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
    if (((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 1u)
    {
        t61 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_48 = t61;
        l_4c.f_0 = arg_0x4 + 0x100u;
        png_do_bgr(arg_0x4 + 0x100u, (struct o_102c3440_1 *)t61, edx);
        t62 = (*out_edx);
        edx = t62;
        ecx = l_48;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
    if (((struct o_102bf6a6_6 *)arg_0x4)->f_72_1 & 1u)
    {
        t63 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_48 = t63;
        l_4c.f_0 = arg_0x4 + 0x100u;
        *out_edx = edx;
        png_do_packswap((uintptr_t)((void *)ecx), arg_0x4 + 0x100u, t63);
        t64 = (*out_edx);
        edx = t64;
        ecx = l_48;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_4 & 0x4000u) != 0u)
    {
        if (((uint32_t)((struct o_102bf6a6_6 *)arg_0x4)->f_68 & 0x800u) != 0u)
        {
            t65 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
            l_48 = t65;
            l_4c.f_0 = arg_0x4 + 0x100u;
            *out_ebx = 0x800u;
            {
                l_44 = (uintptr_t)((void *)loc_44);
                (png_do_gray_to_rgb_102c0140((uint32_t)(arg_0x4 + 0x100u), ecx, edx, (*out_ebx), arg_0x4 + 0x100u, t65, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t66 = (*out_edx);
            edx = t66;
            ecx = l_48;
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44;
        }
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_71_1 & 0x80u) == 0u)
    {
        ebx = loc_44;
    }
    else
    {
        ebx = loc_44;
        t67 = ((struct o_102bf6a6_6 *)arg_0x4)->f_6c;
        l_44 = t67;
        t68 = ((struct o_102bf6a6_6 *)arg_0x4)->f_12e;
        l_48 = t68;
        t69 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_4c.f_0 = t69;
        l_50.f_0 = arg_0x4 + 0x100u;
        *out_edx = edx;
        {
            l_40.f_0 = loc_40;
            png_do_read_filler(0u, (uintptr_t)((void *)ecx), t68, (*out_eax), (*out_ebx), (uintptr_t)((void *)ecx), (void *)(*out_edi), (struct o_10093720_v43 *)(*out_esi), arg_0x4 + 0x100u, (uint32_t)(arg_0x4 + 0x100u) >> 24, t69, t67, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        }
        t70 = ((void *)(*out_ecx));
        t71 = (*out_edx);
        ecx = (uintptr_t)t70;
        edx = t71;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_72_1 & 8u) != 0u)
    {
        t72 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_44 = t72;
        l_48 = arg_0x4 + 0x100u;
        *out_edx = edx;
        png_do_read_invert_alpha((uintptr_t)((void *)ecx), arg_0x4 + 0x100u, t72);
        t73 = (*out_edx);
        edx = t73;
        ecx = l_44;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_72_1 & 2u) != 0u)
    {
        t74 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_44 = t74;
        l_48 = arg_0x4 + 0x100u;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_40.f_0 = loc_40;
            png_do_read_swap_alpha((uintptr_t)((void *)ecx), arg_0x4 + 0x100u, (*out_ebx), t74, (uint32_t)t74 >> 24);
        }
        t75 = (*out_edx);
        edx = t75;
        ecx = l_44;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_70_1 & 0x10u) != 0u)
    {
        t76 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
        l_44 = t76;
        l_48 = arg_0x4 + 0x100u;
        *out_edx = edx;
        png_do_swap(arg_0x4 + 0x100u, t76, out_edx);
        t77 = (*out_edx);
        edx = t77;
        loc_4 = l_4.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
    if ((((struct o_102bf6a6_6 *)arg_0x4)->f_72_1 & 0x10u) != 0u)
    {
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_58 == 0)
        {
            eax = ((struct o_102bf6a6_6 *)arg_0x4)->f_58;
        }
        else
        {
            eax = ((struct o_102bf6a6_6 *)arg_0x4)->f_58;
            t78 = ((struct o_102bf6a6_6 *)arg_0x4)->f_ec + 1u;
            l_44 = t78;
            l_48 = arg_0x4 + 0x100u;
            l_4c.f_0 = arg_0x4;
            *out_eax = eax;
            t79 = XI_CALL_AT(-64, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(arg_0x4 + 0x100u), (uintptr_t)0u, 3u, (uintptr_t)arg_0x4, (uintptr_t)(arg_0x4 + 0x100u), (uintptr_t)t78);
            eax = t79;
            loc_4 = l_4.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_64 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102bf6a6_6 *)arg_0x4)->f_64;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102bf6a6_6 *)arg_0x4)->f_64;
            ((struct o_102bf6a6_6 *)arg_0x4)->f_109 = (uint8_t)((uint8_t)((uint32_t)eax));
        }
        if (((struct o_102bf6a6_6 *)arg_0x4)->f_65 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_102bf6a6_6 *)arg_0x4)->f_65;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_102bf6a6_6 *)arg_0x4)->f_65;
            ((struct o_102bf6a6_6 *)arg_0x4)->f_10a = (uint8_t)((uint8_t)((uint32_t)eax));
        }
        t80 = ((struct o_102bf6a6_6 *)arg_0x4)->f_10a;
        t81 = ((struct o_102bf6a6_6 *)arg_0x4)->f_100;
        eax = (((uint32_t)eax) & 0xffffff00u) | t80;
        cf = 0u;
        of = 0u;
        {
            uintptr_t A = arg_0x4 + 0x109u;
            {
                int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)(*((uint8_t *)A))));
                eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                cf = of = p != ((int32_t)((int8_t)p));
            }
        }
        ((struct o_102bf6a6_6 *)arg_0x4)->f_10b = (uint8_t)((uint8_t)((uint32_t)eax));
        t82 = (((uint32_t)t81 * ((uint8_t)((uint32_t)eax))) + 7u) >> 3u;
        ((struct o_102bf6a6_6 *)arg_0x4)->f_104 = t82;
    }
    *out_ebx = ebx;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = loc_4;
    return;
}

#undef fn_10312031
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_read_transformations_102bf6a6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) png_do_read_transformations_102bf6a6((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
