/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016fcd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ParseZoneMeshData_1016fcd0.h"
#include "KO_RectData_RotClamp_10170b30.h"
#include "Mem_AllocObject_10028640.h"
#include "ParseZoneMeshData_inner_step_10170e80.h"
#include "ParseZoneMeshData_step_AllocObject_10170c80.h"
#include "ParseZoneMeshData_step_FindByName_1003acd0.h"
#include "ParseZoneMeshData_step_FindInScope_1003adc0.h"
#include "ParseZoneMeshData_step_FindInScope_a_1003ad40.h"
#include "Util_Copy16Bytes_10039810.h"

uint32_t ParseZoneMeshData(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t arg_0x18, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
double d112;
    double d113;
    double d114;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    int64_t q85;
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
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t3;
    uint32_t t4;
    uint32_t t41;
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
    case 0x1016fcf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-72))); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1016fcf9;
    case 0x1016fd1au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-72))); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1016fd1a;
    case 0x1016fd1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1016fd1c;
    case 0x1016fd47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1016fd47;
    case 0x1016fd50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016fd50;
    case 0x1016fd63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016fd63;
    case 0x1016fd6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016fd6a;
    case 0x1016fdb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fdb3;
    case 0x1016fdb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fdb6;
    case 0x1016fdbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fdbd;
    case 0x1016fdddu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; goto E_1016fddd;
    case 0x1016fde7u: eax = (*out_eax); ebx = machine_ebx; goto E_1016fde7;
    case 0x1016fdeeu: eax = (*out_eax); ebx = machine_ebx; goto E_1016fdee;
    case 0x1016fdf5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; goto E_1016fdf5;
    case 0x1016fdfcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; goto E_1016fdfc;
    case 0x1016fe1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fe1c;
    case 0x1016fe21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fe21;
    case 0x1016fe35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fe35;
    case 0x1016fe65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1016fe65;
    case 0x1016feaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016feae;
    case 0x1016feb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016feb1;
    case 0x1016ffb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016ffb1;
    case 0x1016ffc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016ffc1;
    case 0x1016ffc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016ffc9;
    case 0x1016ffd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016ffd7;
    case 0x1016fff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016fff3;
    case 0x1016ffffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016ffff;
    case 0x1017001cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1017001c;
    case 0x1017002fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1017002f;
    case 0x1017003fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1017003f;
    case 0x10170049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170049;
    case 0x1017005eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017005e;
    case 0x10170062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170062;
    case 0x1017006cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017006c;
    case 0x10170074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10170074;
    case 0x1017007bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1017007b;
    case 0x10170092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10170092;
    case 0x1017009au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1017009a;
    case 0x101700a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101700a2;
    case 0x101700a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101700a8;
    case 0x101700c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101700c8;
    case 0x101700ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101700dd;
    case 0x101700edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101700ed;
    case 0x1017010fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017010f;
    case 0x1017014eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1017014e;
    case 0x1017015cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017015c;
    case 0x10170164u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170164;
    case 0x10170168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170168;
    case 0x1017016au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017016a;
    case 0x1017017bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017017b;
    case 0x10170182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170182;
    case 0x10170192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170192;
    case 0x10170195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170195;
    case 0x101701a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101701a5;
    case 0x101701adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101701ad;
    case 0x101701b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101701b3;
    case 0x101701bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101701bd;
    case 0x101701ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101701ce;
    case 0x101701d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101701d4;
    case 0x10170237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170237;
    case 0x1017023cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017023c;
    case 0x1017024eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017024e;
    case 0x10170254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170254;
    case 0x101702a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101702a9;
    case 0x101702b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101702b5;
    case 0x101702edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101702ed;
    case 0x101702f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101702f5;
    case 0x10170306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170306;
    case 0x10170319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170319;
    case 0x1017031du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017031d;
    case 0x10170329u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170329;
    case 0x1017032cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1017032c;
    case 0x1017037du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1017037d;
    case 0x10170389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170389;
    case 0x1017039au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017039a;
    case 0x101703c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101703c7;
    case 0x101703cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101703cf;
    case 0x101703f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101703f3;
    case 0x101703f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101703f7;
    case 0x101703ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101703ff;
    case 0x10170407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170407;
    case 0x1017040eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017040e;
    case 0x1017041au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017041a;
    case 0x1017045bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017045b;
    case 0x10170465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170465;
    case 0x10170467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170467;
    case 0x1017046du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017046d;
    case 0x10170481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170481;
    case 0x101704acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101704ac;
    case 0x101704b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101704b4;
    case 0x101704c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101704c1;
    case 0x101704d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101704d4;
    case 0x101704d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101704d8;
    case 0x101704feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101704fe;
    case 0x10170503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170503;
    case 0x1017052cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1017052c;
    case 0x10170535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170535;
    case 0x10170539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170539;
    case 0x10170548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170548;
    case 0x1017055bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017055b;
    case 0x1017055fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017055f;
    case 0x10170568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10170568;
    case 0x10170598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10170598;
    case 0x101705a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705a1;
    case 0x101705bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705bf;
    case 0x101705c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705c5;
    case 0x101705ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705ce;
    case 0x101705d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705d2;
    case 0x101705d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705d6;
    case 0x101705dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705da;
    case 0x101705e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705e4;
    case 0x101705f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101705f3;
    case 0x1017062au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017062a;
    case 0x10170632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170632;
    case 0x10170635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170635;
    case 0x10170648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170648;
    case 0x1017064cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017064c;
    case 0x10170681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10170681;
    case 0x10170696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10170696;
    case 0x1017069eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1017069e;
    case 0x101706a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101706a6;
    case 0x10170751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170751;
    case 0x10170759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170759;
    case 0x1017075fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1017075f;
    case 0x10170772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170772;
    case 0x1017078du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1017078d;
    case 0x10170827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170827;
    case 0x101708c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101708c6;
    case 0x10170960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170960;
    case 0x101709fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_101709fa;
    case 0x10170a08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a08;
    case 0x10170a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10170a1f;
    case 0x10170a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10170a4a;
    case 0x10170a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a56;
    case 0x10170a58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_10170a58;
    case 0x10170a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a61;
    case 0x10170a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a65;
    case 0x10170a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a74;
    case 0x10170a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a87;
    case 0x10170a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170a8b;
    case 0x10170a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10170a94;
    case 0x10170ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10170ac4;
    case 0x10170acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10170acd;
    case 0x10170aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10170aea;
    case 0x10170afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10170afc;
    case 0x10170b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10170b10;
    default: break;
    }
