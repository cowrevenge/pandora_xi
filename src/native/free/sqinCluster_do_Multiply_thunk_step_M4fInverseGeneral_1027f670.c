/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027f670 */
#define XI_TYPED
#include "sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral_1027f670.h"
#include "M4fInverseGeneral_1027fce0.h"
#include "SqMatrix3_Determinant_10296800.h"
#include "SqMatrixSet_Set_10296430.h"

uint32_t sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral(struct o_10027e90_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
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
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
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
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct x_YmMcb l_24;
#endif
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d103;
    double d105;
    double d113;
    double d115;
    double d123;
    double d126;
    double d135;
    double d137;
    double d144;
    double d147;
    double d155;
    double d158;
    double d165;
    double d168;
    double d175;
    double d177;
    double d178;
    double d20;
    double d22;
    double d28;
    double d3;
    double d31;
    double d38;
    double d41;
    double d51;
    double d53;
    double d61;
    double d63;
    double d71;
    double d73;
    double d81;
    double d83;
    double d93;
    double d95;
    struct o_1027f670_6 *esi;
    struct o_1027f670_6 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t104;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t114;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t136;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t176;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t21;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t62;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t72;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t82;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t94;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    l_68.f_0 = in_esi;
    t1 = ((struct o_1027f670_6 *)arg_0x8);
    l_6c.f_0 = (uintptr_t)t1;
    t2 = (XI_AT(-112) M4fInverseGeneral(reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)t1, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    d3 = xi_fpop(pnx_st, pnx_top);
    if (!(fabs(d3) < g_10340b28))
    {
        esi = t1;
        x0 = d3;
        goto L_1027f69b;
    }
    x0 = d3;
    return 0u;
L_1027f69b:;
    l_40.f_0 = esi->f_0;
    t4 = (uint32_t)esi->f_8;
    l_38.f_0 = t4;
    t5 = esi->f_c;
    l_5c.f_0 = t5;
    t6 = (uint32_t)esi->f_4;
    l_44.f_0 = t6;
    t7 = esi->f_18;
    l_3c.f_0 = t7;
    t8 = esi->f_14;
    l_34.f_0 = t8;
    t9 = esi->f_10;
    l_48.f_0 = t9;
    t10 = esi->f_24;
    l_50.f_0 = t10;
    t11 = esi->f_20;
    l_4c.f_0 = t11;
    t12 = esi->f_1c;
    l_60.f_0 = t12;
    l_6c.f_0 = in_ebx;
    t13 = esi->f_30;
    l_58.f_0 = t13;
    l_70.f_0 = in_ebp;
    t14 = esi->f_2c;
    l_64.f_0 = t14;
    l_74.f_0 = in_edi;
    t15 = esi->f_28;
    l_54.f_0 = t15;
    t16 = esi->f_3c;
    t17 = esi->f_38;
    t18 = esi->f_34;
    l_28.f_0 = t18;
    l_78.f_0 = t16;
    l_2c.f_0 = t17;
    l_7c.f_0 = t17;
    l_30.f_0 = t16;
    l_80.f_0 = t18;
    l_84.f_0 = t14;
    l_88.f_0 = t15;
    l_8c.f_0 = t10;
    l_90.f_0 = t12;
    l_94.f_0 = t7;
    l_98.f_0 = t8;
    l_9c.f_0 = (uintptr_t)(&l_24);
    t19 = esi->f_0;
    d20 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    arg_0x8 = xi_as_u32((float)((float)d20));
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t8, t7, t12, t10, t15, t14, t18, t17, t16);
    t21 = (*out_ecx);
    l_a0.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d22 = xi_fpop(pnx_st, pnx_top);
    l_a4.f_0 = t16;
    l_a8.f_0 = t17;
    l_ac.f_0 = t18;
    t23 = l_64.f_0;
    l_b0.f_0 = t23;
    t24 = l_54.f_0;
    l_b4.f_0 = t24;
    t25 = l_50.f_0;
    l_b8.f_0 = t25;
    t26 = l_5c.f_0;
    t27 = l_38.f_0;
    d28 = xi_fr(pnx_fcw, d22 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_0 = (float)((float)d28);
    l_bc.f_0 = t26;
    l_c0.f_0 = t27;
    t29 = l_44.f_0;
    l_c4.f_0 = t29;
    l_c8.f_0 = (uintptr_t)(&l_24);
    *out_edx = t29;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t29, t27, t26, t25, t24, t23, t18, t17, t16);
    t30 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d31 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t16;
    l_80.f_0 = t17;
    l_84.f_0 = t18;
    t32 = l_60.f_0;
    l_88.f_0 = t32;
    t33 = l_3c.f_0;
    l_8c.f_0 = t33;
    t34 = l_34.f_0;
    l_90.f_0 = t34;
    t35 = l_5c.f_0;
    l_94.f_0 = t35;
    t36 = l_38.f_0;
    l_98.f_0 = t36;
    t37 = l_44.f_0;
    l_9c.f_0 = t37;
    d38 = xi_fr(pnx_fcw, d31 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_10 = (float)((float)(-d38));
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t37;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t37, t36, t35, t34, t33, t32, t18, t17, t16);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d41 = xi_fpop(pnx_st, pnx_top);
    t42 = l_64.f_0;
    l_a8.f_0 = t42;
    t43 = l_54.f_0;
    l_ac.f_0 = t43;
    t44 = l_50.f_0;
    l_b0.f_0 = t44;
    t45 = l_60.f_0;
    l_b4.f_0 = t45;
    t46 = l_3c.f_0;
    l_b8.f_0 = t46;
    t47 = l_34.f_0;
    l_bc.f_0 = t47;
    t48 = l_5c.f_0;
    l_c0.f_0 = t48;
    t49 = l_38.f_0;
    l_c4.f_0 = t49;
    t50 = l_44.f_0;
    l_c8.f_0 = t50;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d51 = xi_fr(pnx_fcw, d41 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_20 = (float)((float)d51);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t50, t49, t48, t47, t46, t45, t44, t43, t42);
    t52 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d53 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t16;
    l_80.f_0 = t17;
    t54 = l_58.f_0;
    l_84.f_0 = t54;
    t55 = l_64.f_0;
    l_88.f_0 = t55;
    t56 = l_54.f_0;
    l_8c.f_0 = t56;
    t57 = l_4c.f_0;
    l_90.f_0 = t57;
    t58 = l_60.f_0;
    l_94.f_0 = t58;
    t59 = l_48.f_0;
    t60 = l_3c.f_0;
    d61 = xi_fr(pnx_fcw, d53 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_30 = (float)((float)(-d61));
    l_98.f_0 = t60;
    l_9c.f_0 = t59;
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t59, t60, t58, t57, t56, t55, t54, t17, t16);
    t62 = (*out_ecx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d63 = xi_fpop(pnx_st, pnx_top);
    l_a8.f_0 = t16;
    l_ac.f_0 = t17;
    t64 = l_58.f_0;
    l_b0.f_0 = t64;
    t65 = l_64.f_0;
    l_b4.f_0 = t65;
    t66 = l_54.f_0;
    l_b8.f_0 = t66;
    t67 = l_4c.f_0;
    l_bc.f_0 = t67;
    t68 = l_5c.f_0;
    l_c0.f_0 = t68;
    t69 = l_38.f_0;
    l_c4.f_0 = t69;
    t70 = l_40.f_0;
    l_c8.f_0 = t70;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d71 = xi_fr(pnx_fcw, d63 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_4 = (float)((float)(-d71));
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t70, t69, t68, t67, t66, t65, t64, t17, t16);
    t72 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d73 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t16;
    l_80.f_0 = t17;
    t74 = l_58.f_0;
    l_84.f_0 = t74;
    t75 = l_60.f_0;
    l_88.f_0 = t75;
    t76 = l_3c.f_0;
    l_8c.f_0 = t76;
    t77 = l_48.f_0;
    l_90.f_0 = t77;
    t78 = l_5c.f_0;
    l_94.f_0 = t78;
    t79 = l_38.f_0;
    l_98.f_0 = t79;
    t80 = l_40.f_0;
    l_9c.f_0 = t80;
    l_a0.f_0 = (uintptr_t)(&l_24);
    d81 = xi_fr(pnx_fcw, d73 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_14 = (float)((float)d81);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t80, t79, t78, t77, t76, t75, t74, t17, t16);
    t82 = (*out_ecx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d83 = xi_fpop(pnx_st, pnx_top);
    t84 = l_64.f_0;
    l_a8.f_0 = t84;
    t85 = l_54.f_0;
    l_ac.f_0 = t85;
    t86 = l_4c.f_0;
    l_b0.f_0 = t86;
    t87 = l_60.f_0;
    l_b4.f_0 = t87;
    t88 = l_3c.f_0;
    l_b8.f_0 = t88;
    t89 = l_48.f_0;
    l_bc.f_0 = t89;
    t90 = l_5c.f_0;
    l_c0.f_0 = t90;
    t91 = l_38.f_0;
    l_c4.f_0 = t91;
    t92 = l_40.f_0;
    l_c8.f_0 = t92;
    d93 = xi_fr(pnx_fcw, d83 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_24 = (float)((float)(-d93));
    l_cc.f_0 = (uintptr_t)(&l_24);
    *out_edx = t92;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t92, t91, t90, t89, t88, t87, t86, t85, t84);
    t94 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d95 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t16;
    l_80.f_0 = t18;
    t96 = l_58.f_0;
    l_84.f_0 = t96;
    t97 = l_64.f_0;
    l_88.f_0 = t97;
    t98 = l_50.f_0;
    l_8c.f_0 = t98;
    t99 = l_4c.f_0;
    l_90.f_0 = t99;
    t100 = l_60.f_0;
    l_94.f_0 = t100;
    t101 = l_34.f_0;
    l_98.f_0 = t101;
    t102 = l_48.f_0;
    l_9c.f_0 = t102;
    l_a0.f_0 = (uintptr_t)(&l_24);
    d103 = xi_fr(pnx_fcw, d95 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_34 = (float)((float)d103);
    *out_edx = t102;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t102, t101, t100, t99, t98, t97, t96, t18, t16);
    t104 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d105 = xi_fpop(pnx_st, pnx_top);
    l_a8.f_0 = t16;
    l_ac.f_0 = t18;
    t106 = l_58.f_0;
    l_b0.f_0 = t106;
    t107 = l_64.f_0;
    l_b4.f_0 = t107;
    t108 = l_50.f_0;
    l_b8.f_0 = t108;
    t109 = l_4c.f_0;
    l_bc.f_0 = t109;
    t110 = l_5c.f_0;
    l_c0.f_0 = t110;
    t111 = l_44.f_0;
    l_c4.f_0 = t111;
    t112 = l_40.f_0;
    l_c8.f_0 = t112;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d113 = xi_fr(pnx_fcw, d105 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_8 = (float)((float)d113);
    *out_edx = t112;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t112, t111, t110, t109, t108, t107, t106, t18, t16);
    t114 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d115 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t16;
    l_80.f_0 = t18;
    t116 = l_58.f_0;
    l_84.f_0 = t116;
    t117 = l_60.f_0;
    l_88.f_0 = t117;
    t118 = l_34.f_0;
    l_8c.f_0 = t118;
    t119 = l_48.f_0;
    l_90.f_0 = t119;
    t120 = l_5c.f_0;
    l_94.f_0 = t120;
    t121 = l_44.f_0;
    l_98.f_0 = t121;
    t122 = l_40.f_0;
    d123 = xi_fr(pnx_fcw, d115 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_18 = (float)((float)(-d123));
    l_9c.f_0 = t122;
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t122;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t122, t121, t120, t119, t118, t117, t116, t18, t16);
    t124 = (*out_ecx);
    t125 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d126 = xi_fpop(pnx_st, pnx_top);
    t127 = l_64.f_0;
    l_a8.f_0 = t127;
    t128 = l_50.f_0;
    l_ac.f_0 = t128;
    t129 = l_4c.f_0;
    l_b0.f_0 = t129;
    t130 = l_60.f_0;
    l_b4.f_0 = t130;
    l_b8.f_0 = t118;
    t131 = l_48.f_0;
    l_bc.f_0 = t131;
    t132 = l_5c.f_0;
    l_c0.f_0 = t132;
    t133 = l_44.f_0;
    l_c4.f_0 = t133;
    t134 = l_40.f_0;
    l_c8.f_0 = t134;
    d135 = xi_fr(pnx_fcw, d126 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_28 = (float)((float)d135);
    l_cc.f_0 = (uintptr_t)(&l_24);
    *out_edx = t134;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t134, t133, t132, t131, t118, t130, t129, t128, t127);
    t136 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d137 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t17;
    l_80.f_0 = t18;
    t138 = l_58.f_0;
    l_84.f_0 = t138;
    t139 = l_54.f_0;
    l_88.f_0 = t139;
    t140 = l_50.f_0;
    l_8c.f_0 = t140;
    t141 = l_4c.f_0;
    l_90.f_0 = t141;
    t142 = l_3c.f_0;
    l_94.f_0 = t142;
    l_98.f_0 = t118;
    t143 = l_48.f_0;
    l_9c.f_0 = t143;
    d144 = xi_fr(pnx_fcw, d137 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_38 = (float)((float)(-d144));
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t143;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t143, t118, t142, t141, t140, t139, t138, t18, t17);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d147 = xi_fpop(pnx_st, pnx_top);
    l_a8.f_0 = t17;
    l_ac.f_0 = t18;
    t148 = l_58.f_0;
    l_b0.f_0 = t148;
    t149 = l_54.f_0;
    l_b4.f_0 = t149;
    t150 = l_50.f_0;
    l_b8.f_0 = t150;
    t151 = l_4c.f_0;
    l_bc.f_0 = t151;
    t152 = l_38.f_0;
    l_c0.f_0 = t152;
    t153 = l_44.f_0;
    l_c4.f_0 = t153;
    t154 = l_40.f_0;
    l_c8.f_0 = t154;
    l_cc.f_0 = (uintptr_t)(&l_24);
    d155 = xi_fr(pnx_fcw, d147 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_c = (float)((float)(-d155));
    *out_ecx = t154;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t154, t153, t152, t151, t150, t149, t148, t18, t17);
    t156 = (*out_ecx);
    t157 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d158 = xi_fpop(pnx_st, pnx_top);
    l_7c.f_0 = t17;
    l_80.f_0 = t18;
    t159 = l_58.f_0;
    l_84.f_0 = t159;
    t160 = l_3c.f_0;
    l_88.f_0 = t160;
    l_8c.f_0 = t118;
    t161 = l_48.f_0;
    l_90.f_0 = t161;
    t162 = l_38.f_0;
    l_94.f_0 = t162;
    t163 = l_44.f_0;
    l_98.f_0 = t163;
    t164 = l_40.f_0;
    l_9c.f_0 = t164;
    d165 = xi_fr(pnx_fcw, d158 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_1c = (float)((float)d165);
    l_a0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t164;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t164, t163, t162, t161, t118, t160, t159, t18, t17);
    t166 = (*out_ecx);
    t167 = (*out_edx);
    l_a4.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d168 = xi_fpop(pnx_st, pnx_top);
    t169 = l_54.f_0;
    l_a8.f_0 = t169;
    t170 = l_50.f_0;
    l_ac.f_0 = t170;
    t171 = l_4c.f_0;
    l_b0.f_0 = t171;
    l_b4.f_0 = t160;
    l_b8.f_0 = t118;
    t172 = l_48.f_0;
    l_bc.f_0 = t172;
    l_c0.f_0 = t162;
    t173 = l_44.f_0;
    l_c4.f_0 = t173;
    t174 = l_40.f_0;
    l_c8.f_0 = t174;
    d175 = xi_fr(pnx_fcw, d168 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_2c = (float)((float)(-d175));
    l_cc.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t174, t173, t162, t172, t118, t160, t171, t170, t169);
    t176 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d177 = xi_fpop(pnx_st, pnx_top);
    d178 = xi_fr(pnx_fcw, d177 * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg1->f_3c = (float)((float)d178);
    return 0xffu;
}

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
#define sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral((struct o_10027e90_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
