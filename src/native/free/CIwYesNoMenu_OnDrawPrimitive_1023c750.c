/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwYesNoMenu_OnDrawPrimitive_1023c750.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "CIwYesNoMenu_DrawMessageText_1023c0d0.h"
#include "IwMenu_DrawMessageText_1023c040.h"
#include "fn_10312031_10312031.h"

uint32_t CIwYesNoMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8dcu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_890;
    uint32_t loc_894;
    uint32_t loc_898;
    uint32_t loc_89c;
    uint32_t loc_8a0;
    uint32_t loc_8a4;
    uint32_t loc_8a8;
    uint32_t loc_8ac;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1023cc42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc42;
    case 0x1023cc47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc47;
    case 0x1023cc4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc4c;
    case 0x1023cc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc50;
    case 0x1023cc56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc56;
    case 0x1023cc66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc66;
    case 0x1023cc6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc6d;
    case 0x1023cc75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc75;
    case 0x1023cc7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc7d;
    case 0x1023cc82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc82;
    case 0x1023cc8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc8f;
    case 0x1023cc94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cc94;
    case 0x1023ccd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023ccd2;
    case 0x1023ccdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023ccdb;
    case 0x1023cce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-2208)) - 0x20u); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cce1;
    case 0x1023cce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-2208)) - 0x20u); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cce3;
    case 0x1023cd1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cd1b;
    case 0x1023cd27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cd27;
    case 0x1023cd2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cd2f;
    case 0x1023cd57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cd57;
    case 0x1023cd5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cd5c;
    case 0x1023cd82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023cd82;
    case 0x1023cd9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023cd9a;
    case 0x1023cdcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cdcd;
    case 0x1023cde1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cde1;
    case 0x1023ce25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023ce25;
    case 0x1023ce2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023ce2a;
    case 0x1023ce6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_1023ce6c;
    case 0x1023ce78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023ce78;
    case 0x1023ceaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023ceaa;
    case 0x1023cee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023cee8;
    case 0x1023ceedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023ceed;
    case 0x1023cef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023cef2;
    case 0x1023cef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023cef6;
    case 0x1023cf0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023cf0f;
    case 0x1023cf28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cf28;
    case 0x1023cf2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023cf2e;
    case 0x1023cf45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023cf45;
    case 0x1023cf79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); goto E_1023cf79;
    case 0x1023cf88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); goto E_1023cf88;
    case 0x1023cf95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); goto E_1023cf95;
    case 0x1023cfa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); goto E_1023cfa9;
    case 0x1023cfb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_esi = xi_ld32(pnx_sp0 + (-2200)); in_ebp = xi_ld32(pnx_sp0 + (-2196)); in_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_ebp = xi_ld32(pnx_sp0 + (-2196)); *out_ebx = xi_ld32(pnx_sp0 + (-2192)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); *out_esi = xi_ld32(pnx_sp0 + (-2200)); goto E_1023cfb4;
    case 0x1023cfc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023cfc1;
    case 0x1023cfd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023cfd4;
    case 0x1023d002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_1023d002;
    case 0x1023d011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_1023d011;
    case 0x1023d01eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); goto E_1023d01e;
    case 0x1023d031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8ac = xi_ld32(pnx_sp0 + (-2220)); loc_8a8 = xi_ld32(pnx_sp0 + (-2216)); loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_89c = xi_ld32(pnx_sp0 + (-2204)); loc_898 = xi_ld32(pnx_sp0 + (-2200)); loc_894 = xi_ld32(pnx_sp0 + (-2196)); loc_890 = xi_ld32(pnx_sp0 + (-2192)); goto E_1023d031;
    default: break;
    }
