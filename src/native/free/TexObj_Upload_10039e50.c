/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexObj_Upload_10039e50.h"
#include "D3DXCreateTexture_102d2fd9.h"
#include "D3DXLoadSurfaceFromMemory_102d2888.h"
#include "D3DXLoadSurfaceFromSurface_102d4535.h"
#include "TexObj_Upload_inner_step_1001e0a0.h"

uint32_t TexObj_Upload(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_4c;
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
    switch (pnx_entry)
    {
    case 0x10039e73u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e73;
    case 0x10039e7au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e7a;
    case 0x10039e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e84;
    case 0x10039e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e88;
    case 0x10039e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e8c;
    case 0x10039e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e90;
    case 0x10039e9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039e9b;
    case 0x10039ea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039ea6;
    case 0x10039eafu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10039eaf;
    case 0x10039eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039ece;
    case 0x10039ed6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10039ed6;
    case 0x10039ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039ee8;
    case 0x10039efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039efa;
    case 0x10039f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f02;
    case 0x10039f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f0a;
    case 0x10039f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f14;
    case 0x10039f22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039f22;
    case 0x10039f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f27;
    case 0x10039f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f33;
    case 0x10039f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f50;
    case 0x10039f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f61;
    case 0x10039f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039f70;
    case 0x10039ff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10039ff2;
    case 0x1003a010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a010;
    case 0x1003a042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a042;
    case 0x1003a06cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a06c;
    case 0x1003a080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a080;
    case 0x1003a091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a091;
    case 0x1003a094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a094;
    case 0x1003a097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a097;
    case 0x1003a0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a0a6;
    case 0x1003a0b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a0b5;
    case 0x1003a0bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a0ba;
    case 0x1003a0c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a0c4;
    case 0x1003a0e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a0e1;
    case 0x1003a0f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a0f2;
    case 0x1003a101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a101;
    case 0x1003a17bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a17b;
    case 0x1003a1a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a1a6;
    case 0x1003a1d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a1d6;
    case 0x1003a1efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a1ef;
    case 0x1003a203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a203;
    case 0x1003a210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a210;
    case 0x1003a213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a213;
    case 0x1003a216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a216;
    case 0x1003a225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a225;
    case 0x1003a234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a234;
    case 0x1003a239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a239;
    case 0x1003a243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a243;
    case 0x1003a260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a260;
    case 0x1003a271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a271;
    case 0x1003a280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a280;
    case 0x1003a2e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a2e2;
    case 0x1003a308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a308;
    case 0x1003a325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a325;
    case 0x1003a36eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a36e;
    case 0x1003a3beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a3be;
    case 0x1003a3c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a3c1;
    case 0x1003a3d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a3d0;
    case 0x1003a3dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a3df;
    case 0x1003a3ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a3eb;
    case 0x1003a3edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a3ed;
    case 0x1003a415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a415;
    case 0x1003a421u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a421;
    case 0x1003a42eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a42e;
    case 0x1003a436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a436;
    case 0x1003a43fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a43f;
    case 0x1003a449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a449;
    case 0x1003a451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a451;
    case 0x1003a456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a456;
    case 0x1003a45bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a45b;
    case 0x1003a462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a462;
    case 0x1003a467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a467;
    case 0x1003a483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1003a483;
    case 0x1003a487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1003a487;
    case 0x1003a48fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1003a48f;
    case 0x1003a495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1003a495;
    case 0x1003a499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a499;
    case 0x1003a4a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a4a1;
    case 0x1003a4a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1003a4a7;
    case 0x1003a4abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a4ab;
    case 0x1003a4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a4b3;
    case 0x1003a4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a4b9;
    case 0x1003a4c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a4c3;
    case 0x1003a4ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a4cc;
    case 0x1003a4d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a4d1;
    case 0x1003a4d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a4d6;
    case 0x1003a4f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1003a4f2;
    case 0x1003a4f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a4f6;
    case 0x1003a508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a508;
    case 0x1003a50du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a50d;
    case 0x1003a516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a516;
    case 0x1003a51eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1003a51e;
    case 0x1003a524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a524;
    case 0x1003a537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a537;
    case 0x1003a54bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a54b;
    case 0x1003a556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a556;
    case 0x1003a558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a558;
    case 0x1003a560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1003a560;
    case 0x1003a566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a566;
    case 0x1003a579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a579;
    case 0x1003a58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a58c;
    case 0x1003a597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a597;
    case 0x1003a5a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a5a2;
    case 0x1003a5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a5b1;
    case 0x1003a5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a5be;
    case 0x1003a5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1003a5c6;
    case 0x1003a5c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a5c8;
    case 0x1003a5d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a5d8;
    case 0x1003a5ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a5ec;
    case 0x1003a602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a602;
    case 0x1003a60au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a60a;
    case 0x1003a610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a610;
    case 0x1003a614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a614;
    case 0x1003a61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a61c;
    case 0x1003a622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a622;
    case 0x1003a626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a626;
    case 0x1003a62cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a62c;
    case 0x1003a637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a637;
    case 0x1003a64au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a64a;
    case 0x1003a652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a652;
    case 0x1003a682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a682;
    case 0x1003a684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a684;
    case 0x1003a694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a694;
    case 0x1003a6aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a6aa;
    case 0x1003a6b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a6b2;
    case 0x1003a6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a6b8;
    case 0x1003a6bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a6bc;
    case 0x1003a6c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a6c4;
    case 0x1003a6cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a6ca;
    case 0x1003a6ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1003a6cc;
    case 0x1003a6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a6e2;
    case 0x1003a6f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a6f8;
    case 0x1003a70eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a70e;
    case 0x1003a716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a716;
    case 0x1003a71cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a71c;
    case 0x1003a720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a720;
    case 0x1003a728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a728;
    case 0x1003a72eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a72e;
    case 0x1003a732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a732;
    case 0x1003a73cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a73c;
    case 0x1003a744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1003a744;
    case 0x1003a748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a748;
    case 0x1003a754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a754;
    case 0x1003a75au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003a75a;
    case 0x1003a75fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a75f;
    case 0x1003a765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a765;
    case 0x1003a775u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a775;
    case 0x1003a779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a779;
    case 0x1003a7a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7a9;
    case 0x1003a7abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7ab;
    case 0x1003a7bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7bb;
    case 0x1003a7d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7d1;
    case 0x1003a7d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7d9;
    case 0x1003a7dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7df;
    case 0x1003a7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a7e3;
    case 0x1003a7ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a7eb;
    case 0x1003a7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a7f1;
    case 0x1003a7f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a7f7;
    case 0x1003a801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a801;
    case 0x1003a808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003a808;
    case 0x1003a813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1003a813;
    case 0x1003a81bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1003a81b;
    case 0x1003a81fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a81f;
    case 0x1003a827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a827;
    case 0x1003a82bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a82b;
    case 0x1003a83au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a83a;
    case 0x1003a86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a86a;
    case 0x1003a86fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a86f;
    case 0x1003a87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a87f;
    case 0x1003a88eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a88e;
    case 0x1003a8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8a4;
    case 0x1003a8acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8ac;
    case 0x1003a8b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8b2;
    case 0x1003a8b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a8b6;
    case 0x1003a8beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a8be;
    case 0x1003a8c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8c4;
    case 0x1003a8c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8c6;
    case 0x1003a8d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8d8;
    case 0x1003a8e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8e7;
    case 0x1003a8fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a8fd;
    case 0x1003a905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a905;
    case 0x1003a90bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a90b;
    case 0x1003a90fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a90f;
    case 0x1003a917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a917;
    case 0x1003a91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a91d;
    case 0x1003a921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a921;
    case 0x1003a92bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1003a92b;
    case 0x1003a933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003a933;
    case 0x1003a937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a937;
    case 0x1003a941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a941;
    case 0x1003a947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003a947;
    case 0x1003a94fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a94f;
    case 0x1003a953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a953;
    case 0x1003a959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003a959;
    case 0x1003a95du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a95d;
    case 0x1003a965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a965;
    case 0x1003a96bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003a96b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u));
    xi_st8(pnx_sp0 + (-45), (uint8_t)(0u));
    if ((int8_t)t1 >= 0)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_10039e84;
    }
    eax = (in_eax & 0xffffff00u) | t1;
    E_10039e73: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))) == 0u) goto L_10039e84;
    E_10039e7a: ;
    xi_st8(pnx_sp0 + (-45), (uint8_t)(1u));
    edx = in_edx;
    ebx = in_ebx;
    loc_34 = in_ebx;
    loc_38 = in_ebp;
    loc_3c = in_esi;
    loc_40 = in_edi;
    loc_20 = 0u;
    loc_28 = 0u;
    loc_2c = 0u;
