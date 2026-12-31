/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100224d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderState_100224d0.h"
#include "CYyModelDt_PrepareRenderState_inner_step_100230d0.h"
#include "CYyModelDt_PrepareRenderState_inner_step_a_10023010.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "KzOSM_fn_10022fa0_10022fa0.h"
#include "Model_BeginOffscreenPass_10033800.h"
#include "Model_EndOffscreenPassBindTextures_10033a70.h"
#include "cloth_skin_apply_10023290.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CYyModelDt_PrepareRenderState(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
double d29;
    double d30;
    double d32;
    double d36;
    double d37;
    double d38;
    double d39;
    double d46;
    double d68;
    double d69;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10022535u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10022535;
    case 0x1002253eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1002253e;
    case 0x10022559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); zf = in_zf; goto E_10022559;
    case 0x1002255du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002255d;
    case 0x10022639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); zf = in_zf; goto E_10022639;
    case 0x1002263bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1002263b;
    case 0x1002263fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1002263f;
    case 0x10022647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022647;
    case 0x10022656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022656;
    case 0x1002265du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1002265d;
    case 0x10022686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022686;
    case 0x1002268bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1002268b;
    case 0x100226e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100226e1;
    case 0x100226f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100226f8;
    case 0x1002270au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1002270a;
    case 0x10022739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022739;
    case 0x10022757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022757;
    case 0x1002277au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002277a;
    case 0x10022787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10022787;
    case 0x1002278fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002278f;
    case 0x1002279au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002279a;
    case 0x100228a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228a4;
    case 0x100228aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228ae;
    case 0x100228b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228b9;
    case 0x100228c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228c5;
    case 0x100228c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228c9;
    case 0x100228ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228cc;
    case 0x100228e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228e9;
    case 0x100228fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100228fd;
    case 0x10022908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10022908;
    case 0x10022a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10022a0f;
    case 0x10022a13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10022a13;
    case 0x10022a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10022a16;
    case 0x10022a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10022a33;
    case 0x10022b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b24;
    case 0x10022b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022b2c;
    case 0x10022b61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b61;
    case 0x10022b76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b76;
    case 0x10022b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b7d;
    case 0x10022b85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b85;
    case 0x10022b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b91;
    case 0x10022b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b95;
    case 0x10022b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022b98;
    case 0x10022badu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022bad;
    case 0x10022bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022bb5;
    case 0x10022bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022bd1;
    case 0x10022bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022bd7;
    case 0x10022be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022be0;
    case 0x10022be9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022be9;
    case 0x10022bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022bf5;
    case 0x10022c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022c0a;
    case 0x10022c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022c13;
    case 0x10022c33u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022c33;
    case 0x10022c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022c44;
    case 0x10022c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022c68;
    case 0x10022c74u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022c74;
    case 0x10022c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022c8d;
    case 0x10022cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022cb9;
    case 0x10022ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022ce4;
    case 0x10022ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022cea;
    case 0x10022cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022cfd;
    case 0x10022d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022d5a;
    case 0x10022d80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022d80;
    case 0x10022d94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022d94;
    case 0x10022da9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022da9;
    case 0x10022dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022dbb;
    case 0x10022dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022dca;
    case 0x10022dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022dd5;
    case 0x10022de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022de1;
    case 0x10022e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022e09;
    case 0x10022e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022e20;
    case 0x10022e44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022e44;
    case 0x10022e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022e50;
    case 0x10022e6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022e6f;
    case 0x10022e9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022e9b;
    case 0x10022ecau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022eca;
    case 0x10022ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022ed0;
    case 0x10022ee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022ee3;
    case 0x10022f3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022f3c;
    case 0x10022f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10022f66;
    case 0x10022f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022f76;
    case 0x10022f83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022f83;
    case 0x10022f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10022f90;
    default: break;
    }
E_100224d0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    KzOSM_fn_10022fa0(0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x16u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    *out_eax = t2;
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0x16u, 1u);
    t4 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2337));
    t5 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t6 = xi_ld32(self + (54));
    t7 = arg_0x14;
    xi_st8(pnx_sp0 + (-14), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-13), (uint8_t)((uint8_t)t4));
    t8 = (xi_ld32(XI_PTR(unsigned char *, t7) + (64)) + 0xfu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, t7) + (64)) + 0xfu & 0xf0u);
    XI_GLOBAL(uint32_t, 0x10456e40u) = (uint32_t)(t8);
;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (48)) & 0x10u) == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t8;
        ebx = t6;
        esi = t7;
