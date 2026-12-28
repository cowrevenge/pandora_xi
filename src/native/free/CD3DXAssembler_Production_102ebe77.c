/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ebe77.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_Production_102ebe77.h"
#include "CD3DXAssembler_DecodeMask_102eb17e.h"
#include "CD3DXAssembler_DecodeSwizzle_102eb227.h"
#include "CD3DXAssembler_Error_102ea931.h"
#include "CD3DXAssembler_SetConstant_102eb669.h"
#include "CD3DXAssembler_UpdateDebugFileLine_102eb7e8.h"
#include "CD3DXDwStack_GetLastError_102f52d5.h"
#include "CD3DXDwStack_Pop_102f52a1.h"
#include "CD3DXDwStack_Push_102f5233.h"
#include "CD3DXSzStack_GetLastError_102f5408.h"
#include "CD3DXSzStack_Pop_102f53d4.h"
#include "CD3DXSzStack_Push_102f5321.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10313683_10313683.h"
#include "operator_delete_10311bf0.h"

void CD3DXAssembler_Production(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x6, uint32_t arg_0x7, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
double d11;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    double loc_18_f;
    uint32_t loc_20;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_c;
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
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ebe90u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ebe90;
    case 0x102ebe9fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ebe9f;
    case 0x102ebeadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebead;
    case 0x102ebeb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebeb8;
    case 0x102ebec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebec8;
    case 0x102ebecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ebecd;
    case 0x102ebed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebed3;
    case 0x102ebedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebeda;
    case 0x102ebee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebee6;
    case 0x102ebef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ebef2;
    case 0x102ebf03u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ebf03;
    case 0x102ebf11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebf11;
    case 0x102ebf1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebf1c;
    case 0x102ebf2du: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebf2d;
    case 0x102ebf3bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ebf3b;
    case 0x102ebf47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebf47;
    case 0x102ebf55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebf55;
    case 0x102ebf60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebf60;
    case 0x102ebf6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebf6b;
    case 0x102ebf76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebf76;
    case 0x102ebf84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebf84;
    case 0x102ebf89u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ebf89;
    case 0x102ebf97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebf97;
    case 0x102ebfa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebfa2;
    case 0x102ebfadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebfad;
    case 0x102ebfb9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ebfb9;
    case 0x102ebfc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebfc5;
    case 0x102ebfd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebfd3;
    case 0x102ebfdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebfde;
    case 0x102ebfebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ebfeb;
    case 0x102ebff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ebff9;
    case 0x102ec005u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec005;
    case 0x102ec013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec013;
    case 0x102ec01eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec01e;
    case 0x102ec02cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec02c;
    case 0x102ec037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec037;
    case 0x102ec044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec044;
    case 0x102ec052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec052;
    case 0x102ec05cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec05c;
    case 0x102ec068u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec068;
    case 0x102ec076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec076;
    case 0x102ec081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec081;
    case 0x102ec08cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec08c;
    case 0x102ec09au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec09a;
    case 0x102ec0a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec0a5;
    case 0x102ec0aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec0ae;
    case 0x102ec0bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec0bb;
    case 0x102ec0d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ec0d0;
    case 0x102ec0ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec0dd;
    case 0x102ec0ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec0eb;
    case 0x102ec0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec0f5;
    case 0x102ec0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec0ff;
    case 0x102ec10bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec10b;
    case 0x102ec119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec119;
    case 0x102ec124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec124;
    case 0x102ec12fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec12f;
    case 0x102ec13au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec13a;
    case 0x102ec148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec148;
    case 0x102ec153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec153;
    case 0x102ec160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec160;
    case 0x102ec16eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec16e;
    case 0x102ec178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec178;
    case 0x102ec182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec182;
    case 0x102ec18cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec18c;
    case 0x102ec198u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec198;
    case 0x102ec1a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec1a6;
    case 0x102ec1aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec1aa;
    case 0x102ec1b2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec1b2;
    case 0x102ec1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec1bd;
    case 0x102ec1ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec1cc;
    case 0x102ec1e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec1e4;
    case 0x102ec1eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec1ee;
    case 0x102ec1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec1fc;
    case 0x102ec204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec204;
    case 0x102ec20cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec20c;
    case 0x102ec219u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec219;
    case 0x102ec227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec227;
    case 0x102ec231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec231;
    case 0x102ec241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec241;
    case 0x102ec254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec254;
    case 0x102ec25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec25e;
    case 0x102ec268u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec268;
    case 0x102ec276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec276;
    case 0x102ec285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec285;
    case 0x102ec293u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec293;
    case 0x102ec298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec298;
    case 0x102ec29eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec29e;
    case 0x102ec2a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2a5;
    case 0x102ec2aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2ae;
    case 0x102ec2b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2b5;
    case 0x102ec2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2bc;
    case 0x102ec2c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2c3;
    case 0x102ec2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2ca;
    case 0x102ec2d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2d5;
    case 0x102ec2dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2dc;
    case 0x102ec2eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2ea;
    case 0x102ec2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec2f8;
    case 0x102ec306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec306;
    case 0x102ec312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec312;
    case 0x102ec31au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec31a;
    case 0x102ec326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec326;
    case 0x102ec334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec334;
    case 0x102ec33du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec33d;
    case 0x102ec344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec344;
    case 0x102ec350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec350;
    case 0x102ec35fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec35f;
    case 0x102ec366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec366;
    case 0x102ec36cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec36c;
    case 0x102ec371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec371;
    case 0x102ec377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec377;
    case 0x102ec379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec379;
    case 0x102ec389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec389;
    case 0x102ec38fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec38f;
    case 0x102ec39du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec39d;
    case 0x102ec3acu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec3ac;
    case 0x102ec3b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec3b7;
    case 0x102ec3c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec3c6;
    case 0x102ec3deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec3de;
    case 0x102ec3e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec3e8;
    case 0x102ec3f8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec3f8;
    case 0x102ec403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec403;
    case 0x102ec412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec412;
    case 0x102ec42au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec42a;
    case 0x102ec438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec438;
    case 0x102ec440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec440;
    case 0x102ec44cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec44c;
    case 0x102ec457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec457;
    case 0x102ec466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec466;
    case 0x102ec47du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec47d;
    case 0x102ec48bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec48b;
    case 0x102ec495u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec495;
    case 0x102ec4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec4a3;
    case 0x102ec4acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec4ac;
    case 0x102ec4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec4b3;
    case 0x102ec4bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec4bc;
    case 0x102ec4c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec4c1;
    case 0x102ec4c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec4c7;
    case 0x102ec4c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec4c9;
    case 0x102ec4ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec4ce;
    case 0x102ec4d5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec4d5;
    case 0x102ec4e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec4e1;
    case 0x102ec4eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec4ea;
    case 0x102ec4f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec4f5;
    case 0x102ec4f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec4f7;
    case 0x102ec502u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec502;
    case 0x102ec510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec510;
    case 0x102ec51bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec51b;
    case 0x102ec529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec529;
    case 0x102ec530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec530;
    case 0x102ec539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec539;
    case 0x102ec540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec540;
    case 0x102ec545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec545;
    case 0x102ec54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec54a;
    case 0x102ec550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec550;
    case 0x102ec552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec552;
    case 0x102ec55au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec55a;
    case 0x102ec566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec566;
    case 0x102ec574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec574;
    case 0x102ec588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec588;
    case 0x102ec593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102ec593;
    case 0x102ec595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec595;
    case 0x102ec5a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ec5a4;
    case 0x102ec5abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec5ab;
    case 0x102ec5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ec5b1;
    case 0x102ec5bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec5bb;
    case 0x102ec5c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec5c8;
    case 0x102ec5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec5cf;
    case 0x102ec5d4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec5d4;
    case 0x102ec5ddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec5dd;
    case 0x102ec5e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec5e8;
    case 0x102ec5eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ec5ea;
    case 0x102ec5f8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec5f8;
    case 0x102ec604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec604;
    case 0x102ec60eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ec60e;
    case 0x102ec616u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec616;
    case 0x102ec622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec622;
    case 0x102ec62cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ec62c;
    case 0x102ec632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ec632;
    case 0x102ec634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ec634;
    case 0x102ec639u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec639;
    case 0x102ec647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102ec647;
    case 0x102ec653u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec653;
    case 0x102ec661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec661;
    case 0x102ec66cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec66c;
    case 0x102ec678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec678;
    case 0x102ec67fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ec67f;
    case 0x102ec694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec694;
    case 0x102ec697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_102ec697;
    case 0x102ec69au: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_102ec69a;
    case 0x102ec69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_102ec69d;
    case 0x102ec6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ec6a2;
    case 0x102ec6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ec6a3;
    case 0x102ec6aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6aa;
    case 0x102ec6aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6ae;
    case 0x102ec6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6b6;
    case 0x102ec6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6ba;
    case 0x102ec6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6c2;
    case 0x102ec6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6c6;
    case 0x102ec6ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6ce;
    case 0x102ec6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6d2;
    case 0x102ec6dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6da;
    case 0x102ec6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6de;
    case 0x102ec6e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6e6;
    case 0x102ec6eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ec6ea;
    case 0x102ec6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ec6fa;
    case 0x102ec6fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ec6fd;
    default: break;
    }