E_1023c750:
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0xa4u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xa4u, 0u, pnx_esp, 8u, 0xa4u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0xa5u));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-2164), (uint32_t)(0u));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8a4u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xa5u, 0u, pnx_esp, 8u, 0xa5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-2224), (uint32_t)(0xa6u));
    xi_st32(pnx_sp0 + (-2228), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2160), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-2156), (uint32_t)(0u));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x8acu;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xa6u, 0u, pnx_esp, 8u, 0xa6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-2232), (uint32_t)(0xa7u));
    xi_st32(pnx_sp0 + (-2236), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1920), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x8b4u;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xa7u, 0u, pnx_esp, 8u, 0xa7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-2240), (uint32_t)(0xa8u));
    xi_st32(pnx_sp0 + (-2244), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1916), (uint32_t)(t10));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x8bcu;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xa8u, 0u, pnx_esp, 8u, 0xa8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-2248), (uint32_t)(0xa9u));
    xi_st32(pnx_sp0 + (-2252), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1912), (uint32_t)(t13));
    *out_ecx = t14;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x8c4u;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xa9u, 0u, pnx_esp, 8u, 0xa9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-2256), (uint32_t)(0xaau));
    xi_st32(pnx_sp0 + (-2260), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1908), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-1904), (uint32_t)(0u));
    *out_ecx = t17;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x8ccu;
    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xaau, 0u, pnx_esp, 8u, 0xaau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-2264), (uint32_t)(0xabu));
    xi_st32(pnx_sp0 + (-2268), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1940), (uint32_t)(t19));
    *out_ecx = t20;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x8d4u;
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xabu, 0u, pnx_esp, 8u, 0xabu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-1936), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0xacu));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(8u));
    *out_ecx = t23;
    *out_edx = t24;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t25 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xacu, 0u, pnx_esp, 8u, 0xacu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0xadu));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1932), (uint32_t)(t25));
    *out_ecx = t26;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x8a4u;
    t28 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xadu, 0u, pnx_esp, 8u, 0xadu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-2224), (uint32_t)(0xaeu));
    xi_st32(pnx_sp0 + (-2228), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1928), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-1924), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2096), (uint32_t)(0x103d3c84u));
    *out_ecx = t29;
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0x8acu;
    t31 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xaeu, 0u, pnx_esp, 8u, 0xaeu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-2232), (uint32_t)(0xb0u));
    xi_st32(pnx_sp0 + (-2236), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2092), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-2088), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2036), (uint32_t)(0x103d3c84u));
    *out_ecx = t32;
    *out_edx = t33;
    pnx_esp = pnx_sp0_src - 0x8b4u;
    t34 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb0u, 0u, pnx_esp, 8u, 0xb0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-2240), (uint32_t)(0xb1u));
    xi_st32(pnx_sp0 + (-2244), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2032), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-2028), (uint32_t)(0u));
    *out_ecx = t35;
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0x8bcu;
    t37 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb1u, 0u, pnx_esp, 8u, 0xb1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-2248), (uint32_t)(0xb2u));
    xi_st32(pnx_sp0 + (-2252), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2012), (uint32_t)(t37));
    *out_ecx = t38;
    *out_edx = t39;
    pnx_esp = pnx_sp0_src - 0x8c4u;
    t40 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb2u, 0u, pnx_esp, 8u, 0xb2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-2256), (uint32_t)(0xb3u));
    xi_st32(pnx_sp0 + (-2260), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2008), (uint32_t)(t40));
    *out_ecx = t41;
    *out_edx = t42;
    pnx_esp = pnx_sp0_src - 0x8ccu;
    t43 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb3u, 0u, pnx_esp, 8u, 0xb3u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-2264), (uint32_t)(0xb4u));
    xi_st32(pnx_sp0 + (-2268), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2004), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-2000), (uint32_t)(0u));
    *out_ecx = t44;
    *out_edx = t45;
    pnx_esp = pnx_sp0_src - 0x8d4u;
    t46 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb4u, 0u, pnx_esp, 8u, 0xb4u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0xb5u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2108), (uint32_t)(t46));
    *out_ecx = t47;
    *out_edx = t48;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t49 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb5u, 0u, pnx_esp, 8u, 0xb5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0xb6u));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2104), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-2100), (uint32_t)(0u));
    *out_ecx = t50;
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0x8a4u;
    t52 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb6u, 0u, pnx_esp, 8u, 0xb6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-2224), (uint32_t)(0xb7u));
    xi_st32(pnx_sp0 + (-2228), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2060), (uint32_t)(t52));
    *out_ecx = t53;
    *out_edx = t54;
    pnx_esp = pnx_sp0_src - 0x8acu;
    t55 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb7u, 0u, pnx_esp, 8u, 0xb7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    xi_st32(pnx_sp0 + (-2232), (uint32_t)(0xb8u));
    xi_st32(pnx_sp0 + (-2236), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-2052), (uint32_t)(0u));
    *out_ecx = t56;
    *out_edx = t57;
    pnx_esp = pnx_sp0_src - 0x8b4u;
    t58 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb8u, 0u, pnx_esp, 8u, 0xb8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-2240), (uint32_t)(0xb9u));
    xi_st32(pnx_sp0 + (-2244), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2084), (uint32_t)(t58));
    *out_ecx = t59;
    *out_edx = t60;
    pnx_esp = pnx_sp0_src - 0x8bcu;
    t61 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb9u, 0u, pnx_esp, 8u, 0xb9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-2248), (uint32_t)(0xcdu));
    xi_st32(pnx_sp0 + (-2252), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(t61));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1996), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1992), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1988), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1984), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1960), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1956), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1952), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1948), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1944), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1980), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1976), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1972), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1968), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1964), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2152), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-2148), (uint32_t)(0u));
    *out_ecx = t62;
    *out_edx = t63;
    pnx_esp = pnx_sp0_src - 0x8c4u;
    t64 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xcdu, 0u, pnx_esp, 8u, 0xcdu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    xi_st32(pnx_sp0 + (-2256), (uint32_t)(0xceu));
    xi_st32(pnx_sp0 + (-2260), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(t64));
    *out_ecx = t65;
    *out_edx = t66;
    pnx_esp = pnx_sp0_src - 0x8ccu;
    t67 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xceu, 0u, pnx_esp, 8u, 0xceu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    xi_st32(pnx_sp0 + (-2264), (uint32_t)(0xcfu));
    xi_st32(pnx_sp0 + (-2268), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2128), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-2124), (uint32_t)(0u));
    *out_ecx = t68;
    *out_edx = t69;
    pnx_esp = pnx_sp0_src - 0x8d4u;
    t70 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xcfu, 0u, pnx_esp, 8u, 0xcfu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-2120), (uint32_t)(t70));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0xd0u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(8u));
    *out_ecx = t71;
    *out_edx = t72;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t73 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd0u, 0u, pnx_esp, 8u, 0xd0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0xd1u));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2116), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-2112), (uint32_t)(0u));
    *out_ecx = t74;
    *out_edx = t75;
    pnx_esp = pnx_sp0_src - 0x8a4u;
    t76 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd1u, 0u, pnx_esp, 8u, 0xd1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    xi_st32(pnx_sp0 + (-2224), (uint32_t)(0xd2u));
    xi_st32(pnx_sp0 + (-2228), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2144), (uint32_t)(t76));
    *out_ecx = t77;
    *out_edx = t78;
    pnx_esp = pnx_sp0_src - 0x8acu;
    t79 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd2u, 0u, pnx_esp, 8u, 0xd2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t80 = (*out_ecx);
    t81 = (*out_edx);
    xi_st32(pnx_sp0 + (-2232), (uint32_t)(0xd3u));
    xi_st32(pnx_sp0 + (-2236), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(0u));
    *out_ecx = t80;
    *out_edx = t81;
    pnx_esp = pnx_sp0_src - 0x8b4u;
    t82 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd3u, 0u, pnx_esp, 8u, 0xd3u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    xi_st32(pnx_sp0 + (-2240), (uint32_t)(0xd4u));
    xi_st32(pnx_sp0 + (-2244), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2072), (uint32_t)(t82));
    *out_ecx = t83;
    *out_edx = t84;
    pnx_esp = pnx_sp0_src - 0x8bcu;
    t85 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd4u, 0u, pnx_esp, 8u, 0xd4u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    xi_st32(pnx_sp0 + (-2248), (uint32_t)(0xd5u));
    xi_st32(pnx_sp0 + (-2252), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(t85));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(0u));
    *out_ecx = t86;
    *out_edx = t87;
    pnx_esp = pnx_sp0_src - 0x8c4u;
    t88 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd5u, 0u, pnx_esp, 8u, 0xd5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    xi_st32(pnx_sp0 + (-2048), (uint32_t)(t88));
    xi_st32(pnx_sp0 + (-2256), (uint32_t)(0xd6u));
    xi_st32(pnx_sp0 + (-2260), (uint32_t)(8u));
    *out_ecx = t89;
    *out_edx = t90;
    pnx_esp = pnx_sp0_src - 0x8ccu;
    t91 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xd6u, 0u, pnx_esp, 8u, 0xd6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    xi_st32(pnx_sp0 + (-2264), (uint32_t)(0xbau));
    xi_st32(pnx_sp0 + (-2268), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2044), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-2040), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2176), (uint32_t)(0u));
    *out_ecx = t92;
    *out_edx = t93;
    pnx_esp = pnx_sp0_src - 0x8d4u;
    t94 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbau, 0u, pnx_esp, 8u, 0xbau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t95 = (*out_ecx);
    t96 = (*out_edx);
    xi_st32(pnx_sp0 + (-2024), (uint32_t)(t94));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0xbbu));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t97 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbbu, 0u, pnx_esp, 8u, 0xbbu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-2020), (uint32_t)(t97));
    xi_st32(pnx_sp0 + (-1900), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2168))));
    xi_st32(pnx_sp0 + (-1896), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2160))));
    xi_st32(pnx_sp0 + (-1892), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1920))));
    xi_st32(pnx_sp0 + (-1888), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1940))));
    xi_st32(pnx_sp0 + (-1884), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2096))));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2036))));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2012))));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2108))));
    xi_st32(pnx_sp0 + (-1868), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2060))));
    xi_st32(pnx_sp0 + (-1864), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2084))));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1996))));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1960))));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1980))));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2152))));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2132))));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2120))));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2144))));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2072))));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2172))));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2176))));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2176))));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2176))));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2176))));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2176))));
    xi_st32(pnx_sp0 + (-1800), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2176))));
    xi_st32(pnx_sp0 + (-1796), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2024))));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))));
    xi_st32(pnx_sp0 + (-2016), (uint32_t)(0u));
    t98 = xi_ld32(self + (24));
    t99 = xi_ld32(self + (8));
    t100 = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(self + (24)) * 4u - 0x76cu));
    xi_st16(pnx_sp0 + (-2184), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2182), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2180), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2178), (uint16_t)(0u));
    t101 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, t99), (uint32_t)(pnx_sp0_src + (uint32_t)(-2184)), t98, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t102 = (*out_ecx);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2184));
    (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))), 0u);
    t103 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t103 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        edi = t100;
        goto L_1023cc4c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t103 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    edi = t100;
