/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028e3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnScenePrint_1028e3d0.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqrdCameraPrint_10291190.h"
#include "sqrdLightPrint_1026e370.h"

uint32_t sqsnScenePrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d197;
    double d216;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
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
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1028e3fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e3fd;
    case 0x1028e4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e4e4;
    case 0x1028e4edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e4ed;
    case 0x1028e4efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e4ef;
    case 0x1028e4f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e4f9;
    case 0x1028e4feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e4fe;
    case 0x1028e508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e508;
    case 0x1028e50du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e50d;
    case 0x1028e517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e517;
    case 0x1028e528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028e528;
    case 0x1028e55bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1028e55b;
    case 0x1028e55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e55d;
    case 0x1028e5aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e5ae;
    case 0x1028e61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e61a;
    case 0x1028e6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e6a3;
    case 0x1028e6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e6de;
    case 0x1028e705u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e705;
    case 0x1028e712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e712;
    case 0x1028e716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e716;
    case 0x1028e723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e723;
    case 0x1028e728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e728;
    case 0x1028e733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e733;
    case 0x1028e73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e73b;
    case 0x1028e78eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e78e;
    case 0x1028e7adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e7ad;
    case 0x1028e83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028e83d;
    case 0x1028e865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e865;
    case 0x1028e8a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e8a3;
    case 0x1028e8a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e8a5;
    case 0x1028e90fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e90f;
    case 0x1028e913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1028e913;
    case 0x1028e997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028e997;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba93cu));
    *out_ecx = t2;
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t4)); t5 = sq_debug_printf(0x103ba93cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)arg_0x8 < 1)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = arg_0x8;
        esi = t4;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = arg_0x8;
        esi = t4;
    E_1028e3fd: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba92cu));
        *out_ebx = ebx;
        *out_eax = t10;
        *out_ecx = t8;
        *out_edx = t9;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t10)); t11 = sq_debug_printf(0x103ba92cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u));
        *out_edx = t13;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba92cu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t14 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t15 = (*out_edx);
        t16 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba91cu));
        *out_ebx = ebx;
        *out_ecx = t16;
        *out_edx = t15;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t16)); t17 = sq_debug_printf(0x103ba91cu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 1u));
        *out_ecx = t18;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba91cu)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); t20 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t21 = (*out_ecx);
        t22 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba90cu));
        *out_ebx = ebx;
        *out_ecx = t21;
        *out_edx = t22;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t22)); t23 = sq_debug_printf(0x103ba90cu, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
        *out_ecx = t24;
        *out_edx = t25;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba90cu)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        t28 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103ba8fcu));
        *out_ebx = ebx;
        *out_eax = t28;
        *out_ecx = t26;
        *out_edx = t27;
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(t28)); t29 = sq_debug_printf(0x103ba8fcu, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx); }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 1u));
        *out_edx = t31;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103ba8fcu)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); t32 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t33 = (*out_edx);
        t34 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103ba8ecu));
        *out_ebx = ebx;
        *out_ecx = t34;
        *out_edx = t33;
        { xi_st32(pnx_sp0 + (-72), (uint32_t)(t34)); t35 = sq_debug_printf(0x103ba8ecu, (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx); }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3 + 1u));
        *out_ecx = t36;
        { xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103ba8ecu)); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); t38 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t39 = (*out_ecx);
        t40 = xi_ld8(XI_PTR(unsigned char *, esi + 0x2cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba8dcu));
        *out_ebx = ebx;
        *out_ecx = t39;
        *out_edx = t40;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(t40)); t41 = sq_debug_printf(0x103ba8dcu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t42 = (*out_ecx);
        t43 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 1u));
        *out_ecx = t42;
        *out_edx = t43;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba8dcu)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        t46 = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba8ccu));
        *out_ebx = ebx;
        *out_eax = t46;
        *out_ecx = t44;
        *out_edx = t45;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(t46)); t47 = sq_debug_printf(0x103ba8ccu, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
        *out_edx = t49;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba8ccu)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); t50 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t51 = (*out_edx);
        t52 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t52));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba8bcu));
        *out_ebx = ebx;
        *out_ecx = t52;
        *out_edx = t51;
        { xi_st32(pnx_sp0 + (-44), (uint32_t)(t52)); t53 = sq_debug_printf(0x103ba8bcu, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
        t54 = (*out_ecx);
        t55 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
        *out_ecx = t54;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba8bcu)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); t56 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t57 = (*out_ecx);
        t58 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t58));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103ba8acu));
        *out_ebx = ebx;
        *out_ecx = t57;
        *out_edx = t58;
        { xi_st32(pnx_sp0 + (-56), (uint32_t)(t58)); t59 = sq_debug_printf(0x103ba8acu, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx); }
        t60 = (*out_ecx);
        t61 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 1u));
        *out_ecx = t60;
        *out_edx = t61;
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103ba8acu)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t62 = (*out_ecx);
        t63 = (*out_edx);
        t64 = xi_ld32(XI_PTR(unsigned char *, esi + 0x44u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t64));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba89cu));
        *out_ebx = ebx;
        *out_eax = t64;
        *out_ecx = t62;
        *out_edx = t63;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(t64)); t65 = sq_debug_printf(0x103ba89cu, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx); }
        t66 = (*out_ecx);
        t67 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3 + 1u));
        *out_edx = t67;
        { xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba89cu)); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); t68 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t69 = (*out_edx);
        t70 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t70));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103ba88cu));
        *out_ebx = ebx;
        *out_ecx = t70;
        *out_edx = t69;
        { xi_st32(pnx_sp0 + (-80), (uint32_t)(t70)); t71 = sq_debug_printf(0x103ba88cu, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx); }
        t72 = (*out_ecx);
        t73 = (*out_edx);
        eax = t71;
        ecx = t72;
        edx = t73;
    }
    E_1028e4e4: ;
    if ((int32_t)ebx < 2)
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        zf = ebx == 2u;
    E_1028e4ed: ;
        if (!zf)
        {
    E_1028e4f9: ;
            if (ebx != 3u)
            {
    E_1028e508: ;
                if (ebx != 4u)
                {
    E_1028e517: ;
                    t74 = (-(ebx != 5u) & 3u) + 3u;
                    arg_0x4 = t74;
                    ebx = t74;
                }
                else
                {
    E_1028e50d: ;
                    arg_0x4 = 2u;
                }
            }
            else
            {
    E_1028e4fe: ;
                arg_0x4 = 1u;
            }
        }
        else
        {
    E_1028e4ef: ;
            arg_0x4 = 0u;
        }
    E_1028e528: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); t75 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t76 = (*out_ecx);
        t77 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t77));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba87cu));
        *out_ebx = ebx;
        *out_ecx = t76;
        *out_edx = t77;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t77)); t78 = sq_debug_printf(0x103ba87cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t79 = (*out_ecx);
        t80 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u));
        *out_ecx = t79;
        *out_edx = t80;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba87cu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t81 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t82 = (*out_ecx);
        t83 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba878u));
        *out_ebx = ebx;
        *out_ecx = t82;
        *out_edx = t83;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u)); sq_debug_printf(0x103ba878u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
        t84 = (*out_ecx);
        t85 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) <= 0)
        {
            ecx = t84;
            edx = t85;
            edi = 0u;
        }
        else
        {
            ecx = t84;
            edx = t85;
    E_1028e55b: ;
            ebx = 0u;
            edi = 0u;
L_1028e55d: ;
    E_1028e55d: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
            *out_eax = arg3 + 2u;
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t86 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t87 = (*out_ecx);
            t88 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u));
            *out_ebx = ebx;
            *out_ecx = t87;
            *out_edx = t88;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(edi)); sq_debug_printf(0x103ba870u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
            t89 = (*out_ecx);
            t90 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 3u));
            *out_edx = t90;
            { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t91 = (*out_edx);
            t92 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x18u))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t92));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba864u));
            *out_ebx = ebx;
            { xi_st32(pnx_sp0 + (-36), (uint32_t)(t92)); sq_debug_printf(0x103ba864u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 4u));
            t93 = arg_0x4;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t93));
            t94 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x18u))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t94));
            *out_ecx = t94;
            *out_edx = t93;
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(t93)); xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba864u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 3u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u)); sqrdCameraPrint(XI_CAST(unsigned char *, (*out_ecx)), t94, arg3 + 4u, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), out_ecx, out_edx); }
            t95 = (*out_ecx);
            t96 = (*out_edx);
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)))
            {
                ecx = t95;
                edx = t96;
                ebx = ebx + 0xcu;
                edi = edi + 1u;
                goto L_1028e55d;
            }
            ecx = t95;
            edx = t96;
            ebx = ebx + 0xcu;
            edi = edi + 1u;
        }
    E_1028e5ae: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 3u));
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t97 = xi_ld32(XI_PTR(unsigned char *, edi * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t97));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba858u));
        *out_ebx = ebx;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
        *out_ecx = t97;
        *out_edx = edi * 3u;
        t98 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t97)); t99 = sq_debug_printf(0x103ba858u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t100 = (*out_ecx);
        t101 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u));
        *out_ecx = t100;
        *out_edx = t101;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba858u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t102 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t103 = (*out_ecx);
        t104 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b3238u));
        *out_ebx = arg3 + 2u;
        *out_ecx = t103;
        *out_edx = t104;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u)); t105 = sq_debug_printf(0x103b3238u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
        t106 = (*out_ecx);
        t107 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
        *out_ecx = t106;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b3238u)); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u)); t108 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t109 = (*out_ecx);
        t110 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t110));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba848u));
        *out_ebx = arg3 + 2u;
        *out_ecx = t109;
        *out_edx = t110;
        { xi_st32(pnx_sp0 + (-44), (uint32_t)(t110)); t111 = sq_debug_printf(0x103ba848u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
        t112 = (*out_ecx);
        t113 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
        *out_ecx = t112;
        *out_edx = t113;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba848u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); t114 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t115 = (*out_ecx);
        t116 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103ba878u));
        *out_ebx = arg3 + 2u;
        *out_ecx = t115;
        *out_edx = t116;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u)); sq_debug_printf(0x103ba878u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
        t117 = (*out_ecx);
        t118 = (*out_edx);
        t119 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        arg_0x8 = 0u;
        if ((int32_t)t119 <= 0)
        {
            ecx = t117;
            edx = t118;
            goto L_1028e6a3;
        }
        eax = t119;
        ecx = t117;
        edx = t118;
        edi = 0u;
L_1028e61a: ;
    E_1028e61a: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t120 = (*out_ecx);
        t121 = (*out_edx);
        t122 = arg_0x8;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t122));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u));
        *out_ebx = arg3 + 2u;
        *out_ecx = t120;
        *out_edx = t121;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t122)); sq_debug_printf(0x103ba870u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t123 = (*out_ecx);
        t124 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 3u));
        *out_eax = arg3 + 3u;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t125 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t126 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x24u))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t126));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba864u));
        *out_ebx = arg3 + 2u;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t126)); sq_debug_printf(0x103ba864u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 4u));
        t127 = arg_0x4;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t127));
        t128 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x24u))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t128));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        *out_edx = t128;
        t129 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t127)); xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba864u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 3u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u)); pnx_callee_eax = (*out_eax); (sqrdLightPrint(0u, XI_CAST(unsigned char *, (*out_ecx)), t128, arg3 + 4u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t130 = (*out_ecx);
        t131 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 3u));
        *out_edx = t131;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t132 = (*out_edx);
        t133 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) + 4u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t133));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103ba858u));
        *out_ebx = arg3 + 2u;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        *out_ecx = t133;
        *out_edx = t132;
        t134 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(t133)); t135 = sq_debug_printf(0x103ba858u, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx); }
        t136 = (*out_ecx);
        t137 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u));
        *out_ecx = t136;
        *out_edx = t137;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103ba858u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); t138 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t139 = (*out_ecx);
        t140 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b3238u));
        *out_ebx = arg3 + 2u;
        *out_edx = t140;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 2u)); sq_debug_printf(0x103b3238u, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx); }
        t141 = (*out_edx);
        t142 = arg_0x8 + 1u;
        t143 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        t144 = arg_0x8;
        arg_0x8 = t142;
        if ((int32_t)(t144 + 1u) < (int32_t)t143)
        {
            eax = t142;
            ecx = t143;
            edx = t141;
            edi = edi + 0xcu;
            goto L_1028e61a;
        }
        ecx = t143;
        edx = t141;
