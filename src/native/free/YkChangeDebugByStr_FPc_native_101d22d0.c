/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d22d0 */
#define XI_TYPED
#include "YkChangeDebugByStr_FPc_native_101d22d0.h"
#include "CTsZoneMap_Render_shared_step_101d2260.h"

void YkChangeDebugByStr_FPc_native(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uint32_t t102;
    uintptr_t t103;
    uint32_t t104;
    uint32_t t105;
    uintptr_t t106;
    uint32_t t107;
    uint32_t t108;
    uintptr_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uint32_t t116;
    uint32_t t117;
    uintptr_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uintptr_t t121;
    uint32_t t122;
    uint32_t t123;
    uintptr_t t124;
    uint32_t t125;
    uint32_t t126;
    uintptr_t t127;
    uint32_t t128;
    uint32_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uint32_t t131;
    uint32_t t132;
    uintptr_t t133;
    uint32_t t134;
    uint32_t t135;
    uintptr_t t136;
    uint32_t t137;
    uint32_t t138;
    uintptr_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uintptr_t t142;
    uint32_t t143;
    uint32_t t144;
    uintptr_t t145;
    uint32_t t146;
    uint32_t t147;
    uintptr_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uintptr_t t151;
    uint32_t t152;
    uint32_t t153;
    uintptr_t t154;
    uint32_t t155;
    uint32_t t156;
    uintptr_t t157;
    uint32_t t158;
    uint32_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uint32_t t161;
    uint32_t t162;
    uintptr_t t163;
    uint32_t t164;
    uint32_t t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    uintptr_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uintptr_t t172;
    uint32_t t173;
    uint32_t t174;
    uintptr_t t175;
    uint32_t t176;
    uint32_t t177;
    uintptr_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uintptr_t t181;
    uint32_t t182;
    uint32_t t183;
    uintptr_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uintptr_t t85;
    uint32_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t98;
    uint32_t t99;
    t1 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_10358130));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0)
    {
        goto L_101d22ef;
    }
    loc_8 = eax;
    loc_c = 1u;
L_101d2981:;
    *out_eax = eax;
    *out_edx = edx;
    t187 = (uint32_t)CTsZoneMap_Render_shared_step(loc_c, loc_8);
    t188 = (uint32_t)(*out_edx);
    eax = t187;
    edx = t188;
    g_10663190 = (uint8_t)0u;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
L_101d22ef:;
    *out_eax = eax;
    t4 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb60));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0)
    {
        goto L_101d2309;
    }
    loc_8 = eax;
    loc_c = 4u;
    goto L_101d2981;
L_101d2309:;
    *out_eax = eax;
    t7 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb54));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (eax != 0)
    {
        goto L_101d2323;
    }
    loc_8 = eax;
    loc_c = 2u;
    goto L_101d2981;
L_101d2323:;
    *out_eax = eax;
    t10 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb4c));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if (eax != 0)
    {
        goto L_101d233d;
    }
    loc_8 = eax;
    loc_c = 8u;
    goto L_101d2981;
L_101d233d:;
    *out_eax = eax;
    t13 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb40));
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if (eax != 0)
    {
        goto L_101d2357;
    }
    loc_8 = eax;
    loc_c = 0x10u;
    goto L_101d2981;
L_101d2357:;
    *out_eax = eax;
    t16 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb34));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    if (eax != 0)
    {
        goto L_101d2371;
    }
    loc_8 = eax;
    loc_c = 0x20u;
    goto L_101d2981;
L_101d2371:;
    *out_eax = eax;
    t19 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb28));
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    if (eax != 0)
    {
        goto L_101d238b;
    }
    loc_8 = eax;
    loc_c = 0x40u;
    goto L_101d2981;
L_101d238b:;
    *out_eax = eax;
    t22 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb24));
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    if (eax != 0)
    {
        goto L_101d23a8;
    }
    loc_8 = eax;
    loc_c = 0x80u;
    goto L_101d2981;
L_101d23a8:;
    *out_eax = eax;
    t25 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb18));
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    if (eax != 0)
    {
        goto L_101d23c5;
    }
    loc_8 = eax;
    loc_c = 0x100u;
    goto L_101d2981;