E_10022535:
        if ((XI_GLOBAL(uint8_t, 0x10457460u)) != 1u)
        {
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
E_1002253e:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            t9 = arg_0xc;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
            t10 = arg_0x4;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
            *out_eax = t10;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t11 = (uint32_t)(uintptr_t)((cloth_skin_apply((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, t10, t9, eax, esi, edi, esi, 0u, zf, (pnx_esp - 0x18u), arg2, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (60)) == 0u)
            {
                loc_14 = in_ebx;
                loc_18 = in_ebp;
                loc_1c = in_esi;
                loc_20 = in_edi;
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
E_10022559:
                xi_st8(XI_PTR(unsigned char *, esi) + (60), (uint8_t)(0u));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
        }
E_1002255d:
        t12 = (XI_GLOBAL(uint32_t, 0x103515bcu));
        t13 = (XI_GLOBAL(uint32_t, 0x104574acu));
        t14 = (XI_GLOBAL(uint16_t, 0x103515beu));
        t15 = (XI_GLOBAL(uint16_t, 0x104574aeu));
        arg_0x14 = (uint32_t)(0u);
        t16 = ((t12 >> 7u & 0xfffffffeu) * (t13 >> 8u) & 0xff00u) | ((((t13 >> 8u & 0xffff0000u) | t14) * ((esi & 0xffff0000u) | t15) & 0x7f80u) | 0xffc00000u) << 9u | (uint8_t)(t12 * t13 >> 7u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3cu));
        t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t17));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), (uint32_t)(uintptr_t)(t17), 0x3cu, (uint32_t)(uintptr_t)(t16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 0u, 0u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 1u, 0u);
        t20 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        XI_GLOBAL(uint32_t, 0x10456e44u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10456e48u) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t21 = xi_ld32(XI_PTR(unsigned char *, t20) + (12));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t21));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))), (uint32_t)(uintptr_t)(t21), 0u, 2u, 0u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
        *out_eax = t22;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
        t24 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t22), 0u, 5u, 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) == 0xffffu)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            eax = (t25 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
            ecx = t26;
            edx = t27;
            ebp = t16;
E_10022639:
            esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1002263f: ;
E_1002263f:
            if ((int8_t)(eax >> 8u) >= 0)
            {
E_10022bb5:
                t121 = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (2));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t121));
                arg_0xc = (uint32_t)(t121);
                if ((int32_t)(uint16_t)eax > 17235)
                {
                    eax = (uint16_t)eax;
                    esi = t121;
E_10022dca:
                    if (eax == 0x5453u)
                    {
E_10022dd5:
                        if (xi_ld8(pnx_sp0 + (-14)) != 0u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-14));
                        }
                        else
                        {
E_10022de1:
                            t170 = (XI_GLOBAL(uint32_t, 0x1045b630u));
                            arg_0xc = (uint32_t)((uint16_t)esi);
                            t171 = (uint16_t)esi * 0x20u + 0x40u;
                            if ((int32_t)(t170 + (uint16_t)esi + 2u) < 512)
                            {
                                eax = (XI_GLOBAL(uint32_t, 0x10457154u));
                                edi = t171;
E_10022e50:
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1000u));
                                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                                t181 = (XI_GLOBAL(uint32_t, 0x1045b630u)) << 5u;
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(t181));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                                *out_eax = eax;
                                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                                t182 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                t183 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t182) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x1000u);
                                t184 = (*out_ecx);
                                t185 = (*out_edx);
                                if (t183 == 0u) goto L_10022e9b;
                                eax = t183;
                                ecx = t184;
                                edx = t185;
L_10022e6f: ;
E_10022e6f:
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1000u));
                                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                                t186 = (XI_GLOBAL(uint32_t, 0x1045b630u)) << 5u;
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(t186));
                                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457154u))));
                                *out_eax = (XI_GLOBAL(uint32_t, 0x10457154u));
                                *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457154u)) + (0));
                                t187 = (XI_GLOBAL(uint32_t, 0x10457154u));
                                t188 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457154u)) + (0));
                                t189 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t188) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t186), (uint32_t)(uintptr_t)(t187), (uint32_t)(uintptr_t)(t186), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x1000u);
                                t190 = (*out_ecx);
                                t191 = (*out_edx);
                                if (t189 != 0u)
                                {
                                    eax = t189;
                                    ecx = t190;
                                    edx = t191;
                                    goto L_10022e6f;
                                }
                            }
                            else
                            {
                                eax = (XI_GLOBAL(uint32_t, 0x10457154u));
                                edi = t171;
E_10022e09:
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2000u));
                                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                                *out_eax = eax;
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                                t172 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                t173 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t172) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t172), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
                                t174 = (*out_ecx);
                                t175 = (*out_edx);
                                if (t173 == 0u) goto L_10022e44;
                                eax = t173;
                                ecx = t174;
                                edx = t175;
