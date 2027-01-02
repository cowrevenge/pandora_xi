/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272bd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlviewWriteCameraFile_10272bd0.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"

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
uintptr_t mdlviewWriteCameraFile(uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-184)))
#define l_b0 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-176)))
#define l_a8 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-168)))
#define l_a0 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-160)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_88 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-136)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_n23005 l_b8;
    struct o_n23005 l_b0;
    struct o_n23005 l_a8;
    struct o_n23005 l_a0;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct x_YmMcb l_88;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d100;
    double d101;
    double d102;
    double d105;
    double d106;
    double d107;
    double d108;
    double d111;
    double d31;
    double d34;
    double d37;
    double d47;
    double d50;
    double d74;
    double d75;
    double d76;
    double d77;
    double d80;
    double d81;
    double d82;
    double d83;
    double d86;
    double d87;
    double d88;
    double d89;
    double d92;
    double d93;
    double d94;
    double d95;
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t103;
    uintptr_t t104;
    uint32_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    void *t3;
    uintptr_t t30;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    void *sp1 = (void *)(&l_8);
    l_4.f_0 = in_ebp;
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_esi;
    l_98.f_0 = (uint32_t)in_edi;
    *(&l_a0.f_4) = g_1099b1ac;
    l_a0.f_0 = (uintptr_t)(&g_103b23b0);
    *(&l_a8.f_4) = (uintptr_t)(&l_88);
    *out_ecx = (uintptr_t)(&l_88);
    t1 = (uint32_t)g_1099b1ac;
    t2 = ((uint32_t)fn_10312031(204, 0x0u, (*out_ecx), (uintptr_t)(&l_88), (uintptr_t)(&g_103b23b0), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_88), (uintptr_t)(&g_103b23b0)));
    t3 = ((void *)(*out_ecx));
    l_a8.f_0 = (uintptr_t)(&g_10361d24);
    *(&l_b0.f_4) = (uintptr_t)(&l_88);
    *out_edx = (uintptr_t)(&l_88);
    t4 = ((XI_AT(-156) mdlview_printf_to_output(0u, (uintptr_t)t3, (uintptr_t)(&l_88), (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (struct x_menu_conf1 *)in_eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, out_ecx, &pnx_callee_edi)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_10272c25;
    }
    ecx = t5;
    edx = t6;
    *(&l_a0.f_4) = (uintptr_t)(&l_88);
    l_a0.f_0 = (uintptr_t)(&g_103b21d8);
    *out_eax = (uintptr_t)(&l_88);
    *out_edx = edx;
    t7 = sq_debug_printf(-176, (uintptr_t)(&g_103b21d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b21d8));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10272c25:;
    *(&l_a0.f_4) = (uintptr_t)(&g_103b2384);
    l_a0.f_0 = esi;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-176, (*out_ecx), esi, (uintptr_t)(&g_103b2384), 0u, 0u, edx, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2384));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2358);
    l_a8.f_0 = esi;
    *out_eax = fn_10314d95(-164, (*out_ecx), esi, (uintptr_t)(&g_103b2358), 0u, 0u, t10, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2358));
    t11 = (*out_edx);
    *(&l_b0.f_4) = g_1099b1ac;
    l_b0.f_0 = (uintptr_t)(&g_103b2340);
    *(&l_b8.f_4) = esi;
    *out_ecx = g_1099b1ac;
    t12 = (uint32_t)g_1099b1ac;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b2340), 0u, 0u, t11, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2340));
    t13 = (uint32_t)(*out_ecx);
    l_b8.f_0 = g_1099b1ac;
    l_bc.f_0 = (uintptr_t)(&g_103b2324);
    l_c0.f_0 = esi;
    *out_ecx = t13;
    t14 = g_1099b1ac;
    *out_eax = fn_10314d95(-184, (*out_ecx), esi, (uintptr_t)(&g_103b2324), 0u, 0u, t14, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2324));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_c4.f_0 = (uintptr_t)(&g_103b2124);
    l_c8.f_0 = esi;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b2124), 0u, 0u, t16, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2124));
    l_cc.f_0 = g_1099b1ac;
    l_d0.f_0 = (uintptr_t)(&g_103b2300);
    l_d4.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(52, 84)));
    *out_ecx = ((uint32_t)g_1099b0f4 << 5u) - (uint32_t)g_1099b0f4;
    t17 = g_1099b0f4;
    t18 = g_1099b1ac;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2300), 0u, 0u, t18, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2300));
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    l_d8.f_0 = (uintptr_t)(&g_103b22e8);
    l_dc.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t19;
    *out_eax = fn_10314d95(-216, (*out_ecx), esi, (uintptr_t)(&g_103b22e8), 0u, 0u, t20, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b22e8));
    t21 = (uint32_t)(*out_ecx);
    t22 = (*out_edx);
    *(&l_a0.f_4) = (uintptr_t)(&g_103b20dc);
    l_a0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t21;
    *out_eax = fn_10314d95(-224, (*out_ecx), esi, (uintptr_t)(&g_103b20dc), 0u, 0u, t22, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20dc));
    t23 = (uint32_t)(*out_ecx);
    t24 = (*out_edx);
    *(&l_a8.f_4) = (uintptr_t)(&g_103b22b8);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t23;
    *out_eax = fn_10314d95(-164, (*out_ecx), esi, (uintptr_t)(&g_103b22b8), 0u, 0u, t24, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b22b8));
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    *(&l_b0.f_4) = (uintptr_t)(&g_103b2288);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t25;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b2288), 0u, 0u, t26, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2288));
    t27 = (uint32_t)(*out_ecx);
    t28 = (*out_edx);
    *(&l_b8.f_4) = (uintptr_t)(&g_103b225c);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t27;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b225c), 0u, 0u, t28, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b225c));
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    d31 = (double)(*(float *)(r_1099b1d0 + 20 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *(double *)((unsigned char *)&l_a0) = (double)d31;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2020);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t29;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b2020), 0u, 0u, t30, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t32 = (uint32_t)(*out_ecx);
    t33 = (*out_edx);
    d34 = (double)((struct o_1099b1e8 *)&g_1099b1d0.a_14[1])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(double *)((unsigned char *)&l_a0) = (double)d34;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2020);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t32;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b2020), 0u, 0u, t33, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t35 = (uint32_t)(*out_ecx);
    t36 = (*out_edx);
    d37 = (double)((struct o_1099b1ec *)&g_1099b1d0.a_14[2])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(double *)((unsigned char *)&l_a0) = (double)d37;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2020);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t35;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b2020), 0u, 0u, t36, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    t40 = ((struct o_1099b1f0 *)&g_1099b1d0.a_14[3])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(&l_b0.f_4) = t40;
    l_b0.f_0 = (uintptr_t)(&g_103b2014);
    *(&l_b8.f_4) = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b2014), 0u, 0u, t39, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2014));
    t41 = (*out_edx);
    t42 = ((struct o_1099b1f4 *)&g_1099b1d0.a_14[4])->a_0[(int32_t)((uint32_t)t17)].f_0;
    l_b8.f_0 = t42;
    l_bc.f_0 = (uintptr_t)(&g_103b2014);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t42;
    *out_eax = fn_10314d95(-184, (*out_ecx), esi, (uintptr_t)(&g_103b2014), 0u, 0u, t41, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2014));
    t43 = (uint32_t)(*out_ecx);
    t44 = ((struct o_1099b1f8 *)&g_1099b1d0.a_14[5])->a_0[(int32_t)((uint32_t)t17)].f_0;
    l_c4.f_0 = t44;
    l_c8.f_0 = (uintptr_t)(&g_103b2014);
    l_cc.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t43;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b2014), 0u, 0u, t44, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2014));
    t45 = (uint32_t)(*out_ecx);
    t46 = (*out_edx);
    d47 = (double)((struct o_1099b1fc *)&g_1099b1d0.a_14[6])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(double *)((unsigned char *)&l_a0) = (double)d47;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2020);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t45;
    *out_eax = fn_10314d95(-208, (*out_ecx), esi, (uintptr_t)(&g_103b2020), 0u, 0u, t46, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t48 = (uint32_t)(*out_ecx);
    t49 = (*out_edx);
    d50 = (double)((struct o_1099b200 *)&g_1099b1d0.a_14[7])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(double *)((unsigned char *)&l_a0) = (double)d50;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2020);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t48;
    *out_eax = fn_10314d95(-208, (*out_ecx), esi, (uintptr_t)(&g_103b2020), 0u, 0u, t49, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t51 = (uint32_t)(*out_ecx);
    t52 = (*out_edx);
    *(&l_b0.f_4) = (uintptr_t)(&g_103b200c);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t51;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b200c), 0u, 0u, t52, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b200c));
    t53 = (uint32_t)(*out_ecx);
    t54 = (*out_edx);
    *(&l_b8.f_4) = g_1099b1ac;
    l_b8.f_0 = (uintptr_t)(&g_103b2238);
    l_bc.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t53;
    t55 = (uint32_t)g_1099b1ac;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b2238), 0u, 0u, t54, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2238));
    t56 = (uint32_t)(*out_ecx);
    t57 = (*out_edx);
    l_c0.f_0 = (uintptr_t)(&g_103b1fcc);
    l_c4.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t56;
    *out_eax = fn_10314d95(-192, (*out_ecx), esi, (uintptr_t)(&g_103b1fcc), 0u, 0u, t57, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1fcc));
    t58 = (uint32_t)(*out_ecx);
    t59 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&g_103b20dc);
    l_cc.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t58;
    *out_eax = fn_10314d95(-200, (*out_ecx), esi, (uintptr_t)(&g_103b20dc), 0u, 0u, t59, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20dc));
    t60 = (uint32_t)(*out_ecx);
    t61 = (*out_edx);
    l_d0.f_0 = (uintptr_t)(&g_103b1f9c);
    l_d4.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t60;
    *out_eax = fn_10314d95(-208, (*out_ecx), esi, (uintptr_t)(&g_103b1f9c), 0u, 0u, t61, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f9c));
    t62 = (uint32_t)(*out_ecx);
    t63 = (*out_edx);
    l_d8.f_0 = (uintptr_t)(&g_103b1f6c);
    l_dc.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t62;
    *out_eax = fn_10314d95(-216, (*out_ecx), esi, (uintptr_t)(&g_103b1f6c), 0u, 0u, t63, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f6c));
    t64 = (uint32_t)(*out_ecx);
    t65 = (*out_edx);
    *(&l_a0.f_4) = (uintptr_t)(&g_103b1f40);
    l_a0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t64;
    *out_eax = fn_10314d95(-224, (*out_ecx), esi, (uintptr_t)(&g_103b1f40), 0u, 0u, t65, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f40));
    t66 = (uint32_t)(*out_ecx);
    t67 = (*out_edx);
    *(&l_a8.f_4) = (uintptr_t)(&g_103b1f34);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t66;
    *out_eax = fn_10314d95(-164, (*out_ecx), esi, (uintptr_t)(&g_103b1f34), 0u, 0u, t67, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f34));
    t68 = (uint32_t)(*out_ecx);
    t69 = (*out_edx);
    *(&l_b0.f_4) = (uintptr_t)(&g_103b1f04);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t68;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b1f04), 0u, 0u, t69, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f04));
    t70 = (uint32_t)(*out_ecx);
    t71 = (*out_edx);
    *(&l_b8.f_4) = (uintptr_t)(&g_103b1efc);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t70;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b1efc), 0u, 0u, t71, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1efc));
    t72 = (uint32_t)(*out_ecx);
    t73 = (*out_edx);
    d74 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x194, 0x2f8) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d74;
    d75 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x190, 0x2f0) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a8) = (double)d75;
    d76 = (double)((struct o_1099b35c *)&g_1099b1d0.a_188[1])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(double *)((unsigned char *)&l_b0) = (double)d76;
    d77 = (double)((struct o_1099b358 *)&g_1099b1d0.a_188[0])->a_0[(int32_t)((uint32_t)t17)].f_0;
    *(double *)((unsigned char *)&l_b8) = (double)d77;
    l_bc.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t72;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), 0u, 0u, t73, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t78 = (uint32_t)(*out_ecx);
    t79 = (*out_edx);
    d80 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1a4, 0x318) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d80;
    d81 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1a0, 0x310) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a8) = (double)d81;
    d82 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x19c, 0x308) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b0) = (double)d82;
    d83 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x198, 0x300) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b8) = (double)d83;
    l_bc.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t78;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), 0u, 0u, t79, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t84 = (uint32_t)(*out_ecx);
    t85 = (*out_edx);
    d86 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1b4, 0x338) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d86;
    d87 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1b0, 0x330) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a8) = (double)d87;
    d88 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1ac, 0x328) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b0) = (double)d88;
    d89 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1a8, 0x320) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b8) = (double)d89;
    l_bc.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t84;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), 0u, 0u, t85, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t90 = (uint32_t)(*out_ecx);
    t91 = (*out_edx);
    d92 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1c4, 0x358) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d92;
    d93 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1c0, 0x350) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a8) = (double)d93;
    d94 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1bc, 0x348) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b0) = (double)d94;
    d95 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1b8, 0x340) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b8) = (double)d95;
    l_bc.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t90;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), 0u, 0u, t91, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t96 = (uint32_t)(*out_ecx);
    t97 = (*out_edx);
    l_c4.f_0 = (uintptr_t)(&g_103b1ec4);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t96;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b1ec4), 0u, 0u, t97, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ec4));
    t98 = (uint32_t)(*out_ecx);
    t99 = (*out_edx);
    d100 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1d0, 0x370) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d100;
    d101 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1cc, 0x368) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a8) = (double)d101;
    d102 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1c8, 0x360) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b0) = (double)d102;
    *(&l_b8.f_4) = (uintptr_t)(&g_103b1ea0);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t98;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b1ea0), 0u, 0u, t99, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ea0));
    t103 = (uint32_t)(*out_ecx);
    t104 = (*out_edx);
    d105 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1e0, 0x390) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d105;
    d106 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1dc, 0x388) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a8) = (double)d106;
    d107 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1d8, 0x380) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b0) = (double)d107;
    d108 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1d4, 0x378) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_b8) = (double)d108;
    l_bc.f_0 = (uintptr_t)(&g_103b202c);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t103;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b202c), 0u, 0u, t104, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b202c));
    t109 = (uint32_t)(*out_ecx);
    t110 = (*out_edx);
    d111 = (double)(*(float *)(r_1099b1d0 + XI_BY(0x1e4, 0x398) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *(double *)((unsigned char *)&l_a0) = (double)d111;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b2020);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t109;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b2020), 0u, 0u, t110, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t112 = (uint32_t)(*out_ecx);
    t113 = (*out_edx);
    *(&l_b0.f_4) = (uintptr_t)(&g_103b200c);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = t112;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b200c), 0u, 0u, t113, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b200c));
    t114 = (*out_ecx);
    t115 = (*out_edx);
    *(&l_b8.f_4) = (uintptr_t)(&g_103b1e1c);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b1e1c), 0u, 0u, t115, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1e1c));
    t116 = (*out_edx);
    l_bc.f_0 = g_1099b1ac;
    l_c0.f_0 = (uintptr_t)(&g_103b221c);
    l_c4.f_0 = esi;
    *out_ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t17)) * XI_BY(52, 84)));
    *out_ecx = g_1099b1ac;
    t117 = (uint32_t)g_1099b1ac;
    *out_eax = ((uint32_t)fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b221c), 0u, 0u, t116, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b221c)));
    t118 = (uint32_t)(*out_ecx);
    t119 = (uint32_t)(*out_edx);
    l_c8.f_0 = esi;
    *out_edi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)t17)) * XI_BY(124, 220)));
    *out_ecx = t118;
    t120 = (uint32_t)(XI_AT(-192) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, 0u, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t121 = (uint32_t)(*out_ecx);
    l_cc.f_0 = (uintptr_t)(&l_88);
    l_d0.f_0 = (uintptr_t)(&g_103b2200);
    *out_edx = (uintptr_t)(&l_88);
    *out_eax = sq_debug_printf(-200, (uintptr_t)(&g_103b2200), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2200));
    t122 = (*out_edx);
    t123 = (uint32_t)g_1099b1ac + 1u;
    g_1099b1ac = t123;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t122;
    return t123;
}

#undef sq_debug_printf
#undef fn_10312031
#undef fn_10314d95
#undef l_4
#undef l_8
#undef l_88
#undef l_90
#undef l_94
#undef l_98
#undef l_a0
#undef l_a8
#undef l_b0
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlviewWriteCameraFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) mdlviewWriteCameraFile((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