E_102ebe77:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    if (arg_0x4 - 4u > 0x2eu)
    {
        eax = arg_0x4 - 4u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        goto L_102ec6a3;
    }
    eax = arg_0x4 - 4u;
E_102ebe90:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102ec703u + xi_ld8(XI_PTR(unsigned char *, 0x102ec77fu + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102ebe9fu: goto L_102ebe9f;
    case 0x102ebef2u: edx = in_edx; loc_4 = in_ebp; loc_38 = in_ebx; loc_3c = in_esi; loc_40 = in_edi; goto L_102ebef2;
    case 0x102ebf03u: goto L_102ebf03;
    case 0x102ebf3bu: goto L_102ebf3b;
    case 0x102ebf89u: goto L_102ebf89;
    case 0x102ebfb9u: goto L_102ebfb9;
    case 0x102ec005u: goto L_102ec005;
    case 0x102ec068u: goto L_102ec068;
    case 0x102ec10bu: goto L_102ec10b;
    case 0x102ec198u: goto L_102ec198;
    case 0x102ec1b2u: goto L_102ec1b2;
    case 0x102ec219u: goto L_102ec219;
    case 0x102ec268u: goto L_102ec268;
    case 0x102ec31au: goto L_102ec31a;
    case 0x102ec38fu: goto L_102ec38f;
    case 0x102ec3acu: goto L_102ec3ac;
    case 0x102ec3f8u: goto L_102ec3f8;
    case 0x102ec44cu: goto L_102ec44c;
    case 0x102ec495u: goto L_102ec495;
    case 0x102ec4d5u: goto L_102ec4d5;
    case 0x102ec502u: goto L_102ec502;
    case 0x102ec55au: goto L_102ec55a;
    case 0x102ec5abu: eax = xi_ld8(XI_PTR(unsigned char *, 0x102ec77fu + eax)); goto L_102ec5ab;
    case 0x102ec5d4u: eax = xi_ld8(XI_PTR(unsigned char *, 0x102ec77fu + eax)); goto L_102ec5d4;
    case 0x102ec5f8u: goto L_102ec5f8;
    case 0x102ec616u: goto L_102ec616;
    case 0x102ec639u: goto L_102ec639;
    case 0x102ec653u: goto L_102ec653;
    case 0x102ec66cu: goto L_102ec66c;
    case 0x102ec67fu: goto L_102ec67f;
    case 0x102ec6a2u: eax = xi_ld8(XI_PTR(unsigned char *, 0x102ec77fu + eax)); edx = in_edx; ebx = in_ebx; loc_4 = in_ebp; loc_38 = in_ebx; loc_3c = in_esi; loc_40 = in_edi; goto L_102ec6a2;
    default: XI_TRAP(0x102ebe98u, "switch");
    }
    return;
L_102ebe9f: ;
E_102ebe9f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t185 = (*out_edx);
    edx = t185;
E_102ebead:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t186 = (*out_edx);
    edx = t186;
E_102ebeb8:
    t187 = arg_0x4;
    if (((t187 | xi_ld32(pnx_sp0 + (-16))) & 0xffffff00u) == 0u)
    {
        eax = t187;
        goto L_102ebeda;
    }
    eax = t187;
    ecx = t187 | xi_ld32(pnx_sp0 + (-16));
L_102ebec8: ;
E_102ebec8:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a4cu));
    loc_44 = 0x10346a4cu;