L_1028e6a3: ;
    E_1028e6a3: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = arg3 + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t145 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t146 = (*out_ecx);
        t147 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b3238u));
        *out_ebx = arg3 + 2u;
        *out_ecx = t146;
        *out_edx = t147;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u)); t148 = sq_debug_printf(0x103b3238u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t149 = (*out_ecx);
        t150 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
        *out_ecx = t149;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b3238u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u)); t151 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t152 = (*out_ecx);
        t153 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t153));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba838u));
        *out_ebx = arg3 + 2u;
        *out_ecx = t152;
        *out_edx = t153;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(t153)); sq_debug_printf(0x103ba838u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
        t154 = (*out_ecx);
        t155 = (*out_edx);
        t156 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
        arg_0x8 = 0u;
        if ((int32_t)t156 <= 0)
        {
            eax = t156;
            ecx = t154;
            edx = t155;
            goto L_1028e83d;
        }
        ecx = t154;
        edx = t155;
        edi = 0u;
L_1028e6de: ;
    E_1028e6de: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t157 = (*out_ecx);
        t158 = (*out_edx);
        t159 = arg_0x8;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t159));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba828u));
        *out_ebx = arg3 + 2u;
        *out_edx = t158;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t159)); sq_debug_printf(0x103ba828u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t160 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x28u)) != 2u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x28u));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
            edx = t160;
            goto L_1028e712;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        edx = t160;
    E_1028e705: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t161 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t162 = (*out_ecx);
        t163 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba810u));
        eax = t161;
        ecx = t162;
        edx = t163;
        loc_18 = 0x103ba810u;