E_1016fcd0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) & 0xffffffu;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) < 5)
    {
        eax = t1;
        edx = in_edx;
        loc_58 = in_ebx;
        loc_5c = in_ebp;
    loc_48 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_60 = in_esi;
        loc_64 = in_edi;
        loc_2c = t1;
        loc_34 = t2;
    }
    else
    {
        eax = t1;
        loc_2c = t1;
        loc_34 = t2;
E_1016fcf9:
        t3 = xi_ld8(XI_PTR(unsigned char *, 0x10376ac0u + (xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) ^ 0xf0u)));
        if ((int32_t)(eax - 8u) <= 0)
        {
            eax = eax - 8u;
            edx = 0u;
            loc_58 = in_ebx;
            loc_5c = in_ebp;
    loc_48 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_60 = in_esi;
            loc_64 = in_edi;
        }
        else
        {
            eax = eax - 8u;
            esi = t3;
E_1016fd1a:
            edx = 0u;
            ebx = eax;
            ebp = arg2 + 8u;
            loc_58 = in_ebx;
            loc_5c = in_ebp;
    loc_48 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_60 = in_esi;
            loc_64 = in_edi;
L_1016fd1c: ;
E_1016fd1c:
            t4 = edx + esi + 1u;
            t5 = (uint32_t)(uint8_t)esi << 8u | (uint8_t)esi;
            xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) ^ (uint32_t)((int32_t)t5 >> ((t4 & 7u) < 0x20u ? t4 & 7u : 0x1fu)))));
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                ebp = ebp + 1u;
                esi = edx + t4 + 2u;
                edx = edx + 2u;
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                goto L_1016fd1c;
            }
            eax = (uint32_t)((int32_t)t5 >> ((t4 & 7u) < 0x20u ? t4 & 7u : 0x1fu));
            edx = edx + 2u;
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
E_1016fd47:
    xi_st32(pnx_sp0 + (-128), xi_ld32(pnx_sp0 + (-100)));
    t6 = ParseZoneMeshData_step_AllocObject(0u, XI_CAST(unsigned char *, loc_48), in_df, eax, edi, edx, esi, eax, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t6;
E_1016fd50:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    if (arg_0x1c != 0u)
    {
        ebx = eax;
        loc_30 = eax;
    }
    else
    {
        ebx = eax;
        loc_30 = eax;
E_1016fd63:
        xi_st8(XI_PTR(unsigned char *, ebx) + (221), (uint8_t)(1u));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_1016fd6a:
    t7 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, ebx) + (224), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, t7) + (12));
    xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (104), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(0x152u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)((uint8_t)t11));
    if ((uint8_t)t11 == 1u) goto L_1016fe1c;
    eax = (uint8_t)t11 - 1u;
E_1016fdb3:
    if (eax == 1u) goto L_1016fdbd;
E_1016fdb6:
    ecx = 4u;
L_1016fe21: ;
E_1016fe21:
    xi_st32(XI_PTR(unsigned char *, ebx) + (44), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (36), (uint32_t)(0x24u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (40), (uint32_t)(0x24u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (56), (uint32_t)(0x24u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (60), (uint32_t)(ecx));
L_1016fe35: ;
E_1016fe35:
    t13 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(0x144u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 + 8u));
    t14 = xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) ^ 0xf0u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t13));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    (ParseZoneMeshData_inner_step(t15, t13, t14, arg2 + 8u), 0u);
E_1016fe65:
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (4))) + (16));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(t16));
    t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (20));
    xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, t17) + (24));
    xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, t17) + (28));
    xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(t20));
    t21 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(XI_PTR(unsigned char *, ebx) + (68), (uint32_t)(t22));
    esi = arg2 + 0x24u;
    edi = ebx + 0x48u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)xi_ld32(pnx_sp0 + (-52)) < 2)
    {
        eax = ebx + 0x48u;
        ecx = 9u;
    }
    else
    {
        eax = ebx + 0x48u;
E_1016feae:
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
    }