L_101d23c5:;
    *out_eax = eax;
    t28 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb10));
    t29 = (uint32_t)(*out_ecx);
    t30 = (uint32_t)(*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    if (eax != 0)
    {
        goto L_101d23e2;
    }
    loc_8 = eax;
    loc_c = 0x200u;
    goto L_101d2981;
L_101d23e2:;
    *out_eax = eax;
    t31 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb08));
    t32 = (uint32_t)(*out_ecx);
    t33 = (uint32_t)(*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    if (eax != 0)
    {
        goto L_101d23ff;
    }
    loc_8 = eax;
    loc_c = 0x400u;
    goto L_101d2981;
L_101d23ff:;
    *out_eax = eax;
    t34 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eb00));
    t35 = (uint32_t)(*out_ecx);
    t36 = (uint32_t)(*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
    if (eax != 0)
    {
        goto L_101d241c;
    }
    loc_8 = eax;
    loc_c = 0x2000u;
    goto L_101d2981;
L_101d241c:;
    *out_eax = eax;
    t37 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eaf0));
    t38 = (uint32_t)(*out_ecx);
    t39 = (uint32_t)(*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
    if (eax != 0)
    {
        goto L_101d2439;
    }
    loc_8 = eax;
    loc_c = 0x800u;
    goto L_101d2981;
L_101d2439:;
    *out_eax = eax;
    t40 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eae4));
    t41 = (uint32_t)(*out_ecx);
    t42 = (uint32_t)(*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
    if (eax != 0)
    {
        goto L_101d2456;
    }
    loc_8 = eax;
    loc_c = 0x1000u;
    goto L_101d2981;
L_101d2456:;
    *out_eax = eax;
    t43 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eadc));
    t44 = (uint32_t)(*out_ecx);
    t45 = (uint32_t)(*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
    if (eax != 0)
    {
        goto L_101d2473;
    }
    loc_8 = eax;
    loc_c = 0x4000u;
    goto L_101d2981;
L_101d2473:;
    *out_eax = eax;
    t46 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ead4));
    t47 = (uint32_t)(*out_ecx);
    t48 = (uint32_t)(*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    if (eax != 0)
    {
        goto L_101d2490;
    }
    loc_8 = eax;
    loc_c = 0x8000u;
    goto L_101d2981;
L_101d2490:;
    *out_eax = eax;
    t49 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eacc));
    t50 = (uint32_t)(*out_ecx);
    t51 = (uint32_t)(*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
    if (eax != 0)
    {
        goto L_101d24ad;
    }
    loc_8 = eax;
    loc_c = 0x10000u;
    goto L_101d2981;
L_101d24ad:;
    *out_eax = eax;
    t52 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eac0));
    t53 = (uint32_t)(*out_ecx);
    t54 = (uint32_t)(*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
    if (eax != 0)
    {
        goto L_101d24ca;
    }
    loc_8 = eax;
    loc_c = 0x20000u;
    goto L_101d2981;
L_101d24ca:;
    *out_eax = eax;
    t55 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eab8));
    t56 = (uint32_t)(*out_ecx);
    t57 = (uint32_t)(*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
    if (eax != 0)
    {
        goto L_101d24e7;
    }
    loc_8 = eax;
    loc_c = 0x40000u;
    goto L_101d2981;
L_101d24e7:;
    *out_eax = eax;
    t58 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eab0));
    t59 = (uint32_t)(*out_ecx);
    t60 = (uint32_t)(*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
    if (eax != 0)
    {
        goto L_101d2504;
    }
    loc_8 = eax;
    loc_c = 0x80000u;
    goto L_101d2981;
L_101d2504:;
    *out_eax = eax;
    t61 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eaa8));
    t62 = (uint32_t)(*out_ecx);
    t63 = (uint32_t)(*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
    if (eax != 0)
    {
        goto L_101d2521;
    }
    loc_8 = eax;
    loc_c = 0x100000u;
    goto L_101d2981;
L_101d2521:;
    *out_eax = eax;
    t64 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037eaa0));
    t65 = (uint32_t)(*out_ecx);
    t66 = (uint32_t)(*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
    if (eax != 0)
    {
        goto L_101d253e;
    }
    loc_8 = eax;
    loc_c = 0x200000u;
    goto L_101d2981;
L_101d253e:;
    *out_eax = eax;
    t67 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea94));
    t68 = (uint32_t)(*out_ecx);
    t69 = (uint32_t)(*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
    if (eax != 0)
    {
        goto L_101d255b;
    }
    loc_8 = eax;
    loc_c = 0x400000u;
    goto L_101d2981;
L_101d255b:;
    *out_eax = eax;
    t70 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea8c));
    t71 = (uint32_t)(*out_ecx);
    t72 = (uint32_t)(*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
    if (eax != 0)
    {
        goto L_101d2578;
    }
    loc_8 = eax;
    loc_c = 0x800000u;
    goto L_101d2981;
L_101d2578:;
    *out_eax = eax;
    t73 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea7c));
    t74 = (uint32_t)(*out_ecx);
    t75 = (uint32_t)(*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
    if (eax != 0)
    {
        goto L_101d2595;
    }
    loc_8 = eax;
    loc_c = 0x1000000u;
    goto L_101d2981;
L_101d2595:;
    *out_eax = eax;
    t76 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea70));
    t77 = (uint32_t)(*out_ecx);
    t78 = (uint32_t)(*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
    if (eax != 0)
    {
        goto L_101d25b2;
    }
    loc_8 = eax;
    loc_c = 0x2000000u;
    goto L_101d2981;
L_101d25b2:;
    *out_eax = eax;
    t79 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea60));
    t80 = (uint32_t)(*out_ecx);
    t81 = (uint32_t)(*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
    if (eax != 0)
    {
        goto L_101d25cf;
    }
    loc_8 = eax;
    loc_c = 0x4000000u;
    goto L_101d2981;
L_101d25cf:;
    *out_eax = eax;
    t82 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea58));
    t83 = (uint32_t)(*out_ecx);
    t84 = (uint32_t)(*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
    if (eax != 0)
    {
        goto L_101d25ec;
    }
    loc_8 = eax;
    loc_c = 0x80000000u;
    goto L_101d2981;
L_101d25ec:;
    *out_eax = eax;
    t85 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea54));
    t86 = (uint32_t)(*out_ecx);
    t87 = (uint32_t)(*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
    if (eax != 0)
    {
        goto L_101d2609;
    }
    loc_8 = eax;
    loc_c = 0x8000000u;
    goto L_101d2981;
L_101d2609:;
    *out_eax = eax;
    t88 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea50));
    t89 = (uint32_t)(*out_ecx);
    t90 = (uint32_t)(*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
    if (eax != 0)
    {
        goto L_101d2626;
    }
    loc_8 = eax;
    loc_c = 0x10000000u;
    goto L_101d2981;
L_101d2626:;
    *out_eax = eax;
    t91 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea44));
    t92 = (uint32_t)(*out_ecx);
    t93 = (uint32_t)(*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
    if (eax != 0)
    {
        goto L_101d2643;
    }
    loc_8 = eax;
    loc_c = 0x20000000u;
    goto L_101d2981;
L_101d2643:;
    *out_eax = eax;
    t94 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea40));
    t95 = (uint32_t)(*out_ecx);
    t96 = (uint32_t)(*out_edx);
    eax = t94;
    ecx = t95;
    edx = t96;
    if (eax != 0)
    {
        goto L_101d2660;
    }
    loc_8 = eax;
    loc_c = 0x40000000u;
    goto L_101d2981;