L_102ebecd: ;
E_102ebecd:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t188 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102ea931u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56)))));
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
E_102ebed3:
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102ec6a2: ;
E_102ec6a2:
    edi = loc_40;
L_102ec6a3: ;
E_102ec6a3:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t192 = (uint32_t)(uintptr_t)(CD3DXSzStack_GetLastError((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t193 = (*out_ecx);
    t194 = (*out_edx);
    eax = t192;
    ecx = t193;
    edx = t194;
E_102ec6aa:
    if ((int32_t)eax < 0) goto L_102ec6ea;
E_102ec6ae:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t195 = (uint32_t)(uintptr_t)(CD3DXDwStack_GetLastError((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u)));
    t196 = (*out_ecx);
    t197 = (*out_edx);
    eax = t195;
    ecx = t196;
    edx = t197;
E_102ec6b6:
    if ((int32_t)eax < 0) goto L_102ec6ea;
E_102ec6ba:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t198 = (uint32_t)(uintptr_t)(CD3DXDwStack_GetLastError((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u)));
    t199 = (*out_ecx);
    t200 = (*out_edx);
    eax = t198;
    ecx = t199;
    edx = t200;
E_102ec6c2:
    if ((int32_t)eax < 0) goto L_102ec6ea;
E_102ec6c6:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t201 = (uint32_t)(uintptr_t)(CD3DXDwStack_GetLastError((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u)));
    t202 = (*out_ecx);
    t203 = (*out_edx);
    eax = t201;
    ecx = t202;
    edx = t203;
E_102ec6ce:
    if ((int32_t)eax < 0) goto L_102ec6ea;
E_102ec6d2:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t204 = (uint32_t)(uintptr_t)(CD3DXDwStack_GetLastError((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u)));
    t205 = (*out_ecx);
    t206 = (*out_edx);
    eax = t204;
    ecx = t205;
    edx = t206;
E_102ec6da:
    if ((int32_t)eax < 0) goto L_102ec6ea;
E_102ec6de:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t207 = (uint32_t)(uintptr_t)(CD3DXDwStack_GetLastError((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u)));
    t208 = (*out_ecx);
    t209 = (*out_edx);
    eax = t207;
    ecx = t208;
    edx = t209;
E_102ec6e6:
    if ((int32_t)eax >= 0) goto L_102ec6fd;
L_102ec6ea: ;
E_102ec6ea:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3bbu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103468d4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x34u;
    *out_eax = (uint32_t)(uintptr_t)(CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), 0x103468d4u, in_af, in_cf, in_df, eax, in_ebp, ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
E_102ec6fa:
L_102ec6fd: ;
E_102ec6fd:
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102ebeda: ;
E_102ebeda:
    xi_st32(self + (172), (uint32_t)(0u));
    eax = eax | 0xfffffe00u;
L_102ebee6: ;
E_102ebee6:
    t190 = eax << 8u | xi_ld32(pnx_sp0 + (-16));
    xi_st32(self + (180), (uint32_t)(t190));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102ebef2: ;
E_102ebef2:
    t191 = xi_ld32(self + (464));
    xi_st32(self + (988), (uint32_t)(t191));
    eax = t191;
    ebx = in_ebx;
    goto L_102ec6a2;
L_102ebf03: ;
E_102ebf03:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t183 = (*out_edx);
    edx = t183;
E_102ebf11:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
E_102ebf1c:
    t184 = arg_0x4;
    if (((t184 | xi_ld32(pnx_sp0 + (-16))) & 0xffffff00u) != 0u)
    {
        eax = t184;
        ecx = 0xffffff00u;
        edx = t184 | xi_ld32(pnx_sp0 + (-16));
        goto L_102ebec8;
    }
    eax = t184;
    edx = t184 | xi_ld32(pnx_sp0 + (-16));
E_102ebf2d:
    xi_st32(self + (172), (uint32_t)(1u));
    eax = eax | 0xffffff00u;
    goto L_102ebee6;
L_102ebf3b: ;
E_102ebf3b:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t175 = (*out_edx);
    edx = t175;
E_102ebf47:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t176 = (*out_edx);
    edx = t176;
E_102ebf55:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t177 = (*out_edx);
    edx = t177;
E_102ebf60:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t178 = (*out_edx);
    edx = t178;
E_102ebf6b:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t179 = (*out_edx);
    edx = t179;
E_102ebf76:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    t180 = arg_0x4;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t180));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t181 = (uint32_t)(uintptr_t)((CD3DXAssembler_SetConstant(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t180, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t182 = (*out_edx);
    eax = t181;
    edx = t182;
E_102ebf84:
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ebf89: ;
E_102ebf89:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t169 = (*out_edx);
    edx = t169;
E_102ebf97:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t170 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t171 = (*out_edx);
    eax = t170;
    edx = t171;
E_102ebfa2:
    t172 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t172));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t173 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t172, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t174 = (*out_edx);
    eax = t173;
    edx = t174;
E_102ebfad:
    xi_st32(self + (160), (uint32_t)(xi_ld32(self + (160)) + 4u));
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ebfb9: ;
E_102ebfb9:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t160 = (*out_edx);
    edx = t160;
E_102ebfc5:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t161 = (*out_edx);
    edx = t161;
E_102ebfd3:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t162 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
E_102ebfde:
    t164 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t164));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t164, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t165 = (*out_edx);
    edx = t165;