E_1016feb1:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (116), (float)((float)d23));
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (120), (float)((float)d24));
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (124), (float)((float)d25));
    d26 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (128), (float)((float)d26));
    d27 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (132), (float)((float)d27));
    d28 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (136), (float)((float)d28));
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (140), (float)((float)d29));
    d30 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (144), (float)((float)d30));
    xi_st32(XI_PTR(unsigned char *, ebx) + (148), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (152), (float)((float)d31));
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (156), (float)((float)d32));
    xi_st32(XI_PTR(unsigned char *, ebx) + (160), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    d33 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (164), (float)((float)d33));
    d34 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (168), (float)((float)d34));
    d35 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (172), (float)((float)d35));
    d36 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (176), (float)((float)d36));
    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (180), (float)((float)d37));
    d38 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (184), (float)((float)d38));
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (188), (float)((float)d39));
    d40 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (192), (float)((float)d40));
    t41 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, ebx) + (196), (uint32_t)(t41));
    d42 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (200), (float)((float)d42));
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (204), (float)((float)d43));
    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)));
    d45 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d44 * d44) + xi_fr(pnx_fcw, d45 * d45)) + xi_fr(pnx_fcw, d46 * d46));
    if (d47 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        edx = t41;
        x0 = d47;
E_1016ffc1:
        xi_st32(XI_PTR(unsigned char *, ebx) + (212), (uint32_t)(0u));
    }
    else
    {
        edx = t41;
        x0 = d47;
E_1016ffb1:
        d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(x0)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (212), (float)((float)d48));
    }
E_1016ffc9:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(ecx * 0x24u));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t49 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), ecx * 0x24u, 4u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1016ffd7:
    xi_st32(XI_PTR(unsigned char *, ebx) + (96), (uint32_t)(eax));
    t51 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    arg_0xc = (uint32_t)(eax);
    t52 = xi_ld32(XI_PTR(unsigned char *, t51) + (234648));
    if (t52 != 0u)
    {
E_1016fff3:
        if (arg4 != 0u)
        {
E_1016ffff:
            t53 = xi_ld32(pnx_sp0 + (-64));
            arg_0x18 = (uint32_t)(0u);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            arg_0x1c = (uint32_t)(0u);
            if ((int32_t)t53 <= 0) goto L_101700c8;
            loc_38 = 0u;
L_1017001c: ;
E_1017001c:
            if (xi_ld32(XI_PTR(unsigned char *, arg2 + arg_0x1c * 4u + 0x3cu)) == 0u)
            {
                edx = arg_0x1c;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2 + arg_0x1c * 4u + 0x3cu));
                edx = arg_0x1c;
E_1017002f:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (4)))) <= 0) goto L_1017007b;
                ebp = eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) + 0x20u;
                esi = eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (4))));
                edi = 0u;
L_1017003f: ;
E_1017003f:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t54 = Util_Copy16Bytes(XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                eax = t54;
E_10170049:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t55 = ParseZoneMeshData_step_FindInScope(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg4, ebx, edi, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
E_1017005e:
                if (eax == 0u)
                {
E_1017006c:
                    arg_0x18 = (uint32_t)(1u);
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                }
                else
                {
E_10170062:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
                    loc_38 = 1u;
                }
E_10170074:
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    edi = edi + 1u;
                    goto L_1017003f;
                }
            }
L_1017007b: ;
E_1017007b:
            t57 = arg_0x1c + 1u;
            t58 = arg_0x1c;
            t59 = xi_ld32(pnx_sp0 + (-64));
            arg_0x1c = (uint32_t)(t57);
            if ((int32_t)(t58 + 1u) < (int32_t)t59) goto L_1017001c;
E_10170092:
            if (arg_0x18 == 0u)
            {
E_1017009a:
                if (loc_38 != 0u)
                {
E_101700a2:
                    t60 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
                    if (t60 == 1u)
                    {
E_101700a8:
                        xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(3u));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(0x152u));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (36), (uint32_t)(0x24u));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (40), (uint32_t)(0x24u));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (44), (uint32_t)(5u));
                    }
                }
            }
        }
    }
L_101700c8: ;
E_101700c8:
    t61 = xi_ld32(pnx_sp0 + (-64));
    arg_0x1c = (uint32_t)(0u);
    if ((int32_t)t61 <= 0) goto L_10170b10;
    ecx = 0u;
L_101700dd: ;
E_101700dd:
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u + 0x3cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u + 0x3cu));
E_101700ed:
        xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
        t62 = eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        t63 = arg_0xc;
        arg_0x18 = (uint32_t)(t62);
        t64 = xi_ld32(XI_PTR(unsigned char *, t62) + (0));
        xi_st32(XI_PTR(unsigned char *, t63) + (0), (uint32_t)(t64));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t64 * 0xc0u));
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        t65 = Mem_AllocObject(XI_CAST(unsigned char *, t64 * 0xc0u), t64 * 0xc0u, xi_ld32(pnx_sp0 + (-104)), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        eax = t65;
        esi = t62;
        edi = t63;
E_1017010f:
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(eax));
        t66 = esi;
        t67 = edi;
        esi = t66 + 4u;
        edi = t67 + 8u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t68 = arg_0x18 + 0x20u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t68));
        t69 = xi_ld32(XI_PTR(unsigned char *, arg_0x18) + (28));
        t70 = arg_0xc;
        t71 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
        xi_st32(XI_PTR(unsigned char *, t70) + (32), (uint32_t)(t69));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        if ((int32_t)t71 <= 0)
        {
            edx = t69;
            goto L_10170aea;
        }
        edx = t69;
        ebp = eax;
        eax = t70;
        loc_28 = 0u;
L_1017014e: ;
E_1017014e:
        t72 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t72));
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        Util_Copy16Bytes(XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t72, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t73 = (*out_edx);
        edx = t73;
        esi = t72;
E_1017015c:
        if (arg1 == 0u)
        {
E_10170168:
            eax = 0u;
        }
        else
        {
E_10170164:
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        }
E_1017016a:
        xi_st32(pnx_sp0 + (-104), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        t74 = ParseZoneMeshData_step_FindInScope_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, ebx, edi, edx, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t75 = (*out_edx);
        eax = t74;
        edx = t75;
E_1017017b:
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(eax));
        if (eax == 0u)
        {
E_10170182:
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_ebx = ebx;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
            t76 = ParseZoneMeshData_step_FindByName(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), ebx, edi, edx, esi, ebx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t76;
E_10170192:
            xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(eax));
        }