L_1003a3ed: ;
    E_1003a3ed: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t35 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t36 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t36));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        goto L_1003a808;
    }
    eax = t35;
    ecx = t36;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    E_1003a415: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    if (xi_ld8(pnx_sp0 + (-45)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-45));
        goto L_1003a449;
    }
    E_1003a421: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0xffffff7fu) == 0u) goto L_1003a462;
    edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0xffffff7fu;
    E_1003a42e: ;
    if ((int32_t)edx <= 0) goto L_1003a4c3;
    E_1003a436: ;
    if ((int32_t)edx > 4) goto L_1003a4c3;
    E_1003a43f: ;
    edi = 0x20u;
L_1003a4d6: ;
    E_1003a4d6: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx));
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t37));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t37;
    t38 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0x15u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t37, ecx, eax, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    E_1003a4f2: ;
    if ((int32_t)eax < 0) goto L_1003a487;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_1003a4f6: ;
    E_1003a4f6: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_24));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, loc_24));
    t45 = xi_ld32(XI_PTR(unsigned char *, loc_24));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t45 + 0x40u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 5u, loc_24, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 0u);
    t46 = (*out_edx);
    edx = t46;
    E_1003a508: ;
    if (edi == 0x10u)
    {
    E_1003a558: ;
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) != 0u)
        {
    E_1003a560: ;
            ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            edi = 0u;
L_1003a566: ;
    E_1003a566: ;
            if ((int32_t)ecx <= 0)
            {
                edx = 0u;
                goto L_1003a58c;
            }
            eax = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24)) * edi;
            edx = 0u;
