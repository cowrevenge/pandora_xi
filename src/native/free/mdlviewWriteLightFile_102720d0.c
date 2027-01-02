/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102720d0 */
#define XI_TYPED
#include "mdlviewWriteLightFile_102720d0.h"
#include "fn_10311f70_10311f70.h"
#include "mdlviewWriteLightFile_inner_step_102729e0.h"
#include "mdlviewWriteLightFile_inner_step_a_102729c0.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqxfXformTD_Update_1026e210.h"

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
uintptr_t mdlviewWriteLightFile(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-192)))
#define l_b8 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-184)))
#define l_b0 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-176)))
#define l_a8 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-168)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-136)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_n23005 l_c0;
    struct o_n23005 l_b8;
    struct o_n23005 l_b0;
    struct o_n23005 l_a8;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct x_YmMcb l_88;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t al_m84;
    uintptr_t al_m88;
    uintptr_t al_m8c;
    uintptr_t al_m9c;
    double d101;
    double d102;
    double d103;
    double d104;
    double d107;
    double d34;
    double d35;
    double d36;
    double d39;
    double d42;
    double d45;
    double d70;
    double d71;
    double d72;
    double d73;
    double d76;
    double d77;
    double d78;
    double d79;
    double d82;
    double d83;
    double d84;
    double d85;
    double d88;
    double d89;
    double d90;
    double d91;
    double d96;
    double d97;
    double d98;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    uint32_t t105;
    uintptr_t t106;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uintptr_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    uint32_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uint32_t t135;
    uint32_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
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
    uint32_t t74;
    uintptr_t t75;
    uint32_t t8;
    uint32_t t80;
    uintptr_t t81;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t9;
    uint32_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t99;
    void *sp1 = (void *)(&l_8);
    l_4.f_0 = in_ebp;
    l_98.f_0 = in_ebx;
    l_9c.f_0 = in_esi;
    l_a0.f_0 = in_edi;
    *(&l_a8.f_4) = (uintptr_t)(&g_10361d24);
    l_a8.f_0 = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(224) mdlview_printf_to_output(0u, (uintptr_t)self, arg1, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (struct x_menu_conf1 *)eax, edi, in_of, in_pf, in_sf, in_zf, edi, out_ecx, &pnx_callee_edi)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_1027210b;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *(&l_a8.f_4) = arg1;
    l_a8.f_0 = (uintptr_t)(&g_103b21d8);
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t4 = sq_debug_printf(-172, (uintptr_t)(&g_103b21d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b21d8));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1027210b:;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b21b0);
    l_a8.f_0 = esi;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-184, (*out_ecx), esi, (uintptr_t)(&g_103b21b0), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b21b0));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *(&l_b0.f_4) = (uintptr_t)(&g_103b2188);
    l_b0.f_0 = esi;
    *out_ecx = t6;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b2188), ebx, edi, t7, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2188));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    *(&l_b8.f_4) = arg2;
    l_b8.f_0 = (uintptr_t)(&g_103b216c);
    *(&l_c0.f_4) = esi;
    *out_ecx = t8;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b216c), ebx, edi, t9, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b216c));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    l_c0.f_0 = arg2;
    l_c4.f_0 = (uintptr_t)(&g_103b2150);
    l_c8.f_0 = esi;
    *out_ecx = t10;
    *out_eax = fn_10314d95(-192, (*out_ecx), esi, (uintptr_t)(&g_103b2150), ebx, edi, t11, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2150));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&g_103b2124);
    l_d0.f_0 = esi;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2124), ebx, edi, t13, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2124));
    t14 = (uint32_t)(*out_edx);
    l_94.f_0 = 0u;
    l_90.f_0 = (uintptr_t)(((struct o_1099c51c *)&g_1099c514.a_4[1]));
    l_8c.f_0 = (uintptr_t)(((struct o_1099bd10 *)&g_1099bcb4.a_0[23]));
    eax = (uintptr_t)(((struct o_1099c51c *)&g_1099c514.a_4[1]));
    ecx = (uintptr_t)(((struct o_1099bd10 *)&g_1099bcb4.a_0[23]));
    edx = t14;
    ebx = (uintptr_t)(((struct o_1099bbb8 *)&g_1099bb9c.a_0[0].p_1c));
    al_m8c = 0u;
    al_m88 = (uintptr_t)(((struct o_1099c51c *)&g_1099c514.a_4[1]));
    al_m84 = (uintptr_t)(((struct o_1099bd10 *)&g_1099bcb4.a_0[23]));