E_1023cc42:
    if (ecx == 2u) goto L_1023cc50;
E_1023cc47:
    if (ecx == 3u) goto L_1023cc50;
L_1023cc4c: ;
E_1023cc4c:
    if (ecx == 0u) goto L_1023cc56;
L_1023cc50: ;
E_1023cc50:
    xi_st16(pnx_sp0 + (-2184), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-2184)) + 0x30u)));
L_1023cc56: ;
E_1023cc56:
    if ((uint32_t)(int8_t)xi_ld8(self + (42464)) > 3u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (42464));
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023d031;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (42464));
E_1023cc66:
    switch (eax)
    {
    case 0: goto L_1023cc6d;
    case 1: goto L_1023cd1b;
    case 2: goto L_1023cf28;
    case 3: goto L_1023cfb4;
    default: XI_TRAP(0x23cc66u, "switch");
    }
    return 0;
L_1023cc6d: ;
E_1023cc6d:
    if (xi_ld32(self + (24)) != 4u)
    {
        eax = xi_ld32(self + (24));
        goto L_1023cc7d;
    }
    eax = xi_ld32(self + (24));
E_1023cc75:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x29u));
    loc_8a4 = 0x29u;
L_1023cce1: ;
E_1023cce1:
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0xau));
    loc_8a8 = 0xau;