E_10170195:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234648)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234648));
            edx = (XI_GLOBAL(uint32_t, 0x10631f24u));
E_101701a5:
            if (arg4 != 0u)
            {
E_101701ad:
                t77 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
                if (t77 == 3u)
                {
E_101701b3:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    Util_Copy16Bytes(XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t78 = (*out_edx);
                    edx = t78;
E_101701bd:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg4));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t79 = ParseZoneMeshData_step_FindInScope(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg4, ebx, edi, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    eax = t79;
E_101701ce:
                    xi_st32(XI_PTR(unsigned char *, ebp) + (188), (uint32_t)(eax));
                }
            }
        }
E_101701d4:
        t80 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(esi + 0x14u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t80 & 0xfffffffu));
        xi_st16(XI_PTR(unsigned char *, ebp) + (32), (uint16_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (16)) >> 0x1fu));
        xi_st16(XI_PTR(unsigned char *, ebp) + (34), (uint16_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (16)) >> 0x1eu & 1u));
        xi_st16(XI_PTR(unsigned char *, ebp) + (36), (uint16_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (16)) >> 0x1du & 1u));
        xi_st16(XI_PTR(unsigned char *, ebp) + (38), (uint16_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (16)) >> 0x1cu & 1u));
        t81 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) + 0x14u));
        t82 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        t83 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
        xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(t81));
        t84 = esi + t82 * t83 + 0x18u;
        xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(t84));
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) == 1u)
        {
            ecx = esi + t82 * t83 + 0x14u;
            goto L_1017024e;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
        ecx = esi + t82 * t83 + 0x14u;
        edx = t81;
E_10170237:
        if (eax == 3u) goto L_1017024e;
E_1017023c:
        q85 = (int64_t)cow_muls(0x55555556u, edx);
        esi = edx;
        edx = cow_qhi(q85) + (cow_qhi(q85) >> 0x1fu);
L_10170254: ;
E_10170254:
        xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(edx));
        xi_st32(XI_PTR(unsigned char *, ebp) + (40), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (44), (uint32_t)(0u));
        t86 = ecx + (esi + 1u & 0xfffffffeu) * 2u + 4u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t86));
        xi_st32(XI_PTR(unsigned char *, ebp) + (184), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (176), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (180), (uint32_t)(0u));
        edi = ebp + 0x30u;
        eax = 0u;
        ecx = 0x20u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
            esi = ebp + 0x28u;
E_101702a9:
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) != 2u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
E_10170503:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
                t132 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2344));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t132));
                t133 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t133));
                t134 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2340));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t134));
                if (ecx != 3u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    ecx = t133;
                    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
                    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
                    loc_68 = esi;
                    loc_6c = t132;
                    loc_70 = t133;
                    loc_74 = t134;
E_10170a58:
                    t232 = edx * xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(t232));
                    xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t233 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t232), (uint32_t)(uintptr_t)(loc_74), (uint32_t)(uintptr_t)(loc_70), (uint32_t)(uintptr_t)(loc_6c), (uint32_t)(uintptr_t)(loc_68));
                    eax = t233;
E_10170a61:
                    if ((int32_t)eax >= 0)
                    {
E_10170a65:
                        t234 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(t234));
L_10170a74: ;
E_10170a74:
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        t235 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        t236 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        t237 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t236) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t236), (uint32_t)(uintptr_t)(t235), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), 0u);
                        t238 = (*out_ecx);
                        eax = t237;
                        ecx = t238;
E_10170a87:
                        if ((int32_t)eax < 0) goto L_10170a74;
E_10170a8b:
                        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) <= 0)
                        {
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                            goto L_10170ac4;
                        }
                        edx = 0u;
                        loc_54 = xi_ld32(pnx_sp0 + (-84));
L_10170a94: ;
E_10170a94:
                        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12)) + xi_ld16(XI_PTR(unsigned char *, edx * 2u + xi_ld32(XI_PTR(unsigned char *, ebp) + (20)))) * 0x24u;
                        edi = loc_54;
                        ecx = 9u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        t239 = xi_ld32(pnx_sp0 + (-84)) + 0x24u;
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t239));
                        if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)))
                        {
                            edx = edx + 1u;
                            loc_54 = t239;
                            goto L_10170a94;
                        }
                        ecx = t239;
                        loc_54 = t239;
L_10170ac4: ;
E_10170ac4:
                        t240 = xi_ld32(XI_PTR(unsigned char *, ebp) + (40));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(t240));
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t240) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t240));
                    }
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    ecx = t133;
                    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
                    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
                    loc_68 = esi;
                    loc_6c = t132;
                    loc_70 = t133;
                    loc_74 = t134;
E_1017052c:
                    t135 = edx * xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(t135));
                    xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t136 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t135), (uint32_t)(uintptr_t)(loc_74), (uint32_t)(uintptr_t)(loc_70), (uint32_t)(uintptr_t)(loc_6c), (uint32_t)(uintptr_t)(loc_68));
                    eax = t136;
E_10170535:
                    if ((int32_t)eax >= 0)
                    {
E_10170539:
                        t137 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
                        xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(t137));
