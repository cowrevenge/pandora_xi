/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1e90 */
#define XI_TYPED
#include "YmTask_dtor_step_file_buffer_free_101d1e90.h"
#include "YmTask_dtor_step_file_buffer_free_inner_step_10201d80.h"
#include "YmTask_dtor_step_file_buffer_free_step_ReleaseChain_101c8c00.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_step_file_buffer_free(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_1003cbf0_t3 *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    struct o_100013c0_t3 *t107;
    uintptr_t t108;
    uintptr_t t109;
    struct o_100013c0_t3 *t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_100013c0_t3 *t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    struct o_100013c0_t3 *t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    struct o_100013c0_t3 *t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_100013c0_t3 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100013c0_t3 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_100013c0_t3 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    struct o_100013c0_t3 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_100013c0_t3 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_100013c0_t3 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_101d1e90_v165 *t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_100013c0_t3 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    struct o_100013c0_t3 *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_100013c0_t3 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    struct o_100013c0_t3 *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_100013c0_t3 *t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_100013c0_t3 *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    if (g_10663180 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)g_10663180;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (uint32_t)(XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t5 = (*out_edx);
        g_10663180 = 0;
        eax = t4;
        edx = t5;
    }
    if (g_10663184 != 0)
    {
        esi = (uintptr_t)g_10663184;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (uint32_t)(XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t10 = (*out_edx);
        g_10663184 = 0;
        eax = t9;
        edx = t10;
    }
    if (g_106634cc != 0)
    {
        ecx = (uintptr_t)g_106634cc;
        *out_eax = (uintptr_t)((struct o_101d1e90_v31 *)ecx)->f_0;
        *out_edx = edx;
        t11 = ((struct o_101d1e90_v31 *)ecx)->f_0;
        t12 = XI_CALL_AT(-8, (uintptr_t)t11->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v31 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t13 = (*out_edx);
        g_106634cc = 0;
        eax = t12;
        edx = t13;
    }
    if (g_106634bc == 0)
    {
        ecx = g_106634bc;
    }
    else
    {
        ecx = g_106634bc;
        *out_edx = ((struct o_101d1e90_v39 *)ecx)->f_0;
        t14 = ((struct o_101d1e90_v39 *)ecx)->f_0;
        XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t14)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        g_106634bc = 0u;
        ecx = t15;
        edx = t16;
    }
    if (g_10664424 != 0)
    {
        eax = g_10664424;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        g_10664424 = 0u;
        ecx = t17;
        edx = t18;
    }
    if (g_10664428 != 0)
    {
        eax = g_10664428;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t19 = (uint32_t)(*out_ecx);
        t20 = (*out_edx);
        g_10664428 = 0u;
        ecx = t19;
        edx = t20;
    }
    if (g_10664420 == 0)
    {
        eax = g_10664420;
    }
    else
    {
        eax = g_10664420;
        *out_eax = eax;
        *out_edx = edx;
        t21 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t22 = (*out_edx);
        g_10664420 = 0u;
        eax = t21;
        edx = t22;
    }
    if (g_1066441c != 0)
    {
        ecx = (uintptr_t)g_1066441c;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t23 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t24 = XI_CALL_AT(-8, (uintptr_t)t23->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t25 = (*out_edx);
        g_1066441c = 0;
        eax = t24;
        edx = t25;
    }
    if (g_10664418 != 0)
    {
        ecx = (uintptr_t)g_10664418;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t26 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t27 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t26)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t28 = (*out_edx);
        g_10664418 = 0;
        eax = t27;
        edx = t28;
    }
    if (g_10664414 != 0)
    {
        ecx = (uintptr_t)g_10664414;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t29 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t30 = XI_CALL_AT(-8, (uintptr_t)t29->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t31 = (*out_edx);
        g_10664414 = 0;
        eax = t30;
        edx = t31;
    }
    if (g_10664410 != 0)
    {
        ecx = (uintptr_t)g_10664410;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t32 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t33 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t32)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t34 = (*out_edx);
        g_10664410 = 0;
        eax = t33;
        edx = t34;
    }
    if (g_1066440c != 0)
    {
        ecx = (uintptr_t)g_1066440c;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t35 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t36 = XI_CALL_AT(-8, (uintptr_t)t35->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t37 = (*out_edx);
        g_1066440c = 0;
        eax = t36;
        edx = t37;
    }
    if (g_10664408 != 0)
    {
        ecx = (uintptr_t)g_10664408;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t38 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t39 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t38)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t40 = (*out_edx);
        g_10664408 = 0;
        eax = t39;
        edx = t40;
    }
    if (g_1066378c != 0)
    {
        ecx = (uintptr_t)g_1066378c;
        *out_eax = (uintptr_t)((struct o_101d1e90_v114 *)ecx)->f_0;
        *out_edx = edx;
        t41 = ((struct o_101d1e90_v114 *)ecx)->f_0;
        t42 = XI_CALL_AT(-8, (uintptr_t)t41->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v114 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t43 = (*out_edx);
        g_1066378c = 0;
        eax = t42;
        edx = t43;
    }
    if (g_10663788 != 0)
    {
        ecx = (uintptr_t)g_10663788;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v123 *)ecx)->f_0;
        t44 = ((struct o_101d1e90_v123 *)ecx)->f_0;
        t45 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t44)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v123 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t46 = (*out_edx);
        g_10663788 = 0;
        eax = t45;
        edx = t46;
    }
    if (g_10663784 != 0)
    {
        ecx = (uintptr_t)g_10663784;
        *out_eax = (uintptr_t)((struct o_101d1e90_v114 *)ecx)->f_0;
        *out_edx = edx;
        t47 = ((struct o_101d1e90_v114 *)ecx)->f_0;
        t48 = XI_CALL_AT(-8, (uintptr_t)t47->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v114 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t49 = (*out_edx);
        g_10663784 = 0;
        eax = t48;
        edx = t49;
    }
    if (g_10663888 != 0)
    {
        ecx = g_10663888;
        *out_eax = eax;
        *out_edx = ((struct o_1007d2c0_v32 *)ecx)->a_0[0].f_0_4;
        t50 = ((struct o_1007d2c0_v32 *)ecx)->a_0[0].f_0_4;
        t51 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t50)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t52 = (*out_edx);
        g_10663888 = 0u;
        eax = t51;
        edx = t52;
    }
    if (g_10663648 != 0)
    {
        ecx = g_10663648;
        *out_eax = (uintptr_t)((struct o_101d1e90_v146 *)ecx)->f_0;
        *out_edx = edx;
        t53 = ((struct o_101d1e90_v146 *)ecx)->f_0;
        t54 = XI_CALL_AT(-8, (uintptr_t)t53->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t55 = (*out_edx);
        g_10663648 = 0u;
        eax = t54;
        edx = t55;
    }
    if (g_10663520 != 0)
    {
        ecx = g_10663520;
        *out_eax = eax;
        *out_edx = ((struct o_10140400_v598 *)ecx)->f_0;
        t56 = ((struct o_10140400_v598 *)ecx)->f_0;
        t57 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t56)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t58 = (*out_edx);
        g_10663520 = 0u;
        eax = t57;
        edx = t58;
    }
    if (g_10663524 != 0)
    {
        ecx = (uintptr_t)g_10663524;
        *out_eax = (uintptr_t)((struct o_101d1e90_v162 *)ecx)->f_0;
        *out_edx = edx;
        t59 = ((struct o_101d1e90_v162 *)ecx)->f_0;
        t60 = XI_CALL_AT(-8, (uintptr_t)t59->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v162 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t61 = (*out_edx);
        g_10663524 = 0;
        eax = t60;
        edx = t61;
    }
    if (g_10663684 != 0)
    {
        ecx = g_10663684;
        *out_eax = eax;
        *out_edx = ((struct o_1007ca90_v6 *)ecx)->f_0;
        t62 = ((struct o_1007ca90_v6 *)ecx)->f_0;
        t63 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t62)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t64 = (*out_edx);
        g_10663684 = 0u;
        eax = t63;
        edx = t64;
    }
    if (g_10663494 != 0)
    {
        ecx = (uintptr_t)g_10663494;
        *out_eax = (uintptr_t)((struct o_101d1e90_v178 *)ecx)->f_0;
        *out_edx = edx;
        t65 = ((struct o_101d1e90_v178 *)ecx)->f_0;
        t66 = XI_CALL_AT(-8, (uintptr_t)t65->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v178 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t67 = (*out_edx);
        g_10663494 = 0;
        eax = t66;
        edx = t67;
    }
    if (g_10664494 != 0)
    {
        ecx = g_10664494;
        *out_eax = eax;
        *out_edx = ((struct o_1007ca40_v7 *)ecx)->f_0;
        t68 = ((struct o_1007ca40_v7 *)ecx)->f_0;
        t69 = XI_CALL_AT(-8, (uintptr_t)((struct o_101d1e90_v189 *)t68)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t70 = (*out_edx);
        g_10664494 = 0u;
        eax = t69;
        edx = t70;
    }
    if (g_10663acc != 0)
    {
        ecx = (uintptr_t)g_10663acc;
        *out_eax = (uintptr_t)((struct o_101d1e90_v194 *)ecx)->f_0;
        *out_edx = edx;
        t71 = ((struct o_101d1e90_v194 *)ecx)->f_0;
        t72 = XI_CALL_AT(-8, (uintptr_t)t71->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v194 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t73 = (*out_edx);
        g_10663acc = 0;
        eax = t72;
        edx = t73;
    }
    if (g_10663ab8 != 0)
    {
        ecx = (uintptr_t)g_10663ab8;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v203 *)ecx)->f_0;
        t74 = ((struct o_101d1e90_v203 *)ecx)->f_0;
        t75 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t74)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v203 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t76 = (*out_edx);
        g_10663ab8 = 0;
        eax = t75;
        edx = t76;
    }
    if (g_10664520 != 0)
    {
        ecx = g_10664520;
        *out_eax = (uintptr_t)((struct o_1012cae0_v16 *)ecx)->f_0;
        *out_edx = edx;
        t77 = ((struct o_1012cae0_v16 *)ecx)->f_0;
        t78 = XI_CALL_AT(-8, (uintptr_t)t77->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t79 = (*out_edx);
        g_10664520 = 0u;
        eax = t78;
        edx = t79;
    }
    if (g_10664524 != 0)
    {
        ecx = (uintptr_t)g_10664524;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v219 *)ecx)->f_0;
        t80 = ((struct o_101d1e90_v219 *)ecx)->f_0;
        t81 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t80)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v219 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t82 = (*out_edx);
        g_10664524 = 0;
        eax = t81;
        edx = t82;
    }
    if (g_10664404 != 0)
    {
        ecx = (uintptr_t)g_10664404;
        *out_eax = (uintptr_t)((struct o_100b7e10_v372 *)ecx)->f_0;
        *out_edx = edx;
        t83 = ((struct o_100b7e10_v372 *)ecx)->f_0;
        t84 = XI_CALL_AT(-8, (uintptr_t)t83->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b7e10_v372 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t85 = (*out_edx);
        g_10664404 = 0;
        eax = t84;
        edx = t85;
    }
    if (g_106634ac != 0)
    {
        ecx = g_106634ac;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v235 *)ecx)->f_0;
        t86 = ((struct o_101d1e90_v235 *)ecx)->f_0;
        t87 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t86)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t88 = (*out_edx);
        g_106634ac = 0u;
        eax = t87;
        edx = t88;
    }
    if (g_10663468 != 0)
    {
        ecx = g_10663468;
        *out_eax = (uintptr_t)((struct o_101d1e90_v242 *)ecx)->f_0;
        *out_edx = edx;
        t89 = ((struct o_101d1e90_v242 *)ecx)->f_0;
        t90 = XI_CALL_AT(-8, (uintptr_t)t89->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t91 = (*out_edx);
        g_10663468 = 0u;
        eax = t90;
        edx = t91;
    }
    if (g_10663740 != 0)
    {
        ecx = g_10663740;
        *out_eax = eax;
        *out_edx = ((struct o_10130a80_v322 *)ecx)->f_0;
        t92 = ((struct o_10130a80_v322 *)ecx)->f_0;
        t93 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t92)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t94 = (*out_edx);
        g_10663740 = 0u;
        eax = t93;
        edx = t94;
    }
    if (g_10664508 != 0)
    {
        ecx = g_10664508;
        *out_eax = (uintptr_t)((struct o_10134760_v16 *)ecx)->f_0;
        *out_edx = edx;
        t95 = ((struct o_10134760_v16 *)ecx)->f_0;
        t96 = XI_CALL_AT(-8, (uintptr_t)t95->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t97 = (*out_edx);
        g_10664508 = 0u;
        eax = t96;
        edx = t97;
    }
    if (g_10663480 != 0)
    {
        ecx = (uintptr_t)g_10663480;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t98 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t99 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t98)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t100 = (*out_edx);
        g_10663480 = 0;
        eax = t99;
        edx = t100;
    }
    if (g_106636ac != 0)
    {
        ecx = (uintptr_t)g_106636ac;
        *out_eax = (uintptr_t)((struct o_101d1e90_v274 *)ecx)->f_0;
        *out_edx = edx;
        t101 = ((struct o_101d1e90_v274 *)ecx)->f_0;
        t102 = XI_CALL_AT(-8, (uintptr_t)t101->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v274 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t103 = (*out_edx);
        g_106636ac = 0;
        eax = t102;
        edx = t103;
    }
    if (g_10663400 != 0)
    {
        ecx = (uintptr_t)g_10663400;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v283 *)ecx)->f_0;
        t104 = ((struct o_101d1e90_v283 *)ecx)->f_0;
        t105 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t104)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v283 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t106 = (*out_edx);
        g_10663400 = 0;
        eax = t105;
        edx = t106;
    }
    if (g_10664444 != 0)
    {
        ecx = (uintptr_t)g_10664444;
        *out_eax = (uintptr_t)((struct o_100bbaf0_v307 *)ecx)->f_0;
        *out_edx = edx;
        t107 = ((struct o_100bbaf0_v307 *)ecx)->f_0;
        t108 = XI_CALL_AT(-8, (uintptr_t)t107->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100bbaf0_v307 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t109 = (*out_edx);
        g_10664444 = 0;
        eax = t108;
        edx = t109;
    }
    if (g_1066369c != 0)
    {
        ecx = g_1066369c;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v299 *)ecx)->f_0;
        t110 = ((struct o_101d1e90_v299 *)ecx)->f_0;
        t111 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t110)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t112 = (*out_edx);
        g_1066369c = 0u;
        eax = t111;
        edx = t112;
    }
    if (g_1066349c != 0)
    {
        ecx = g_1066349c;
        *out_eax = (uintptr_t)((struct o_101d1e90_v306 *)ecx)->f_0;
        *out_edx = edx;
        t113 = ((struct o_101d1e90_v306 *)ecx)->f_0;
        t114 = XI_CALL_AT(-8, (uintptr_t)t113->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t115 = (*out_edx);
        g_1066349c = 0u;
        eax = t114;
        edx = t115;
    }
    if (g_1066442c != 0)
    {
        ecx = g_1066442c;
        *out_eax = eax;
        *out_edx = ((struct o_101d1e90_v315 *)ecx)->f_0;
        t116 = ((struct o_101d1e90_v315 *)ecx)->f_0;
        t117 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t116)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t118 = (*out_edx);
        g_1066442c = 0u;
        eax = t117;
        edx = t118;
    }
    if (g_1066443c != 0)
    {
        ecx = (uintptr_t)g_1066443c;
        *out_eax = (uintptr_t)((struct o_101d1e90_v322 *)ecx)->f_0;
        *out_edx = edx;
        t119 = ((struct o_101d1e90_v322 *)ecx)->f_0;
        t120 = XI_CALL_AT(-8, (uintptr_t)t119->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v322 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t121 = (*out_edx);
        g_1066443c = 0;
        eax = t120;
        edx = t121;
    }
    if (g_10663aac != 0)
    {
        ecx = g_10663aac;
        *out_eax = eax;
        *out_edx = ((struct o_100ae3f0_v577 *)ecx)->f_0;
        t122 = ((struct o_100ae3f0_v577 *)ecx)->f_0;
        t123 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t122)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t124 = (*out_edx);
        g_10663aac = 0u;
        eax = t123;
        edx = t124;
    }
    if (g_10663698 == 0)
    {
        ecx = (uintptr_t)g_10663698;
    }
    else
    {
        ecx = (uintptr_t)g_10663698;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t125 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t126 = XI_CALL_AT(-8, (uintptr_t)t125->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t127 = (*out_ecx);
        t128 = (*out_edx);
        g_10663698 = 0;
        eax = t126;
        ecx = t127;
        edx = t128;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t129 = ((XI_AT(-12) YmTask_dtor_step_file_buffer_free_inner_step((*out_eax), edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t130 = (*out_ecx);
    t131 = (*out_edx);
    *out_edx = t131;
    *out_eax = ((XI_AT(0) YmTask_dtor_step_file_buffer_free_step_ReleaseChain(reg_edi, t131, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_step_file_buffer_free(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmTask_dtor_step_file_buffer_free((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