L_10272173:;
    if (((*(uint8_t *)((unsigned char *)((struct o_10008020_v134 *)eax) - 8)) & 2u) == 0u)
    {
        edi = (uintptr_t)(((struct o_10015510_v188 *)((unsigned char *)((struct o_102720d0_v105 *)ecx) - 92)));
    }
    else
    {
        t15 = ((struct o_102720d0_v105 *)ecx)->f_1c;
        l_10.f_0 = t15;
        l_2c.f_0 = ((struct o_102720d0_v105 *)ecx)->f_0;
        t16 = ((struct o_102720d0_v105 *)ecx)->f_4;
        l_28.f_0 = t16;
        t17 = ((struct o_102720d0_v105 *)ecx)->f_8;
        l_24.f_0 = t17;
        t18 = *(uint32_t *)((unsigned char *)((struct o_10008020_v134 *)eax) - 4);
        l_20.f_0 = t18;
        l_1c.f_0 = ((struct o_10008020_v134 *)eax)->f_0_4;
        *(&l_a8.f_4) = (uintptr_t)(&l_88);
        t19 = *(uint32_t *)((unsigned char *)((struct o_10008020_v134 *)eax) + 4);
        l_18.f_0 = t19;
        t20 = *(uint32_t *)((unsigned char *)((struct o_10008020_v134 *)eax) + 8);
        l_14.f_0 = t20;
        *out_ecx = (uintptr_t)(&l_88);
        *out_eax = ((XI_AT(-196) sqxfXformTD_Update((uintptr_t)(&l_88), esi, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
        t21 = (*out_ecx);
        ecx = t21;
        edi = (uintptr_t)(&l_88);
    }
    *(&l_a8.f_4) = al_m8c;
    l_a8.f_0 = arg2;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b20fc);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-184, (*out_ecx), esi, (uintptr_t)(&g_103b20fc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), al_m8c, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20fc));
    t22 = (uint32_t)(*out_ecx);
    t23 = (*out_edx);
    *(&l_b8.f_4) = (uintptr_t)(&g_103b20e4);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t22;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b20e4), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t23, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20e4));
    t24 = (uint32_t)(*out_ecx);
    t25 = (*out_edx);
    *(&l_c0.f_4) = (uintptr_t)(&g_103b20dc);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t24;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b20dc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t25, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20dc));
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    l_c4.f_0 = (uintptr_t)(&g_103b20ac);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t26;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b20ac), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t27, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20ac));
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&g_103b2080);
    l_d0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t28;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2080), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t29, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2080));
    t30 = (uint32_t)(*out_ecx);
    t31 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&g_103b2058);
    l_d8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t30;
    *out_eax = fn_10314d95(-212, (*out_ecx), esi, (uintptr_t)(&g_103b2058), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t31, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2058));
    t32 = (uint32_t)(*out_ecx);
    t33 = (*out_edx);
    d34 = (double)((struct o_102720d0_v126 *)ebx)->f_4;
    *(double *)((unsigned char *)&l_a8) = (double)d34;
    *(double *)((unsigned char *)&l_b0) = (double)((double)((struct o_102720d0_v126 *)ebx)->f_0);
    d35 = (double)((struct o_n22690 *)((unsigned char *)((struct o_102720d0_v126 *)ebx) - 4))->f_0;
    *(double *)((unsigned char *)&l_b8) = (double)d35;
    d36 = (double)((struct o_102da371_v31 *)((unsigned char *)((struct o_102720d0_v126 *)ebx) - 8))->f_0;
    *(double *)((unsigned char *)&l_c0) = (double)d36;
    l_c4.f_0 = (uintptr_t)(&g_103b202c);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t32;
    *out_eax = fn_10314d95(-220, (*out_ecx), esi, (uintptr_t)(&g_103b202c), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t33, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b202c));
    t37 = (uint32_t)(*out_ecx);
    t38 = (*out_edx);
    d39 = (double)((struct o_102720d0_v126 *)ebx)->f_8;
    *(double *)((unsigned char *)&l_a8) = (double)d39;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b2020);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t37;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2020), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t38, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t40 = (uint32_t)(*out_ecx);
    t41 = (*out_edx);
    d42 = (double)((struct o_102720d0_v126 *)ebx)->f_c;
    *(double *)((unsigned char *)&l_a8) = (double)d42;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b2020);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t40;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2020), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t41, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    d45 = (double)((struct o_102720d0_v126 *)ebx)->f_10;
    *(double *)((unsigned char *)&l_a8) = (double)d45;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b2020);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2020), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t44, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t46 = (*out_edx);
    t47 = ((struct o_102720d0_v126 *)ebx)->f_14;
    *(&l_b8.f_4) = t47;
    l_b8.f_0 = (uintptr_t)(&g_103b2014);
    *(&l_c0.f_4) = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t47;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b2014), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t46, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2014));
    t48 = (uint32_t)(*out_ecx);
    t49 = (*out_edx);
    l_c0.f_0 = (uintptr_t)(&g_103b200c);
    l_c4.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t48;
    *out_eax = fn_10314d95(-192, (*out_ecx), esi, (uintptr_t)(&g_103b200c), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t49, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b200c));
    t50 = (uint32_t)(*out_ecx);
    t51 = l_94.f_0;
    l_c8.f_0 = t51;
    l_cc.f_0 = arg2;
    l_d0.f_0 = (uintptr_t)(&g_103b1fe4);
    l_d4.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t50;
    *out_eax = fn_10314d95(-200, (*out_ecx), esi, (uintptr_t)(&g_103b1fe4), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t51, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1fe4));
    t52 = (uint32_t)(*out_ecx);
    t53 = (*out_edx);
    l_d8.f_0 = (uintptr_t)(&g_103b1fcc);
    l_dc.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t52;
    *out_eax = fn_10314d95(-216, (*out_ecx), esi, (uintptr_t)(&g_103b1fcc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t53, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1fcc));
    t54 = (uint32_t)(*out_ecx);
    t55 = (*out_edx);
    l_e0.f_0 = (uintptr_t)(&g_103b20dc);
    l_e4.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t54;
    *out_eax = fn_10314d95(-224, (*out_ecx), esi, (uintptr_t)(&g_103b20dc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t55, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b20dc));
    t56 = (uint32_t)(*out_ecx);
    t57 = (*out_edx);
    *(&l_a8.f_4) = (uintptr_t)(&g_103b1f9c);
    l_a8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t56;
    *out_eax = fn_10314d95(-232, (*out_ecx), esi, (uintptr_t)(&g_103b1f9c), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t57, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f9c));
    t58 = (uint32_t)(*out_ecx);
    t59 = (*out_edx);
    *(&l_b0.f_4) = (uintptr_t)(&g_103b1f6c);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t58;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b1f6c), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t59, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f6c));
    t60 = (uint32_t)(*out_ecx);
    t61 = (*out_edx);
    *(&l_b8.f_4) = (uintptr_t)(&g_103b1f40);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t60;
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b1f40), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t61, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f40));
    t62 = (uint32_t)(*out_ecx);
    t63 = (*out_edx);
    *(&l_c0.f_4) = (uintptr_t)(&g_103b1f34);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t62;
    *out_eax = fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b1f34), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t63, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f34));
    t64 = (uint32_t)(*out_ecx);
    t65 = (*out_edx);
    l_c4.f_0 = (uintptr_t)(&g_103b1f04);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t64;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b1f04), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t65, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1f04));
    t66 = (uint32_t)(*out_ecx);
    t67 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&g_103b1efc);
    l_d0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t66;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b1efc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t67, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1efc));
    t68 = (uint32_t)(*out_ecx);
    t69 = (*out_edx);
    d70 = (double)((struct o_102720d0_v131 *)edi)->f_28;
    *(double *)((unsigned char *)&l_a8) = (double)d70;
    d71 = (double)((struct o_102720d0_v131 *)edi)->f_24;
    *(double *)((unsigned char *)&l_b0) = (double)d71;
    d72 = (double)((struct o_102720d0_v131 *)edi)->f_20;
    *(double *)((unsigned char *)&l_b8) = (double)d72;
    d73 = (double)((struct o_102720d0_v131 *)edi)->f_1c;
    *(double *)((unsigned char *)&l_c0) = (double)d73;
    l_c4.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t68;
    *out_eax = fn_10314d95(-212, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t69, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t74 = (uint32_t)(*out_ecx);
    t75 = (*out_edx);
    d76 = (double)((struct o_102720d0_v131 *)edi)->f_38;
    *(double *)((unsigned char *)&l_a8) = (double)d76;
    d77 = (double)((struct o_102720d0_v131 *)edi)->f_34;
    *(double *)((unsigned char *)&l_b0) = (double)d77;
    d78 = (double)((struct o_102720d0_v131 *)edi)->f_30;
    *(double *)((unsigned char *)&l_b8) = (double)d78;
    d79 = (double)((struct o_102720d0_v131 *)edi)->f_2c;
    *(double *)((unsigned char *)&l_c0) = (double)d79;
    l_c4.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t74;
    *out_eax = fn_10314d95(-212, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t75, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t80 = (uint32_t)(*out_ecx);
    t81 = (*out_edx);
    d82 = (double)((struct o_102720d0_v131 *)edi)->f_48;
    *(double *)((unsigned char *)&l_a8) = (double)d82;
    d83 = (double)((struct o_102720d0_v131 *)edi)->f_44;
    *(double *)((unsigned char *)&l_b0) = (double)d83;
    d84 = (double)((struct o_102720d0_v131 *)edi)->f_40;
    *(double *)((unsigned char *)&l_b8) = (double)d84;
    d85 = (double)((struct o_102720d0_v131 *)edi)->f_3c;
    *(double *)((unsigned char *)&l_c0) = (double)d85;
    l_c4.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t80;
    *out_eax = fn_10314d95(-212, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t81, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t86 = (uint32_t)(*out_ecx);
    t87 = (*out_edx);
    d88 = (double)((struct o_102720d0_v131 *)edi)->f_58;
    *(double *)((unsigned char *)&l_a8) = (double)d88;
    d89 = (double)((struct o_102720d0_v131 *)edi)->f_54;
    *(double *)((unsigned char *)&l_b0) = (double)d89;
    d90 = (double)((struct o_102720d0_v131 *)edi)->f_50;
    *(double *)((unsigned char *)&l_b8) = (double)d90;
    d91 = (double)((struct o_102720d0_v131 *)edi)->f_4c;
    *(double *)((unsigned char *)&l_c0) = (double)d91;
    l_c4.f_0 = (uintptr_t)(&g_103b1ecc);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t86;
    *out_eax = fn_10314d95(-212, (*out_ecx), esi, (uintptr_t)(&g_103b1ecc), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t87, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ecc));
    t92 = (uint32_t)(*out_ecx);
    t93 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&g_103b1ec4);
    l_d0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t92;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b1ec4), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t93, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ec4));
    t94 = (uint32_t)(*out_ecx);
    t95 = (*out_edx);
    d96 = (double)((struct o_102720d0_v131 *)edi)->f_64;
    *(double *)((unsigned char *)&l_a8) = (double)d96;
    d97 = (double)((struct o_102720d0_v131 *)edi)->f_60;
    *(double *)((unsigned char *)&l_b0) = (double)d97;
    d98 = (double)((struct o_102720d0_v131 *)edi)->f_5c;
    *(double *)((unsigned char *)&l_b8) = (double)d98;
    *(&l_c0.f_4) = (uintptr_t)(&g_103b1ea0);
    l_c0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t94;
    *out_eax = fn_10314d95(-212, (*out_ecx), esi, (uintptr_t)(&g_103b1ea0), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t95, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1ea0));
    t99 = (uint32_t)(*out_ecx);
    t100 = (*out_edx);
    d101 = (double)((struct o_102720d0_v131 *)edi)->f_74;
    *(double *)((unsigned char *)&l_a8) = (double)d101;
    d102 = (double)((struct o_102720d0_v131 *)edi)->f_70;
    *(double *)((unsigned char *)&l_b0) = (double)d102;
    d103 = (double)((struct o_102720d0_v131 *)edi)->f_6c;
    *(double *)((unsigned char *)&l_b8) = (double)d103;
    d104 = (double)((struct o_102720d0_v131 *)edi)->f_68;
    *(double *)((unsigned char *)&l_c0) = (double)d104;
    l_c4.f_0 = (uintptr_t)(&g_103b202c);
    l_c8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t99;
    *out_eax = fn_10314d95(-196, (*out_ecx), esi, (uintptr_t)(&g_103b202c), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t100, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b202c));
    t105 = (uint32_t)(*out_ecx);
    t106 = (*out_edx);
    d107 = (double)((struct o_102720d0_v131 *)edi)->f_78;
    *(double *)((unsigned char *)&l_a8) = (double)d107;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b2020);
    l_b0.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_ecx = t105;
    *out_eax = fn_10314d95(-204, (*out_ecx), esi, (uintptr_t)(&g_103b2020), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t106, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2020));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    *(&l_b8.f_4) = (uintptr_t)(&g_103b200c);
    l_b8.f_0 = esi;
    *out_ebx = (uintptr_t)((struct o_102720d0_v126 *)ebx);
    *out_eax = fn_10314d95(-180, (*out_ecx), esi, (uintptr_t)(&g_103b200c), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), t109, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b200c));
    t110 = l_94.f_0 + 1u;
    l_94.f_0 = t110;
    t111 = (uint32_t)l_90.f_0 + 0x14u;
    l_90.f_0 = t111;
    t112 = (uint32_t)l_8c.f_0 + 0x7cu;
    l_8c.f_0 = t112;
    if ((uintptr_t)(&((struct o_102720d0_v126 *)ebx)->p_38) < (uintptr_t)(((struct o_1099bcd0 *)&g_1099bcb4.a_0[7])))
    {
        edx = t111;
        ebx = (uintptr_t)(&((struct o_102720d0_v126 *)ebx)->p_38);
        al_m8c = t110;
        al_m88 = t111;
        al_m84 = t112;
        goto L_1027216b;
    }
    ecx = t112;
    edx = t111;
    *(&l_a8.f_4) = 5u;
    l_a8.f_0 = arg2;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b1e78);
    l_b0.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = ((uint32_t)fn_10314d95(-188, (*out_ecx), esi, (uintptr_t)(&g_103b1e78), (uintptr_t)((struct o_102720d0_v126 *)ebx), (uintptr_t)((struct o_102720d0_v131 *)edi), edx, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1e78)));
    t113 = (uint32_t)(*out_ecx);
    t114 = (uint32_t)(*out_edx);
    ecx = t113;
    edx = t114;
    edi = 0u;