L_10022e20: ;
E_10022e20:
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2000u));
                                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457154u))));
                                *out_eax = (XI_GLOBAL(uint32_t, 0x10457154u));
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                                t176 = (XI_GLOBAL(uint32_t, 0x10457154u));
                                t177 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457154u)) + (0));
                                t178 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t177) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t177), (uint32_t)(uintptr_t)(t176), 0u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
                                t179 = (*out_ecx);
                                t180 = (*out_edx);
                                if (t178 != 0u)
                                {
                                    eax = t178;
                                    ecx = t179;
                                    edx = t180;
                                    goto L_10022e20;
                                }
L_10022e44: ;
E_10022e44:
                                XI_GLOBAL(uint32_t, 0x1045b630u) = (uint32_t)(0u);
;
                            }
L_10022e9b: ;
E_10022e9b:
                            t192 = xi_ld32(pnx_sp0 + (-12));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(t192));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 4u));
                            t193 = arg_0xc;
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(t193));
                            *out_eax = ebx + 4u;
                            t194 = xi_ld32(pnx_sp0 + (-8));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            t195 = CYyModelDt_PrepareRenderState_inner_step(t194, t193, ebx + 4u, ebx + 4u, t192, (uint32_t *)(uintptr_t)(out_edx));
                            t196 = (*out_ecx);
                            arg_0x4 = (uint32_t)((uint16_t)t195);
                            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457154u))));
                            *out_eax = (XI_GLOBAL(uint32_t, 0x10457154u));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457154u)) + (0));
                            t197 = (XI_GLOBAL(uint32_t, 0x10457154u));
                            t198 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457154u)) + (0));
                            t199 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t198) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t196), (uint32_t)(uintptr_t)(t197));
                            t200 = (*out_ecx);
                            t201 = (*out_edx);
                            if (t199 == 0u)
                            {
                                eax = t199;
                                ecx = t200;
                                edx = t201;
                            }
                            else
                            {
                                eax = t199;
                                ecx = t200;
                                edx = t201;
E_10022eca:
                                edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_10022ed0: ;
E_10022ed0:
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                                *out_edx = edx;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
                                t202 = (*out_edx);
                                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457154u))));
                                *out_eax = (XI_GLOBAL(uint32_t, 0x10457154u));
                                *out_edx = t202;
                                t203 = (XI_GLOBAL(uint32_t, 0x10457154u));
                                t204 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457154u)) + (0));
                                t205 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t204) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t204), (uint32_t)(uintptr_t)(t203));
                                t206 = (*out_ecx);
                                t207 = (*out_edx);
                                if (t205 != 0u)
                                {
                                    eax = t205;
                                    ecx = t206;
                                    edx = t207;
                                    goto L_10022ed0;
                                }
                                eax = t205;
                                ecx = t206;
                                edx = t207;
                            }
E_10022ee3:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x112u));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            KzOSM_fn_10022fa0(0x112u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x20u));
                            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457154u))));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                            t208 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(t208));
                            *out_edx = (XI_GLOBAL(uint32_t, 0x10457154u));
                            t209 = (XI_GLOBAL(uint32_t, 0x10457154u));
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t208), 0u, (uint32_t)(uintptr_t)(t209), 0x20u);
                            t210 = (*out_edx);
                            t211 = arg_0xc;
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(t211));
                            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045b630u))));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                            *out_ebx = ebx;
                            *out_eax = t211;
                            t212 = KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, (XI_GLOBAL(uint32_t, 0x1045b630u)), t211, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10456e44u));
                            *out_ebx = ebx;
                            *out_edx = arg2;
                            t213 = Model_BeginOffscreenPass(XI_CAST(unsigned char *, arg2 + 0x48u), 0x10456e44u, ebp, edx, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t214 = (*out_edx);
                            if ((uint8_t)t213 != 0u)
                            {
                                edx = t214;
E_10022f3c:
                                t215 = arg_0xc;
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(t215));
                                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045b630u))));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                                *out_ebx = ebx;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, (XI_GLOBAL(uint32_t, 0x1045b630u)), t215, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                                t216 = arg_0x14;
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(t216));
                                Model_EndOffscreenPassBindTextures(0u, XI_CAST(unsigned char *, arg2 + 0x48u), t216, eax, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            }
E_10022f66:
                            t217 = (XI_GLOBAL(uint32_t, 0x1045b630u)) + arg_0x4;
                            t218 = arg_0x4;
                            XI_GLOBAL(uint32_t, 0x1045b630u) = (uint32_t)(t217);