L_1003a579: ;
    E_1003a579: ;
            xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)(0x8000u));
            if ((int32_t)(edx + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
            {
                eax = eax + 2u;
                edx = edx + 1u;
                goto L_1003a579;
            }
            ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            edx = edx + 1u;
L_1003a58c: ;
    E_1003a58c: ;
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)))
            {
                edi = edi + 1u;
                goto L_1003a566;
            }
        }
    }
    else
    {
    E_1003a50d: ;
        if (edi == 0x20u)
        {
    E_1003a516: ;
            if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) != 0u)
            {
    E_1003a51e: ;
                ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                edi = 0u;
L_1003a524: ;
    E_1003a524: ;
                if ((int32_t)ecx <= 0) goto L_1003a54b;
                eax = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24)) * edi;
                edx = 0u;
L_1003a537: ;
    E_1003a537: ;
                xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x80000000u));
                if ((int32_t)(edx + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
                {
                    eax = eax + 4u;
                    edx = edx + 1u;
                    goto L_1003a537;
                }
                ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
L_1003a54b: ;
    E_1003a54b: ;
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)))
                {
                    edi = edi + 1u;
                    goto L_1003a524;
                }
                edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    E_1003a556: ;
            }
        }
    }
    E_1003a597: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t47 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t47));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47)) + 0x44u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t47)), 0u, 2u, t47, 0u);
    E_1003a5a2: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) >= 6u)
    {
    E_1003a75f: ;
        ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-45));
        edi = 0u;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
L_1003a765: ;
    E_1003a765: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
        t92 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t92));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x44u)))) + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, 4u, t92, edi, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
    E_1003a775: ;
        if ((uint8_t)ebx == 0u)
        {
    E_1003a7ab: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
            t98 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t98));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))), 0u, 3u, t98, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)));
            t99 = (*out_edx);
            edx = t99;
    E_1003a7bb: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            t100 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t100));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            t101 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t101));
            *out_ecx = t101;
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d4535u, 0x0u, 0u, 0u, 0u, 8u, t101, 0u, 0u, t100, 0u, 0u, 1u, 0u);
            t102 = (*out_ecx);
            t103 = (*out_edx);
            ecx = t102;
            edx = t103;
    E_1003a7d1: ;
            if (xi_ld32(pnx_sp0 + (-40)) == 0u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-40));
    E_1003a7d9: ;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
                t104 = xi_ld32(XI_PTR(unsigned char *, eax));
                pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t104 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
                t105 = (*out_edx);
                edx = t105;
    E_1003a7df: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                loc_28 = 0u;
            }
        }
        else
        {
    E_1003a779: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            t93 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 4u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t93));
            t94 = xi_ld32(XI_PTR(unsigned char *, 0x10351c94u + ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0x7fu)) * 4u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t94));
            t95 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t95));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            t96 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t96));
            *out_edx = t96;
            pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d2888u, 0x0u, 0u, 0u, 0u, 10u, t96, 0u, 0u, t95, t94, t93, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, 0u);
            t97 = (*out_edx);
            edx = t97;
    E_1003a7a9: ;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    E_1003a7e3: ;
        if (xi_ld32(pnx_sp0 + (-44)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-44));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a7eb: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
            t106 = (*out_edx);
            edx = t106;
    E_1003a7f1: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            eax = 0u;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = 0u;
        }
    E_1003a7f7: ;
        if ((int32_t)(edi + 1u) < 6)
        {
            edi = edi + 1u;
            goto L_1003a765;
        }
    E_1003a801: ;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u;
    E_1003a5b1: ;
        t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t48));
        *out_eax = t48;
        *out_edx = edx;
        t49 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48)) + 0x34u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t48)), 0u, 1u, t48);
        t50 = (*out_edx);
        eax = t49;
        edx = t50;
    E_1003a5be: ;
        if (eax == 0u) goto L_1003a744;
        ebx = 0u;
L_1003a5c6: ;
    E_1003a5c6: ;
        edi = 0u;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