L_101d2660:;
    *out_eax = eax;
    t97 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea38));
    t98 = (uint32_t)(*out_ecx);
    t99 = (uint32_t)(*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
    if (eax != 0)
    {
        goto L_101d2679;
    }
    loc_8 = 1u;
L_101d297f:;
    loc_c = 0u;
    goto L_101d2981;
L_101d2679:;
    *out_eax = eax;
    t100 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea2c));
    t101 = (uint32_t)(*out_ecx);
    t102 = (uint32_t)(*out_edx);
    eax = t100;
    ecx = t101;
    edx = t102;
    if (eax != 0)
    {
        goto L_101d2692;
    }
    loc_8 = 2u;
    goto L_101d297f;
L_101d2692:;
    *out_eax = eax;
    t103 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea20));
    t104 = (uint32_t)(*out_ecx);
    t105 = (uint32_t)(*out_edx);
    eax = t103;
    ecx = t104;
    edx = t105;
    if (eax != 0)
    {
        goto L_101d26ab;
    }
    loc_8 = 4u;
    goto L_101d297f;
L_101d26ab:;
    *out_eax = eax;
    t106 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea18));
    t107 = (uint32_t)(*out_ecx);
    t108 = (uint32_t)(*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
    if (eax != 0)
    {
        goto L_101d26c4;
    }
    loc_8 = 8u;
    goto L_101d297f;
L_101d26c4:;
    *out_eax = eax;
    t109 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037ea08));
    t110 = (uint32_t)(*out_ecx);
    t111 = (uint32_t)(*out_edx);
    eax = t109;
    ecx = t110;
    edx = t111;
    if (eax != 0)
    {
        goto L_101d26dd;
    }
    loc_8 = 0x10u;
    goto L_101d297f;