;
                            eax = t217;
                            ecx = t218;
                        }
E_10022f76:
                        edx = (uint16_t)esi * 5u;
                        ebx = ebx + (uint16_t)esi * 0xau + 0x18u;
                        esi = (uint16_t)esi;
                    }
                }
                else
                {
                    esi = t121;
                    zf = (uint16_t)eax == 0x4353u;
                    eax = (uint16_t)eax;
                    loc_4 = t121;
E_10022bd1:
                    if (zf)
                    {
E_10022dbb:
                        ebx = ebx + (uint16_t)esi * 2u + 0xcu;
                        esi = (uint16_t)esi;
                    }
                    else
                    {
E_10022bd7:
                        if (eax == 0x43u)
                        {
E_10022da9:
                            ecx = (uint16_t)esi * 5u;
                            ebx = ebx + (uint16_t)esi * 0xau + 4u;
                            esi = (uint16_t)esi;
                        }
                        else
                        {
E_10022be0:
                            if (eax == 0x54u)
                            {
E_10022be9:
                                if (xi_ld8(pnx_sp0 + (-14)) == 0u)
                                {
E_10022bf5:
                                    if (!(xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (52)) & 1u))
                                    {
                                        eax = (uint16_t)esi * 3u;
                                        edi = (uint16_t)esi;
                                    }
                                    else
                                    {
                                        eax = (uint16_t)esi * 3u;
                                        edi = (uint16_t)esi;
E_10022c0a:
                                        arg_0xc = (uint32_t)(esi * 2u);
                                        eax = eax * 2u;
                                    }
E_10022c13:
                                    if ((int32_t)(eax + (XI_GLOBAL(uint32_t, 0x1045b62cu))) < 1024)
                                    {
                                        edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        esi = eax << 5u;
                                        eax = (XI_GLOBAL(uint32_t, 0x10457150u));
E_10022c74:
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1000u));
                                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                                        t130 = (XI_GLOBAL(uint32_t, 0x1045b62cu)) << 5u;
                                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t130));
                                        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                                        *out_eax = eax;
                                        *out_edx = edx;
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                        t131 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t130), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t130), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x1000u);
                                        t132 = (*out_ecx);
                                        t133 = (*out_edx);
                                        if (t131 == 0u) goto L_10022cb9;
                                        eax = t131;
                                        ecx = t132;
                                        edx = t133;
L_10022c8d: ;
E_10022c8d:
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1000u));
                                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                                        t134 = (XI_GLOBAL(uint32_t, 0x1045b62cu)) << 5u;
                                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t134));
                                        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457150u))));
                                        *out_eax = (XI_GLOBAL(uint32_t, 0x10457150u));
                                        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        t135 = (XI_GLOBAL(uint32_t, 0x10457150u));
                                        t136 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        t137 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t134), (uint32_t)(uintptr_t)(t135), (uint32_t)(uintptr_t)(t134), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x1000u);
                                        t138 = (*out_ecx);
                                        t139 = (*out_edx);
                                        if (t137 != 0u)
                                        {
                                            eax = t137;
                                            ecx = t138;
                                            edx = t139;
                                            goto L_10022c8d;
                                        }
                                    }
                                    else
                                    {
                                        edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        esi = eax << 5u;
                                        eax = (XI_GLOBAL(uint32_t, 0x10457150u));
E_10022c33:
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2000u));
                                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                                        *out_eax = eax;
                                        *out_edx = edx;
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                        t122 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
                                        t123 = (*out_ecx);
                                        t124 = (*out_edx);
                                        if (t122 == 0u) goto L_10022c68;
                                        eax = t122;
                                        ecx = t123;
                                        edx = t124;
L_10022c44: ;
E_10022c44:
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!Sleep */
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2000u));
                                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457150u))));
                                        *out_eax = (XI_GLOBAL(uint32_t, 0x10457150u));
                                        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        t125 = (XI_GLOBAL(uint32_t, 0x10457150u));
                                        t126 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        t127 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t126) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)(t125), 0u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
                                        t128 = (*out_ecx);
                                        t129 = (*out_edx);
                                        if (t127 != 0u)
                                        {
                                            eax = t127;
                                            ecx = t128;
                                            edx = t129;
                                            goto L_10022c44;
                                        }
L_10022c68: ;
E_10022c68:
                                        XI_GLOBAL(uint32_t, 0x1045b62cu) = (uint32_t)(0u);
;
                                    }