L_1003a5c8: ;
    E_1003a5c8: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
        t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t51));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x44u)))) + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, 4u, t51, edi, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
    E_1003a5d8: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        t52 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t52));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36)))) + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 3u, t52, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)));
        t53 = (*out_ecx);
        ecx = t53;
    E_1003a5ec: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        t54 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        t55 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t55));
        *out_ecx = ecx;
        *out_edx = t54;
        pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d4535u, 0x0u, 0u, 0u, 0u, 8u, t55, 0u, 0u, t54, 0u, 0u, 1u, 0u);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        ecx = t56;
        edx = t57;
    E_1003a602: ;
        if (xi_ld32(pnx_sp0 + (-28)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-28));
    E_1003a60a: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            t58 = xi_ld32(XI_PTR(unsigned char *, eax));
            pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t58 + 8u)), 0x12u, 0u, t58, 0u, 1u, eax);
            t59 = (*out_ecx);
            ecx = t59;
    E_1003a610: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        }
    E_1003a614: ;
        if (xi_ld32(pnx_sp0 + (-44)) == 0u)
        {
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a61c: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
    E_1003a622: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            loc_2c = 0u;
        }
    E_1003a626: ;
        if ((int32_t)(edi + 1u) < 6)
        {
            edi = edi + 1u;
            goto L_1003a5c8;
        }
    E_1003a62c: ;
        if (ebx != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
            goto L_1003a6cc;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    E_1003a637: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t60));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
        *out_eax = eax;
        t61 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 4u, eax, t60, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
        eax = t61;
    E_1003a64a: ;
        if (xi_ld8(pnx_sp0 + (-45)) == 0u)
        {
    E_1003a684: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
            t67 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t67));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))), 0u, 3u, t67, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)));
            t68 = (*out_edx);
            edx = t68;
    E_1003a694: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            t69 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t69));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            t70 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t70));
            *out_ecx = t70;
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d4535u, 0x0u, 0u, 0u, 0u, 8u, t70, 0u, 0u, t69, 0u, 0u, 1u, 0u);
            t71 = (*out_ecx);
            t72 = (*out_edx);
            ecx = t71;
            edx = t72;
    E_1003a6aa: ;
            if (xi_ld32(pnx_sp0 + (-40)) == 0u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-40));
    E_1003a6b2: ;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
                t73 = xi_ld32(XI_PTR(unsigned char *, eax));
                pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t73 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
                t74 = (*out_edx);
                edx = t74;
    E_1003a6b8: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                loc_28 = 0u;
            }
        }
        else
        {
    E_1003a652: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            t62 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 4u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t62));
            t63 = xi_ld32(XI_PTR(unsigned char *, 0x10351c94u + ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0x7fu)) * 4u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t63));
            t64 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t64));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            t65 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t65));
            *out_edx = t63;
            pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d2888u, 0x0u, 0u, 0u, 0u, 10u, t65, 0u, 0u, t64, t63, t62, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, 0u);
            t66 = (*out_edx);
            edx = t66;
    E_1003a682: ;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    E_1003a6bc: ;
        if (xi_ld32(pnx_sp0 + (-44)) == 0u)
        {
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            goto L_1003a732;
        }
        eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a6c4: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
        t75 = (*out_edx);
        edx = t75;
    E_1003a6ca: ;
L_1003a72e: ;
    E_1003a72e: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = 0u;
L_1003a732: ;
    E_1003a732: ;
        t89 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t89));
        *out_eax = t89;
        *out_edx = edx;
        t90 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t89)) + 0x34u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t89)), 0u, 1u, t89);
        t91 = (*out_edx);
        eax = t90;
        edx = t91;
        ebx = ebx + 1u;
    E_1003a73c: ;
        if (ebx < eax) goto L_1003a5c6;
L_1003a744: ;
    E_1003a744: ;
        eax = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    E_1003a748: ;
    if (xi_ld32(pnx_sp0 + (-36)) == 0u) goto L_1003a937;
    ecx = xi_ld32(pnx_sp0 + (-36));
    E_1003a754: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
    t107 = xi_ld32(XI_PTR(unsigned char *, ecx));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t107 + 8u)), 0x12u, 0u, ecx, 0u, 1u, ecx);
    t108 = (*out_edx);
    edx = t108;
    E_1003a75a: ;
L_1003a933: ;
    E_1003a933: ;
    eax = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_1003a937: ;
    E_1003a937: ;
    if (loc_28 == 0u)
    {
        ecx = loc_28;
    }
    else
    {
        ecx = loc_28;
    E_1003a941: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 8u)), 0x12u, 0u, ecx, 0u, 1u, ecx);
        t145 = (*out_ecx);
        t146 = (*out_edx);
        ecx = t145;
        edx = t146;
    E_1003a947: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        eax = xi_ld32(pnx_sp0 + (-44));
    }
    E_1003a94f: ;
    if (eax != 0u)
    {
    E_1003a953: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_edx = edx;
        t147 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t147 + 8u)), 0x12u, 0u, t147, 0u, 1u, eax);
        t148 = (*out_ecx);
        t149 = (*out_edx);
        ecx = t148;
        edx = t149;
    E_1003a959: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    }
    E_1003a95d: ;
    if (xi_ld32(pnx_sp0 + (-32)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-32));
    E_1003a965: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t150 = xi_ld32(XI_PTR(unsigned char *, eax));
        t151 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t150 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t152 = (*out_edx);
        eax = t151;
        edx = t152;
    }
    E_1003a96b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10039e84: ;
    E_10039e84: ;
    if ((uint8_t)eax == 0x10u) goto L_10039ea6;
    E_10039e88: ;
    if ((uint8_t)eax == 0x18u) goto L_10039e9b;
    E_10039e8c: ;
    if ((uint8_t)eax != 0x20u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        loc_20 = 0u;
        loc_28 = 0u;
        loc_2c = 0u;
        goto L_10039ed6;
    }
    E_10039e90: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x15u));
    loc_4c = 0x15u;
