/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102861e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBIntListSave_102861e0.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBIntArrayPad_10286b10.h"
#include "sqmdDMBIntArraySave_10286a80.h"
#include "sqmdDMBMatrixArraySave_102867c0.h"
#include "sqmdDMBPtrArrayPad_10286a00.h"
#include "sqmdDMBPtrArraySave_10286970.h"
#include "sqmdDMBUpdaterEncode_10286620.h"

uint32_t sqmdDMBIntListSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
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
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b8234u, ebx, edi, t3, in_esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        edx = t12;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        ebp = t11;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        edx = t12;
        ebp = t11;
        ebx = eax;
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t13;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t13, ebx, arg2, edi, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    *out_ebx = ebx;
    *out_ecx = t15;
    pnx_esp = pnx_sp0_src - 0xcu;
    t17 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t16, ebx, arg2, ebx, edi, t16, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 - ebp == ebx << 3u)
    {
        eax = t20 - ebp;
        ecx = t21;
        edx = t22;
        goto L_1028627c;
    }
    eax = t20 - ebp;
    ecx = t21;
    edx = t22;
    ebx = ebx << 3u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t23 = sq_debug_printf(0x103b820cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_ecx = t24;
    t26 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t26 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t29 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t29 & 0xffffff00u;
L_1028627c: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t30 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
    {
        ecx = t31;
        edx = t32;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ebp = t30;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        ecx = t31;
        edx = t32;
        ebp = t30;
        ebx = eax;
    }
    t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    *out_ebx = ebx;
    *out_eax = t33;
    pnx_esp = pnx_sp0_src - 0x8u;
    t34 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t33, ebx, arg2, edi, edx, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    *out_ebx = ebx;
    *out_ecx = t36;
    pnx_esp = pnx_sp0_src - 0xcu;
    t37 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t36, ebx, arg2, ebx, edi, t35, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    pnx_esp = pnx_sp0_src - 0x10u;
    t40 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (t40 - ebp == ebx << 3u)
    {
        eax = t40 - ebp;
        ecx = t41;
        edx = t42;
        goto L_102862e3;
    }
    eax = t40 - ebp;
    ecx = t41;
    edx = t42;
    ebx = ebx << 3u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t43 = sq_debug_printf(0x103b81bcu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    t46 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t46 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t49 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t49 & 0xffffff00u;
L_102862e3: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t50 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        ecx = t51;
        edx = t52;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        ebp = t50;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        ecx = t51;
        edx = t52;
        ebp = t50;
        ebx = eax;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t53 = sqmdDMBUpdaterEncode(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, ebp, ebx, edi, edx, in_esi, ebp, ebx, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_ecx);
    t55 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    *out_ebx = ebx;
    *out_ecx = t54;
    t56 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t55, ebx, arg2, edi, t55, in_esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t57;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = sqmdDMBPtrArrayPad(XI_CAST(unsigned char *, (*out_ecx)), 0x10u, arg2, edi, t58, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    t61 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    *out_ebx = ebx;
    *out_eax = t61;
    *out_ecx = t59;
    t62 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t61, ebx, arg2, ebx, edi, t60, in_esi, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t63;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t65 = sqmdDMBIntArrayPad(0u, (*out_ecx), 0x10u, arg2, edi, t64, in_esi, edi, in_esi, (pnx_sp0_src - 0x40u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_ecx = t66;
    pnx_esp = pnx_sp0_src - 0x30u;
    t68 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x44u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 - ebp == ebx * 8u + 0x80u)
    {
        eax = t68 - ebp;
        ecx = t69;
        edx = t70;
        goto L_10286364;
    }
    eax = t68 - ebp;
    ecx = t69;
    edx = t70;
    ebx = ebx * 8u + 0x80u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t71 = sq_debug_printf(0x103b8194u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    *out_ecx = t72;
    t74 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t75 = (*out_ecx);
    t76 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t74 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t77 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t77 & 0xffffff00u;
L_10286364: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t78 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t79 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        edx = t79;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ebp = t78;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        edx = t79;
        ebp = t78;
        ebx = eax;
    }
    t80 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t80;
    pnx_esp = pnx_sp0_src - 0x8u;
    t81 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t80, ebx, arg2, edi, edx, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t82;
    pnx_esp = pnx_sp0_src - 0xcu;
    t84 = sqmdDMBMatrixArraySave(arg1, ebx, arg2, ebp, ebx, edi, t83, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t85 = (*out_ecx);
    t86 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    *out_ebx = ebx;
    *out_ecx = t85;
    t87 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t86, ebx, arg2, ebx, edi, t86, in_esi, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    *out_ecx = t88;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t90 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t91 = (*out_ecx);
    t92 = (*out_edx);
    if (t90 - ebp == ebx * 0xcu)
    {
        eax = t90 - ebp;
        ecx = t91;
        edx = t92;
        goto L_102863d6;
    }
    eax = t90 - ebp;
    ecx = t91;
    edx = t92;
    ebx = ebx * 0xcu;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t93 = sq_debug_printf(0x103b8170u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    *out_ecx = t94;
    t96 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t96 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t99 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t99 & 0xffffff00u;
L_102863d6: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t100 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (104)))
    {
        ecx = t101;
        edx = t102;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        ebp = t100;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        ecx = t101;
        edx = t102;
        ebp = t100;
        ebx = eax;
    }
    t103 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    *out_ebx = ebx;
    *out_eax = t103;
    pnx_esp = pnx_sp0_src - 0x8u;
    t104 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t103, ebx, arg2, edi, edx, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t105 = (*out_edx);
    t106 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    *out_ebx = ebx;
    *out_ecx = t106;
    pnx_esp = pnx_sp0_src - 0xcu;
    t107 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t106, ebx, arg2, ebx, edi, t105, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    *out_ecx = t108;
    pnx_esp = pnx_sp0_src - 0x10u;
    t110 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t111 = (*out_ecx);
    t112 = (*out_edx);
    if (t110 - ebp == ebx << 3u)
    {
        eax = t110 - ebp;
        ecx = t111;
        edx = t112;
        goto L_1028643d;
    }
    eax = t110 - ebp;
    ecx = t111;
    edx = t112;
    ebx = ebx << 3u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t113 = sq_debug_printf(0x103b814cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t114 = (*out_ecx);
    t115 = (*out_edx);
    *out_ecx = t114;
    t116 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t116 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t119 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t119 & 0xffffff00u;
L_1028643d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t120 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t121 = (*out_ecx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (128)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
        ecx = t121;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
        ebp = t120;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
        ecx = t121;
        ebp = t120;
        ebx = eax;
    }
    t122 = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t122, ebx, arg2, edi, t122, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    t125 = xi_ld32(XI_PTR(unsigned char *, arg1) + (116));
    *out_ebx = ebx;
    *out_eax = t125;
    pnx_esp = pnx_sp0_src - 0xcu;
    t126 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t125, ebx, arg2, ebx, edi, t124, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_edx);
    t128 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
    *out_ebx = ebx;
    *out_ecx = t128;
    pnx_esp = pnx_sp0_src - 0x10u;
    t129 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t128, ebx, arg2, ebx, edi, t127, in_esi, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t130 = (*out_ecx);
    t131 = (*out_edx);
    *out_ecx = t130;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t132 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t133 = (*out_ecx);
    t134 = (*out_edx);
    if (t132 - ebp == ebx * 0xcu)
    {
        eax = t132 - ebp;
        ecx = t133;
        edx = t134;
        goto L_102864b5;
    }
    eax = t132 - ebp;
    ecx = t133;
    edx = t134;
    ebx = ebx * 0xcu;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t135 = sq_debug_printf(0x103b8128u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t136 = (*out_ecx);
    t137 = (*out_edx);
    *out_ecx = t136;
    t138 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t139 = (*out_ecx);
    t140 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t138 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t141 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t141 & 0xffffff00u;
L_102864b5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t142 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t143 = (*out_ecx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (148)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (148));
        ecx = t143;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
        ebp = t142;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (148));
        ecx = t143;
        ebp = t142;
        ebx = eax;
    }
    t144 = xi_ld32(XI_PTR(unsigned char *, arg1) + (132));
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, (*out_ecx)), t144, ebx, arg2, edi, t144, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    t147 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
    *out_ebx = ebx;
    *out_eax = t147;
    pnx_esp = pnx_sp0_src - 0xcu;
    t148 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t147, ebx, arg2, ebx, edi, t146, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t149 = (*out_edx);
    t150 = xi_ld32(XI_PTR(unsigned char *, arg1) + (140));
    *out_ebx = ebx;
    *out_ecx = t150;
    pnx_esp = pnx_sp0_src - 0x10u;
    t151 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t150, ebx, arg2, ebx, edi, t149, in_esi, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t152 = (*out_ecx);
    t153 = (*out_edx);
    *out_ecx = t152;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t154 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t155 = (*out_ecx);
    t156 = (*out_edx);
    if (t154 - ebp == ebx * 0xcu)
    {
        eax = t154 - ebp;
        ecx = t155;
        edx = t156;
        goto L_10286539;
    }
    eax = t154 - ebp;
    ecx = t155;
    edx = t156;
    ebx = ebx * 0xcu;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t157 = sq_debug_printf(0x103b8104u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t158 = (*out_ecx);
    t159 = (*out_edx);
    *out_ecx = t158;
    t160 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t161 = (*out_ecx);
    t162 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t160 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t163 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t163 & 0xffffff00u;
L_10286539: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t164 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t165 = (*out_ecx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        ecx = t165;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ebp = t164;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        ecx = t165;
        ebp = t164;
        ebx = eax;
    }
    t166 = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t166, ebx, arg2, ebx, edi, t166, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t167 = (*out_ecx);
    t168 = (*out_edx);
    t169 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    *out_ebx = ebx;
    *out_eax = t169;
    *out_ecx = t167;
    pnx_esp = pnx_sp0_src - 0x4u;
    t170 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t169, ebx, arg2, ebx, edi, t168, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t171 = (*out_ecx);
    t172 = (*out_edx);
    *out_ecx = t171;
    pnx_esp = pnx_sp0_src - 0x10u;
    t173 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t174 = (*out_ecx);
    t175 = (*out_edx);
    if (t173 - ebp == ebx << 3u)
    {
        eax = t173 - ebp;
        ecx = t174;
        edx = t175;
        goto L_102865a6;
    }
    eax = t173 - ebp;
    ecx = t174;
    edx = t175;
    ebx = ebx << 3u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t176 = sq_debug_printf(0x103b80d8u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t177 = (*out_ecx);
    t178 = (*out_edx);
    *out_ecx = t177;
    t179 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t180 = (*out_ecx);
    t181 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t179 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t182 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t182 & 0xffffff00u;
L_102865a6: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t183 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t184 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (164)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        edx = t184;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
        ebp = t183;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        edx = t184;
        ebp = t183;
        ebx = eax;
    }
    t185 = xi_ld32(XI_PTR(unsigned char *, arg1) + (156));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t185;
    pnx_esp = pnx_sp0_src - 0x8u;
    t186 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, (*out_ecx)), t185, ebx, arg2, ebx, edi, edx, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t187 = (*out_ecx);
    t188 = (*out_edx);
    *out_ecx = t187;
    pnx_esp = pnx_sp0_src - 0x4u;
    t189 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t190 = (*out_ecx);
    t191 = (*out_edx);
    if (t189 - ebp == ebx * 4u)
    {
        eax = t189 - ebp;
        goto L_1028660c;
    }
    eax = t189 - ebp;
    ecx = t190;
    edx = t191;
    edi = ebx * 4u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t192 = sq_debug_printf(0x103b80acu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t193 = (*out_ecx);
    t194 = (*out_edx);
    *out_ecx = t193;
    t195 = (fn_10313de9(arg2, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t196 = (*out_ecx);
    t197 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = t195 - ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    t198 = sq_debug_printf(0x103b81e4u, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t198 & 0xffffff00u;
L_1028660c: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