L_1028e733: ;
    E_1028e733: ;
        *out_ebx = arg3 + 2u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); t170 = sq_debug_printf(loc_18, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t171 = (*out_ecx);
        t172 = (*out_edx);
        eax = t170;
        ecx = t171;
        edx = t172;
L_1028e73b: ;
    E_1028e73b: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t173 = (*out_ecx);
        t174 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t174));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba7c0u));
        *out_ebx = arg3 + 2u;
        *out_eax = t174;
        *out_ecx = t173;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        t175 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t174)); t176 = sq_debug_printf(0x103ba7c0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t177 = (*out_ecx);
        t178 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u));
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba7c0u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t179 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t180 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 4u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t180));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba7acu));
        *out_ebx = arg3 + 2u;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        *out_edx = t180;
        t181 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t180)); sq_debug_printf(0x103ba7acu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t182 = (*out_ecx);
        t183 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 3u));
        *out_eax = arg3 + 3u;
        *out_ecx = t182;
        *out_edx = t183;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba7acu)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); t184 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t185 = (*out_ecx);
        t186 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba794u));
        *out_ebx = arg3 + 2u;
        *out_edx = t186;
        { xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 3u)); sq_debug_printf(0x103ba794u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
        t187 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 4u)) <= 0)
        {
            eax = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 4u));
            edx = t187;
            ebx = 0u;
            goto L_1028e7ad;
        }
        eax = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        ebx = 0u;