E_102ebfeb:
    t166 = xi_ld32(pnx_sp0 + (-28)) | arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t166));
    *out_eax = t166;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t167 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t166, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_102ebff9:
    xi_st32(self + (160), (uint32_t)(xi_ld32(self + (160)) + 8u));
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec005: ;
E_102ec005:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t147 = (*out_edx);
    edx = t147;
E_102ec013:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t148 = (*out_edx);
    edx = t148;
E_102ec01e:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t149 = (*out_edx);
    edx = t149;
E_102ec02c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t150 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t151 = (*out_edx);
    eax = t150;
    edx = t151;
E_102ec037:
    t152 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t152));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t152, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t153 = (*out_edx);
    edx = t153;
E_102ec044:
    t154 = xi_ld32(pnx_sp0 + (-28)) | arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t154));
    *out_eax = t154;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t155 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t154, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t156 = (*out_edx);
    eax = t155;
    edx = t156;
E_102ec052:
    t157 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t157));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t158 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t157, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t159 = (*out_edx);
    eax = t158;
    edx = t159;
E_102ec05c:
    xi_st32(self + (160), (uint32_t)(xi_ld32(self + (160)) + 0xcu));
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec068: ;
E_102ec068:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t129 = (*out_edx);
    edx = t129;