L_10022cb9: ;
E_10022cb9:
                                    t140 = xi_ld32(pnx_sp0 + (-12));
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t140));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 4u));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                                    *out_eax = ebx + 4u;
                                    *out_edx = t140;
                                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                    t141 = CYyModelDt_PrepareRenderState_inner_step_a(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))), ebx + 4u, t140, t140, (pnx_esp - 0x10u), edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                    t142 = (*out_edx);
                                    arg_0x4 = (uint32_t)((uint16_t)t141);
                                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457150u))));
                                    *out_eax = (XI_GLOBAL(uint32_t, 0x10457150u));
                                    *out_edx = t142;
                                    t143 = (XI_GLOBAL(uint32_t, 0x10457150u));
                                    t144 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                    t145 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t144), (uint32_t)(uintptr_t)(t143));
                                    t146 = (*out_ecx);
                                    t147 = (*out_edx);
                                    if (t145 == 0u)
                                    {
                                        eax = t145;
                                        ecx = t146;
                                        edx = t147;
                                    }
                                    else
                                    {
                                        eax = t145;
                                        ecx = t146;
                                        edx = t147;
E_10022ce4:
                                        esi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_10022cea: ;
E_10022cea:
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
                                        t148 = (*out_ecx);
                                        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457150u))));
                                        *out_eax = (XI_GLOBAL(uint32_t, 0x10457150u));
                                        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        t149 = (XI_GLOBAL(uint32_t, 0x10457150u));
                                        t150 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10457150u)) + (0));
                                        t151 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t150) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t148), (uint32_t)(uintptr_t)(t149));
                                        t152 = (*out_ecx);
                                        t153 = (*out_edx);
                                        if (t151 != 0u)
                                        {
                                            eax = t151;
                                            ecx = t152;
                                            edx = t153;
                                            goto L_10022cea;
                                        }
                                        eax = t151;
                                        ecx = t152;
                                        edx = t153;
                                    }
E_10022cfd:
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x112u));
                                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                    KzOSM_fn_10022fa0(0x112u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x20u));
                                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457150u))));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                    t154 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t154));
                                    *out_edx = (XI_GLOBAL(uint32_t, 0x10457150u));
                                    t155 = (XI_GLOBAL(uint32_t, 0x10457150u));
                                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t154), 0u, (uint32_t)(uintptr_t)(t155), 0x20u);
                                    t156 = (*out_edx);
                                    t157 = (uint16_t)arg_0xc;
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t157));
                                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045b62cu))));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                                    *out_ebx = ebx;
                                    *out_eax = (XI_GLOBAL(uint32_t, 0x1045b62cu));
                                    *out_edx = t156;
                                    t158 = (XI_GLOBAL(uint32_t, 0x1045b62cu));
                                    t159 = KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, t158, t157, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                                    t160 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10456e44u));
                                    *out_ebx = ebx;
                                    t161 = Model_BeginOffscreenPass(XI_CAST(unsigned char *, arg2 + 0x48u), 0x10456e44u, ebp, edx, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                    t162 = (*out_ecx);
                                    if ((uint8_t)t161 == 0u)
                                    {
                                        ecx = t162;
                                    }
                                    else
                                    {
                                        eax = t161;
                                        esi = t157;
E_10022d5a:
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                                        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045b62cu))));
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                                        *out_ebx = ebx;
                                        *out_edx = (XI_GLOBAL(uint32_t, 0x1045b62cu));
                                        t163 = (XI_GLOBAL(uint32_t, 0x1045b62cu));
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                        KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, t163, esi, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                                        t164 = (*out_edx);
                                        t165 = arg_0x14;
                                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t165));
                                        Model_EndOffscreenPassBindTextures(0u, XI_CAST(unsigned char *, arg2 + 0x48u), t165, eax, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                        t166 = (*out_ecx);
                                        ecx = t166;
                                    }
E_10022d80:
                                    t167 = (XI_GLOBAL(uint32_t, 0x1045b62cu)) + arg_0x4;
                                    t168 = arg_0x4;
                                    t169 = xi_ld32(pnx_sp0 + (-4));
                                    XI_GLOBAL(uint32_t, 0x1045b62cu) = (uint32_t)(t167);
;
                                    edx = t168;
                                    esi = t169;
                                }