L_101d26dd:;
    *out_eax = eax;
    t112 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9fc));
    t113 = (uint32_t)(*out_ecx);
    t114 = (uint32_t)(*out_edx);
    eax = t112;
    ecx = t113;
    edx = t114;
    if (eax != 0)
    {
        goto L_101d26f6;
    }
    loc_8 = 0x20u;
    goto L_101d297f;
L_101d26f6:;
    *out_eax = eax;
    t115 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9f4));
    t116 = (uint32_t)(*out_ecx);
    t117 = (uint32_t)(*out_edx);
    eax = t115;
    ecx = t116;
    edx = t117;
    if (eax != 0)
    {
        goto L_101d270f;
    }
    loc_8 = 0x40u;
    goto L_101d297f;
L_101d270f:;
    *out_eax = eax;
    t118 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9ec));
    t119 = (uint32_t)(*out_ecx);
    t120 = (uint32_t)(*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
    if (eax != 0)
    {
        goto L_101d272b;
    }
    loc_8 = 0x80u;
    goto L_101d297f;
L_101d272b:;
    *out_eax = eax;
    t121 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9dc));
    t122 = (uint32_t)(*out_ecx);
    t123 = (uint32_t)(*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
    if (eax != 0)
    {
        goto L_101d2747;
    }
    loc_8 = 0x100u;
    goto L_101d297f;
L_101d2747:;
    *out_eax = eax;
    t124 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9d0));
    t125 = (uint32_t)(*out_ecx);
    t126 = (uint32_t)(*out_edx);
    eax = t124;
    ecx = t125;
    edx = t126;
    if (eax != 0)
    {
        goto L_101d2763;
    }
    loc_8 = 0x400u;
    goto L_101d297f;
L_101d2763:;
    *out_eax = eax;
    t127 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9c8));
    t128 = (uint32_t)(*out_ecx);
    t129 = (uint32_t)(*out_edx);
    eax = t127;
    ecx = t128;
    edx = t129;
    if (eax != 0)
    {
        goto L_101d277f;
    }
    loc_8 = 0x200u;
    goto L_101d297f;
L_101d277f:;
    *out_eax = eax;
    t130 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9c4));
    t131 = (uint32_t)(*out_ecx);
    t132 = (uint32_t)(*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
    if (eax != 0)
    {
        goto L_101d279b;
    }
    loc_8 = 0x1000u;
    goto L_101d297f;
L_101d279b:;
    *out_eax = eax;
    t133 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9b8));
    t134 = (uint32_t)(*out_ecx);
    t135 = (uint32_t)(*out_edx);
    eax = t133;
    ecx = t134;
    edx = t135;
    if (eax != 0)
    {
        goto L_101d27b7;
    }
    loc_8 = 0x2000u;
    goto L_101d297f;
L_101d27b7:;
    *out_eax = eax;
    t136 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9b0));
    t137 = (uint32_t)(*out_ecx);
    t138 = (uint32_t)(*out_edx);
    eax = t136;
    ecx = t137;
    edx = t138;
    if (eax != 0)
    {
        goto L_101d27d3;
    }
    loc_8 = 0x4000u;
    goto L_101d297f;
L_101d27d3:;
    *out_eax = eax;
    t139 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e9a4));
    t140 = (uint32_t)(*out_ecx);
    t141 = (uint32_t)(*out_edx);
    eax = t139;
    ecx = t140;
    edx = t141;
    if (eax != 0)
    {
        goto L_101d27ef;
    }
    loc_8 = 0x8000u;
    goto L_101d297f;
L_101d27ef:;
    *out_eax = eax;
    t142 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e998));
    t143 = (uint32_t)(*out_ecx);
    t144 = (uint32_t)(*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
    if (eax != 0)
    {
        goto L_101d280b;
    }
    loc_8 = 0x10000u;
    goto L_101d297f;
L_101d280b:;
    *out_eax = eax;
    t145 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e990));
    t146 = (uint32_t)(*out_ecx);
    t147 = (uint32_t)(*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
    if (eax != 0)
    {
        goto L_101d2827;
    }
    loc_8 = 0x20000u;
    goto L_101d297f;
L_101d2827:;
    *out_eax = eax;
    t148 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e984));
    t149 = (uint32_t)(*out_ecx);
    t150 = (uint32_t)(*out_edx);
    eax = t148;
    ecx = t149;
    edx = t150;
    if (eax != 0)
    {
        goto L_101d2843;
    }
    loc_8 = 0x40000u;
    goto L_101d297f;