L_10039eaf: ;
    E_10039eaf: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t2 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t2));
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t4));
    *out_eax = t4;
    *out_ecx = t3;
    *out_edx = t2;
    t5 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, loc_4c, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t4, t3, t2, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    E_10039ece: ;
    if ((int32_t)eax < 0) goto L_1003a487;
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_10039ed6: ;
    E_10039ed6: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_20));
    *out_eax = loc_20;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_20)) + 0x40u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 5u, loc_20, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 0u);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
    E_10039ee8: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) == 0x10u)
    {
        loc_1c = t10;
        goto L_1003a239;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u));
    edx = t10;
    loc_1c = t10;
    E_10039efa: ;
    if ((uint8_t)eax == 0x18u) goto L_1003a0ba;
    E_10039f02: ;
    if ((uint8_t)eax != 0x20u)
    {
        ebx = in_ebx;
        goto L_1003a3df;
    }
    E_10039f0a: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) >> 3u & 1u)) goto L_10039f27;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) >> 3u;
    E_10039f14: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    TexObj_Upload_inner_step(0u, XI_CAST(unsigned char *, t11), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), (uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_ecx);
    ecx = t12;
    E_10039f22: ;
    ebx = in_ebx;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1003a3df: ;
    E_1003a3df: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t32 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t32));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t32));
    t33 = xi_ld32(XI_PTR(unsigned char *, t32));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t33 + 0x44u)), 0x12u, 0u, ecx, 0u, 2u, t32, 0u);
    t34 = (*out_edx);
    edx = t34;
    E_1003a3eb: ;
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_1003a3ed;
L_10039e9b: ;
    E_10039e9b: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x14u));
    loc_4c = 0x14u;
    goto L_10039eaf;
L_10039ea6: ;
    E_10039ea6: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x19u));
    loc_4c = 0x19u;
    goto L_10039eaf;
L_10039f27: ;
    E_10039f27: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) == 0u)
    {
        ebx = in_ebx;
        goto L_1003a3df;
    }
    ebx = in_ebx;
    ebp = 0u;
L_10039f33: ;
    E_10039f33: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) <= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24)) * ebp;
        goto L_1003a0a6;
    }
    ecx = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24)) * ebp;
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    edi = 0u;
L_10039f50: ;
    E_10039f50: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - 4u > 0x1cu) goto L_1003a097;
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - 4u;
    E_10039f61: ;
    switch (eax)
    {
    case 0: goto L_10039f70;
    case 4: ebx = 1u; goto L_10039ff2;
    case 12: ebx = 2u; goto L_1003a010;
    case 20: ebx = 3u; goto L_1003a042;
    case 28: ebx = 4u; goto L_1003a06c;
    case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 22: case 23: case 24: case 25: case 26: case 27: ebx = 5u; goto L_1003a097;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10039f70: ;
    E_10039f70: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx) >> 0x1fu)) >> 1u))) >> 4u) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
    t17 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx) >> 0x1fu)) >> 1u)));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t16));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)(t16 >> 8u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)(t16 >> 0x10u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)(t16 >> 0x18u));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) >> 0x1fu)) >> 1u))) & 0xfu) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
    xi_st8(XI_PTR(unsigned char *, ecx + 4u), (uint8_t)((uint8_t)t18));
    xi_st8(XI_PTR(unsigned char *, ecx + 5u), (uint8_t)((uint8_t)(t18 >> 8u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 6u), (uint8_t)((uint8_t)(t18 >> 0x10u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 7u), (uint8_t)(t18 >> 0x18u));
    ecx = ecx + 8u;
    ebx = t17 >> 4u;
    edi = edi + 1u;
L_1003a097: ;
    E_1003a097: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edi = edi + 1u;
        goto L_10039f50;
    }
L_1003a0a6: ;
    E_1003a0a6: ;
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)))
    {
        ebp = ebp + 1u;
        goto L_10039f33;
    }
    E_1003a0b5: ;
    goto L_1003a3df;
L_10039ff2: ;
    E_10039ff2: ;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx)) * 4u));
L_1003a080: ;
    E_1003a080: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)(eax >> 8u)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)(eax >> 0x18u));
    eax = (eax & 0xffff0000u) | eax >> 0x10u;
L_1003a091: ;
    E_1003a091: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)eax));
L_1003a094: ;
    E_1003a094: ;
    ecx = ecx + 4u;
    goto L_1003a097;
L_1003a010: ;
    E_1003a010: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, edi * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 2u));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)(t15 << 3u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)(t15 >> 2u & 0xf8u));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)(t15 >> 8u & 0x80u));
    goto L_1003a094;