E_10022d94:
                                eax = (uint16_t)esi * 0xfu;
                                ebx = ebx + (uint16_t)esi * 0x1eu + 4u;
                                esi = (uint16_t)esi;
                            }
                        }
                    }
                }
            }
            else
            {
E_10022647:
                if ((eax >> 4u & 0xfu) == 0u)
                {
E_10022b2c:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t105 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t105));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t105) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (0))), (uint32_t)(uintptr_t)(t105), 0u, 2u, 2u);
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t106 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t106));
                    *out_eax = t106;
                    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    t107 = xi_ld32(XI_PTR(unsigned char *, t106) + (0));
                    t108 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    t109 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)(t106), 0u, 5u, 2u);
                    t110 = (*out_ecx);
                    t111 = (*out_edx);
                    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) & 1u)
                    {
                        ecx = t110;
                        edx = t111;
                    }
                    else
                    {
                        eax = t109;
                        edx = t111;
E_10022b61:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 2u));
                        *out_eax = eax;
                        *out_edx = edx;
                        t112 = (XI_GLOBAL(uint32_t, 0x1047b970u));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t113 = CYyTexMng_FindByNameInResource(0u, XI_CAST(unsigned char *, t112), ebx + 2u, edi, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t114 = (*out_ecx);
                        t115 = (*out_edx);
                        xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) | 1u));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (2), (uint32_t)(t113));
                        ecx = t114;
                        edx = t115;
                        esi = ebx + 2u;
                    }
E_10022b76:
                    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (2)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (2));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (2));
E_10022b7d:
                        if (eax != (XI_GLOBAL(uint32_t, 0x10456e44u)))
                        {
E_10022b85:
                            XI_GLOBAL(uint32_t, 0x10456e44u) = (uint32_t)(eax);
;
                            if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
                            {
E_10022b95:
                                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                            }
                            else
                            {
                                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_10022b91:
                                eax = ecx;
                            }
E_10022b98:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                            t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(t116));
                            *out_eax = eax;
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, t116) + (0));
                            t117 = xi_ld32(XI_PTR(unsigned char *, t116) + (0));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            t118 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t117) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t116), (uint32_t)(uintptr_t)(t116), 0u, (uint32_t)(uintptr_t)(eax));
                            t119 = (*out_ecx);
                            t120 = (*out_edx);
                            eax = t118;
                            ecx = t119;
                            edx = t120;
                        }
                    }
E_10022bad:
                    ebx = ebx + 0x12u;
                }
                else
                {
                    eax = eax >> 4u & 0xfu;
E_10022656:
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                    }
                    else
                    {
E_1002265d:
                        t28 = xi_ld8(XI_PTR(unsigned char *, ebx) + (15));
                        arg_0x14 = (uint32_t)(0u);
                        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-14), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2 + (t28 & 0xfu) + 0xa8u)) != 0u));
                        arg_0xc = (uint32_t)(0x104572b8u);
                        eax = 0x104572b8u;
                        edx = t28 & 0xfu;
L_10022686: ;
E_10022686:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                        {
E_1002268b:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10456dd0u));
                            esi = arg_0xc;
                            edi = 0x10456dd0u;
                            ecx = 0x1au;
                            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                            d29 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456dd4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18)));
                            XI_GLOBAL(float, 0x10456dd4u) = (float)d29;
;
                            d30 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456dd8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18)));
                            XI_GLOBAL(float, 0x10456dd8u) = (float)d30;
;
                            t31 = arg_0x14;
                            d32 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456ddcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18)));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
                            t33 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                            XI_GLOBAL(float, 0x10456ddcu) = (float)d32;
;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, t33), t31, 0x10456dd0u, in_df, ebp, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
                            t34 = (*out_edx);
                            eax = arg_0xc;
                            edx = t34;
                        }
E_100226e1:
                        t35 = arg_0x14 + 1u;
                        arg_0x14 = (uint32_t)(t35);
                        arg_0xc = (uint32_t)(eax + 0x68u);
                        if ((int32_t)(eax + 0x68u) < (int32_t)0x10457458u)
                        {
                            eax = eax + 0x68u;
                            goto L_10022686;
                        }
                        eax = eax + 0x68u;
E_100226f8:
                        d36 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18));
                        if ((xi_fsw(d36, (double)(XI_GLOBAL(float, 0x1032a3acu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
E_10022739:
                            XI_GLOBAL(uint32_t, 0x10457210u) = (uint32_t)(0u);
;
                            XI_GLOBAL(uint32_t, 0x10457214u) = (uint32_t)(0u);
;
                            XI_GLOBAL(uint32_t, 0x10457218u) = (uint32_t)(0u);
;
                        }
                        else
                        {
E_1002270a:
                            d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18)) - (double)(XI_GLOBAL(float, 0x1032a3acu)));
                            XI_GLOBAL(float, 0x10457210u) = (float)d37;
;
                            d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18)) - (double)(XI_GLOBAL(float, 0x1032a3acu)));
                            XI_GLOBAL(float, 0x10457214u) = (float)d38;