L_101d2843:;
    *out_eax = eax;
    t151 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e978));
    t152 = (uint32_t)(*out_ecx);
    t153 = (uint32_t)(*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
    if (eax != 0)
    {
        goto L_101d285f;
    }
    loc_8 = 0x80000u;
    goto L_101d297f;
L_101d285f:;
    *out_eax = eax;
    t154 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e96c));
    t155 = (uint32_t)(*out_ecx);
    t156 = (uint32_t)(*out_edx);
    eax = t154;
    ecx = t155;
    edx = t156;
    if (eax != 0)
    {
        goto L_101d287b;
    }
    loc_8 = 0x100000u;
    goto L_101d297f;
L_101d287b:;
    *out_eax = eax;
    t157 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e960));
    t158 = (uint32_t)(*out_ecx);
    t159 = (uint32_t)(*out_edx);
    eax = t157;
    ecx = t158;
    edx = t159;
    if (eax != 0)
    {
        goto L_101d2897;
    }
    loc_8 = 0x200000u;
    goto L_101d297f;
L_101d2897:;
    *out_eax = eax;
    t160 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e954));
    t161 = (uint32_t)(*out_ecx);
    t162 = (uint32_t)(*out_edx);
    eax = t160;
    ecx = t161;
    edx = t162;
    if (eax != 0)
    {
        goto L_101d28b3;
    }
    loc_8 = 0x400000u;
    goto L_101d297f;
L_101d28b3:;
    *out_eax = eax;
    t163 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e948));
    t164 = (uint32_t)(*out_ecx);
    t165 = (uint32_t)(*out_edx);
    eax = t163;
    ecx = t164;
    edx = t165;
    if (eax != 0)
    {
        goto L_101d28cf;
    }
    loc_8 = 0x800000u;
    goto L_101d297f;
L_101d28cf:;
    *out_eax = eax;
    t166 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e93c));
    t167 = (uint32_t)(*out_ecx);
    t168 = (uint32_t)(*out_edx);
    eax = t166;
    ecx = t167;
    edx = t168;
    if (eax != 0)
    {
        goto L_101d28eb;
    }
    loc_8 = 0x1000000u;
    goto L_101d297f;
L_101d28eb:;
    *out_eax = eax;
    t169 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e92c));
    t170 = (uint32_t)(*out_ecx);
    t171 = (uint32_t)(*out_edx);
    eax = t169;
    ecx = t170;
    edx = t171;
    if (eax != 0)
    {
        goto L_101d2904;
    }
    loc_8 = 0x2000000u;
    goto L_101d297f;
L_101d2904:;
    *out_eax = eax;
    t172 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e920));
    t173 = (uint32_t)(*out_ecx);
    t174 = (uint32_t)(*out_edx);
    eax = t172;
    ecx = t173;
    edx = t174;
    if (eax != 0)
    {
        goto L_101d291d;
    }
    loc_8 = 0x4000000u;
    goto L_101d297f;
L_101d291d:;
    *out_eax = eax;
    t175 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e914));
    t176 = (uint32_t)(*out_ecx);
    t177 = (uint32_t)(*out_edx);
    eax = t175;
    ecx = t176;
    edx = t177;
    if (eax != 0)
    {
        goto L_101d2936;
    }
    loc_8 = 0x8000000u;
    goto L_101d297f;
L_101d2936:;
    *out_eax = eax;
    t178 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e90c));
    t179 = (uint32_t)(*out_ecx);
    t180 = (uint32_t)(*out_edx);
    eax = t178;
    ecx = t179;
    edx = t180;
    if (eax != 0)
    {
        goto L_101d294f;
    }
    loc_8 = 0x10000000u;
    goto L_101d297f;
L_101d294f:;
    *out_eax = eax;
    t181 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e900));
    t182 = (uint32_t)(*out_ecx);
    t183 = (uint32_t)(*out_edx);
    eax = t181;
    ecx = t182;
    edx = t183;
    if (eax != 0)
    {
        goto L_101d2968;
    }
    loc_8 = 0x20000000u;
    goto L_101d297f;
L_101d2968:;
    *out_eax = eax;
    t184 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)param_1, (uintptr_t)(&g_1037e8f4));
    t185 = (uint32_t)(*out_ecx);
    t186 = (uint32_t)(*out_edx);
    eax = t184;
    ecx = t185;
    edx = t186;
    if (eax != 0)
    {
        goto L_101d2994;
    }
    loc_8 = 0x40000000u;
    goto L_101d297f;
L_101d2994:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkChangeDebugByStr_FPc_native(a0, a1, a2, a3) YkChangeDebugByStr_FPc_native((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