L_1023cce3: ;
E_1023cce3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8a0u;
    t162 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_8a4, 0u, pnx_esp, loc_8a8, loc_8a4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t163 = (*out_ecx);
    t164 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t162));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    pnx_esp = pnx_sp0_src - 0x894u;
    t165 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t162, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-2220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))));
    xi_st32(pnx_sp0 + (-2224), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2184));
    pnx_esp = pnx_sp0_src - 0x8a8u;
    t166 = (IwMenu_DrawMessageText(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-2184)), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t167 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t167;
    return t166;
L_1023cc7d: ;
E_1023cc7d:
    if (eax != 5u) goto L_1023cc8f;
E_1023cc82:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xafu));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
    loc_8a4 = 0xafu;
    loc_8a8 = 8u;
    goto L_1023cce3;
L_1023cc8f: ;
E_1023cc8f:
    if (eax != 0xau) goto L_1023ccd2;
E_1023cc94:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0x1bu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8a0u;
    t156 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 6u, 0u, pnx_esp, 0x1bu, 6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t157 = (*out_ecx);
    t158 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t156));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    pnx_esp = pnx_sp0_src - 0x894u;
    t159 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t156, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-2220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))));
    xi_st32(pnx_sp0 + (-2224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    pnx_esp = pnx_sp0_src - 0x8a8u;
    t160 = (CIwLicenceMenu_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), (uint32_t)(pnx_sp0_src + (uint32_t)(-2184)), (pnx_esp - 0xcu)), 0u);
    t161 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t161;
    return t160;