L_10170548: ;
E_10170548:
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        t138 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        t139 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        t140 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t139), (uint32_t)(uintptr_t)(t138), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), 0u);
                        t141 = (*out_ecx);
                        eax = t140;
                        ecx = t141;
E_1017055b:
                        if ((int32_t)eax < 0) goto L_10170548;
E_1017055f:
                        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) <= 0)
                        {
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                            goto L_10170598;
                        }
                        edx = 0u;
                        loc_54 = xi_ld32(pnx_sp0 + (-84));
L_10170568: ;
E_10170568:
                        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12)) + xi_ld16(XI_PTR(unsigned char *, edx * 2u + xi_ld32(XI_PTR(unsigned char *, ebp) + (20)))) * 0x24u;
                        edi = loc_54;
                        ecx = 9u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        t142 = xi_ld32(pnx_sp0 + (-84)) + 0x24u;
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t142));
                        if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)))
                        {
                            edx = edx + 1u;
                            loc_54 = t142;
                            goto L_10170568;
                        }
                        ecx = t142;
                        loc_54 = t142;
L_10170598: ;
E_10170598:
                        t143 = xi_ld32(XI_PTR(unsigned char *, ebp) + (40));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(t143));
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t143) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t143));
                    }
E_101705a1:
                    t144 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (20))) + (2));
                    t145 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (20))) + (0));
                    t146 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
                    t147 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
                    arg_0x18 = (uint32_t)(0u);
                    if ((int32_t)t147 > 2)
                    {
                        eax = t144;
                        ecx = t145;
                        edx = t146;
                        esi = t147;
E_101705bf:
                        esi = esi - 2u;
                        edi = edx + 4u;
L_101705c5: ;
E_101705c5:
                        if (ecx == eax)
                        {
                            edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                        }
                        else
                        {
                            edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_101705ce:
                            if (eax != edx)
                            {
E_101705d2:
                                if (edx != ecx)
                                {
E_101705d6:
                                    t148 = arg_0x18;
                                    arg_0x18 = (uint32_t)(t148 + 1u);
                                }
                            }
                        }
E_101705da:
                        if (esi != 1u)
                        {
                            ecx = eax;
                            eax = edx;
                            esi = esi - 1u;
                            edi = edi + 2u;
                            goto L_101705c5;
                        }
                    }
E_101705e4:
                    t149 = arg_0x18;
                    t150 = arg_0x18;
                    xi_st32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)(t149));
                    if (t150 != 0u)
                    {
E_101705f3:
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp + 0xb4u));
                        t151 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2344));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t151));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(t151));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                        t152 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2340));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(t152));
                        t153 = arg_0x18 * 0x90u;
                        xi_st32(pnx_sp0 + (-120), (uint32_t)(t153));
                        t154 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-124), (uint32_t)(t154));
                        *out_eax = t154;
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        t155 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t152), (uint32_t)(uintptr_t)(t154), (uint32_t)(uintptr_t)(t153), (uint32_t)(uintptr_t)(t152), 0u, (uint32_t)(uintptr_t)(t151), (uint32_t)(uintptr_t)(ebp + 0xb4u));
                        eax = t155;
                        esi = t153;
                        edi = ebp + 0xb4u;
E_1017062a:
                        if ((int32_t)eax >= 0)
                        {
E_10170632:
                            t156 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
                            xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(esi + t156));
L_10170635: ;
E_10170635:
                            xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
                            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                            t157 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                            t158 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t157) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t157) + (0))), (uint32_t)(uintptr_t)(t157), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 0u);
                            eax = t158;
E_10170648:
                            if ((int32_t)eax < 0) goto L_10170635;
E_1017064c:
                            t159 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (20))) + (2));
                            t160 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (20))) + (0));
                            t161 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
                            arg_0x18 = (uint32_t)(t159);
                            xi_st32(pnx_sp0 + (-84), (uint32_t)(t161));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) <= 2)
                            {
                                edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
                                loc_54 = t161;
                                loc_50 = xi_ld32(pnx_sp0 + (-80));
                                goto L_10170a4a;
                            }
                            eax = t160;
                            ecx = t159;
                            esi = 2u;
                            loc_54 = t161;
                            loc_38 = 0u;
                            loc_2c = 2u;
                            loc_50 = xi_ld32(pnx_sp0 + (-80));
L_10170681: ;
E_10170681:
                            t162 = xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, ebp) + (20))));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t162));
                            if (eax == ecx)
                            {
                                edx = t162;
                            }
                            else
                            {
                                edx = t162;
                                loc_3c = t162;
E_10170696:
                                if (ecx != edx)
                                {
E_1017069e:
                                    if (edx != eax)
                                    {
E_101706a6:
                                        t163 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + loc_54));
                                        t164 = arg_0x18;
                                        xi_st32(XI_PTR(unsigned char *, loc_50) + (0), (uint32_t)(t163));
                                        t165 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 4u));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (4), (uint32_t)(t165));
                                        t166 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 8u));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (8), (uint32_t)(t166));
                                        t167 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 0xcu));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (12), (uint32_t)(t167));
                                        t168 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 0x10u));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (16), (uint32_t)(t168));
                                        t169 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 0x14u));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (20), (uint32_t)(t169));
                                        t170 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 0x18u));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (24), (uint32_t)(t170));
                                        t171 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 0x1cu));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (28), (uint32_t)(t171));
                                        t172 = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(pnx_sp0 + (-84)) + 0x20u));
                                        t173 = xi_ld32(pnx_sp0 + (-56));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (32), (uint32_t)(t172));
                                        if (t173 != 0u)
                                        {
                                            ebx = eax * 0x24u;
                                            eax = xi_ld32(pnx_sp0 + (-84));
                                            esi = t164 * 0x24u;
                                            edi = loc_3c * 0x24u;
E_10170759:
                                            ecx = eax + esi;
                                            edx = eax + edi;
                                        }
                                        else
                                        {
                                            ebx = eax * 0x24u;
                                            eax = xi_ld32(pnx_sp0 + (-84));
                                            esi = t164 * 0x24u;
                                            edi = loc_3c * 0x24u;
E_10170751:
                                            ecx = eax + edi;
                                            edx = eax + esi;
                                        }