E_102ec076:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t130 = (*out_edx);
    edx = t130;
E_102ec081:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t131 = (*out_edx);
    edx = t131;
E_102ec08c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t132 = (*out_edx);
    edx = t132;
E_102ec09a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t133 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
E_102ec0a5:
    if (xi_ld32(self + (172)) != 0u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
E_102ec0ae:
        if ((uint16_t)xi_ld32(pnx_sp0 + (-12)) != 3u)
        {
            eax = (uint16_t)xi_ld32(pnx_sp0 + (-12));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
E_102ec0bb:
            t135 = xi_ld32(pnx_sp0 + (-32)) ^ 0x1000000u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t135));
            t136 = (xi_ld32(pnx_sp0 + (-12)) & 0xffff0002u) | 2u;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t136));
            eax = t136;
            loc_20 = t135;
            loc_c = t136;
        }
    }
E_102ec0d0:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_c));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), loc_c, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t137 = (*out_edx);
    edx = t137;
E_102ec0dd:
    t138 = xi_ld32(pnx_sp0 + (-28)) | arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t138));
    *out_eax = t138;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t139 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t138, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t140 = (*out_edx);
    eax = t139;
    edx = t140;
E_102ec0eb:
    t141 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t141));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t142 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t141, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t143 = (*out_edx);
    eax = t142;
    edx = t143;
E_102ec0f5:
    t144 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t144));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t145 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t144, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t146 = (*out_edx);
    eax = t145;
    edx = t146;
E_102ec0ff:
    xi_st32(self + (160), (uint32_t)(xi_ld32(self + (160)) + 0x10u));
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec10b: ;
E_102ec10b:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t108 = (*out_edx);
    edx = t108;
E_102ec119:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t109 = (*out_edx);
    edx = t109;
E_102ec124:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t110 = (*out_edx);
    edx = t110;
E_102ec12f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t111 = (*out_edx);
    edx = t111;
E_102ec13a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t112 = (*out_edx);
    edx = t112;
E_102ec148:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t113 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
E_102ec153:
    t115 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t115));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t115, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t116 = (*out_edx);
    edx = t116;
E_102ec160:
    t117 = xi_ld32(pnx_sp0 + (-28)) | arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t117));
    *out_eax = t117;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t118 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t117, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_102ec16e:
    t120 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t120));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t121 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t120, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_102ec178:
    t123 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t123));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t124 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t123, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
E_102ec182:
    t126 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t126));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t127 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t126, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
E_102ec18c:
    xi_st32(self + (160), (uint32_t)(xi_ld32(self + (160)) + 0x14u));
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec198: ;
E_102ec198:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t103 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_102ec1a6:
    arg_0x6 = (uint32_t)(arg_0x6 | 0xfu);
L_102ec1aa: ;
E_102ec1aa:
    t105 = arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t105));
    loc_44 = t105;
L_102ec4ce: ;
E_102ec4ce:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
    ebx = in_ebx;