L_1023ccd2: ;
E_1023ccd2:
    if (eax != 0xdu)
    {
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023cef6;
    }
E_1023ccdb:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x52u));
    loc_8a4 = 0x52u;
    goto L_1023cce1;
L_1023cd1b: ;
E_1023cd1b:
    if (xi_ld32(self + (42456)) != 0u)
    {
E_1023cdcd:
        t133 = xi_ld8(self + (42456));
        t134 = xi_ld32(self + (24));
        xi_st8(pnx_sp0 + (-2185), (uint8_t)((uint8_t)(t133 + 0x40u)));
        if (t134 != 0xbu)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t133 + 0x40u);
            ecx = t134;
            goto L_1023ce25;
        }
        ecx = t134;
E_1023cde1:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xc7u));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8a0u;
        t135 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc7u, 0u, pnx_esp, 8u, 0xc7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t136 = (*out_edx);
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(t135));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
        *out_ebx = 0u;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
        pnx_esp = pnx_sp0_src - 0x894u;
        t137 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t135, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t138 = (*out_ecx);
        t139 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-2185));
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(t139));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
        *out_ecx = t138;
        *out_edx = t139;
        pnx_esp = pnx_sp0_src - 0x8a0u;
        t140 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc8u, 0u, pnx_esp, 8u, 0xc8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t141 = (*out_ecx);
        t142 = (*out_edx);
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(t140));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
        ecx = t141;
        edx = t142;
        loc_8a4 = t140;
L_1023ce6c: ;
E_1023ce6c:
        *out_ebx = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x894u;
        t150 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1536)), loc_8a4, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t151 = (*out_ecx);
        eax = (t150 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2185));
        ecx = t151;
        loc_890 = xi_ld32(pnx_sp0 + (-2192));
        loc_894 = xi_ld32(pnx_sp0 + (-2196));
        loc_898 = xi_ld32(pnx_sp0 + (-2200));
        loc_89c = xi_ld32(pnx_sp0 + (-2204));
