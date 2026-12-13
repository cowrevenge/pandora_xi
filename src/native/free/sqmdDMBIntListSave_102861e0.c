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

uint32_t sqmdDMBIntListSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, in_edx, 0u, 0u, &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t5 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), t4, 0x103b8234u, in_eax, ebx, in_ecx, edi, t3, 0u, t3, &pnx_callee_ecx, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10285f20u)(arg2, in_edi, in_esi);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t11 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t10, 0u, 0u, &pnx_callee_eax), 0u);
    t12 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t13, ebx, arg2, in_eax, in_ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t15 = in_ecx;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    *out_ebx = ebx;
    *out_ecx = t15;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t17 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t16, ebx, arg2, in_eax, ebx, in_ecx, edi, t16, 0u, t16, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = in_ecx;
    t19 = machine_edx;
    *out_ecx = t18;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t20 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t19, 0u, 0u, &pnx_callee_eax), 0u);
    t21 = in_ecx;
    t22 = machine_edx;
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
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
    t23 = (sq_debug_printf(0x103b820cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t24 = in_ecx;
    t25 = machine_edx;
    *out_ecx = t24;
    t26 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t25, 0u, 0u, &pnx_callee_eax), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t26 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t29 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t29 & 0xffffff00u;
L_1028627c: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t30 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t31 = in_ecx;
    t32 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t34 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t33, ebx, arg2, in_eax, in_ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t35 = machine_edx;
    t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    *out_ebx = ebx;
    *out_ecx = t36;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t37 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t36, ebx, arg2, in_eax, ebx, in_ecx, edi, t35, 0u, t35, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t38 = in_ecx;
    t39 = machine_edx;
    *out_ecx = t38;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t40 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t39, 0u, 0u, &pnx_callee_eax), 0u);
    t41 = in_ecx;
    t42 = machine_edx;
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
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
    t43 = (sq_debug_printf(0x103b81bcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t44 = in_ecx;
    t45 = machine_edx;
    *out_ecx = t44;
    t46 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t45, 0u, 0u, &pnx_callee_eax), 0u);
    t47 = in_ecx;
    t48 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t46 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t49 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t49 & 0xffffff00u;
L_102862e3: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t50 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t51 = in_ecx;
    t52 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t53 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10286620u)(arg1);
    t54 = in_ecx;
    t55 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    *out_ebx = ebx;
    *out_ecx = t54;
    t56 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t55, ebx, arg2, in_eax, in_ecx, edi, t55, 0u, t55, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t57 = in_ecx;
    t58 = machine_edx;
    *out_ebx = ebx;
    *out_ecx = t57;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    sqmdDMBPtrArrayPad(XI_CAST(unsigned char *, in_ecx), 0x10u, arg2, in_eax, in_ecx, edi, t58, 0u, t58, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t59 = in_ecx;
    t60 = machine_edx;
    t61 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    *out_ebx = ebx;
    *out_eax = t61;
    *out_ecx = t59;
    t62 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t61, ebx, arg2, in_eax, ebx, in_ecx, edi, t60, 0u, t60, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t63 = in_ecx;
    t64 = machine_edx;
    *out_ebx = ebx;
    *out_ecx = t63;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
    t65 = sqmdDMBIntArrayPad(in_ecx, XI_CAST(unsigned char *, 0x10u), arg2, t61, in_eax, in_ecx, edi, t64, 0u, edi, t64, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t66 = in_ecx;
    t67 = machine_edx;
    *out_ecx = t66;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t68 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t67, 0u, 0u, &pnx_callee_eax), 0u);
    t69 = in_ecx;
    t70 = machine_edx;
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
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-12)));
    t71 = (sq_debug_printf(0x103b8194u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t72 = in_ecx;
    t73 = machine_edx;
    *out_ecx = t72;
    t74 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t73, 0u, 0u, &pnx_callee_eax), 0u);
    t75 = in_ecx;
    t76 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t74 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t77 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t77 & 0xffffff00u;
L_10286364: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t78 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t79 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t81 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t80, ebx, arg2, in_eax, in_ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t82 = in_ecx;
    t83 = machine_edx;
    *out_ebx = ebx;
    *out_ecx = t82;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t84 = sqmdDMBMatrixArraySave(arg1, ebx, arg2, in_eax, ebp, ebx, in_ecx, edi, t83, 0u, t83, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t85 = in_ecx;
    t86 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    *out_ebx = ebx;
    *out_ecx = t85;
    t87 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t86, ebx, arg2, in_eax, ebx, in_ecx, edi, t86, 0u, t86, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t88 = in_ecx;
    t89 = machine_edx;
    *out_ecx = t88;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
    t90 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t89, 0u, 0u, &pnx_callee_eax), 0u);
    t91 = in_ecx;
    t92 = machine_edx;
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
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
    t93 = (sq_debug_printf(0x103b8170u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t94 = in_ecx;
    t95 = machine_edx;
    *out_ecx = t94;
    t96 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t95, 0u, 0u, &pnx_callee_eax), 0u);
    t97 = in_ecx;
    t98 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t96 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t99 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t99 & 0xffffff00u;
