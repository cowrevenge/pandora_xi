/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164b80 */
#define XI_TYPED
#include "Frame_do_ReleaseChain_10164b80.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void Frame_do_ReleaseChain(uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t *t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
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
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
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
    uintptr_t t51;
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
    uintptr_t t70;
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
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    if (g_1066909c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1066909c;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)(*((uint32_t *)t1)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t3 = (*out_edx);
        g_1066909c = 0;
        eax = t2;
        edx = t3;
    }
    if (g_106690a0 != 0)
    {
        ecx = (uintptr_t)g_106690a0;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v10 *)ecx)->f_0;
        t4 = ((struct o_10164b80_v10 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t4)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v10 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_106690a0 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_10669050 != 0)
    {
        ecx = g_10669050;
        *out_eax = ((struct o_10164b80_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10164b80_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t7)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t9 = (*out_edx);
        g_10669050 = 0u;
        eax = t8;
        edx = t9;
    }
    if (g_10668fac != 0)
    {
        ecx = (uintptr_t)g_10668fac;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v26 *)ecx)->a_0[0].f_0;
        t10 = ((struct o_10164b80_v26 *)ecx)->a_0[0].f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_10114e30_v25 *)t10)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v26 *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        g_10668fac = 0;
        eax = t11;
        edx = t12;
    }
    if (g_10668fb0 != 0)
    {
        ecx = (uintptr_t)g_10668fb0;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t13 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t14 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t13)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        g_10668fb0 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_10668fb4 != 0)
    {
        ecx = (uintptr_t)g_10668fb4;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v42 *)ecx)->a_0[0].f_0;
        t16 = ((struct o_10164b80_v42 *)ecx)->a_0[0].f_0;
        t17 = XI_CALL_AT(-4, (uintptr_t)((struct o_10114e30_v25 *)t16)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v42 *)ecx), (uintptr_t)1u);
        t18 = (*out_edx);
        g_10668fb4 = 0;
        eax = t17;
        edx = t18;
    }
    if (g_10668fb8 != 0)
    {
        ecx = (uintptr_t)g_10668fb8;
        *out_eax = ((struct o_10164b80_v49 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t19 = ((struct o_10164b80_v49 *)ecx)->a_0[0].f_0;
        t20 = XI_CALL_AT(-4, (uintptr_t)((struct o_10114e30_v25 *)t19)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v49 *)ecx), (uintptr_t)1u);
        t21 = (*out_edx);
        g_10668fb8 = 0;
        eax = t20;
        edx = t21;
    }
    if (g_10668fbc != 0)
    {
        ecx = (uintptr_t)g_10668fbc;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v58 *)ecx)->a_0[0].f_0;
        t22 = ((struct o_10164b80_v58 *)ecx)->a_0[0].f_0;
        t23 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t22)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v58 *)ecx), (uintptr_t)1u);
        t24 = (*out_edx);
        g_10668fbc = 0;
        eax = t23;
        edx = t24;
    }
    if (g_10668fc0 != 0)
    {
        ecx = g_10668fc0;
        *out_eax = ((struct o_10164b80_v65 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t25 = ((struct o_10164b80_v65 *)ecx)->a_0[0].f_0;
        t26 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t25)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t27 = (*out_edx);
        g_10668fc0 = 0u;
        eax = t26;
        edx = t27;
    }
    if (g_10668fc4 != 0)
    {
        ecx = g_10668fc4;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v74 *)ecx)->a_0[0].f_0;
        t28 = ((struct o_10164b80_v74 *)ecx)->a_0[0].f_0;
        t29 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t28)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t30 = (*out_edx);
        g_10668fc4 = 0u;
        eax = t29;
        edx = t30;
    }
    if (g_10668fc8 != 0)
    {
        ecx = (uintptr_t)g_10668fc8;
        *out_eax = ((struct o_10164b80_v81 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t31 = ((struct o_10164b80_v81 *)ecx)->a_0[0].f_0;
        t32 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t31)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v81 *)ecx), (uintptr_t)1u);
        t33 = (*out_edx);
        g_10668fc8 = 0;
        eax = t32;
        edx = t33;
    }
    if (g_10669080 != 0)
    {
        ecx = g_10669080;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v89 *)ecx)->f_0;
        t34 = ((struct o_10164b80_v89 *)ecx)->f_0;
        t35 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t34)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t36 = (*out_edx);
        g_10669080 = 0u;
        eax = t35;
        edx = t36;
    }
    if (g_10669084 != 0)
    {
        ecx = (uintptr_t)g_10669084;
        *out_eax = ((struct o_10164b80_v96 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t37 = ((struct o_10164b80_v96 *)ecx)->a_0[0].f_0;
        t38 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t37)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v96 *)ecx), (uintptr_t)1u);
        t39 = (*out_edx);
        g_10669084 = 0;
        eax = t38;
        edx = t39;
    }
    if (g_10669088 != 0)
    {
        ecx = (uintptr_t)g_10669088;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v105 *)ecx)->a_0[0].f_0;
        t40 = ((struct o_10164b80_v105 *)ecx)->a_0[0].f_0;
        t41 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t40)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v105 *)ecx), (uintptr_t)1u);
        t42 = (*out_edx);
        g_10669088 = 0;
        eax = t41;
        edx = t42;
    }
    if (g_10668ff0 != 0)
    {
        ecx = (uintptr_t)g_10668ff0;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t43 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t44 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t43)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t45 = (*out_edx);
        g_10668ff0 = 0;
        eax = t44;
        edx = t45;
    }
    if (g_10668fcc != 0)
    {
        ecx = g_10668fcc;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v121 *)ecx)->f_0;
        t46 = ((struct o_10164b80_v121 *)ecx)->f_0;
        t47 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t46)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t48 = (*out_edx);
        g_10668fcc = 0u;
        eax = t47;
        edx = t48;
    }
    if (g_10669058 != 0)
    {
        ecx = g_10669058;
        *out_eax = ((struct o_10164b80_v128 *)ecx)->f_0;
        *out_edx = edx;
        t49 = ((struct o_10164b80_v128 *)ecx)->f_0;
        t50 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t49)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t51 = (*out_edx);
        g_10669058 = 0u;
        eax = t50;
        edx = t51;
    }
    if (g_1066905c != 0)
    {
        ecx = (uintptr_t)g_1066905c;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v137 *)ecx)->f_0;
        t52 = ((struct o_10164b80_v137 *)ecx)->f_0;
        t53 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t52)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v137 *)ecx), (uintptr_t)1u);
        t54 = (*out_edx);
        g_1066905c = 0;
        eax = t53;
        edx = t54;
    }
    if (g_10669068 != 0)
    {
        ecx = (uintptr_t)g_10669068;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t55 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t56 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t55)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t57 = (*out_edx);
        g_10669068 = 0;
        eax = t56;
        edx = t57;
    }
    if (g_1066907c != 0)
    {
        ecx = (uintptr_t)g_1066907c;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t58 = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t59 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t58)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v153 *)ecx), (uintptr_t)1u);
        t60 = (*out_edx);
        g_1066907c = 0;
        eax = t59;
        edx = t60;
    }
    if (g_1066906c != 0)
    {
        ecx = (uintptr_t)g_1066906c;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t61 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t62 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t61)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t63 = (*out_edx);
        g_1066906c = 0;
        eax = t62;
        edx = t63;
    }
    if (g_10669070 != 0)
    {
        ecx = (uintptr_t)g_10669070;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t64 = *((uintptr_t *)ecx);
        t65 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t64)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t66 = (*out_edx);
        g_10669070 = 0;
        eax = t65;
        edx = t66;
    }
    if (g_10669074 != 0)
    {
        ecx = (uintptr_t)g_10669074;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t67 = *((uintptr_t *)ecx);
        t68 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t67)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t69 = (*out_edx);
        g_10669074 = 0;
        eax = t68;
        edx = t69;
    }
    if (g_10669078 != 0)
    {
        ecx = g_10669078;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v185 *)ecx)->a_0[0].f_0;
        t70 = ((struct o_10164b80_v185 *)ecx)->a_0[0].f_0;
        t71 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t70)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t72 = (*out_edx);
        g_10669078 = 0u;
        eax = t71;
        edx = t72;
    }
    if (g_10668ffc != 0)
    {
        ecx = (uintptr_t)g_10668ffc;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t73 = *((uintptr_t *)ecx);
        t74 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t73)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t75 = (*out_edx);
        g_10668ffc = 0;
        eax = t74;
        edx = t75;
    }
    if (g_10669000 != 0)
    {
        ecx = (uintptr_t)g_10669000;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v201 *)ecx)->a_0[0].f_0;
        t76 = ((struct o_10164b80_v201 *)ecx)->a_0[0].f_0;
        t77 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t76)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v201 *)ecx), (uintptr_t)1u);
        t78 = (*out_edx);
        g_10669000 = 0;
        eax = t77;
        edx = t78;
    }
    if (g_10669004 != 0)
    {
        ecx = g_10669004;
        *out_eax = ((struct o_10164b80_v208 *)ecx)->f_0;
        *out_edx = edx;
        t79 = ((struct o_10164b80_v208 *)ecx)->f_0;
        t80 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t79)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t81 = (*out_edx);
        g_10669004 = 0u;
        eax = t80;
        edx = t81;
    }
    if (g_1066900c != 0)
    {
        ecx = (uintptr_t)g_1066900c;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v217 *)ecx)->a_0[0].f_0;
        t82 = ((struct o_10164b80_v217 *)ecx)->a_0[0].f_0;
        t83 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t82)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v217 *)ecx), (uintptr_t)1u);
        t84 = (*out_edx);
        g_1066900c = 0;
        eax = t83;
        edx = t84;
    }
    if (g_1066901c != 0)
    {
        ecx = (uintptr_t)g_1066901c;
        *out_eax = ((struct o_10164b80_v224 *)ecx)->f_0;
        *out_edx = edx;
        t85 = ((struct o_10164b80_v224 *)ecx)->f_0;
        t86 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t85)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v224 *)ecx), (uintptr_t)1u);
        t87 = (*out_edx);
        g_1066901c = 0;
        eax = t86;
        edx = t87;
    }
    if (g_10669024.f_0 != 0)
    {
        ecx = (uintptr_t)g_10669024.f_0;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t88 = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t89 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t88)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v153 *)ecx), (uintptr_t)1u);
        t90 = (*out_edx);
        g_10669024.f_0 = 0;
        eax = t89;
        edx = t90;
    }
    if (g_10669028 != 0)
    {
        ecx = (uintptr_t)g_10669028;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t91 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t92 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t91)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t93 = (*out_edx);
        g_10669028 = 0;
        eax = t92;
        edx = t93;
    }
    if (g_1066902c != 0)
    {
        ecx = (uintptr_t)g_1066902c;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t94 = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t95 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t94)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v153 *)ecx), (uintptr_t)1u);
        t96 = (*out_edx);
        g_1066902c = 0;
        eax = t95;
        edx = t96;
    }
    if (g_10669030.f_0 != 0)
    {
        ecx = (uintptr_t)g_10669030.f_0;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t97 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t98 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t97)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t99 = (*out_edx);
        g_10669030.f_0 = 0;
        eax = t98;
        edx = t99;
    }
    if (g_10669034 != 0)
    {
        ecx = (uintptr_t)g_10669034;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t100 = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t101 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t100)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v153 *)ecx), (uintptr_t)1u);
        t102 = (*out_edx);
        g_10669034 = 0;
        eax = t101;
        edx = t102;
    }
    if (g_10669038 != 0)
    {
        ecx = (uintptr_t)g_10669038;
        *out_eax = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t103 = ((struct o_10164b80_v2 *)ecx)->a_0[0].f_0;
        t104 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t103)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v2 *)ecx), (uintptr_t)1u);
        t105 = (*out_edx);
        g_10669038 = 0;
        eax = t104;
        edx = t105;
    }
    if (g_10669040 != 0)
    {
        ecx = (uintptr_t)g_10669040;
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t106 = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t107 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t106)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v153 *)ecx), (uintptr_t)1u);
        t108 = (*out_edx);
        g_10669040 = 0;
        eax = t107;
        edx = t108;
    }
    if (g_1066903c != 0)
    {
        ecx = (uintptr_t)g_1066903c;
        *out_eax = ((struct o_10164b80_v288 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t109 = ((struct o_10164b80_v288 *)ecx)->a_0[0].f_0;
        t110 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t109)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v288 *)ecx), (uintptr_t)1u);
        t111 = (*out_edx);
        g_1066903c = 0;
        eax = t110;
        edx = t111;
    }
    if (g_10669048 != 0)
    {
        ecx = (uintptr_t)g_10669048;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t112 = *((uintptr_t *)ecx);
        t113 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t112)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t114 = (*out_edx);
        g_10669048 = 0;
        eax = t113;
        edx = t114;
    }
    if (g_1066904c != 0)
    {
        ecx = (uintptr_t)g_1066904c;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t115 = *((uintptr_t *)ecx);
        t116 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t115)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t117 = (*out_edx);
        g_1066904c = 0;
        eax = t116;
        edx = t117;
    }
    if (g_10669044 != 0)
    {
        ecx = (uintptr_t)g_10669044;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t118 = *((uintptr_t *)ecx);
        t119 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t118)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t120 = (*out_edx);
        g_10669044 = 0;
        eax = t119;
        edx = t120;
    }
    if (g_10668fd0 != 0)
    {
        ecx = g_10668fd0;
        *out_eax = ((struct o_10164b80_v320 *)ecx)->a_0[0].f_0;
        *out_edx = edx;
        t121 = ((struct o_10164b80_v320 *)ecx)->a_0[0].f_0;
        t122 = XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t121)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t123 = (*out_edx);
        g_10668fd0 = 0u;
        eax = t122;
        edx = t123;
    }
    if (g_10668fd4 != 0)
    {
        ecx = (uintptr_t)g_10668fd4;
        *out_edx = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        t124 = ((struct o_10164b80_v153 *)ecx)->a_0[0].f_0;
        XI_CALL_AT(-4, (uintptr_t)(*((uint32_t *)t124)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v153 *)ecx), (uintptr_t)1u);
        t125 = (*out_edx);
        g_10668fd4 = 0;
        edx = t125;
    }
    if (g_10669008 != 0)
    {
        ecx = (uintptr_t)g_10669008;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)(*((struct o_10164b80_v335 *)ecx)->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10164b80_v335 *)ecx), (uintptr_t)1u);
        t126 = (*out_edx);
        edx = t126;
    }
    t127 = g_1062194c;
    g_1066909c = 0;
    g_106690a0 = 0;
    g_10669050 = 0u;
    g_10668fac = 0;
    g_10668fb0 = 0;
    g_10668fb4 = 0;
    g_10668fb8 = 0;
    g_10668fbc = 0;
    g_10668fc0 = 0u;
    g_10668fc4 = 0u;
    g_10668fc8 = 0;
    g_10669080 = 0u;
    g_10669084 = 0;
    g_10669088 = 0;
    g_10668ff0 = 0;
    g_10668fcc = 0u;
    g_10669058 = 0u;
    g_1066905c = 0;
    g_10669068 = 0;
    g_1066906c = 0;
    g_10669070 = 0;
    g_10669074 = 0;
    g_10669078 = 0u;
    g_10668ffc = 0;
    g_10669000 = 0;
    g_10669004 = 0u;
    g_1066900c = 0;
    g_1066901c = 0;
    g_10669024.f_0 = 0;
    g_10669028 = 0;
    g_1066902c = 0;
    g_10669030.f_0 = 0;
    g_10669034 = 0;
    g_10669038 = 0;
    g_10669040 = 0;
    g_1066903c = 0;
    g_10669048 = 0;
    g_1066904c = 0;
    g_10669044 = 0;
    g_10668fd0 = 0u;
    g_10668fd4 = 0;
    g_10669008 = 0;
    if (t127 != 0)
    {
        eax = (uintptr_t)t127;
        *out_eax = (uintptr_t)((uintptr_t *)eax);
        *out_edx = edx;
        t128 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*((uintptr_t *)eax)), in_edi, edx, in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t129 = (*out_edx);
        ((XI_AT(-8) YmResource_fn_10071050((uintptr_t)((uintptr_t *)eax), 0u, 0u, &pnx_callee_ecx, out_edx)), 0u);
        g_1062194c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_do_ReleaseChain(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Frame_do_ReleaseChain((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