L_10272469:;
    *(&l_a8.f_4) = edi;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t115 = (mdlviewWriteLightFile_inner_step(edi, out_eax), (*out_eax));
    t116 = (uint32_t)(*out_ecx);
    t117 = (uint32_t)(*out_edx);
    if (t115 == 0)
    {
        ecx = t116;
        edx = t117;
        *(&l_a8.f_4) = (uintptr_t)(g_10353b90);
        al_m9c = (uintptr_t)(g_10353b90);
    }
    else
    {
        ecx = t116;
        edx = t117;
        *(&l_a8.f_4) = (uintptr_t)(&g_10354010);
        al_m9c = (uintptr_t)(&g_10354010);
    }
    l_a8.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = fn_10314d95(-184, (*out_ecx), esi, al_m9c, (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, edx, esi, out_eax, out_ecx, out_edx, esi, al_m9c);
    t118 = (uint32_t)(*out_ecx);
    t119 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) >= 5)
    {
        ecx = t118;
        edx = t119;
        edi = (uint32_t)edi + 1u;
        *(&l_a8.f_4) = (uintptr_t)(&g_103b1e6c);
        al_m9c = (uintptr_t)(&g_103b1e6c);
    }
    else
    {
        ecx = t118;
        edx = t119;
        edi = (uint32_t)edi + 1u;
        *(&l_a8.f_4) = (uintptr_t)(&g_103b1e74);
        al_m9c = (uintptr_t)(&g_103b1e74);
    }
    l_a8.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, al_m9c, (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, edx, esi, out_eax, out_ecx, out_edx, esi, al_m9c);
    t120 = (uint32_t)(*out_ecx);
    t121 = (uint32_t)(*out_edx);
    if (((int32_t)edi) < 5)
    {
        ecx = t120;
        edx = t121;
        goto L_10272469;
    }
    ecx = t120;
    edx = t121;
    *(&l_a8.f_4) = 5u;
    l_a8.f_0 = arg2;
    *(&l_b0.f_4) = (uintptr_t)(&g_103b1e44);
    l_b0.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = ((uint32_t)fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b1e44), (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, edx, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1e44)));
    t122 = (uint32_t)(*out_ecx);
    t123 = (uint32_t)(*out_edx);
    ecx = t122;
    edx = t123;
    edi = 0u;