;
                            d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (18)) - (double)(XI_GLOBAL(float, 0x1032a3acu)));
                            XI_GLOBAL(float, 0x10457218u) = (float)d39;
;
                        }
E_10022757:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x104571e0u));
                        t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t40));
                        *out_eax = t40;
                        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        t41 = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
                        t42 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t43 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (168))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40), 0x104571e0u);
                        t44 = (*out_ecx);
                        t45 = (*out_edx);
                        if (xi_ld16(XI_PTR(unsigned char *, ebx) + (16)) == 0u)
                        {
                            eax = t43;
                            ecx = t44;
                            edx = t45;
                            goto L_100228e9;
                        }
                        ecx = t44;
                        edx = t45;
E_1002277a:
                        if ((XI_GLOBAL(uint32_t, 0x1045745cu)) == 0u)
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x1045745cu));
                            goto L_100228e9;
                        }
                        eax = (XI_GLOBAL(uint32_t, 0x1045745cu));
E_10022787:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100228e9;
E_1002278f:
                        if (xi_ld8(pnx_sp0 + (-13)) != 1u) goto L_100228e9;
E_1002279a:
                        d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (38)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                        arg_0x14 = (uint32_t)(2u);
                        xi_fpush(pnx_st, pnx_top, d46);
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t47 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                        t48 = (ebp & 0xffffffu) | t47 << 0x18u;
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t48));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3cu));
                        t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t49));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t49), 0x3cu, (uint32_t)(uintptr_t)(t48));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x12u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t50));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (0))), (uint32_t)(uintptr_t)(t50), 1u, 1u, 0x12u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t51));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (0))), (uint32_t)(uintptr_t)(t51), 1u, 3u, 2u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t52));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t52) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (0))), (uint32_t)(uintptr_t)(t52), 1u, 4u, 7u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(6u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t53));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t53) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (0))), (uint32_t)(uintptr_t)(t53), 1u, 6u, 2u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10457108u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x11u));
                        t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t54));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (0))), (uint32_t)(uintptr_t)(t54), 0x11u, 0x10457108u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t55));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t55) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (0))), (uint32_t)(uintptr_t)(t55), 1u, 0x18u, 3u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10001u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t56));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (0))), (uint32_t)(uintptr_t)(t56), 1u, 0xbu, 0x10001u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                        t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t57));
                        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        t58 = xi_ld32(XI_PTR(unsigned char *, t57) + (0));
                        t59 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t58), (uint32_t)(uintptr_t)(t57), 1u, 0u);
                        t60 = (*out_ecx);
                        t61 = (*out_edx);
                        t62 = (XI_GLOBAL(uint32_t, 0x1045745cu));
                        XI_GLOBAL(uint32_t, 0x10456e48u) = (uint32_t)(0u);
;
                        if (t62 == 0u)
                        {
                            eax = t62;
                            ecx = t60;
                            edx = t61;
                            ebp = t48;
                            esi = 0u;
                            goto L_10022b24;
                        }
                        eax = t62;
                        ecx = t60;
                        edx = t61;
                        ebp = t48;
E_100228a4:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                            esi = 0u;
                            goto L_10022b24;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100228ae:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (48)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
                            esi = 0u;
                            goto L_10022b24;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
E_100228b9:
                        XI_GLOBAL(uint32_t, 0x10456e48u) = (uint32_t)(eax);
;
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
                        {
E_100228c9:
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_100228c5:
                            eax = ecx;
                        }
E_100228cc:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                        t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t63));
                        *out_eax = eax;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, t63) + (0));
                        t64 = xi_ld32(XI_PTR(unsigned char *, t63) + (0));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t63), (uint32_t)(uintptr_t)(t63), 1u, (uint32_t)(uintptr_t)(eax));
                        t66 = (*out_ecx);
                        t67 = (*out_edx);
                        eax = t65;
                        ecx = t66;
                        edx = t67;
                        ebx = ebx + 0x2eu;
                        esi = 0u;
                    }
                }
            }
L_10022f83: ;
E_10022f83:
            if (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) != 0xffffu)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
                goto L_1002263b;
            }
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
    }
E_10022f90:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_1002263b: ;
E_1002263b:
    edi = xi_ld32(pnx_sp0 + (-8));
    goto L_1002263f;
L_100228e9: ;
E_100228e9:
    d68 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (42));
    if (d68 == (XI_GLOBAL(double, 0x1032a108u))) goto L_10022a33;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d68, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
E_100228fd:
    if (xi_ld8(pnx_sp0 + (-13)) != 1u) goto L_10022a33;