L_1003a042: ;
    E_1003a042: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, edi * 3u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 3u));
    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)(0x80u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t14));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)(t14 >> 8u)));
    eax = (t14 & 0xffffff00u) | (uint8_t)(t14 >> 0x10u);
    goto L_1003a091;
L_1003a06c: ;
    E_1003a06c: ;
    eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 4u));
    goto L_1003a080;
L_1003a0ba: ;
    E_1003a0ba: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) == 0u)
    {
        ebx = in_ebx;
        goto L_1003a3df;
    }
    ebx = in_ebx;
    ebp = 0u;
L_1003a0c4: ;
    E_1003a0c4: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) <= 0) goto L_1003a225;
    ecx = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24)) * ebp;
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    edi = 0u;
L_1003a0e1: ;
    E_1003a0e1: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - 4u > 0x1cu) goto L_1003a216;
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - 4u;
    E_1003a0f2: ;
    switch (eax)
    {
    case 0: goto L_1003a101;
    case 4: ebx = 1u; goto L_1003a17b;
    case 12: ebx = 2u; goto L_1003a1a6;
    case 20: ebx = 3u; goto L_1003a1d6;
    case 28: ebx = 4u; goto L_1003a1ef;
    case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 22: case 23: case 24: case 25: case 26: case 27: ebx = 5u; goto L_1003a216;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1003a101: ;
    E_1003a101: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx) >> 0x1fu)) >> 1u))) >> 4u) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t25 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx) >> 0x1fu)) >> 1u)));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t23));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)(t23 >> 8u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)(t23 >> 0x10u)));
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) >> 0x1fu)) >> 1u))) & 0xfu) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t26));
    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)((uint8_t)t26));
    xi_st8(XI_PTR(unsigned char *, ecx + 4u), (uint8_t)((uint8_t)(t26 >> 8u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 5u), (uint8_t)((uint8_t)(t26 >> 0x10u)));
    ecx = ecx + 6u;
    ebx = t25 >> 4u;
    edi = edi + 1u;
L_1003a216: ;
    E_1003a216: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edi = edi + 1u;
        goto L_1003a0e1;
    }
L_1003a225: ;
    E_1003a225: ;
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)))
    {
        ebp = ebp + 1u;
        goto L_1003a0c4;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    E_1003a234: ;
    goto L_1003a3df;
L_1003a17b: ;
    E_1003a17b: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx)) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
    t22 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t21));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)(t21 >> 0x10u)));
    eax = t21;
L_1003a210: ;
    E_1003a210: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)(eax >> 8u)));
L_1003a213: ;
    E_1003a213: ;
    ecx = ecx + 3u;
    goto L_1003a216;
L_1003a1a6: ;
    E_1003a1a6: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, edi * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 2u));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)(t20 << 3u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)(t20 >> 2u & 0xf8u));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)(t20 >> 7u & 0xf8u));
    goto L_1003a213;
L_1003a1d6: ;
    E_1003a1d6: ;
    eax = xi_ld32(XI_PTR(unsigned char *, edi * 3u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 3u));
L_1003a203: ;
    E_1003a203: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)(eax >> 0x10u)));
    eax = (eax & 0xffffff00u) | (uint8_t)(eax >> 0x10u);
    goto L_1003a210;
L_1003a1ef: ;
    E_1003a1ef: ;
    eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 4u));
    goto L_1003a203;
L_1003a239: ;
    E_1003a239: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) == 0u)
    {
        ebx = in_ebx;
        goto L_1003a3df;
    }
    ebx = in_ebx;
    ebp = 0u;
L_1003a243: ;
    E_1003a243: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) <= 0) goto L_1003a3d0;
    ecx = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24)) * ebp;
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    edi = 0u;
L_1003a260: ;
    E_1003a260: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - 4u > 0x1cu) goto L_1003a3c1;
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) - 4u;
    E_1003a271: ;
    switch (eax)
    {
    case 0: goto L_1003a280;
    case 4: ebx = 1u; goto L_1003a2e2;
    case 12: ebx = 2u; goto L_1003a308;
    case 20: ebx = 3u; goto L_1003a325;
    case 28: ebx = 4u; goto L_1003a36e;
    case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 22: case 23: case 24: case 25: case 26: case 27: ebx = 5u; goto L_1003a3c1;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1003a280: ;
    E_1003a280: ;
    t31 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx) >> 0x1fu)) >> 1u)));
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, loc_1c + (t31 >> 4u) * 2u))));
    xi_st16(XI_PTR(unsigned char *, ecx + 2u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, loc_1c + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (uint32_t)((int32_t)(edi + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) >> 0x1fu)) >> 1u))) & 0xfu) * 2u))));
    ecx = ecx + 4u;
    ebx = loc_1c;
    edi = edi + 1u;
L_1003a3c1: ;
    E_1003a3c1: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edi = edi + 1u;
        goto L_1003a260;
    }