L_1023ce78: ;
E_1023ce78:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa600u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa5e8u));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(int8_t)eax));
        xi_st32(pnx_sp0 + (-2220), (uint32_t)(0xcbu));
        xi_st32(pnx_sp0 + (-2224), (uint32_t)(8u));
        *out_eax = (uint32_t)(int8_t)eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa600u);
        pnx_esp = pnx_sp0_src - 0x8a8u;
        t152 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xcbu, 0u, pnx_esp, 8u, 0xcbu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t153 = (*out_edx);
        xi_st32(pnx_sp0 + (-2220), (uint32_t)(t152));
        xi_st32(pnx_sp0 + (-2224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t152, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    else
    {
E_1023cd27:
        if (xi_ld32(self + (24)) != 0xbu)
        {
            eax = xi_ld32(self + (24));
            goto L_1023cd57;
        }
        eax = xi_ld32(self + (24));
E_1023cd2f:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xc7u));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
        pnx_esp = pnx_sp0_src - 0x8a0u;
        t116 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc7u, 0u, pnx_esp, 8u, 0xc7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t117 = (*out_ecx);
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(t116));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
        *out_ebx = 0u;
        *out_ecx = t117;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
        pnx_esp = pnx_sp0_src - 0x894u;
        t118 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t116, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t119 = (*out_ecx);
        t120 = (*out_edx);
        xi_st32(pnx_sp0 + (-2220), (uint32_t)(0xecu));
        eax = t118;
        ecx = t119;
        edx = t120;
        loc_8ac = 0xecu;
L_1023cd82: ;
E_1023cd82:
        xi_st32(pnx_sp0 + (-2224), (uint32_t)(8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8a8u;
        t126 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_8ac, 0u, pnx_esp, 8u, loc_8ac, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t127 = (*out_ecx);
        t128 = (*out_edx);
        xi_st32(pnx_sp0 + (-2228), (uint32_t)(t126));
        xi_st32(pnx_sp0 + (-2232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
        *out_edx = t128;
        pnx_esp = pnx_sp0_src - 0x8a4u;
        t129 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1536)), t126, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t130 = (*out_edx);
        eax = t129;
        edx = t130;
        loc_890 = xi_ld32(pnx_sp0 + (-2192));
        loc_894 = xi_ld32(pnx_sp0 + (-2196));
        loc_898 = xi_ld32(pnx_sp0 + (-2200));
        loc_89c = xi_ld32(pnx_sp0 + (-2204));
L_1023cd9a: ;
E_1023cd9a:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa600u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa5e8u));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)(0xeeu));
        xi_st32(pnx_sp0 + (-2220), (uint32_t)(8u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa600u);
        pnx_esp = pnx_sp0_src - 0x8a4u;
        t131 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xeeu, 0u, pnx_esp, 8u, 0xeeu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t132 = (*out_ecx);
        xi_st32(pnx_sp0 + (-2216), (uint32_t)(t131));
        xi_st32(pnx_sp0 + (-2220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = 0u;
        pnx_esp = pnx_sp0_src - 0x898u;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t131, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_1023ceaa:
    xi_st8(pnx_sp0 + (-1792), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = ((uint32_t)(pnx_sp0_src + (uint32_t)(-256)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1023cef2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = ((uint32_t)(pnx_sp0_src + (uint32_t)(-256)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1023cee8:
    if (eax == 2u) goto L_1023cf0f;
E_1023ceed:
    if (eax == 3u) goto L_1023cf0f;
L_1023cef2: ;
E_1023cef2:
    if (eax != 0u) goto L_1023cf0f;
    loc_890 = xi_ld32(pnx_sp0 + (-2192));
    loc_894 = xi_ld32(pnx_sp0 + (-2196));
    loc_898 = xi_ld32(pnx_sp0 + (-2200));
    loc_89c = xi_ld32(pnx_sp0 + (-2204));
L_1023cef6: ;
E_1023cef6:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2184));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t168 = (IwMenu_DrawMessageText(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-2184)), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t169 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-2192));
    *out_esi = xi_ld32(pnx_sp0 + (-2200));
    *out_edi = xi_ld32(pnx_sp0 + (-2204));
    *out_ebp = xi_ld32(pnx_sp0 + (-2196));
    *out_edx = t169;
    return t168;
L_1023cd57: ;
E_1023cd57:
    if (eax != 0xcu)
    {
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023cd9a;
    }
E_1023cd5c:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xc9u));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    pnx_esp = pnx_sp0_src - 0x8a0u;
    t121 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc9u, 0u, pnx_esp, 8u, 0xc9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t122 = (*out_ecx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t121));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_ebx = 0u;
    *out_ecx = t122;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    pnx_esp = pnx_sp0_src - 0x894u;
    t123 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t121, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t124 = (*out_ecx);
    t125 = (*out_edx);
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(0xedu));
    eax = t123;
    ecx = t124;
    edx = t125;
    loc_8ac = 0xedu;
    goto L_1023cd82;