L_102ec69d: ;
E_102ec69d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t106 = CD3DXDwStack_Push(XI_CAST(unsigned char *, ecx), loc_44, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec1b2: ;
E_102ec1b2:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXSzStack_Pop((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t89 = (*out_edx);
    edx = t89;
E_102ec1bd:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t90 = (*out_edx);
    edx = t90;
E_102ec1cc:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(self + (992), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t91 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_102ec1e4:
    t93 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t93));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t94 = (uint32_t)(uintptr_t)(CD3DXAssembler_DecodeMask(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t93, in_ebp, ebx, in_esi, in_zf, ebx, in_esi, (pnx_esp - 0x8u), t93, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_102ec1ee:
    t96 = eax | (arg_0x4 & 0xfff0ffffu);
    arg_0x4 = (uint32_t)(t96);
    eax = t96;
    ebx = in_ebx;
L_102ec1fc: ;
E_102ec1fc:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t97 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), eax, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t98 = (*out_ecx);
    t99 = (*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
E_102ec204:
    t100 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t100));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t101 = operator_delete(t100, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_102ec20c:
    xi_st32(self + (992), (uint32_t)(0u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec219: ;
E_102ec219:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t83 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
E_102ec227:
    t85 = arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t85));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t86 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), t85, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t87 = (*out_ecx);
    t88 = (*out_edx);
    eax = t86;
    ecx = t87;
    edx = t88;
E_102ec231:
    if (xi_ld32(self + (180)) != 0xffff0104u)
    {
        ebx = in_ebx;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_102ec6a2;
    }
E_102ec241:
    if ((arg_0x4 & 0x70000000u) != 0x20000000u)
    {
        eax = arg_0x4 & 0x70000000u;
        ebx = in_ebx;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_102ec6a2;
    }
    eax = arg_0x4 & 0x70000000u;
E_102ec254:
    if ((arg_0x7 & 0xfu) == 0u)
    {
        ebx = in_ebx;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_102ec6a2;
    }
E_102ec25e:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a20u));
    loc_44 = 0x10346a20u;
    goto L_102ebecd;
L_102ec268: ;
E_102ec268:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t80 = (*out_edx);
    edx = t80;
E_102ec276:
    if (xi_ld32(self + (180)) != 0xffff0104u)
    {
        ecx = arg_0x4;
        goto L_102ec2a5;
    }
    ecx = arg_0x4;
E_102ec285:
    if ((ecx & 0x70000000u) != 0x20000000u) goto L_102ec2a5;
    eax = ecx & 0x70000000u;
E_102ec293:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a20u));
    loc_44 = 0x10346a20u;
L_102ec298: ;
E_102ec298:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t81 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102ea931u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56)))));
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_102ec29e:
    goto L_102ec1aa;
L_102ec2a5: ;
E_102ec2a5:
    if ((ecx & 0xf000000u) == 0u)
    {
        eax = ecx & 0xf000000u;
        goto L_102ec306;
    }
    eax = ecx & 0xf000000u;
E_102ec2ae:
    if (eax == 0x2000000u) goto L_102ec2f8;
E_102ec2b5:
    if (eax == 0x4000000u) goto L_102ec2ea;
E_102ec2bc:
    if (eax == 0x7000000u) goto L_102ec2dc;
E_102ec2c3:
    if (eax == 0x9000000u) goto L_102ec2d5;
E_102ec2ca:
    if (eax != 0xa000000u) goto L_102ec1aa;
L_102ec2d5: ;
E_102ec2d5:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103469f0u));
    loc_44 = 0x103469f0u;
    goto L_102ec298;
L_102ec2dc: ;
E_102ec2dc:
    ecx = (ecx & 0xf8ffffffu) | 0x8000000u;
L_102ec312: ;
E_102ec312:
    arg_0x4 = (uint32_t)(ecx);
    goto L_102ec1aa;
L_102ec2ea: ;
E_102ec2ea:
    ecx = (ecx & 0xf5ffffffu) | 0x5000000u;
    goto L_102ec312;
L_102ec2f8: ;
E_102ec2f8:
    ecx = (ecx & 0xf3ffffffu) | 0x3000000u;
    goto L_102ec312;
L_102ec306: ;
E_102ec306:
    ecx = (ecx & 0xf1ffffffu) | 0x1000000u;
    goto L_102ec312;
L_102ec31a: ;
E_102ec31a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t74 = (*out_edx);
    edx = t74;
E_102ec326:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t75 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_102ec334:
    if (xi_ld32(self + (172)) != 0u) goto L_102ec344;
E_102ec33d:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103469c4u));
    loc_44 = 0x103469c4u;
L_102ec371: ;
E_102ec371:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    *out_ebx = in_ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102ea931u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56)))));
    t78 = (*out_edx);
    edx = t78;
E_102ec377:
L_102ec379: ;
E_102ec379:
    t79 = (arg_0x4 & 0xf6ffffffu) | 0x6000000u;
    arg_0x4 = (uint32_t)(t79);
    eax = t79;
L_102ec389: ;
E_102ec389:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    loc_44 = eax;
    goto L_102ec4ce;
L_102ec344: ;
E_102ec344:
    if (xi_ld32(self + (180)) != 0xffff0104u) goto L_102ec366;