L_1028e78e: ;
    E_1028e78e: ;
        t188 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax + 8u))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t188));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba78cu));
        *out_ebx = ebx;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        *out_edx = t188;
        t189 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(t188)); sq_debug_printf(0x103ba78cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t190 = (*out_ecx);
        t191 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 4u)))
        {
            eax = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
            ebx = ebx + 1u;
            goto L_1028e78e;
        }
        eax = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        ecx = t190;
        edx = t191;
        ebx = ebx + 1u;
L_1028e7ad: ;
    E_1028e7ad: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10350e4cu));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); t192 = sq_debug_printf(0x10350e4cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t193 = (*out_ecx);
        t194 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3 + 2u));
        *out_edx = t194;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10350e4cu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); t195 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t196 = (*out_edx);
        d197 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x10u));
        xi_stf64(pnx_sp0 + (-24), (double)(d197));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba77cu));
        *out_ebx = arg3 + 2u;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        *out_edx = t196;
        t198 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_dlo(d197))); t199 = sq_debug_printf(0x103ba77cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t200 = (*out_ecx);
        t201 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u));
        *out_ecx = t200;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba77cu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t202 = (*out_ecx);
        t203 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x14u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t203));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba764u));
        *out_ebx = arg3 + 2u;
        *out_eax = t203;
        *out_ecx = t202;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        t204 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t203)); t205 = sq_debug_printf(0x103ba764u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t206 = (*out_ecx);
        t207 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 2u));
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba764u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); t208 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t209 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x24u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t209));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba748u));
        *out_ebx = arg3 + 2u;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        *out_edx = t209;
        t210 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t209)); t211 = sq_debug_printf(0x103ba748u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
        t212 = (*out_ecx);
        t213 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 2u));
        *out_ecx = t212;
        *out_edx = t213;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba748u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t214 = (*out_ecx);
        t215 = (*out_edx);
        d216 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) + 0x18u));
        xi_stf64(pnx_sp0 + (-24), (double)(d216));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba72cu));
        *out_ebx = arg3 + 2u;
        *out_edx = t215;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(cow_dlo(d216))); sq_debug_printf(0x103ba72cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t217 = (*out_edx);
        t218 = arg_0x8 + 1u;
        t219 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
        t220 = arg_0x8;
        arg_0x8 = t218;
        if ((int32_t)(t220 + 1u) < (int32_t)t219)
        {
            ecx = t219;
            edx = t217;
            edi = edi + 0x30u;
            goto L_1028e6de;
        }
        eax = t218;
        ecx = t219;
        edx = t217;
L_1028e83d: ;
    E_1028e83d: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t221 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t222 = (*out_edx);
        t223 = xi_ld32(XI_PTR(unsigned char *, esi + 0x44u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t223));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba71cu));
        *out_ebx = arg3 + 2u;
        *out_ecx = t223;
        *out_edx = t222;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t223)); sq_debug_printf(0x103ba71cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t224 = (*out_ecx);
        t225 = (*out_edx);
        t226 = xi_ld32(XI_PTR(unsigned char *, esi + 0x44u));
        arg_0x8 = 0u;
        if ((int32_t)t226 <= 0)
        {
            eax = t226;
            edx = t225;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1028e997;
        }
        ecx = t224;
        edx = t225;
        ebx = arg3 + 2u;
        edi = 0u;
L_1028e865: ;
    E_1028e865: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t227 = (*out_ecx);
        t228 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t228));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba70cu));
        *out_ebx = ebx;
        *out_ecx = t227;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        t229 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t228)); sq_debug_printf(0x103ba70cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t230 = (*out_ecx);
        t231 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u));
        *out_eax = arg3 + 2u;
        *out_ecx = t230;
        *out_edx = t231;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba70cu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t232 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t233 = (*out_ecx);
        t234 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba878u));
        *out_ebx = ebx;
        *out_edx = t234;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 2u)); sq_debug_printf(0x103ba878u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
        t235 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 4u)) <= 0)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
            edx = t235;
            ebx = 0u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
    E_1028e8a3: ;
            ebx = 0u;
            ebp = 0u;