L_1023ce25: ;
E_1023ce25:
    if (ecx != 0xcu)
    {
        loc_890 = in_ebx;
        loc_894 = in_ebp;
        loc_898 = in_esi;
        loc_89c = in_edi;
        goto L_1023ce78;
    }
E_1023ce2a:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xc9u));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    pnx_esp = pnx_sp0_src - 0x8a0u;
    t143 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc9u, 0u, pnx_esp, 8u, 0xc9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t144 = (*out_ecx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t143));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_ebx = 0u;
    *out_ecx = t144;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    pnx_esp = pnx_sp0_src - 0x894u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t143, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    t147 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-2185));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(t147));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0xcau));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(8u));
    *out_eax = t147;
    *out_edx = t146;
    pnx_esp = pnx_sp0_src - 0x8a0u;
    t148 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xcau, 0u, pnx_esp, 8u, 0xcau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t149 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t148));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
    eax = t148;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
    edx = t149;
    loc_8a4 = t148;
    goto L_1023ce6c;
L_1023cf0f: ;
E_1023cf0f:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2184))));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x89cu);
    t154 = (CIwYesNoMenu_DrawMessageText(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-2184)), edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t155 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-2192));
    *out_esi = xi_ld32(pnx_sp0 + (-2200));
    *out_edi = xi_ld32(pnx_sp0 + (-2204));
    *out_ebp = xi_ld32(pnx_sp0 + (-2196));
    *out_edx = t155;
    return t154;
L_1023cf28: ;
E_1023cf28:
    ebx = 0u;
    edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2182)) + 1u;
    loc_890 = in_ebx;
    loc_894 = in_ebp;
    loc_898 = in_esi;
    loc_89c = in_edi;
L_1023cf2e: ;
E_1023cf2e:
    if (ebx + xi_ld32(self + (42452)) == xi_ld32(self + (42460)))
    {
        eax = ebx + xi_ld32(self + (42452));
        edx = xi_ld32(self + (42452));
        goto L_1023d031;
    }
    eax = ebx + xi_ld32(self + (42452));
E_1023cf45:
    t110 = (uint32_t)(uintptr_t)(eax * 0xd4u + (uint32_t)(uintptr_t)(self) + 0x38u);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(t110));
    t111 = xi_ld32(XI_PTRP(unsigned char *, eax * 0xd4u + (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t111));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(0x10388384u));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
    *out_edx = t110;
    pnx_esp = pnx_sp0_src - 0x898u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1792)), 0x10388384u, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t112 = (*out_ecx);
    t113 = (*out_edx);
    if (ebx != xi_ld32(self + (42456)))
    {
        ecx = t112;
        edx = t113;
E_1023cf88:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
        loc_8a0 = 0x80808080u;
    }
    else
    {
        eax = xi_ld32(self + (42456));
        ecx = t112;
E_1023cf79:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x807f7f00u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
        loc_8a0 = 0x807f7f00u;
    }