E_102ec350:
    if ((arg_0x4 & 0x70000000u) != 0x20000000u)
    {
        eax = arg_0x4 & 0x70000000u;
        goto L_102ec366;
    }
    eax = arg_0x4 & 0x70000000u;
E_102ec35f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a20u));
    loc_44 = 0x10346a20u;
    goto L_102ec371;
L_102ec366: ;
E_102ec366:
    if ((arg_0x7 & 0xfu) == 0u) goto L_102ec379;
E_102ec36c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346994u));
    loc_44 = 0x10346994u;
    goto L_102ec371;
L_102ec38f: ;
E_102ec38f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t73 = (*out_edx);
    edx = t73;
E_102ec39d:
    eax = (arg_0x4 & 0xffe4ffffu) | 0xe40000u;
    goto L_102ec389;
L_102ec3ac: ;
E_102ec3ac:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXSzStack_Pop((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t66 = (*out_edx);
    edx = t66;
E_102ec3b7:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t67 = (*out_edx);
    edx = t67;
E_102ec3c6:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(self + (992), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t68 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_102ec3de:
    t70 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t70));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t71 = (uint32_t)(uintptr_t)(CD3DXAssembler_DecodeSwizzle(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t70, in_af, in_cf, in_df, eax, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_102ec3e8:
    eax = eax | (arg_0x4 & 0xff00ffffu);
    ebx = in_ebx;
    goto L_102ec1fc;
L_102ec3f8: ;
E_102ec3f8:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXSzStack_Pop((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t54 = (*out_edx);
    edx = t54;
E_102ec403:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t55 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_102ec412:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    t57 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t57));
    xi_st32(self + (992), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t58 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102eb2c8u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(uintptr_t)(t57), 0u, 0u));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_102ec42a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax | 0x80000000u));
    *out_eax = eax | 0x80000000u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t60 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), eax | 0x80000000u, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102ec438:
    t63 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t63));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t64 = operator_delete(t63, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_102ec440:
    xi_st32(self + (992), (uint32_t)(0u));
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec44c: ;
E_102ec44c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXSzStack_Pop((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t46 = (*out_edx);
    edx = t46;
E_102ec457:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3e4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t47 = (*out_edx);
    edx = t47;
E_102ec466:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(self + (992), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t48 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_102ec47d:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    t50 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t50));
    t51 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t51));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t52 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102eb2c8u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(uintptr_t)(t51), (uint32_t)(uintptr_t)(t50), 1u));
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_102ec48b:
    eax = eax | 0x80000000u;
    ebx = 1u;
    goto L_102ec1fc;
L_102ec495: ;
E_102ec495:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t41 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_102ec4a3:
    if (xi_ld32(self + (172)) == 0u) goto L_102ec4b3;
E_102ec4ac:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103465dcu));
    loc_44 = 0x103465dcu;
L_102ec4c1: ;
E_102ec4c1:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t44 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102ea931u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56)))));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_102ec4c7:
L_102ec4c9: ;
E_102ec4c9:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x2000u));
    loc_44 = 0x2000u;
    goto L_102ec4ce;
L_102ec4b3: ;
E_102ec4b3:
    if (xi_ld32(pnx_sp0 + (-8)) == 0xb0000000u) goto L_102ec4c9;
E_102ec4bc:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1034696cu));
    loc_44 = 0x1034696cu;
    goto L_102ec4c1;
L_102ec4d5: ;
E_102ec4d5:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t35 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102ec4e1:
    if ((xi_ld32(pnx_sp0 + (-8)) & 0xffffe000u) != 0u)
    {
E_102ec4ea:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346954u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
        *out_ebx = in_ebx;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;
    t38 = (uint32_t)(uintptr_t)(CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), 0x10346954u, in_af, in_cf, in_df, eax, in_ebp, ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
E_102ec4f5: ;
    }
E_102ec4f7:
    t40 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t40));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
    ebx = in_ebx;
    loc_44 = t40;
    goto L_102ec69d;
L_102ec502: ;
E_102ec502:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t29 = (*out_edx);
    edx = t29;
E_102ec510:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t30 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102ec51b:
    if (xi_ld32(self + (172)) == 0u) goto L_102ec530;
E_102ec529:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103465dcu));
    loc_44 = 0x103465dcu;
L_102ec54a: ;
E_102ec54a:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x102ea931u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56)))));
    t33 = (*out_edx);
    edx = t33;
E_102ec550:
L_102ec552: ;
E_102ec552:
    t34 = arg_0x4 | 0x2000u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t34));
    eax = t34;
    loc_44 = t34;
L_102ec5a4: ;
E_102ec5a4:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
    goto L_102ec69d;