L_1028e8a5: ;
    E_1028e8a5: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 3u));
            *out_eax = arg3 + 3u;
            *out_ecx = ecx;
            *out_edx = arg3;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t236 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t237 = (*out_ecx);
            t238 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u));
            *out_ebx = ebx;
            *out_ecx = t237;
            *out_edx = t238;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx)); sq_debug_printf(0x103ba870u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
            t239 = (*out_ecx);
            t240 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 4u));
            { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba870u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t241 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t241));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba864u));
            *out_ebx = ebx;
            { xi_st32(pnx_sp0 + (-36), (uint32_t)(t241)); sq_debug_printf(0x103ba864u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 5u));
            t242 = arg_0x4;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t242));
            t243 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t243));
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u));
            *out_edx = t243;
            t244 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u));
            sqObjectPrint(XI_CAST(unsigned char *, (*out_ecx)), t243, t242, arg3 + 5u, (*out_edx), (pnx_sp0_src - 0x38u), out_ecx, out_edx);
            t245 = (*out_ecx);
            t246 = (*out_edx);
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 4u)))
            {
                ecx = t245;
                ebx = ebx + 1u;
                ebp = ebp + 0x90u;
                goto L_1028e8a5;
            }
            ecx = t245;
            edx = t246;
            ebx = ebx + 1u;
    E_1028e90f: ;
        }
    E_1028e913: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 4u));
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t247 = xi_ld32(XI_PTR(unsigned char *, ebx * 0x90u + xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u)) + 4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t247));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba858u));
        *out_ebx = ebx * 0x90u;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u));
        t248 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        t249 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t247)); sq_debug_printf(0x103ba858u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
        t250 = (*out_ecx);
        t251 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 4u));
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba858u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t252 = xi_ld32(XI_PTR(unsigned char *, ebx * 0x90u + xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u)) + 0x18u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t252));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba6fcu));
        *out_ebx = ebx * 0x90u;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u));
        t253 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
        t254 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)) + 0x28u));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t252)); sq_debug_printf(0x103ba6fcu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t255 = (*out_ecx);
        t256 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 4u));
        *out_eax = arg3 + 4u;
        *out_ecx = t255;
        *out_edx = t256;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba6fcu)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); t257 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t258 = (*out_ecx);
        t259 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba6f4u));
        *out_ebx = ebx * 0x90u;
        *out_ecx = t258;
        *out_edx = t259;
        { xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 4u)); sq_debug_printf(0x103ba6f4u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
        t260 = (*out_ecx);
        t261 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 3u));
        *out_eax = arg3 + 3u;
        *out_ecx = t260;
        *out_edx = t261;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba6f4u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 4u)); t262 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t263 = (*out_ecx);
        t264 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b3238u));
        *out_ebx = ebx * 0x90u;
        *out_edx = t264;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 3u)); sq_debug_printf(0x103b3238u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
        t265 = (*out_edx);
        t266 = arg_0x8 + 1u;
        t267 = xi_ld32(XI_PTR(unsigned char *, esi + 0x44u));
        t268 = arg_0x8;
        arg_0x8 = t266;
        if ((int32_t)(t268 + 1u) < (int32_t)t267)
        {
            ecx = t267;
            edx = t265;
            ebx = ebx * 0x90u;
            edi = edi + 0x2cu;
            goto L_1028e865;
        }
        eax = t266;
        edx = t265;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
L_1028e997: ;
    E_1028e997: ;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return eax;
L_1028e712: ;
    E_1028e712: ;
    if (eax != 0u) goto L_1028e723;
    E_1028e716: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t164 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t165 = (*out_ecx);
    t166 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba7f4u));
    eax = t164;
    ecx = t165;
    edx = t166;
    loc_18 = 0x103ba7f4u;
    goto L_1028e733;
L_1028e723: ;
    E_1028e723: ;
    if (eax != 1u) goto L_1028e73b;
    E_1028e728: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t167 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t168 = (*out_ecx);
    t169 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba7d4u));
    eax = t167;
    ecx = t168;
    edx = t169;
    loc_18 = 0x103ba7d4u;
    goto L_1028e733;
    return 0u;
}