L_1003a3d0: ;
    E_1003a3d0: ;
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)))
    {
        ebp = ebp + 1u;
        goto L_1003a243;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    goto L_1003a3df;
L_1003a2e2: ;
    E_1003a2e2: ;
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, loc_1c + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx)) * 2u))));
L_1003a3be: ;
    E_1003a3be: ;
    ecx = ecx + 2u;
    goto L_1003a3c1;
L_1003a308: ;
    E_1003a308: ;
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 2u))));
    goto L_1003a3be;
L_1003a325: ;
    E_1003a325: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, edi * 3u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 3u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)((uint16_t)((((t30 >> 0x10u & 0xf8u) | 0xff00u) << 5u | (t30 >> 8u & 0xf8u)) << 2u | (uint8_t)t30 >> 3u)));
    ebx = (ebx & 0xffff0000u) | (t30 >> 8u & 0xf8u);
    goto L_1003a3be;
L_1003a36e: ;
    E_1003a36e: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - ebp - 1u) * edx * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t28));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)((uint16_t)((((t28 >> 0x18u & 0xff80u) * 2u | (t28 >> 0x10u & 0xf8u)) << 5u | (t28 >> 8u & 0xf8u)) << 2u | (uint8_t)t28 >> 3u)));
    ebx = (((t28 >> 0x18u & 0xff80u) * 2u | (t29 & 0xffff0000u) | (t28 >> 0x10u & 0xf8u)) << 5u | (t29 & 0xffff0000u) | (t28 >> 8u & 0xf8u)) << 2u | (t28 & 0xffff0000u) | (uint8_t)t28 >> 3u;
    goto L_1003a3be;
L_1003a449: ;
    E_1003a449: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) == 0x10u) goto L_1003a462;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u));
    E_1003a451: ;
    if ((uint8_t)edx == 0x18u) goto L_1003a45b;
    E_1003a456: ;
    if ((uint8_t)edx != 0x20u) goto L_1003a4c3;
L_1003a45b: ;
    E_1003a45b: ;
    edi = 0x20u;
    goto L_1003a4d6;
L_1003a462: ;
    E_1003a462: ;
    edi = 0x10u;
L_1003a467: ;
    E_1003a467: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx));
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t41));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t41;
    t42 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0x19u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t41, ecx, eax, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
    E_1003a483: ;
    if ((int32_t)eax >= 0)
    {
        ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_1003a4f6;
    }
L_1003a487: ;
    E_1003a487: ;
    if (xi_ld32(pnx_sp0 + (-40)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-40));
    E_1003a48f: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_edx = edx;
        t153 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t153 + 8u)), 0x12u, 0u, t153, 0u, 1u, eax);
        t154 = (*out_ecx);
        t155 = (*out_edx);
        ecx = t154;
        edx = t155;
    E_1003a495: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    }
    E_1003a499: ;
    if (xi_ld32(pnx_sp0 + (-44)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a4a1: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t156 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t156 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t157 = (*out_edx);
        edx = t157;
    E_1003a4a7: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    }
    E_1003a4ab: ;
    if (xi_ld32(pnx_sp0 + (-32)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-32));
    E_1003a4b3: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t158 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
        t159 = (*out_edx);
        eax = t158;
        edx = t159;
    }
    E_1003a4b9: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1003a4c3: ;
    E_1003a4c3: ;
    if (xi_ld32(pnx_sp0 + (-28)) == 0x10u)
    {
        edi = xi_ld32(pnx_sp0 + (-28));
        goto L_1003a467;
    }
    edi = xi_ld32(pnx_sp0 + (-28));
    E_1003a4cc: ;
    if (edi == 0x18u) goto L_1003a4d6;
    E_1003a4d1: ;
    if (edi != 0x20u)
    {
        loc_24 = 0u;
        goto L_1003a4f6;
    }
    goto L_1003a4d6;
L_1003a6cc: ;
    E_1003a6cc: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx - 1u));
    t76 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t76));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x3cu)), 0x12u, 0u, t76, 0u, 4u, eax, t76, ebx - 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)));
    E_1003a6e2: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
    t77 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t77));
    t78 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t78));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x44u)))) + 0x3cu)), 0x12u, 0u, t77, 0u, 4u, t78, t77, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
    t79 = (*out_ecx);
    ecx = t79;
    E_1003a6f8: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    t80 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    t81 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t81));
    *out_ecx = ecx;
    *out_edx = t80;
    pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d4535u, 0x0u, 0u, 0u, 0u, 8u, t81, 0u, 0u, t80, 0u, 0u, 5u, 0u);
    t82 = (*out_ecx);
    t83 = (*out_edx);
    ecx = t82;
    edx = t83;
    E_1003a70e: ;
    if (xi_ld32(pnx_sp0 + (-40)) == 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-40));
    E_1003a716: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_edx = edx;
        t84 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t84 + 8u)), 0x12u, 0u, t84, 0u, 1u, eax);
        t85 = (*out_ecx);
        t86 = (*out_edx);
        ecx = t85;
        edx = t86;
    E_1003a71c: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_28 = 0u;
    }
    E_1003a720: ;
    if (xi_ld32(pnx_sp0 + (-44)) == 0u)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1003a732;
    }
    eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a728: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t87 = xi_ld32(XI_PTR(unsigned char *, eax));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t87 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
    t88 = (*out_edx);
    edx = t88;
    goto L_1003a72e;