L_102ec530: ;
E_102ec530:
    if (xi_ld32(pnx_sp0 + (-8)) == 0xb0000000u) goto L_102ec540;
E_102ec539:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1034696cu));
    loc_44 = 0x1034696cu;
    goto L_102ec54a;
L_102ec540: ;
E_102ec540:
    if ((arg_0x4 & 0x2000u) == 0u) goto L_102ec552;
E_102ec545:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346920u));
    loc_44 = 0x10346920u;
    goto L_102ec54a;
L_102ec55a: ;
E_102ec55a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t24 = (*out_edx);
    edx = t24;
E_102ec566:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    ecx = t25;
    edx = t26;
E_102ec574:
    if ((xi_ld32(pnx_sp0 + (-8)) + (arg_0x4 & 0x1fffu) & 0xffffe000u) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8)) + (arg_0x4 & 0x1fffu);
E_102ec588:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346954u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
        *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;
        *out_eax = (uint32_t)(uintptr_t)(CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), 0x10346954u, in_af, in_cf, in_df, eax, in_ebp, ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t27 = (*out_edx);
        edx = t27;
E_102ec593: ;
    }
E_102ec595:
    t28 = ((arg_0x4 + xi_ld32(pnx_sp0 + (-8)) ^ arg_0x4) & 0x1fffu) ^ arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t28));
    eax = arg_0x4;
    loc_44 = t28;
    goto L_102ec5a4;
L_102ec5ab: ;
E_102ec5ab:
    t16 = xi_ld32(self + (456));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t16));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_38 = in_ebx;
    loc_3c = in_esi;
    loc_40 = in_edi;
    loc_44 = t16;
L_102ec5b1: ;
E_102ec5b1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t17 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), loc_44, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102ec5bb:
    t19 = xi_ld32(self + (460));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t19));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t20 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), t19, in_df, 0u, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_102ec5c8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t22 = (uint32_t)(uintptr_t)((CD3DXAssembler_UpdateDebugFileLine(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_102ec5cf:
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ec6a2;
L_102ec5d4: ;
E_102ec5d4:
    if (xi_ld32(self + (172)) != 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        loc_40 = in_edi;
    }
    else
    {
E_102ec5dd:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103468f8u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x34u;
        *out_eax = (uint32_t)(uintptr_t)(CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), 0x103468f8u, in_af, in_cf, in_df, eax, in_ebp, ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t14 = (*out_edx);
        edx = t14;
E_102ec5e8:
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
E_102ec5ea:
    t15 = xi_ld32(self + (456)) | 0x40000000u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t15));
    eax = t15;
    loc_44 = t15;
    goto L_102ec5b1;
L_102ec5f8: ;
E_102ec5f8:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t13 = (*out_edx);
    edx = t13;
E_102ec604:
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) >= 0)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        x0 = (double)(int32_t)xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        x0 = (double)(int32_t)xi_ld32(pnx_sp0 + (-8));
E_102ec60e:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
L_102ec634: ;
E_102ec634:
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)x0));
    loc_18_f = (double)(float)x0;
L_102ec697: ;
E_102ec697:
L_102ec69a: ;
E_102ec69a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(cow_f2bits(loc_18_f)));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
    ebx = in_ebx;
    loc_44 = cow_f2bits(loc_18_f);
    goto L_102ec69d;
L_102ec616: ;
E_102ec616:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    *out_eax = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t12 = (*out_edx);
    edx = t12;
E_102ec622:
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) >= 0)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        x0 = (double)(int32_t)xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        x0 = (double)(int32_t)xi_ld32(pnx_sp0 + (-8));
E_102ec62c:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102ec632:
    x0 = -x0;
    goto L_102ec634;
L_102ec639: ;
E_102ec639:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t9 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_102ec647:
    d11 = (double)xi_ldf32(pnx_sp0 + (-24));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)-d11));
    loc_18_f = (double)(float)-d11;
    goto L_102ec69a;
L_102ec653: ;
E_102ec653:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t6 = (uint32_t)(uintptr_t)(CD3DXSzStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u), 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102ec661:
    t8 = xi_ld32(self + (464));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t8));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    ebx = in_ebx;
    loc_44 = t8;
    goto L_102ec69d;
L_102ec66c: ;
E_102ec66c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t4 = (uint32_t)(uintptr_t)((fn_103128b2((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102ec678:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
    ebx = in_ebx;
    loc_44 = eax;
    goto L_102ec69d;
L_102ec67f: ;
E_102ec67f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103468f4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t2 = (uint32_t)(uintptr_t)((fn_10313683(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u), 0x103468f4u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_102ec694:
    loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
    goto L_102ec697;
}
