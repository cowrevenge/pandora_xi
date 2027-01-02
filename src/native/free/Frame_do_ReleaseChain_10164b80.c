/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164b80 */
#define XI_TYPED
#include "Frame_do_ReleaseChain_10164b80.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void Frame_do_ReleaseChain(uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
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
    uintptr_t t127;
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
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_424)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_424));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_424) = 0;
        eax = t2;
        edx = t3;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_428)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_428);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v12 *)ecx)->f_0;
        t4 = ((struct o_10164b80_v12 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t4)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_428) = 0u;
        eax = t5;
        edx = t6;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
        *out_eax = ((struct o_10164b80_v19 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10164b80_v19 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t7)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_3d8) = 0u;
        eax = t8;
        edx = t9;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_334)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v28 *)ecx)->f_0;
        t10 = ((struct o_10164b80_v28 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t10)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_334) = 0u;
        eax = t11;
        edx = t12;
    }
    if ((*((uintptr_t **)&g_10668c78.a_0[0].p_338)) != 0)
    {
        ecx = (uintptr_t)(*((uintptr_t **)&g_10668c78.a_0[0].p_338));
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t13 = *((uintptr_t *)ecx);
        t14 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t13)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_edx);
        *((uintptr_t **)&g_10668c78.a_0[0].p_338) = 0;
        eax = t14;
        edx = t15;
    }
    if ((*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v44 *)ecx)->f_0;
        t16 = ((struct o_10164b80_v44 *)ecx)->f_0;
        t17 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t16)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v44 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t18 = (*out_edx);
        *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c) = 0;
        eax = t17;
        edx = t18;
    }
    if ((*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340));
        *out_eax = ((struct o_10164b80_v51 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_10164b80_v51 *)ecx)->f_0;
        t20 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t19)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v51 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t21 = (*out_edx);
        *((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340) = 0;
        eax = t20;
        edx = t21;
    }
    if ((*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v44 *)ecx)->f_0;
        t22 = ((struct o_10164b80_v44 *)ecx)->f_0;
        t23 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t22)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v44 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t24 = (*out_edx);
        *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344) = 0;
        eax = t23;
        edx = t24;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_348)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_348);
        *out_eax = ((struct o_10164b80_v67 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_10164b80_v67 *)ecx)->f_0;
        t26 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t25)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t27 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_348) = 0u;
        eax = t26;
        edx = t27;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v76 *)ecx)->f_0;
        t28 = ((struct o_10164b80_v76 *)ecx)->f_0;
        t29 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t28)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t30 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_34c) = 0u;
        eax = t29;
        edx = t30;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_350)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_350);
        *out_eax = ((struct o_10164b80_v83 *)ecx)->f_0;
        *out_edx = edx;
        t31 = ((struct o_10164b80_v83 *)ecx)->f_0;
        t32 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t31)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t33 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_350) = 0u;
        eax = t32;
        edx = t33;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_408)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v91 *)ecx)->f_0;
        t34 = ((struct o_10164b80_v91 *)ecx)->f_0;
        t35 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t34)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t36 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_408) = 0u;
        eax = t35;
        edx = t36;
    }
    if ((*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c));
        *out_eax = ((struct o_10164b80_v98 *)ecx)->f_0;
        *out_edx = edx;
        t37 = ((struct o_10164b80_v98 *)ecx)->f_0;
        t38 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t37)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v98 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t39 = (*out_edx);
        *((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c) = 0;
        eax = t38;
        edx = t39;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t40 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t41 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t40)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t42 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410) = 0;
        eax = t41;
        edx = t42;
    }
    if ((*((uintptr_t **)&g_10668c78.a_0[0].p_378)) != 0)
    {
        ecx = (uintptr_t)(*((uintptr_t **)&g_10668c78.a_0[0].p_378));
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t43 = *((uintptr_t *)ecx);
        t44 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t43)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t45 = (*out_edx);
        *((uintptr_t **)&g_10668c78.a_0[0].p_378) = 0;
        eax = t44;
        edx = t45;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_354)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v123 *)ecx)->f_0;
        t46 = ((struct o_10164b80_v123 *)ecx)->f_0;
        t47 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t46)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t48 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_354) = 0u;
        eax = t47;
        edx = t48;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_3e0)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_3e0);
        *out_eax = ((struct o_10164b80_v130 *)ecx)->f_0;
        *out_edx = edx;
        t49 = ((struct o_10164b80_v130 *)ecx)->f_0;
        t50 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t49)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t51 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_3e0) = 0u;
        eax = t50;
        edx = t51;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_3e4)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_3e4);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v139 *)ecx)->f_0;
        t52 = ((struct o_10164b80_v139 *)ecx)->f_0;
        t53 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t52)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t54 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_3e4) = 0u;
        eax = t53;
        edx = t54;
    }
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f0)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f0));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t55 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t56 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t55)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t57 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f0) = 0;
        eax = t56;
        edx = t57;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_404)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_404));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t58 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t59 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t58)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t60 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_404) = 0;
        eax = t59;
        edx = t60;
    }
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f4)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f4));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t61 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t62 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t61)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t63 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f4) = 0;
        eax = t62;
        edx = t63;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3f8)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3f8));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t64 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t65 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t64)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t66 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3f8) = 0;
        eax = t65;
        edx = t66;
    }
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3fc)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3fc));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t67 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t68 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t67)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t69 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3fc) = 0;
        eax = t68;
        edx = t69;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_400)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v187 *)ecx)->f_0;
        t70 = ((struct o_10164b80_v187 *)ecx)->f_0;
        t71 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t70)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t72 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_400) = 0u;
        eax = t71;
        edx = t72;
    }
    if ((*((uintptr_t **)&g_10668c78.a_0[0].p_384)) != 0)
    {
        ecx = (uintptr_t)(*((uintptr_t **)&g_10668c78.a_0[0].p_384));
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t73 = *((uintptr_t *)ecx);
        t74 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t73)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t75 = (*out_edx);
        *((uintptr_t **)&g_10668c78.a_0[0].p_384) = 0;
        eax = t74;
        edx = t75;
    }
    if ((*((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v203 *)ecx)->f_0;
        t76 = ((struct o_10164b80_v203 *)ecx)->f_0;
        t77 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t76)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v203 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t78 = (*out_edx);
        *((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388) = 0;
        eax = t77;
        edx = t78;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
        *out_eax = ((struct o_10164b80_v210 *)ecx)->f_0;
        *out_edx = edx;
        t79 = ((struct o_10164b80_v210 *)ecx)->f_0;
        t80 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t79)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t81 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_38c) = 0u;
        eax = t80;
        edx = t81;
    }
    if ((*((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v219 *)ecx)->f_0;
        t82 = ((struct o_10164b80_v219 *)ecx)->f_0;
        t83 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t82)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v219 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t84 = (*out_edx);
        *((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394) = 0;
        eax = t83;
        edx = t84;
    }
    if ((*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4));
        *out_eax = ((struct o_10164b80_v226 *)ecx)->f_0;
        *out_edx = edx;
        t85 = ((struct o_10164b80_v226 *)ecx)->f_0;
        t86 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t85)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v226 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t87 = (*out_edx);
        *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4) = 0;
        eax = t86;
        edx = t87;
    }
    if (((struct o_10669024 *)&g_10668c78.a_0[0].p_3ac)->f_0 != 0)
    {
        ecx = (uintptr_t)((struct o_10669024 *)&g_10668c78.a_0[0].p_3ac)->f_0;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t88 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t89 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t88)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t90 = (*out_edx);
        ((struct o_10669024 *)&g_10668c78.a_0[0].p_3ac)->f_0 = 0;
        eax = t89;
        edx = t90;
    }
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3b0)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3b0));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t91 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t92 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t91)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t93 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3b0) = 0;
        eax = t92;
        edx = t93;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3b4)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3b4));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t94 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t95 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t94)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t96 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3b4) = 0;
        eax = t95;
        edx = t96;
    }
    if (((struct o_10669030 *)&g_10668c78.a_0[0].p_3b8)->f_0 != 0)
    {
        ecx = (uintptr_t)((struct o_10669030 *)&g_10668c78.a_0[0].p_3b8)->f_0;
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t97 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t98 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t97)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t99 = (*out_edx);
        ((struct o_10669030 *)&g_10668c78.a_0[0].p_3b8)->f_0 = 0;
        eax = t98;
        edx = t99;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3bc)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3bc));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t100 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t101 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t100)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t102 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3bc) = 0;
        eax = t101;
        edx = t102;
    }
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3c0)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3c0));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t103 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t104 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t103)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t105 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3c0) = 0;
        eax = t104;
        edx = t105;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3c8)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3c8));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t106 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t107 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t106)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t108 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3c8) = 0;
        eax = t107;
        edx = t108;
    }
    if ((*((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4));
        *out_eax = ((struct o_10164b80_v290 *)ecx)->f_0;
        *out_edx = edx;
        t109 = ((struct o_10164b80_v290 *)ecx)->f_0;
        t110 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t109)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v290 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t111 = (*out_edx);
        *((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4) = 0;
        eax = t110;
        edx = t111;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3d0)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3d0));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t112 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t113 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t112)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t114 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3d0) = 0;
        eax = t113;
        edx = t114;
    }
    if ((*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3d4)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3d4));
        *out_eax = ((struct o_10164b80_v4 *)ecx)->f_0;
        *out_edx = edx;
        t115 = ((struct o_10164b80_v4 *)ecx)->f_0;
        t116 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t115)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v4 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t117 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3d4) = 0;
        eax = t116;
        edx = t117;
    }
    if ((*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3cc)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3cc));
        *out_eax = eax;
        *out_edx = ((struct o_10164b80_v107 *)ecx)->f_0;
        t118 = ((struct o_10164b80_v107 *)ecx)->f_0;
        t119 = XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v7 *)t118)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10164b80_v107 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t120 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3cc) = 0;
        eax = t119;
        edx = t120;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_358)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
        *out_eax = ((struct o_10164b80_v322 *)ecx)->f_0;
        *out_edx = edx;
        t121 = ((struct o_10164b80_v322 *)ecx)->f_0;
        t122 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t121)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t123 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_358) = 0u;
        eax = t122;
        edx = t123;
    }
    if ((*((struct o_1010afc0_v24 **)&g_10668c78.a_0[0].p_35c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_1010afc0_v24 **)&g_10668c78.a_0[0].p_35c));
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t124 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t124)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t125 = (*out_edx);
        *((struct o_1010afc0_v24 **)&g_10668c78.a_0[0].p_35c) = 0;
        edx = t125;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_390)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_390);
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10164b80_v337 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t126 = (*out_edx);
        edx = t126;
    }
    t127 = g_1062194c;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_424) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_428) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_3d8) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_334) = 0u;
    *((uintptr_t **)&g_10668c78.a_0[0].p_338) = 0;
    *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c) = 0;
    *((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340) = 0;
    *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_348) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_34c) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_350) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_408) = 0u;
    *((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c) = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410) = 0;
    *((uintptr_t **)&g_10668c78.a_0[0].p_378) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_354) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_3e0) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_3e4) = 0u;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f0) = 0;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f4) = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3f8) = 0;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3fc) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_400) = 0u;
    *((uintptr_t **)&g_10668c78.a_0[0].p_384) = 0;
    *((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_38c) = 0u;
    *((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394) = 0;
    *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4) = 0;
    ((struct o_10669024 *)&g_10668c78.a_0[0].p_3ac)->f_0 = 0;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3b0) = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3b4) = 0;
    ((struct o_10669030 *)&g_10668c78.a_0[0].p_3b8)->f_0 = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3bc) = 0;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3c0) = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3c8) = 0;
    *((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4) = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3d0) = 0;
    *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3d4) = 0;
    *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3cc) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_358) = 0u;
    *((struct o_1010afc0_v24 **)&g_10668c78.a_0[0].p_35c) = 0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_390) = 0u;
    if (t127 != 0)
    {
        eax = t127;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t128 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t129 = (*out_edx);
        {
            reg_ecx = (uintptr_t)(&g_1062194c);
            (XI_AT(-8) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
        }
        g_1062194c = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_do_ReleaseChain(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Frame_do_ReleaseChain((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