L_1003a808: ;
    E_1003a808: ;
    t109 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t109));
    *out_eax = t109;
    *out_edx = edx;
    t110 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t109)) + 0x34u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t109)), 0u, 1u, t109);
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
    E_1003a813: ;
    if (eax != 0u)
    {
    E_1003a81b: ;
        ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-45));
        edi = 0u;
L_1003a81f: ;
    E_1003a81f: ;
        if (edi != 0u) goto L_1003a8c6;
    E_1003a827: ;
        if ((uint8_t)ebx == 0u) goto L_1003a86f;
    E_1003a82b: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        t112 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t112));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x40u)))) + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, 3u, t112, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
    E_1003a83a: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        t113 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 4u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t113));
        t114 = xi_ld32(XI_PTR(unsigned char *, 0x10351c94u + ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) & 0x7fu)) * 4u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t114));
        t115 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 8u;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t115));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        t116 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t116));
        *out_ecx = t114;
        *out_edx = t116;
        pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d2888u, 0x0u, 0u, 0u, 0u, 10u, t116, 0u, 0u, t115, t114, t113, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, 0u);
        t117 = (*out_ecx);
        t118 = (*out_edx);
        ecx = t117;
        edx = t118;
    E_1003a86a: ;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
L_1003a90f: ;
    E_1003a90f: ;
        if (xi_ld32(pnx_sp0 + (-44)) == 0u)
        {
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            goto L_1003a921;
        }
        eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a917: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        t139 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t139 + 8u)), 0x12u, 0u, t139, 0u, 1u, eax);
        t140 = (*out_ecx);
        ecx = t140;
L_1003a91d: ;
    E_1003a91d: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = 0u;
L_1003a921: ;
    E_1003a921: ;
        t141 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t141));
        *out_eax = t141;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t141));
        t142 = xi_ld32(XI_PTR(unsigned char *, t141));
        t143 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t142 + 0x34u)), 0x12u, 0u, ecx, 0u, 1u, t141);
        t144 = (*out_edx);
        eax = t143;
        edx = t144;
        edi = edi + 1u;
    E_1003a92b: ;
        if (edi < eax) goto L_1003a81f;
    }
    goto L_1003a933;
L_1003a86f: ;
    E_1003a86f: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    t119 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t119));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))) + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, 3u, t119, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)));
    E_1003a87f: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    t120 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t120));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x40u)))) + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, 3u, t120, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
    t121 = (*out_ecx);
    ecx = t121;
    E_1003a88e: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    t122 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t122));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    t123 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t123));
    *out_ecx = ecx;
    *out_edx = t122;
    pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d4535u, 0x0u, 0u, 0u, 0u, 8u, t123, 0u, 0u, t122, 0u, 0u, 1u, 0u);
    t124 = (*out_ecx);
    t125 = (*out_edx);
    ecx = t124;
    edx = t125;
    E_1003a8a4: ;
    if (xi_ld32(pnx_sp0 + (-40)) == 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-40));
    E_1003a8ac: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        t126 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t126 + 8u)), 0x12u, 0u, t126, 0u, 1u, eax);
        t127 = (*out_ecx);
        ecx = t127;
    E_1003a8b2: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_28 = 0u;
    }
    E_1003a8b6: ;
    if (xi_ld32(pnx_sp0 + (-44)) == 0u)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1003a921;
    }
    eax = xi_ld32(pnx_sp0 + (-44));
    E_1003a8be: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
    t128 = (*out_ecx);
    ecx = t128;
    E_1003a8c4: ;
    goto L_1003a91d;
L_1003a8c6: ;
    E_1003a8c6: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi - 1u));
    t129 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t129));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x40u)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))), 0u, 3u, t129, edi - 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)));
    E_1003a8d8: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
    t130 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t130));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x40u)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))), 0u, 3u, t130, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
    t131 = (*out_edx);
    edx = t131;
    E_1003a8e7: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    t132 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t132));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    t133 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t133));
    *out_ecx = t133;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x40u), 0x102d4535u, 0x0u, 0u, 0u, 0u, 8u, t133, 0u, 0u, t132, 0u, 0u, 5u, 0u);
    t134 = (*out_ecx);
    t135 = (*out_edx);
    ecx = t134;
    edx = t135;
    E_1003a8fd: ;
    if (xi_ld32(pnx_sp0 + (-40)) == 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-40));
    E_1003a905: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t136 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t136 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t137 = (*out_ecx);
        t138 = (*out_edx);
        ecx = t137;
        edx = t138;
    E_1003a90b: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_28 = 0u;
    }
    goto L_1003a90f;
    return 0u;
}