E_10022908:
    d69 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (38)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x14 = (uint32_t)(1u);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d69);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t70 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_edx);
    t72 = (ebp & 0xffffffu) | t70 << 0x18u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3cu));
    t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t73));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t73) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (0))), (uint32_t)(uintptr_t)(t73), 0x3cu, (uint32_t)(uintptr_t)(t72));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t74 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t74));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t74) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (0))), (uint32_t)(uintptr_t)(t74), 1u, 1u, 0x12u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t75 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t75));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t75) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (0))), (uint32_t)(uintptr_t)(t75), 1u, 3u, 2u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t76 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t76));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t76) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (0))), (uint32_t)(uintptr_t)(t76), 1u, 4u, 7u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t77));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t77) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (0))), (uint32_t)(uintptr_t)(t77), 1u, 6u, 2u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10457198u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x11u));
    t78 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t78));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t78) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (0))), (uint32_t)(uintptr_t)(t78), 0x11u, 0x10457198u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t79 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t79));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t79) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (0))), (uint32_t)(uintptr_t)(t79), 1u, 0x18u, 3u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x30001u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t80 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t80));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t80) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (0))), (uint32_t)(uintptr_t)(t80), 1u, 0xbu, 0x30001u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t81 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t81));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t81) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (0))), (uint32_t)(uintptr_t)(t81), 1u, 0u);
    t82 = (XI_GLOBAL(uint32_t, 0x104570f4u));
    XI_GLOBAL(uint32_t, 0x10456e48u) = (uint32_t)(t82);
;
    if (xi_ld32(XI_PTR(unsigned char *, t82) + (64)) == 0u)
    {
        eax = t82;
        ebp = t72;
E_10022a13:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t82) + (64));
        ebp = t72;
E_10022a0f:
        eax = ecx;
    }
E_10022a16:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t83 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t83));
    *out_eax = eax;
    *out_edx = t83;
    t84 = xi_ld32(XI_PTR(unsigned char *, t83) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t85 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t84) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t84), (uint32_t)(uintptr_t)(t83), 1u, (uint32_t)(uintptr_t)(eax));
    t86 = (*out_ecx);
    t87 = (*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
    ebx = ebx + 0x2eu;
    esi = 0u;
    goto L_10022f83;
L_10022a33: ;
E_10022a33:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    t89 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    arg_0x14 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t88));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t88) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (0))), (uint32_t)(uintptr_t)(t88), 1u, 1u, 5u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t90));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t90) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (0))), (uint32_t)(uintptr_t)(t90), 1u, 3u, 3u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t91));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t91) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (0))), (uint32_t)(uintptr_t)(t91), 1u, 4u, 6u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t92 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t92));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t92) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (0))), (uint32_t)(uintptr_t)(t92), 1u, 6u, 3u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t93));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t93) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (0))), (uint32_t)(uintptr_t)(t93), 1u, 0x18u, 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t94));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t94) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (0))), (uint32_t)(uintptr_t)(t94), 1u, 0xbu, 0u);
    t95 = xi_ld32(XI_PTR(unsigned char *, ebx) + (2));
    t96 = ((t95 >> 7u & 0xfffffffeu) * ((XI_GLOBAL(uint32_t, 0x104574acu)) >> 8u) & 0xff00u) | (((((XI_GLOBAL(uint32_t, 0x104574acu)) >> 8u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (4))) * (XI_GLOBAL(uint16_t, 0x104574aeu)) & 0x7f80u) | 0xffc00000u) << 9u | (uint8_t)(t95 * (XI_GLOBAL(uint32_t, 0x104574acu)) >> 7u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t96));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3cu));
    t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t97));
    *out_eax = t97;
    *out_edx = (((((XI_GLOBAL(uint32_t, 0x104574acu)) >> 8u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (4))) * (XI_GLOBAL(uint16_t, 0x104574aeu)) & 0x7f80u) | 0xffc00000u) << 9u;
    t98 = xi_ld32(XI_PTR(unsigned char *, t97) + (0));
    t99 = (XI_GLOBAL(uint32_t, 0x104574acu));
    t100 = xi_ld16(XI_PTR(unsigned char *, ebx) + (4));
    t101 = (XI_GLOBAL(uint16_t, 0x104574aeu));
    t102 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t98) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t98), (uint32_t)(uintptr_t)(t97), 0x3cu, (uint32_t)(uintptr_t)(t96));
    t103 = (*out_ecx);
    t104 = (*out_edx);
    eax = t102;
    ecx = t103;
    edx = t104;
    ebp = t96;
    esi = t101;
L_10022b24: ;
E_10022b24:
    ebx = ebx + 0x2eu;
    goto L_10022f83;
}