E_1023cf95:
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(0x50u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x888u;
    t114 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, 0x50u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))), (uint32_t)(uintptr_t)(loc_8a0), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2188))));
    t115 = (*out_edx);
    if ((int32_t)(ebx + 1u) < 9)
    {
        ebx = ebx + 1u;
        edi = edi + 0xcu;
        loc_890 = xi_ld32(pnx_sp0 + (-2192));
        loc_894 = xi_ld32(pnx_sp0 + (-2196));
        loc_898 = xi_ld32(pnx_sp0 + (-2200));
        loc_89c = xi_ld32(pnx_sp0 + (-2204));
        goto L_1023cf2e;
    }
    eax = t114;
    edx = t115;
E_1023cfa9:
    *out_ebx = xi_ld32(pnx_sp0 + (-2192));
    *out_esi = xi_ld32(pnx_sp0 + (-2200));
    *out_edi = xi_ld32(pnx_sp0 + (-2204));
    *out_ebp = xi_ld32(pnx_sp0 + (-2196));
    *out_edx = edx;
    return eax;
L_1023cfb4: ;
E_1023cfb4:
    ebx = 0u;
    ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2184));
    edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2182)) + 4u;
    loc_890 = in_ebx;
    loc_894 = in_ebp;
    loc_898 = in_esi;
    loc_89c = in_edi;
L_1023cfc1: ;
E_1023cfc1:
    if (ebx + xi_ld32(self + (42452)) == xi_ld32(self + (42460)))
    {
        eax = ebx + xi_ld32(self + (42452));
        goto L_1023d031;
    }
    eax = ebx + xi_ld32(self + (42452));
E_1023cfd4:
    t105 = (uint32_t)(uintptr_t)(eax * 0xd4u + (uint32_t)(uintptr_t)(self) + 0x38u);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(t105));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
    *out_edx = eax * 0x36u - eax;
    pnx_esp = pnx_sp0_src - 0x894u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1792)), 0x1034f7e0u, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t106 = (*out_ecx);
    t107 = (*out_edx);
    if (ebx != xi_ld32(self + (42456)))
    {
        ecx = t106;
        edx = t107;
E_1023d011:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
        loc_8a0 = 0x80808080u;
    }
    else
    {
        eax = xi_ld32(self + (42456));
        ecx = t106;
E_1023d002:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x807f7f00u));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
        loc_8a0 = 0x807f7f00u;
    }
E_1023d01e:
    xi_st32(pnx_sp0 + (-2216), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x888u;
    t108 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))), (uint32_t)(uintptr_t)(loc_8a0), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2188))));
    t109 = (*out_edx);
    if ((int32_t)(ebx + 1u) < 9)
    {
        edx = t109;
        ebx = ebx + 1u;
        edi = edi + 0xcu;
        loc_890 = xi_ld32(pnx_sp0 + (-2192));
        loc_894 = xi_ld32(pnx_sp0 + (-2196));
        loc_898 = xi_ld32(pnx_sp0 + (-2200));
        loc_89c = xi_ld32(pnx_sp0 + (-2204));
        goto L_1023cfc1;
    }
    eax = t108;
    edx = t109;
    loc_890 = xi_ld32(pnx_sp0 + (-2192));
    loc_894 = xi_ld32(pnx_sp0 + (-2196));
    loc_898 = xi_ld32(pnx_sp0 + (-2200));
    loc_89c = xi_ld32(pnx_sp0 + (-2204));
L_1023d031: ;
E_1023d031:
    *out_ebx = loc_890;
    *out_esi = loc_898;
    *out_edi = loc_89c;
    *out_ebp = loc_894;
    *out_edx = edx;
    return eax;
}
