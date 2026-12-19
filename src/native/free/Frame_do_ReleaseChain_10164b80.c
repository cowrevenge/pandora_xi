/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_do_ReleaseChain_10164b80.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void Frame_do_ReleaseChain(uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    if ((XI_GLOBAL(uint32_t, 0x1066909cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066909cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066909cu) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690a0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690a0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106690a0u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669050u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669050u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669050u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668facu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668facu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668facu) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fb0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fb0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fb0u) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fb4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fb4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t18 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fb4u) = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fb8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fb8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t21 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fb8u) = (uint32_t)(0u);
;
        eax = t20;
        edx = t21;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fbcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fbcu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t24 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fbcu) = (uint32_t)(0u);
;
        eax = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fc0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fc0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fc0u) = (uint32_t)(0u);
;
        eax = t26;
        edx = t27;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fc4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t30 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fc4u) = (uint32_t)(0u);
;
        eax = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fc8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fc8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t32 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t33 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fc8u) = (uint32_t)(0u);
;
        eax = t32;
        edx = t33;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669080u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t35 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t36 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669080u) = (uint32_t)(0u);
;
        eax = t35;
        edx = t36;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669084u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669084u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t38 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t39 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669084u) = (uint32_t)(0u);
;
        eax = t38;
        edx = t39;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669088u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669088u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t42 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669088u) = (uint32_t)(0u);
;
        eax = t41;
        edx = t42;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668ff0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ff0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t45 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668ff0u) = (uint32_t)(0u);
;
        eax = t44;
        edx = t45;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fccu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t46 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t48 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fccu) = (uint32_t)(0u);
;
        eax = t47;
        edx = t48;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669058u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669058u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t49 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t50 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t51 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669058u) = (uint32_t)(0u);
;
        eax = t50;
        edx = t51;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066905cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066905cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t52 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t53 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t54 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066905cu) = (uint32_t)(0u);
;
        eax = t53;
        edx = t54;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669068u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669068u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t55 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t56 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t57 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669068u) = (uint32_t)(0u);
;
        eax = t56;
        edx = t57;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066907cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066907cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t58 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t59 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t60 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066907cu) = (uint32_t)(0u);
;
        eax = t59;
        edx = t60;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066906cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066906cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t61 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t63 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066906cu) = (uint32_t)(0u);
;
        eax = t62;
        edx = t63;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669070u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669070u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t64 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t65 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t66 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669070u) = (uint32_t)(0u);
;
        eax = t65;
        edx = t66;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669074u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669074u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t67 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t68 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t69 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669074u) = (uint32_t)(0u);
;
        eax = t68;
        edx = t69;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669078u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669078u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t70 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t71 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t72 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669078u) = (uint32_t)(0u);
;
        eax = t71;
        edx = t72;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668ffcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ffcu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t73 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t74 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t75 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668ffcu) = (uint32_t)(0u);
;
        eax = t74;
        edx = t75;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669000u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669000u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t76 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t77 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t78 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669000u) = (uint32_t)(0u);
;
        eax = t77;
        edx = t78;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669004u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669004u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t79 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t80 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t81 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669004u) = (uint32_t)(0u);
;
        eax = t80;
        edx = t81;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066900cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066900cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t82 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t83 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t84 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066900cu) = (uint32_t)(0u);
;
        eax = t83;
        edx = t84;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066901cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066901cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t85 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t86 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t85) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t87 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066901cu) = (uint32_t)(0u);
;
        eax = t86;
        edx = t87;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669024u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669024u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t88 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t89 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t90 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669024u) = (uint32_t)(0u);
;
        eax = t89;
        edx = t90;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669028u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669028u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t91 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t92 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t93 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669028u) = (uint32_t)(0u);
;
        eax = t92;
        edx = t93;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066902cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066902cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t94 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t95 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t96 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066902cu) = (uint32_t)(0u);
;
        eax = t95;
        edx = t96;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669030u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669030u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t97 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t98 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t97) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t99 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669030u) = (uint32_t)(0u);
;
        eax = t98;
        edx = t99;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669034u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669034u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t100 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t101 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t102 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669034u) = (uint32_t)(0u);
;
        eax = t101;
        edx = t102;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669038u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669038u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t103 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t104 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t105 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669038u) = (uint32_t)(0u);
;
        eax = t104;
        edx = t105;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669040u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669040u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t106 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t107 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t106) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t108 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669040u) = (uint32_t)(0u);
;
        eax = t107;
        edx = t108;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066903cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066903cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t109 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t110 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t111 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066903cu) = (uint32_t)(0u);
;
        eax = t110;
        edx = t111;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669048u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669048u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t112 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t113 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t112) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t114 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669048u) = (uint32_t)(0u);
;
        eax = t113;
        edx = t114;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066904cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066904cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t115 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t116 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t115) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t117 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066904cu) = (uint32_t)(0u);
;
        eax = t116;
        edx = t117;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669044u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669044u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t118 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t119 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t118) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t120 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669044u) = (uint32_t)(0u);
;
        eax = t119;
        edx = t120;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fd0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fd0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t121 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t122 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t121) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t123 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fd0u) = (uint32_t)(0u);
;
        eax = t122;
        edx = t123;
    }
    if ((XI_GLOBAL(uint32_t, 0x10668fd4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668fd4u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t124 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t124) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t125 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10668fd4u) = (uint32_t)(0u);
;
        edx = t125;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669008u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669008u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t126 = machine_edx;
        edx = t126;
    }
    t127 = (XI_GLOBAL(uint32_t, 0x1062194cu));
    XI_GLOBAL(uint32_t, 0x1066909cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106690a0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669050u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668facu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fb0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fb4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fb8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fbcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fc0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fc4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fc8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669080u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669084u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669088u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668ff0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fccu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669058u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066905cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669068u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066906cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669070u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669074u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669078u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668ffcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669000u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669004u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066900cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066901cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669024u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669028u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066902cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669030u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669034u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669038u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669040u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066903cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669048u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066904cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669044u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fd0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10668fd4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10669008u) = (uint32_t)(0u);
;
    if (t127 != 0u)
    {
        eax = t127;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t128 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t129 = machine_edx;
        (YmResource_fn_10071050(eax, 0x1062194cu, 0u, edx, 0u), 0u);
        XI_GLOBAL(uint32_t, 0x1062194cu) = (uint32_t)(0u);
;
    }
    return;
}