E_1017075f:
                                        xi_st32(pnx_sp0 + (-104), (uint32_t)(ecx));
                                        xi_st32(pnx_sp0 + (-108), (uint32_t)(edx));
                                        xi_st32(pnx_sp0 + (-112), (uint32_t)(eax + ebx));
                                        t174 = xi_ld32(pnx_sp0 + (-80));
                                        xi_st32(pnx_sp0 + (-116), (uint32_t)(t174));
                                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                                        (KO_RectData_RotClamp(t174, eax + ebx, edx, ecx, pnx_st, pnx_top, 0u), 0u);
E_10170772:
                                        t175 = xi_ld32(pnx_sp0 + (-80)) + 0x30u;
                                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t175));
                                        if (xi_ld32(pnx_sp0 + (-56)) != 0u)
                                        {
                                            eax = t175;
                                            ecx = xi_ld32(pnx_sp0 + (-84));
                                            loc_50 = t175;
E_101708c6:
                                            t202 = xi_ld32(XI_PTR(unsigned char *, ecx + edi));
                                            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t202));
                                            t203 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 4u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (4), (uint32_t)(t203));
                                            t204 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 8u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (8), (uint32_t)(t204));
                                            t205 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0xcu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (12), (uint32_t)(t205));
                                            t206 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x10u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (16), (uint32_t)(t206));
                                            t207 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x14u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (20), (uint32_t)(t207));
                                            t208 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x18u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (24), (uint32_t)(t208));
                                            t209 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x1cu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (28), (uint32_t)(t209));
                                            t210 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x20u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (32), (uint32_t)(t210));
                                            t211 = ebx + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-104), (uint32_t)(t211));
                                            t212 = esi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-108), (uint32_t)(t212));
                                            t213 = edi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-112), (uint32_t)(t213));
                                            t214 = xi_ld32(pnx_sp0 + (-80));
                                            xi_st32(pnx_sp0 + (-116), (uint32_t)(t214));
                                            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                                            (KO_RectData_RotClamp(t214, t213, t212, t211, pnx_st, pnx_top, 0u), 0u);
E_10170960:
                                            t215 = xi_ld32(pnx_sp0 + (-80)) + 0x30u;
                                            xi_st32(pnx_sp0 + (-80), (uint32_t)(t215));
                                            t216 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84))));
                                            xi_st32(XI_PTR(unsigned char *, t215) + (0), (uint32_t)(t216));
                                            t217 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 4u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (4), (uint32_t)(t217));
                                            t218 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 8u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (8), (uint32_t)(t218));
                                            t219 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0xcu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (12), (uint32_t)(t219));
                                            t220 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x10u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (16), (uint32_t)(t220));
                                            t221 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x14u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (20), (uint32_t)(t221));
                                            t222 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x18u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (24), (uint32_t)(t222));
                                            t223 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x1cu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (28), (uint32_t)(t223));
                                            t224 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x20u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (32), (uint32_t)(t224));
                                            t225 = edi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-104), (uint32_t)(t225));
                                            t226 = ebx + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-108), (uint32_t)(t226));
                                            t227 = esi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-112), (uint32_t)(t227));
                                            edx = t226;
                                            loc_68 = t225;
                                            loc_6c = t226;
                                            loc_70 = t227;
                                        }
                                        else
                                        {
                                            eax = t175;
                                            ecx = xi_ld32(pnx_sp0 + (-84));
                                            loc_50 = t175;
E_1017078d:
                                            t176 = xi_ld32(XI_PTR(unsigned char *, ecx + esi));
                                            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t176));
                                            t177 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 4u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (4), (uint32_t)(t177));
                                            t178 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 8u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (8), (uint32_t)(t178));
                                            t179 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0xcu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (12), (uint32_t)(t179));
                                            t180 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x10u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (16), (uint32_t)(t180));
                                            t181 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x14u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (20), (uint32_t)(t181));
                                            t182 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x18u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (24), (uint32_t)(t182));
                                            t183 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x1cu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (28), (uint32_t)(t183));
                                            t184 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) + 0x20u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (32), (uint32_t)(t184));
                                            t185 = ebx + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-104), (uint32_t)(t185));
                                            t186 = edi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-108), (uint32_t)(t186));
                                            t187 = esi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-112), (uint32_t)(t187));
                                            t188 = xi_ld32(pnx_sp0 + (-80));
                                            xi_st32(pnx_sp0 + (-116), (uint32_t)(t188));
                                            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                                            (KO_RectData_RotClamp(t188, t187, t186, t185, pnx_st, pnx_top, 0u), 0u);