L_102863d6: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t100 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t101 = in_ecx;
    t102 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t104 = sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t103, ebx, arg2, in_eax, in_ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t105 = machine_edx;
    t106 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    *out_ebx = ebx;
    *out_ecx = t106;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t107 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t106, ebx, arg2, in_eax, ebx, in_ecx, edi, t105, 0u, t105, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t108 = in_ecx;
    t109 = machine_edx;
    *out_ecx = t108;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t110 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t109, 0u, 0u, &pnx_callee_eax), 0u);
    t111 = in_ecx;
    t112 = machine_edx;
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
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
    t113 = (sq_debug_printf(0x103b814cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t114 = in_ecx;
    t115 = machine_edx;
    *out_ecx = t114;
    t116 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t115, 0u, 0u, &pnx_callee_eax), 0u);
    t117 = in_ecx;
    t118 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t116 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t119 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t119 & 0xffffff00u;
L_1028643d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t120 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t121 = in_ecx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t122, ebx, arg2, in_eax, in_ecx, edi, t122, 0u, t122, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t123 = in_ecx;
    t124 = machine_edx;
    t125 = xi_ld32(XI_PTR(unsigned char *, arg1) + (116));
    *out_ebx = ebx;
    *out_eax = t125;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t126 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t125, ebx, arg2, in_eax, ebx, in_ecx, edi, t124, 0u, t124, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t127 = machine_edx;
    t128 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
    *out_ebx = ebx;
    *out_ecx = t128;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t129 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t128, ebx, arg2, in_eax, ebx, in_ecx, edi, t127, 0u, t127, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t130 = in_ecx;
    t131 = machine_edx;
    *out_ecx = t130;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
    t132 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t131, 0u, 0u, &pnx_callee_eax), 0u);
    t133 = in_ecx;
    t134 = machine_edx;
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
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
    t135 = (sq_debug_printf(0x103b8128u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t136 = in_ecx;
    t137 = machine_edx;
    *out_ecx = t136;
    t138 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t137, 0u, 0u, &pnx_callee_eax), 0u);
    t139 = in_ecx;
    t140 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t138 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t141 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t141 & 0xffffff00u;
L_102864b5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t142 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t143 = in_ecx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    sqmdDMBPtrArraySave(XI_CAST(unsigned char *, in_ecx), t144, ebx, arg2, in_eax, in_ecx, edi, t144, 0u, t144, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t145 = in_ecx;
    t146 = machine_edx;
    t147 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
    *out_ebx = ebx;
    *out_eax = t147;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t148 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t147, ebx, arg2, in_eax, ebx, in_ecx, edi, t146, 0u, t146, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t149 = machine_edx;
    t150 = xi_ld32(XI_PTR(unsigned char *, arg1) + (140));
    *out_ebx = ebx;
    *out_ecx = t150;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t151 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t150, ebx, arg2, in_eax, ebx, in_ecx, edi, t149, 0u, t149, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t152 = in_ecx;
    t153 = machine_edx;
    *out_ecx = t152;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
    t154 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t153, 0u, 0u, &pnx_callee_eax), 0u);
    t155 = in_ecx;
    t156 = machine_edx;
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
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
    t157 = (sq_debug_printf(0x103b8104u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t158 = in_ecx;
    t159 = machine_edx;
    *out_ecx = t158;
    t160 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t159, 0u, 0u, &pnx_callee_eax), 0u);
    t161 = in_ecx;
    t162 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t160 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t163 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t163 & 0xffffff00u;
L_10286539: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t164 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t165 = in_ecx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t166, ebx, arg2, in_eax, ebx, in_ecx, edi, t166, 0u, t166, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t167 = in_ecx;
    t168 = machine_edx;
    t169 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    *out_ebx = ebx;
    *out_eax = t169;
    *out_ecx = t167;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t170 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t169, ebx, arg2, in_eax, ebx, in_ecx, edi, t168, 0u, t168, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t171 = in_ecx;
    t172 = machine_edx;
    *out_ecx = t171;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t173 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t172, 0u, 0u, &pnx_callee_eax), 0u);
    t174 = in_ecx;
    t175 = machine_edx;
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
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
    t176 = (sq_debug_printf(0x103b80d8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t177 = in_ecx;
    t178 = machine_edx;
    *out_ecx = t177;
    t179 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t178, 0u, 0u, &pnx_callee_eax), 0u);
    t180 = in_ecx;
    t181 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t179 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t182 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t182 & 0xffffff00u;
L_102865a6: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t183 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t184 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t186 = sqmdDMBIntArraySave(XI_CAST(unsigned char *, in_ecx), t185, ebx, arg2, in_eax, ebx, in_ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t187 = in_ecx;
    t188 = machine_edx;
    *out_ecx = t187;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t189 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t188, 0u, 0u, &pnx_callee_eax), 0u);
    t190 = in_ecx;
    t191 = machine_edx;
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
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t192 = (sq_debug_printf(0x103b80acu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t193 = in_ecx;
    t194 = machine_edx;
    *out_ecx = t193;
    t195 = (fn_10313de9(arg2, in_eax, ebx, in_ecx, edi, t194, 0u, 0u, &pnx_callee_eax), 0u);
    t196 = in_ecx;
    t197 = machine_edx;
    *out_ebx = ebx;
    *out_eax = t195 - ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t198 = (sq_debug_printf(0x103b81e4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return t198 & 0xffffff00u;
L_1028660c: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
