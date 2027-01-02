/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027f100 */
#define XI_TYPED
#include "M4fInverse_1027f100.h"
#include "M4fInverseGeneral_1027fce0.h"
#include "M4fPrint_10280d30.h"
#include "SqMatrix3_Determinant_10296800.h"
#include "SqMatrixSet_Set_10296430.h"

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
uintptr_t M4fInverse(void *self, struct o_10027e90_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct x_YmMcb l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d101;
    double d103;
    double d111;
    double d113;
    double d121;
    double d123;
    double d131;
    double d134;
    double d143;
    double d145;
    double d152;
    double d155;
    double d163;
    double d166;
    double d173;
    double d176;
    double d183;
    double d185;
    double d186;
    double d28;
    double d30;
    double d36;
    double d39;
    double d46;
    double d49;
    double d5;
    double d59;
    double d61;
    double d69;
    double d71;
    double d79;
    double d81;
    double d89;
    double d91;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_10003890_v407 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t102;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t112;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t122;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t144;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t184;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    l_68.f_0 = in_esi;
    t1 = ((struct o_10003890_v407 *)arg_0x8);
    l_6c.f_0 = (uintptr_t)t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-112) M4fInverseGeneral(reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)t1, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    if (!(fabs(d5) < g_10340b28))
    {
        esi = (uintptr_t)t1;
        x0 = d5;
        goto L_1027f156;
    }
    eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(fabs(d5), g_10340b28, (*pnx_top), 1u, (uint32_t)in_fswx));
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)t1;
    x0 = d5;
    l_6c.f_0 = 0x1dau;
    l_70.f_0 = (uintptr_t)(&g_103b475c);
    l_74.f_0 = (uintptr_t)(&g_103b27fc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_70.f_0 = (uintptr_t)(&g_103b475c);
        t6 = sq_debug_printf(-120, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&g_103b472c);
    *out_ecx = t7;
    *out_edx = t8;
    {
        l_74.f_0 = (uintptr_t)(&g_103b27fc);
        t9 = sq_debug_printf(-124, (uintptr_t)(&g_103b472c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b472c));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_7c.f_0 = 0u;
    l_80.f_0 = 0u;
    l_84.f_0 = esi;
    {
        l_80.f_0 = 0u;
        l_78.f_0 = (uintptr_t)(&g_103b472c);
        l_74.f_0 = (uintptr_t)(&g_103b27fc);
        l_70.f_0 = (uintptr_t)(&g_103b475c);
        l_6c.f_0 = 0x1dau;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-136) M4fPrint(0u, (void *)(*out_ecx), (struct o_10027e90_1 *)esi, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    return 0u;
L_1027f156:;
    l_40.f_0 = ((struct o_10003890_v407 *)esi)->f_0;
    t12 = ((struct o_10003890_v407 *)esi)->f_8;
    l_38.f_0 = t12;
    t13 = ((struct o_10003890_v407 *)esi)->f_c;
    l_5c.f_0 = t13;
    t14 = ((struct o_10003890_v407 *)esi)->f_4;
    l_44.f_0 = t14;
    t15 = ((struct o_10003890_v407 *)esi)->f_18;
    l_3c.f_0 = t15;
    t16 = ((struct o_10003890_v407 *)esi)->f_14;
    l_34.f_0 = t16;
    t17 = ((struct o_10003890_v407 *)esi)->f_10;
    l_48.f_0 = t17;
    t18 = ((struct o_10003890_v407 *)esi)->f_24;
    l_50.f_0 = t18;
    t19 = ((struct o_10003890_v407 *)esi)->f_20;
    l_4c.f_0 = t19;
    t20 = ((struct o_10003890_v407 *)esi)->f_1c;
    l_60.f_0 = t20;
    l_6c.f_0 = in_ebx;
    t21 = ((struct o_10003890_v407 *)esi)->f_30;
    l_58.f_0 = t21;
    l_70.f_0 = in_ebp;
    t22 = ((struct o_10003890_v407 *)esi)->f_2c;
    l_64.f_0 = t22;
    l_74.f_0 = in_edi;
    t23 = ((struct o_10003890_v407 *)esi)->f_28;
    l_54.f_0 = t23;
    t24 = ((struct o_10003890_v407 *)esi)->f_3c;
    t25 = ((struct o_10003890_v407 *)esi)->f_38;
    t26 = ((struct o_10003890_v407 *)esi)->f_34;
    l_28.f_0 = t26;
    l_78.f_0 = t24;
    l_2c.f_0 = t25;
    l_7c.f_0 = t25;
    l_30.f_0 = t24;
    l_80.f_0 = t26;
    l_84.f_0 = t22;
    l_88.f_0 = t23;
    l_8c.f_0 = t18;
    l_90.f_0 = t20;
    l_94.f_0 = t15;
    l_98.f_0 = t16;
    l_9c.f_0 = (uintptr_t)(&l_24);
    t27 = ((struct o_10003890_v407 *)esi)->f_0;
    d28 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    arg_0x8 = xi_as_u32((float)((float)d28));
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t16, t15, t20, t18, t23, t22, t26, t25, t24);
    t29 = (*out_ecx);
    l_a0.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d30 = xi_fpop(pnx_st, pnx_top);
    l_a4.f_0 = t24;
    l_a8.f_0 = t25;
    l_ac.f_0 = t26;
    t31 = l_64.f_0;
    l_b0.f_0 = t31;
    t32 = l_54.f_0;
    l_b4.f_0 = t32;
    t33 = l_50.f_0;
    l_b8.f_0 = t33;
    t34 = l_5c.f_0;
    t35 = l_38.f_0;
    d36 = xi_fr(pnx_fcw, d30 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_0 = (float)((float)d36);
    l_bc.f_0 = t34;
    l_c0.f_0 = t35;
    t37 = l_44.f_0;
    l_c4.f_0 = t37;
    l_c8.f_0 = (uintptr_t)(&l_24);
    *out_edx = t37;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t37, t35, t34, t33, t32, t31, t26, t25, t24);
    t38 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d39 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t24;
    l_80.f_0 = t25;
    l_84.f_0 = t26;
    t40 = l_60.f_0;
    l_88.f_0 = t40;
    t41 = l_3c.f_0;
    l_8c.f_0 = t41;
    t42 = l_34.f_0;
    l_90.f_0 = t42;
    t43 = l_5c.f_0;
    l_94.f_0 = t43;
    t44 = l_38.f_0;
    l_98.f_0 = t44;
    t45 = l_44.f_0;
    l_9c.f_0 = t45;
    d46 = xi_fr(pnx_fcw, d39 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_4 = (float)((float)(-d46));
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t45;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t45, t44, t43, t42, t41, t40, t26, t25, t24);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d49 = xi_fpop(pnx_st, pnx_top);
    t50 = l_64.f_0;
    l_a8.f_0 = t50;
    t51 = l_54.f_0;
    l_ac.f_0 = t51;
    t52 = l_50.f_0;
    l_b0.f_0 = t52;
    t53 = l_60.f_0;
    l_b4.f_0 = t53;
    t54 = l_3c.f_0;
    l_b8.f_0 = t54;
    t55 = l_34.f_0;
    l_bc.f_0 = t55;
    t56 = l_5c.f_0;
    l_c0.f_0 = t56;
    t57 = l_38.f_0;
    l_c4.f_0 = t57;
    t58 = l_44.f_0;
    l_c8.f_0 = t58;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d59 = xi_fr(pnx_fcw, d49 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_8 = (float)((float)d59);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t58, t57, t56, t55, t54, t53, t52, t51, t50);
    t60 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d61 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t24;
    l_80.f_0 = t25;
    t62 = l_58.f_0;
    l_84.f_0 = t62;
    t63 = l_64.f_0;
    l_88.f_0 = t63;
    t64 = l_54.f_0;
    l_8c.f_0 = t64;
    t65 = l_4c.f_0;
    l_90.f_0 = t65;
    t66 = l_60.f_0;
    l_94.f_0 = t66;
    t67 = l_48.f_0;
    t68 = l_3c.f_0;
    d69 = xi_fr(pnx_fcw, d61 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_c = (float)((float)(-d69));
    l_98.f_0 = t68;
    l_9c.f_0 = t67;
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t67, t68, t66, t65, t64, t63, t62, t25, t24);
    t70 = (*out_ecx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d71 = xi_fpop(pnx_st, pnx_top);
    l_a8.f_0 = t24;
    l_ac.f_0 = t25;
    t72 = l_58.f_0;
    l_b0.f_0 = t72;
    t73 = l_64.f_0;
    l_b4.f_0 = t73;
    t74 = l_54.f_0;
    l_b8.f_0 = t74;
    t75 = l_4c.f_0;
    l_bc.f_0 = t75;
    t76 = l_5c.f_0;
    l_c0.f_0 = t76;
    t77 = l_38.f_0;
    l_c4.f_0 = t77;
    t78 = l_40.f_0;
    l_c8.f_0 = t78;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d79 = xi_fr(pnx_fcw, d71 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_10 = (float)((float)(-d79));
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t78, t77, t76, t75, t74, t73, t72, t25, t24);
    t80 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d81 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t24;
    l_80.f_0 = t25;
    t82 = l_58.f_0;
    l_84.f_0 = t82;
    t83 = l_60.f_0;
    l_88.f_0 = t83;
    t84 = l_3c.f_0;
    l_8c.f_0 = t84;
    t85 = l_48.f_0;
    l_90.f_0 = t85;
    t86 = l_5c.f_0;
    l_94.f_0 = t86;
    t87 = l_38.f_0;
    l_98.f_0 = t87;
    t88 = l_40.f_0;
    l_9c.f_0 = t88;
    l_a0.f_0 = (uintptr_t)(&l_24);
    d89 = xi_fr(pnx_fcw, d81 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_14 = (float)((float)d89);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t88, t87, t86, t85, t84, t83, t82, t25, t24);
    t90 = (*out_ecx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d91 = xi_fpop(pnx_st, pnx_top);
    t92 = l_64.f_0;
    l_a8.f_0 = t92;
    t93 = l_54.f_0;
    l_ac.f_0 = t93;
    t94 = l_4c.f_0;
    l_b0.f_0 = t94;
    t95 = l_60.f_0;
    l_b4.f_0 = t95;
    t96 = l_3c.f_0;
    l_b8.f_0 = t96;
    t97 = l_48.f_0;
    l_bc.f_0 = t97;
    t98 = l_5c.f_0;
    l_c0.f_0 = t98;
    t99 = l_38.f_0;
    l_c4.f_0 = t99;
    t100 = l_40.f_0;
    l_c8.f_0 = t100;
    d101 = xi_fr(pnx_fcw, d91 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_18 = (float)((float)(-d101));
    l_cc.f_0 = (uintptr_t)(&l_24);
    *out_edx = t100;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t100, t99, t98, t97, t96, t95, t94, t93, t92);
    t102 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d103 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t24;
    l_80.f_0 = t26;
    t104 = l_58.f_0;
    l_84.f_0 = t104;
    t105 = l_64.f_0;
    l_88.f_0 = t105;
    t106 = l_50.f_0;
    l_8c.f_0 = t106;
    t107 = l_4c.f_0;
    l_90.f_0 = t107;
    t108 = l_60.f_0;
    l_94.f_0 = t108;
    t109 = l_34.f_0;
    l_98.f_0 = t109;
    t110 = l_48.f_0;
    l_9c.f_0 = t110;
    l_a0.f_0 = (uintptr_t)(&l_24);
    d111 = xi_fr(pnx_fcw, d103 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_1c = (float)((float)d111);
    *out_edx = t110;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t110, t109, t108, t107, t106, t105, t104, t26, t24);
    t112 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d113 = xi_fpop(pnx_st, pnx_top);
    l_a8.f_0 = t24;
    l_ac.f_0 = t26;
    t114 = l_58.f_0;
    l_b0.f_0 = t114;
    t115 = l_64.f_0;
    l_b4.f_0 = t115;
    t116 = l_50.f_0;
    l_b8.f_0 = t116;
    t117 = l_4c.f_0;
    l_bc.f_0 = t117;
    t118 = l_5c.f_0;
    l_c0.f_0 = t118;
    t119 = l_44.f_0;
    l_c4.f_0 = t119;
    t120 = l_40.f_0;
    l_c8.f_0 = t120;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d121 = xi_fr(pnx_fcw, d113 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_20 = (float)((float)d121);
    *out_edx = t120;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t120, t119, t118, t117, t116, t115, t114, t26, t24);
    t122 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d123 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t24;
    l_80.f_0 = t26;
    t124 = l_58.f_0;
    l_84.f_0 = t124;
    t125 = l_60.f_0;
    l_88.f_0 = t125;
    t126 = l_34.f_0;
    l_8c.f_0 = t126;
    t127 = l_48.f_0;
    l_90.f_0 = t127;
    t128 = l_5c.f_0;
    l_94.f_0 = t128;
    t129 = l_44.f_0;
    l_98.f_0 = t129;
    t130 = l_40.f_0;
    d131 = xi_fr(pnx_fcw, d123 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_24 = (float)((float)(-d131));
    l_9c.f_0 = t130;
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t130;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t130, t129, t128, t127, t126, t125, t124, t26, t24);
    t132 = (*out_ecx);
    t133 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d134 = xi_fpop(pnx_st, pnx_top);
    t135 = l_64.f_0;
    l_a8.f_0 = t135;
    t136 = l_50.f_0;
    l_ac.f_0 = t136;
    t137 = l_4c.f_0;
    l_b0.f_0 = t137;
    t138 = l_60.f_0;
    l_b4.f_0 = t138;
    l_b8.f_0 = t126;
    t139 = l_48.f_0;
    l_bc.f_0 = t139;
    t140 = l_5c.f_0;
    l_c0.f_0 = t140;
    t141 = l_44.f_0;
    l_c4.f_0 = t141;
    t142 = l_40.f_0;
    l_c8.f_0 = t142;
    d143 = xi_fr(pnx_fcw, d134 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_28 = (float)((float)d143);
    l_cc.f_0 = (uintptr_t)(&l_24);
    *out_edx = t142;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t142, t141, t140, t139, t126, t138, t137, t136, t135);
    t144 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d145 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t25;
    l_80.f_0 = t26;
    t146 = l_58.f_0;
    l_84.f_0 = t146;
    t147 = l_54.f_0;
    l_88.f_0 = t147;
    t148 = l_50.f_0;
    l_8c.f_0 = t148;
    t149 = l_4c.f_0;
    l_90.f_0 = t149;
    t150 = l_3c.f_0;
    l_94.f_0 = t150;
    l_98.f_0 = t126;
    t151 = l_48.f_0;
    l_9c.f_0 = t151;
    d152 = xi_fr(pnx_fcw, d145 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_2c = (float)((float)(-d152));
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t151;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t151, t126, t150, t149, t148, t147, t146, t26, t25);
    t153 = (*out_ecx);
    t154 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d155 = xi_fpop(pnx_st, pnx_top);
    l_a8.f_0 = t25;
    l_ac.f_0 = t26;
    t156 = l_58.f_0;
    l_b0.f_0 = t156;
    t157 = l_54.f_0;
    l_b4.f_0 = t157;
    t158 = l_50.f_0;
    l_b8.f_0 = t158;
    t159 = l_4c.f_0;
    l_bc.f_0 = t159;
    t160 = l_38.f_0;
    l_c0.f_0 = t160;
    t161 = l_44.f_0;
    l_c4.f_0 = t161;
    t162 = l_40.f_0;
    l_c8.f_0 = t162;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d163 = xi_fr(pnx_fcw, d155 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_30 = (float)((float)(-d163));
    *out_ecx = t162;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t162, t161, t160, t159, t158, t157, t156, t26, t25);
    t164 = (*out_ecx);
    t165 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d166 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t25;
    l_80.f_0 = t26;
    t167 = l_58.f_0;
    l_84.f_0 = t167;
    t168 = l_3c.f_0;
    l_88.f_0 = t168;
    l_8c.f_0 = t126;
    t169 = l_48.f_0;
    l_90.f_0 = t169;
    t170 = l_38.f_0;
    l_94.f_0 = t170;
    t171 = l_44.f_0;
    l_98.f_0 = t171;
    t172 = l_40.f_0;
    l_9c.f_0 = t172;
    d173 = xi_fr(pnx_fcw, d166 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_34 = (float)((float)d173);
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t172;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t172, t171, t170, t169, t126, t168, t167, t26, t25);
    t174 = (*out_ecx);
    t175 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d176 = xi_fpop(pnx_st, pnx_top);
    t177 = l_54.f_0;
    l_a8.f_0 = t177;
    t178 = l_50.f_0;
    l_ac.f_0 = t178;
    t179 = l_4c.f_0;
    l_b0.f_0 = t179;
    l_b4.f_0 = t168;
    l_b8.f_0 = t126;
    t180 = l_48.f_0;
    l_bc.f_0 = t180;
    l_c0.f_0 = t170;
    t181 = l_44.f_0;
    l_c4.f_0 = t181;
    t182 = l_40.f_0;
    l_c8.f_0 = t182;
    d183 = xi_fr(pnx_fcw, d176 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_38 = (float)((float)(-d183));
    l_cc.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t182, t181, t170, t180, t126, t168, t179, t178, t177);
    t184 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d185 = xi_fpop(pnx_st, pnx_top);
    d186 = xi_fr(pnx_fcw, d185 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_3c = (float)((float)d186);
    return 0xffu;
}

#undef sq_debug_printf
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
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
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fInverse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) M4fInverse((void *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