E_10170827:
                                            t189 = xi_ld32(pnx_sp0 + (-80)) + 0x30u;
                                            xi_st32(pnx_sp0 + (-80), (uint32_t)(t189));
                                            t190 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84))));
                                            xi_st32(XI_PTR(unsigned char *, t189) + (0), (uint32_t)(t190));
                                            t191 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 4u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (4), (uint32_t)(t191));
                                            t192 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 8u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (8), (uint32_t)(t192));
                                            t193 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0xcu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (12), (uint32_t)(t193));
                                            t194 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x10u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (16), (uint32_t)(t194));
                                            t195 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x14u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (20), (uint32_t)(t195));
                                            t196 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x18u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (24), (uint32_t)(t196));
                                            t197 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x1cu));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (28), (uint32_t)(t197));
                                            t198 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-84)) + 0x20u));
                                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-80))) + (32), (uint32_t)(t198));
                                            t199 = esi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-104), (uint32_t)(t199));
                                            t200 = ebx + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-108), (uint32_t)(t200));
                                            t201 = edi + xi_ld32(pnx_sp0 + (-84));
                                            xi_st32(pnx_sp0 + (-112), (uint32_t)(t201));
                                            edx = t200;
                                            loc_68 = t199;
                                            loc_6c = t200;
                                            loc_70 = t201;
                                        }
E_101709fa:
                                        t228 = xi_ld32(pnx_sp0 + (-80));
                                        xi_st32(pnx_sp0 + (-116), (uint32_t)(t228));
                                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                                        (KO_RectData_RotClamp(t228, loc_70, loc_6c, loc_68, pnx_st, pnx_top, 0u), 0u);
E_10170a08:
                                        t229 = xi_ld32(pnx_sp0 + (-80)) + 0x30u;
                                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t229));
                                        ecx = arg_0x18;
                                        edx = xi_ld32(pnx_sp0 + (-60));
                                        ebx = xi_ld32(pnx_sp0 + (-48));
                                        loc_54 = xi_ld32(pnx_sp0 + (-84));
                                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                                        loc_50 = t229;
                                    }
                                }
                            }
E_10170a1f:
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c + 1u));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u - loc_38));
                            t230 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
                            arg_0x18 = (uint32_t)(edx);
                            if ((int32_t)(loc_2c + 1u) < (int32_t)t230)
                            {
                                eax = ecx;
                                ecx = edx;
                                esi = loc_2c + 1u;
                                loc_38 = 1u - loc_38;
                                loc_2c = loc_2c + 1u;
                                goto L_10170681;
                            }
                            edx = t230;
L_10170a4a: ;
E_10170a4a:
                            t231 = xi_ld32(XI_PTR(unsigned char *, ebp) + (180));
                            xi_st32(pnx_sp0 + (-104), (uint32_t)(t231));
                            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t231) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t231) + (0))), (uint32_t)(uintptr_t)(t231));
E_10170a56: ;
                        }
                    }
                }
            }
            else
            {
E_101702b5:
                t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2340));
                t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                t89 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2344));
                arg_0x18 = (uint32_t)(t87);
                xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp + 0xb0u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t89));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                t90 = arg_0x18;
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t90));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(eax * 0x18u));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(t88));
                *out_eax = eax * 0x18u;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t91 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t88) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(eax * 0x18u), (uint32_t)(uintptr_t)(t90), 0u, (uint32_t)(uintptr_t)(t89), (uint32_t)(uintptr_t)(ebp + 0xb0u));
                eax = t91;
                esi = ebp + 0xb0u;
E_101702ed:
                if ((int32_t)eax >= 0)
                {
E_101702f5:
                    t92 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) * 0x18u + xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
                    xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(t92));
L_10170306: ;
E_10170306:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    t93 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t94 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t93) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), (uint32_t)(uintptr_t)(t93), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), 0u);
                    eax = t94;
E_10170319:
                    if ((int32_t)eax < 0) goto L_10170306;
E_1017031d:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) <= 0)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
E_10170329:
                        eax = eax + 0x1cu;
                        ecx = 0u;
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
L_1017032c: ;
E_1017032c:
                        t95 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
                        xi_st32(XI_PTR(unsigned char *, loc_4c) + (0), (uint32_t)(t95));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76))) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                        t96 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76))) + (8), (uint32_t)(t96));
                        t97 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76))) + (12), (uint32_t)(t97));
                        t98 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76))) + (16), (uint32_t)(t98));
                        t99 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76))) + (20), (uint32_t)(t99));
                        t100 = xi_ld32(pnx_sp0 + (-76)) + 0x18u;
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(t100));
                        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)))
                        {
                            eax = eax + 0x30u;
                            ecx = ecx + 1u;
                            loc_4c = t100;
                            goto L_1017032c;
                        }
                        edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                        loc_4c = t100;
                    }
E_1017037d:
                    t101 = xi_ld32(XI_PTR(unsigned char *, ebp) + (176));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t101));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t101) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t101) + (0))), (uint32_t)(uintptr_t)(t101));
                }
E_10170389:
                t102 = xi_ld32(XI_PTR(unsigned char *, ebx) + (100));
                arg_0x18 = (uint32_t)(0u);
                if ((int32_t)t102 <= 0) goto L_10170481;
                esi = 0u;
L_1017039a: ;
E_1017039a:
                t103 = ebp + esi * 4u + 0x30u;
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t103));
                t104 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2344));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t104));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                t105 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2340));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t105));
                t106 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) * 0xcu;
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t106));
                t107 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(t107));
                *out_eax = t107;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t108 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (8))), (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)(t106), (uint32_t)(uintptr_t)(t105), 0u, (uint32_t)(uintptr_t)(t104), (uint32_t)(uintptr_t)(t103));
                eax = t108;
                esi = t103;
E_101703c7:
                if ((int32_t)eax < 0) goto L_10170467;