L_102724be:;
    *(&l_a8.f_4) = edi;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t124 = (mdlviewWriteLightFile_inner_step_a(edi, out_eax), (*out_eax));
    t125 = (uint32_t)(*out_ecx);
    t126 = (uint32_t)(*out_edx);
    if (t124 == 0)
    {
        ecx = t125;
        edx = t126;
        *(&l_a8.f_4) = (uintptr_t)(g_10353b90);
        al_m9c = (uintptr_t)(g_10353b90);
    }
    else
    {
        ecx = t125;
        edx = t126;
        *(&l_a8.f_4) = (uintptr_t)(&g_10354010);
        al_m9c = (uintptr_t)(&g_10354010);
    }
    l_a8.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = fn_10314d95(-184, (*out_ecx), esi, al_m9c, (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, edx, esi, out_eax, out_ecx, out_edx, esi, al_m9c);
    t127 = (uint32_t)(*out_ecx);
    t128 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) >= 5)
    {
        ecx = t127;
        edx = t128;
        edi = (uint32_t)edi + 1u;
        *(&l_a8.f_4) = (uintptr_t)(&g_103b1e3c);
        al_m9c = (uintptr_t)(&g_103b1e3c);
    }
    else
    {
        ecx = t127;
        edx = t128;
        edi = (uint32_t)edi + 1u;
        *(&l_a8.f_4) = (uintptr_t)(&g_103b1e74);
        al_m9c = (uintptr_t)(&g_103b1e74);
    }
    l_a8.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, al_m9c, (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, edx, esi, out_eax, out_ecx, out_edx, esi, al_m9c);
    t129 = (uint32_t)(*out_ecx);
    t130 = (uint32_t)(*out_edx);
    if (((int32_t)edi) < 5)
    {
        ecx = t129;
        edx = t130;
        goto L_102724be;
    }
    ecx = t129;
    edx = t130;
    *(&l_a8.f_4) = (uintptr_t)(&g_103b1e1c);
    l_a8.f_0 = esi;
    *out_ebx = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_eax = fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b1e1c), (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, edx, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1e1c));
    t131 = (uint32_t)(*out_ecx);
    t132 = (*out_edx);
    *(&l_b0.f_4) = arg2;
    l_b0.f_0 = (uintptr_t)(&g_103b1e00);
    *(&l_b8.f_4) = esi;
    *out_ebx = arg2;
    *out_ecx = t131;
    *out_eax = ((uint32_t)fn_10314d95(-172, (*out_ecx), esi, (uintptr_t)(&g_103b1e00), (uintptr_t)((struct o_102720d0_v126 *)ebx), edi, t132, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b1e00)));
    t133 = (*out_ecx);
    t134 = (*out_edx);
    l_b8.f_0 = esi;
    *out_edi = edi;
    t135 = (uint32_t)(XI_AT(-176) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, t134, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t136 = (uint32_t)(*out_edx);
    *(&l_c0.f_4) = arg1;
    l_c0.f_0 = (uintptr_t)(&g_103b1de4);
    *out_edx = t136;
    t137 = sq_debug_printf(-184, (uintptr_t)(&g_103b1de4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1de4));
    t138 = (*out_edx);
    *out_ebx = l_98.f_0;
    *out_esi = l_9c.f_0;
    *out_edi = l_a0.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = t138;
    return t137;
L_1027216b:;
    eax = (uint32_t)al_m88;
    ecx = (uint32_t)al_m84;
    goto L_10272173;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a8
#undef l_b0
#undef l_b8
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlviewWriteLightFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) mdlviewWriteLightFile((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
