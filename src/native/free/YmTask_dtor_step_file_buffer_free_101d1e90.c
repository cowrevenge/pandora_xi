/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_step_file_buffer_free_101d1e90.h"
#include "YmTask_dtor_step_file_buffer_free_inner_step_10201d80.h"
#include "YmTask_dtor_step_file_buffer_free_step_ReleaseChain_101c8c00.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_step_file_buffer_free(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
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
    uint32_t t130;
    uint32_t t131;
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
    if ((XI_GLOBAL(uint32_t, 0x10663180u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x10663180u));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (file_buffer_free(XI_CAST(unsigned char *, esi), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = operator_delete(esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663180u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663184u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x10663184u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = (file_buffer_free(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t10 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663184u) = (uint32_t)(0u);
;
        eax = t9;
        edx = t10;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634ccu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t13 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634ccu) = (uint32_t)(0u);
;
        eax = t12;
        edx = t13;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634bcu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634bcu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634bcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634bcu) = (uint32_t)(0u);
;
        ecx = t15;
        edx = t16;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664424u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664424u));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664424u) = (uint32_t)(0u);
;
        ecx = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664428u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664428u));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664428u) = (uint32_t)(0u);
;
        ecx = t19;
        edx = t20;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664420u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664420u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t21 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t22 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664420u) = (uint32_t)(0u);
;
        eax = t21;
        edx = t22;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066441cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066441cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t25 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066441cu) = (uint32_t)(0u);
;
        eax = t24;
        edx = t25;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664418u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664418u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t28 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664418u) = (uint32_t)(0u);
;
        eax = t27;
        edx = t28;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664414u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664414u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t29 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t31 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664414u) = (uint32_t)(0u);
;
        eax = t30;
        edx = t31;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664410u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664410u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t32 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t34 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664410u) = (uint32_t)(0u);
;
        eax = t33;
        edx = t34;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066440cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066440cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t35 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t37 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066440cu) = (uint32_t)(0u);
;
        eax = t36;
        edx = t37;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664408u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664408u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t38 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t39 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t40 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664408u) = (uint32_t)(0u);
;
        eax = t39;
        edx = t40;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066378cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066378cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t41 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t42 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t43 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066378cu) = (uint32_t)(0u);
;
        eax = t42;
        edx = t43;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663788u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663788u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t44 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t45 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t46 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663788u) = (uint32_t)(0u);
;
        eax = t45;
        edx = t46;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663784u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663784u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t47 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t49 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663784u) = (uint32_t)(0u);
;
        eax = t48;
        edx = t49;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t50 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t51 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t52 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663888u) = (uint32_t)(0u);
;
        eax = t51;
        edx = t52;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663648u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t53 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t54 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t55 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663648u) = (uint32_t)(0u);
;
        eax = t54;
        edx = t55;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663520u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t56 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t57 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t58 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663520u) = (uint32_t)(0u);
;
        eax = t57;
        edx = t58;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663524u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663524u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t59 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t60 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t61 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663524u) = (uint32_t)(0u);
;
        eax = t60;
        edx = t61;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663684u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663684u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t63 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t64 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663684u) = (uint32_t)(0u);
;
        eax = t63;
        edx = t64;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663494u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663494u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t65 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t66 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t67 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663494u) = (uint32_t)(0u);
;
        eax = t66;
        edx = t67;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t68 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t69 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t70 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664494u) = (uint32_t)(0u);
;
        eax = t69;
        edx = t70;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663accu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663accu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t71 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t72 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t71) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t73 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663accu) = (uint32_t)(0u);
;
        eax = t72;
        edx = t73;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663ab8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663ab8u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t74 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t75 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t76 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663ab8u) = (uint32_t)(0u);
;
        eax = t75;
        edx = t76;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664520u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t77 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t78 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t79 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664520u) = (uint32_t)(0u);
;
        eax = t78;
        edx = t79;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664524u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664524u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t80 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t81 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t82 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664524u) = (uint32_t)(0u);
;
        eax = t81;
        edx = t82;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664404u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664404u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t83 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t84 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t85 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664404u) = (uint32_t)(0u);
;
        eax = t84;
        edx = t85;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634acu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t86 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t87 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t88 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634acu) = (uint32_t)(0u);
;
        eax = t87;
        edx = t88;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663468u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663468u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t89 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t90 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t91 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663468u) = (uint32_t)(0u);
;
        eax = t90;
        edx = t91;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t92 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t93 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t94 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663740u) = (uint32_t)(0u);
;
        eax = t93;
        edx = t94;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664508u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664508u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t95 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t96 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t95) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t97 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664508u) = (uint32_t)(0u);
;
        eax = t96;
        edx = t97;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663480u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663480u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t98 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t99 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t98) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t100 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663480u) = (uint32_t)(0u);
;
        eax = t99;
        edx = t100;
    }
    if ((XI_GLOBAL(uint32_t, 0x106636acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106636acu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t101 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t102 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t101) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t103 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106636acu) = (uint32_t)(0u);
;
        eax = t102;
        edx = t103;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663400u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663400u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t104 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t105 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t104) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t106 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663400u) = (uint32_t)(0u);
;
        eax = t105;
        edx = t106;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664444u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664444u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t107 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t108 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t109 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664444u) = (uint32_t)(0u);
;
        eax = t108;
        edx = t109;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066369cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066369cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t110 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t111 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t110) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t112 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066369cu) = (uint32_t)(0u);
;
        eax = t111;
        edx = t112;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066349cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066349cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t113 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t114 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t113) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t115 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066349cu) = (uint32_t)(0u);
;
        eax = t114;
        edx = t115;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066442cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066442cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t116 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t117 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t118 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066442cu) = (uint32_t)(0u);
;
        eax = t117;
        edx = t118;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066443cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066443cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t119 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t120 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t119) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t121 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066443cu) = (uint32_t)(0u);
;
        eax = t120;
        edx = t121;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663aacu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663aacu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t122 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t123 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t122) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t124 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663aacu) = (uint32_t)(0u);
;
        eax = t123;
        edx = t124;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663698u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663698u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663698u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t125 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t126 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t125) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t127 = (*out_ecx);
        t128 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663698u) = (uint32_t)(0u);
;
        eax = t126;
        ecx = t127;
        edx = t128;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t129 = (YmTask_dtor_step_file_buffer_free_inner_step((*out_eax), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t130 = (*out_ecx);
    t131 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t131;
    YmTask_dtor_step_file_buffer_free_step_ReleaseChain(0u, t131, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