E_101703cf:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                t109 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
                xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(t109));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t110 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t111 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t110) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t110) + (0))), (uint32_t)(uintptr_t)(t110), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))));
                eax = t111;
E_101703f3:
                if ((int32_t)eax < 0) goto L_10170467;
E_101703f7:
                if (arg_0x18 != 0u)
                {
E_10170407:
                    x0 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 / (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (108)));
                }
                else
                {
E_101703ff:
                    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                }
E_1017040e:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) <= 0)
                {
                    ecx = 0u;
                    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    goto L_1017045b;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
                ecx = 0u;
                loc_44 = xi_ld32(pnx_sp0 + (-68));
L_1017041a: ;
E_1017041a:
                d112 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
                xi_stf32(XI_PTR(unsigned char *, loc_44) + (0), (float)((float)d112));
                d113 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (4), (float)((float)d113));
                d114 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (8), (float)((float)d114));
                t115 = xi_ld32(pnx_sp0 + (-68)) + 0xcu;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t115));
                if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)))
                {
                    eax = eax + 0x30u;
                    ecx = ecx + 1u;
                    loc_44 = t115;
                    goto L_1017041a;
                }
                ecx = ecx + 1u;
                edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                loc_44 = t115;
L_1017045b: ;
E_1017045b:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
E_10170465:
L_1017046d: ;
E_1017046d:
                t116 = arg_0x18 + 1u;
                t117 = arg_0x18;
                t118 = xi_ld32(XI_PTR(unsigned char *, ebx) + (100));
                arg_0x18 = (uint32_t)(t116);
                if ((int32_t)(t117 + 1u) < (int32_t)t118)
                {
                    esi = t116;
                    goto L_1017039a;
                }
L_10170481: ;
E_10170481:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp + 0xb8u));
                t119 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2344));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t119));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x65u));
                t120 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2340));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t120));
                t121 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) * 2u;
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t121));
                t122 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(t122));
                *out_eax = t122;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t123 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t121), (uint32_t)(uintptr_t)(t122), (uint32_t)(uintptr_t)(t121), (uint32_t)(uintptr_t)(t120), 0x65u, (uint32_t)(uintptr_t)(t119), (uint32_t)(uintptr_t)(ebp + 0xb8u));
                eax = t123;
                esi = ebp + 0xb8u;
E_101704ac:
                if ((int32_t)eax >= 0)
                {
E_101704b4:
                    t124 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) * 2u + xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
                    xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(t124));
L_101704c1: ;
E_101704c1:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
                    t125 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    t126 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t125) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t125) + (0))), (uint32_t)(uintptr_t)(t125), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u);
                    t127 = (*out_edx);
                    eax = t126;
                    edx = t127;
E_101704d4:
                    if ((int32_t)eax < 0) goto L_101704c1;
E_101704d8:
                    t128 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) * 2u;
                    t129 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
                    t130 = xi_ld32(pnx_sp0 + (-36));
                    esi = t129;
                    edi = t130;
                    ecx = t128 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t128 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t131 = xi_ld32(XI_PTR(unsigned char *, ebp) + (184));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t131));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t131) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t131) + (0))), (uint32_t)(uintptr_t)(t131));
E_101704fe: ;
                }
            }
        }
E_10170acd:
        t241 = xi_ld32(pnx_sp0 + (-40)) + 1u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t241));
        if ((int32_t)t241 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0)))
        {
            eax = t241;
            edx = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
            ebp = ebp + 0xc0u;
            loc_28 = t241;
            goto L_1017014e;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
L_10170aea: ;
E_10170aea:
        t242 = arg_0xc + 0x24u;
        t243 = arg_0x1c;
        arg_0xc = (uint32_t)(t242);
        ecx = t243;
    }
E_10170afc:
    t244 = xi_ld32(pnx_sp0 + (-64));
    arg_0x1c = (uint32_t)(ecx + 1u);
    if ((int32_t)(ecx + 1u) < (int32_t)t244)
    {
        ecx = ecx + 1u;
        goto L_101700dd;
    }
L_10170b10: ;
E_10170b10:
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    return ebx;
L_1016fdbd: ;
E_1016fdbd:
    xi_st32(XI_PTR(unsigned char *, ebx) + (36), (uint32_t)(0x24u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (40), (uint32_t)(0x30u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (44), (uint32_t)(4u));
    if ((XI_GLOBAL(uint32_t, 0x10456ac0u)) == 0u)
    {
E_1016fdf5:
        eax = 1u;
        ecx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456ac0u));
E_1016fddd:
        if (eax == 2u)
        {
E_1016fdee:
            eax = 0x20u;
            ecx = 1u;
        }
        else
        {
E_1016fde7:
            eax = 0x10u;
            ecx = 1u;
        }
    }
E_1016fdfc:
    xi_st32(XI_PTR(unsigned char *, ebx) + (100), (uint32_t)(eax));
    arg_0x1c = (uint32_t)(eax - 1u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (104), (uint32_t)(ecx));
    t12 = arg_0x1c;
    xi_st32(XI_PTR(unsigned char *, ebx) + (56), (uint32_t)(0x24u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (60), (uint32_t)(4u));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (108), (float)((float)(double)(int32_t)t12));
    goto L_1016fe35;
L_1016fe1c: ;
E_1016fe1c:
    ecx = 5u;
    goto L_1016fe21;
L_1017024e: ;
E_1017024e:
    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) - 2u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    goto L_10170254;
L_10170467: ;
E_10170467:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    goto L_1017046d;
    return eax;
}
