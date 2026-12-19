/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10048220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_fn_10048220_10048220.h"
#include "SqsSePlay_10072290.h"
#include "YmGenerater_fn_10049570_10049570.h"

void YmGenerater_fn_10048220(uint32_t pnx_entry, struct YmGenerater *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 344;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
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
    case 0x1004822fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_1004822f;
    case 0x10048260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048260;
    case 0x10048273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048273;
    case 0x1004827au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004827a;
    case 0x10048285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048285;
    case 0x10048295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048295;
    case 0x100482a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482a0;
    case 0x100482b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482b0;
    case 0x100482bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482bb;
    case 0x100482c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482c4;
    case 0x100482cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482cf;
    case 0x100482dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482df;
    case 0x100482eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482ea;
    case 0x100482fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100482fa;
    case 0x10048305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048305;
    case 0x1004830eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004830e;
    case 0x10048319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048319;
    case 0x10048329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048329;
    case 0x10048334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048334;
    case 0x10048344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048344;
    case 0x1004834fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004834f;
    case 0x10048355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048355;
    case 0x1004835cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004835c;
    case 0x10048369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048369;
    case 0x10048370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048370;
    case 0x1004837du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004837d;
    case 0x10048384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048384;
    case 0x1004838au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004838a;
    case 0x10048391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048391;
    case 0x1004839eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004839e;
    case 0x100483a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483a5;
    case 0x100483b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483b2;
    case 0x100483b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483b9;
    case 0x100483bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483bd;
    case 0x100483c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483c4;
    case 0x100483cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); goto E_100483cb;
    case 0x100483d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483d0;
    case 0x100483d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483d6;
    case 0x100483e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483e7;
    case 0x100483f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100483f5;
    case 0x10048409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048409;
    case 0x10048418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048418;
    case 0x1004841fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004841f;
    case 0x1004842bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004842b;
    case 0x10048432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048432;
    case 0x10048444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048444;
    case 0x10048449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048449;
    case 0x10048450u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048450;
    case 0x10048457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048457;
    case 0x1004845eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004845e;
    case 0x10048466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); goto E_10048466;
    case 0x1004846bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004846b;
    case 0x10048479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048479;
    case 0x10048484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048484;
    case 0x10048496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048496;
    case 0x100484a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100484a0;
    case 0x100484abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100484ab;
    case 0x100484bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100484bd;
    case 0x100484c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100484c7;
    case 0x100484d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100484d2;
    case 0x100484e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100484e4;
    case 0x100484eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100484ee;
    case 0x100484f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100484f9;
    case 0x1004850bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004850b;
    case 0x10048515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048515;
    case 0x10048520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048520;
    case 0x10048532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048532;
    case 0x1004853cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004853c;
    case 0x10048547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048547;
    case 0x10048559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048559;
    case 0x10048563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048563;
    case 0x1004856eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004856e;
    case 0x10048580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048580;
    case 0x1004858au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004858a;
    case 0x10048595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048595;
    case 0x100485a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100485a7;
    case 0x100485b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100485b1;
    case 0x100485bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100485bc;
    case 0x100485ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100485ce;
    case 0x100485d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100485d8;
    case 0x100485e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100485e3;
    case 0x100485f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100485f5;
    case 0x100485ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100485ff;
    case 0x1004860au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004860a;
    case 0x1004861cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004861c;
    case 0x10048626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048626;
    case 0x10048631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048631;
    case 0x10048643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048643;
    case 0x1004864du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004864d;
    case 0x10048658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048658;
    case 0x1004866du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004866d;
    case 0x10048677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048677;
    case 0x10048682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048682;
    case 0x10048697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048697;
    case 0x100486a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100486a1;
    case 0x100486acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100486ac;
    case 0x100486c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100486c1;
    case 0x100486cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100486cb;
    case 0x100486d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100486d6;
    case 0x100486ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100486eb;
    case 0x100486f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100486f5;
    case 0x10048700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048700;
    case 0x10048715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048715;
    case 0x1004871fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004871f;
    case 0x1004872au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004872a;
    case 0x1004873cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004873c;
    case 0x10048746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048746;
    case 0x10048751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048751;
    case 0x10048766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048766;
    case 0x10048770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048770;
    case 0x1004877bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004877b;
    case 0x1004878du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004878d;
    case 0x10048797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048797;
    case 0x100487a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100487a2;
    case 0x100487b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100487b7;
    case 0x100487c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100487c1;
    case 0x100487ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100487cc;
    case 0x100487deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100487de;
    case 0x100487e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100487e8;
    case 0x100487f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100487f3;
    case 0x10048808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048808;
    case 0x10048812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048812;
    case 0x1004881du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004881d;
    case 0x1004882fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004882f;
    case 0x10048839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048839;
    case 0x10048844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048844;
    case 0x10048859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048859;
    case 0x10048863u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048863;
    case 0x1004886eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004886e;
    case 0x10048880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048880;
    case 0x1004888au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004888a;
    case 0x10048895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048895;
    case 0x100488aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100488aa;
    case 0x100488b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100488b4;
    case 0x100488bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100488bf;
    case 0x100488d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100488d4;
    case 0x100488deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100488de;
    case 0x100488e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100488e9;
    case 0x100488feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100488fe;
    case 0x10048908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048908;
    case 0x10048913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048913;
    case 0x10048928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048928;
    case 0x10048932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048932;
    case 0x1004893du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004893d;
    case 0x10048952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048952;
    case 0x1004895cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004895c;
    case 0x10048967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048967;
    case 0x1004897cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004897c;
    case 0x10048986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048986;
    case 0x10048991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048991;
    case 0x100489a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100489a6;
    case 0x100489b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100489b0;
    case 0x100489bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100489bb;
    case 0x100489cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100489cd;
    case 0x100489d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100489d7;
    case 0x100489e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_100489e2;
    case 0x100489f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_100489f7;
    case 0x10048a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a01;
    case 0x10048a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a0c;
    case 0x10048a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048a21;
    case 0x10048a2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a2b;
    case 0x10048a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a36;
    case 0x10048a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048a4b;
    case 0x10048a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a55;
    case 0x10048a60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a60;
    case 0x10048a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048a75;
    case 0x10048a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a7f;
    case 0x10048a8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048a8a;
    case 0x10048a9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048a9f;
    case 0x10048aa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048aa9;
    case 0x10048ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ab4;
    case 0x10048ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048ac9;
    case 0x10048ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ad3;
    case 0x10048adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ade;
    case 0x10048af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048af3;
    case 0x10048afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048afd;
    case 0x10048b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b08;
    case 0x10048b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048b1d;
    case 0x10048b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b27;
    case 0x10048b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b32;
    case 0x10048b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048b44;
    case 0x10048b4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b4e;
    case 0x10048b59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b59;
    case 0x10048b6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048b6b;
    case 0x10048b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b75;
    case 0x10048b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b80;
    case 0x10048b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048b92;
    case 0x10048b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048b9c;
    case 0x10048ba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ba7;
    case 0x10048bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048bb9;
    case 0x10048bc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048bc3;
    case 0x10048bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048bce;
    case 0x10048be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048be0;
    case 0x10048beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048bea;
    case 0x10048bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048bf5;
    case 0x10048c07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048c07;
    case 0x10048c11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c11;
    case 0x10048c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c1c;
    case 0x10048c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048c31;
    case 0x10048c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c3b;
    case 0x10048c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c46;
    case 0x10048c5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048c5b;
    case 0x10048c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c65;
    case 0x10048c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c70;
    case 0x10048c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048c85;
    case 0x10048c8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c8f;
    case 0x10048c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048c9a;
    case 0x10048cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048caf;
    case 0x10048cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048cb9;
    case 0x10048cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048cc4;
    case 0x10048cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048cd9;
    case 0x10048ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ce3;
    case 0x10048ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048cee;
    case 0x10048d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048d03;
    case 0x10048d0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d0d;
    case 0x10048d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d18;
    case 0x10048d2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048d2d;
    case 0x10048d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d37;
    case 0x10048d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d42;
    case 0x10048d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048d57;
    case 0x10048d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d61;
    case 0x10048d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d6c;
    case 0x10048d81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048d81;
    case 0x10048d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d8b;
    case 0x10048d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048d96;
    case 0x10048dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048dab;
    case 0x10048db5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048db5;
    case 0x10048dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048dc0;
    case 0x10048dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048dd5;
    case 0x10048ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ddf;
    case 0x10048deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048dea;
    case 0x10048dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048dff;
    case 0x10048e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e09;
    case 0x10048e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e14;
    case 0x10048e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048e29;
    case 0x10048e33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e33;
    case 0x10048e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e3e;
    case 0x10048e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048e53;
    case 0x10048e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e5d;
    case 0x10048e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e68;
    case 0x10048e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048e7d;
    case 0x10048e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e87;
    case 0x10048e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048e92;
    case 0x10048ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048ea7;
    case 0x10048eb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048eb1;
    case 0x10048ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ebc;
    case 0x10048ed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048ed1;
    case 0x10048edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048edb;
    case 0x10048ee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ee6;
    case 0x10048efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048efb;
    case 0x10048f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f05;
    case 0x10048f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f0c;
    case 0x10048f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048f21;
    case 0x10048f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f28;
    case 0x10048f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f2f;
    case 0x10048f41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048f41;
    case 0x10048f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f48;
    case 0x10048f4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f4f;
    case 0x10048f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048f61;
    case 0x10048f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f68;
    case 0x10048f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f6f;
    case 0x10048f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f76;
    case 0x10048f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048f85;
    case 0x10048f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f8a;
    case 0x10048f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f90;
    case 0x10048f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f9b;
    case 0x10048f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048f9d;
    case 0x10048fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fa5;
    case 0x10048fb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fb3;
    case 0x10048fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fbf;
    case 0x10048fc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fc4;
    case 0x10048fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fcb;
    case 0x10048fddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048fdd;
    case 0x10048fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fe2;
    case 0x10048fe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048fe9;
    case 0x10048ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10048ff0;
    case 0x10048fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_10048fff;
    case 0x10049006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049006;
    case 0x1004900du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004900d;
    case 0x1004901fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_1004901f;
    case 0x10049024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049024;
    case 0x1004902au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004902a;
    case 0x10049035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049035;
    case 0x10049037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049037;
    case 0x1004903fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004903f;
    case 0x10049049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049049;
    case 0x10049053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049053;
    case 0x10049056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049056;
    case 0x1004905du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004905d;
    case 0x1004906au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004906a;
    case 0x10049071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049071;
    case 0x1004907cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004907c;
    case 0x10049083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); goto E_10049083;
    case 0x10049088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049088;
    case 0x1004908eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004908e;
    case 0x10049099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_10049099;
    case 0x1004909bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmGenerater *, machine_edi); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004909b;
    case 0x1004909fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1004909f;
    default: break;
    }
E_10048220:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-316), xi_ld32(pnx_sp0 + (-300)));
    YmGenerater_fn_10049570(0u, XI_PTRP(struct YmGenerater *, self), in_ebp, in_edi, edx, esi, in_ebp, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    edx = t1;
E_1004822f:
    t2 = (self->field_0xe0);
    self->field_0x78 = (uint32_t)(0x3f800000u);
;
    self->field_0x7c = (uint32_t)(0x3f800000u);
;
    self->field_0x80 = (uint32_t)(0x3f800000u);
;
    self->field_0x84 = (uint32_t)(0x3f800000u);
;
    self->field_0x88 = (uint32_t)(0x3f800000u);
;
    self->field_0x8c = (uint32_t)(0x3f800000u);
;
    if (t2 == 0u)
    {
        eax = 0x3f800000u;
        loc_128 = in_esi;
        loc_12c = in_edi;
        goto L_100483e7;
    }
    esi = t2;
    loc_128 = in_esi;
    loc_12c = in_edi;
L_10048260: ;
E_10048260:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 5u > 0x12u) goto L_100483d0;
    eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 5u;
E_10048273:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x100490a8u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1004827au: goto L_1004827a;
    case 0x10048295u: goto L_10048295;
    case 0x100482b0u: goto L_100482b0;
    case 0x100482c4u: goto L_100482c4;
    case 0x100482dfu: goto L_100482df;
    case 0x100482fau: goto L_100482fa;
    case 0x1004830eu: goto L_1004830e;
    case 0x10048329u: goto L_10048329;
    case 0x10048344u: goto L_10048344;
    case 0x10048355u: goto L_10048355;
    case 0x10048369u: goto L_10048369;
    case 0x1004837du: goto L_1004837d;
    case 0x1004838au: goto L_1004838a;
    case 0x1004839eu: goto L_1004839e;
    case 0x100483b2u: goto L_100483b2;
    case 0x100483d0u: goto L_100483d0;
    default: XI_TRAP(0x10048273u, "switch");
    }
    return;
L_1004827a: ;
E_1004827a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048285:
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240));
    loc_130 = t14;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240));
L_100483c4: ;
E_100483c4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    t15 = SqsSePlay(XI_PTRP(unsigned char *, self), loc_138, 0x19u, loc_130, edx, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_100483cb:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
L_100483d0: ;
E_100483d0:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_100483e7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_100483d6:
    if (esi + (eax >> 8u & 0x1fu) * 4u != 0u)
    {
        esi = esi + (eax >> 8u & 0x1fu) * 4u;
        goto L_10048260;
    }
    eax = eax >> 8u & 0x1fu;
L_100483e7: ;
E_100483e7:
    if ((self->field_0xe4) == 0u) goto L_10048fa5;
    esi = (self->field_0xe4);
L_100483f5: ;
E_100483f5:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0x21u > 0x76u) goto L_10048f8a;
    eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0x21u;
E_10048409:
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x100490f4u + xi_ld8(XI_PTR(unsigned char *, 0x10049218u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10049218u + eax));
    switch (t17 - XI_RD)
    {
    case 0x10048418u: goto L_10048418;
    case 0x1004842bu: goto L_1004842b;
    case 0x10048479u: goto L_10048479;
    case 0x100484a0u: goto L_100484a0;
    case 0x100484c7u: goto L_100484c7;
    case 0x100484eeu: goto L_100484ee;
    case 0x10048515u: goto L_10048515;
    case 0x1004853cu: goto L_1004853c;
    case 0x10048563u: goto L_10048563;
    case 0x1004858au: goto L_1004858a;
    case 0x100485b1u: goto L_100485b1;
    case 0x100485d8u: goto L_100485d8;
    case 0x100485ffu: goto L_100485ff;
    case 0x10048626u: goto L_10048626;
    case 0x1004864du: goto L_1004864d;
    case 0x10048677u: goto L_10048677;
    case 0x100486a1u: goto L_100486a1;
    case 0x100486cbu: goto L_100486cb;
    case 0x100486f5u: goto L_100486f5;
    case 0x1004871fu: goto L_1004871f;
    case 0x10048746u: goto L_10048746;
    case 0x10048770u: goto L_10048770;
    case 0x10048797u: goto L_10048797;
    case 0x100487c1u: goto L_100487c1;
    case 0x100487e8u: goto L_100487e8;
    case 0x10048812u: goto L_10048812;
    case 0x10048839u: goto L_10048839;
    case 0x10048863u: goto L_10048863;
    case 0x1004888au: goto L_1004888a;
    case 0x100488b4u: goto L_100488b4;
    case 0x100488deu: goto L_100488de;
    case 0x10048908u: goto L_10048908;
    case 0x10048932u: goto L_10048932;
    case 0x1004895cu: goto L_1004895c;
    case 0x10048986u: goto L_10048986;
    case 0x100489b0u: goto L_100489b0;
    case 0x100489d7u: goto L_100489d7;
    case 0x10048a01u: goto L_10048a01;
    case 0x10048a2bu: goto L_10048a2b;
    case 0x10048a55u: goto L_10048a55;
    case 0x10048a7fu: goto L_10048a7f;
    case 0x10048aa9u: goto L_10048aa9;
    case 0x10048ad3u: goto L_10048ad3;
    case 0x10048afdu: goto L_10048afd;
    case 0x10048b27u: goto L_10048b27;
    case 0x10048b4eu: goto L_10048b4e;
    case 0x10048b75u: goto L_10048b75;
    case 0x10048b9cu: goto L_10048b9c;
    case 0x10048bc3u: goto L_10048bc3;
    case 0x10048beau: goto L_10048bea;
    case 0x10048c11u: goto L_10048c11;
    case 0x10048c3bu: goto L_10048c3b;
    case 0x10048c65u: goto L_10048c65;
    case 0x10048c8fu: goto L_10048c8f;
    case 0x10048cb9u: goto L_10048cb9;
    case 0x10048ce3u: goto L_10048ce3;
    case 0x10048d0du: goto L_10048d0d;
    case 0x10048d37u: goto L_10048d37;
    case 0x10048d61u: goto L_10048d61;
    case 0x10048d8bu: goto L_10048d8b;
    case 0x10048db5u: goto L_10048db5;
    case 0x10048ddfu: goto L_10048ddf;
    case 0x10048e09u: goto L_10048e09;
    case 0x10048e33u: goto L_10048e33;
    case 0x10048e5du: goto L_10048e5d;
    case 0x10048e87u: goto L_10048e87;
    case 0x10048eb1u: goto L_10048eb1;
    case 0x10048edbu: goto L_10048edb;
    case 0x10048f05u: goto L_10048f05;
    case 0x10048f28u: goto L_10048f28;
    case 0x10048f48u: goto L_10048f48;
    case 0x10048f68u: goto L_10048f68;
    case 0x10048f8au: goto L_10048f8a;
    default: XI_TRAP(0x10048411u, "switch");
    }
    return;
L_10048295: ;
E_10048295:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_100482a0:
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
    eax = t13;
    loc_130 = t13;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228));
    goto L_100483c4;
L_100482b0: ;
E_100482b0:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_100482bb:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
L_100483bd: ;
E_100483bd:
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(eax));
    edx = t12;
    loc_130 = t12;
    loc_138 = eax;
    goto L_100483c4;
L_100482c4: ;
E_100482c4:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100482cf:
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    loc_130 = t11;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    goto L_100483c4;
L_100482df: ;
E_100482df:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_100482ea:
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    eax = t10;
    loc_130 = t10;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236));
    goto L_100483c4;
L_100482fa: ;
E_100482fa:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_10048305:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
    goto L_100483bd;
L_1004830e: ;
E_1004830e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048319:
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244));
    loc_130 = t9;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244));
    goto L_100483c4;
L_10048329: ;
E_10048329:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_10048334:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    eax = t8;
    loc_130 = t8;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    goto L_100483c4;
L_10048344: ;
E_10048344:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_1004834f:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    goto L_100483bd;
L_10048355: ;
E_10048355:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004835c:
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
    loc_130 = t7;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
    goto L_100483c4;
L_10048369: ;
E_10048369:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_10048370:
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
    eax = t6;
    loc_130 = t6;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280));
    goto L_100483c4;
L_1004837d: ;
E_1004837d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_10048384:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    goto L_100483bd;
L_1004838a: ;
E_1004838a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048391:
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    loc_130 = t5;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    goto L_100483c4;
L_1004839e: ;
E_1004839e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_100483a5:
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    eax = t4;
    loc_130 = t4;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    goto L_100483c4;
L_100483b2: ;
E_100483b2:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_100483d0;
E_100483b9:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
    goto L_100483bd;
L_10048418: ;
E_10048418:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_1004846b;
E_1004841f:
    t230 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t230));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x3eu));
    eax = t230;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
    loc_134 = 0x3eu;
    loc_130 = t230;
L_1004845e: ;
E_1004845e:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    t231 = SqsSePlay(XI_PTRP(unsigned char *, self), ecx, loc_134, loc_130, edx, (uint32_t *)(uintptr_t)(out_edx));
    t232 = (*out_edx);
    eax = t231;
    edx = t232;
E_10048466:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
L_1004846b: ;
E_1004846b:
    t233 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    self->field_0xa0 = (uint32_t)(t233);
;
L_10048f8a: ;
E_10048f8a:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10048f9b:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10048f90:
        esi = esi + (eax >> 8u & 0x1fu) * 4u;
        eax = eax >> 8u & 0x1fu;
    }
E_10048f9d:
    if (esi != 0u) goto L_100483f5;
L_10048fa5: ;
E_10048fa5:
    if ((self->field_0xe8) == 0u) goto L_1004903f;
    esi = (self->field_0xe8);
L_10048fb3: ;
E_10048fb3:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0x47u)
    {
E_10049006:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 0u)
        {
E_1004900d:
            t239 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(t239));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
            *out_eax = t239;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
            t240 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), 0xau, t239, edx, (uint32_t *)(uintptr_t)(out_edx));
            t241 = (*out_edx);
            eax = t240;
            edx = t241;
E_1004901f:
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            loc_128 = xi_ld32(pnx_sp0 + (-296));
            loc_12c = xi_ld32(pnx_sp0 + (-300));
        }
    }
    else
    {
        eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10048fbf:
        if (eax == 0x65u)
        {
E_10048fc4:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
            {
E_10048fcb:
                t234 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-304), (uint32_t)(t234));
                xi_st32(pnx_sp0 + (-308), (uint32_t)(7u));
                xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
                *out_eax = t234;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
                t235 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), 7u, t234, edx, (uint32_t *)(uintptr_t)(out_edx));
                t236 = (*out_edx);
                eax = t235;
                edx = t236;
E_10048fdd:
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                loc_128 = xi_ld32(pnx_sp0 + (-296));
                loc_12c = xi_ld32(pnx_sp0 + (-300));
            }
E_10048fe2:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048fe9:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
                {
E_10048ff0:
                    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-308), (uint32_t)(5u));
                    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292))));
                    *out_eax = eax;
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292));
                    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
                    t237 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)), 5u, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
                    t238 = (*out_edx);
                    eax = t237;
                    edx = t238;
E_10048fff:
                    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                    loc_128 = xi_ld32(pnx_sp0 + (-296));
                    loc_12c = xi_ld32(pnx_sp0 + (-300));
                }
            }
        }
    }
E_10049024:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10049035:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1004902a:
        esi = esi + (eax >> 8u & 0x1fu) * 4u;
        eax = eax >> 8u & 0x1fu;
    }
E_10049037:
    if (esi != 0u) goto L_10048fb3;
L_1004903f: ;
E_1004903f:
    if ((self->field_0xec) == 0u) goto L_1004909f;
    esi = (self->field_0xec);
L_10049049: ;
E_10049049:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 1u) goto L_1004906a;
    eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 1u;
E_10049053:
    if (eax != 1u) goto L_10049088;
E_10049056:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_10049088;
E_1004905d:
    t242 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t242));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
    edx = t242;
    loc_134 = 7u;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
    loc_130 = t242;
L_1004907c: ;
E_1004907c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    t244 = SqsSePlay(XI_PTRP(unsigned char *, self), loc_138, loc_134, loc_130, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t244;
E_10049083:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
L_10049088: ;
E_10049088:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10049099:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1004908e:
        esi = esi + (eax >> 8u & 0x1fu) * 4u;
        eax = eax >> 8u & 0x1fu;
    }
E_1004909b:
    if (esi != 0u) goto L_10049049;
L_1004909f: ;
E_1004909f:
    *out_esi = loc_128;
    *out_edi = loc_12c;
    return;
L_1004842b: ;
E_1004842b:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
    {
E_10048432:
        t227 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t227));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x3eu));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        *out_edx = t227;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t228 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0x3eu, t227, edx, (uint32_t *)(uintptr_t)(out_edx));
        t229 = (*out_edx);
        eax = t228;
        edx = t229;
E_10048444:
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
E_10048449:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1004846b;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_10048450:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_1004846b;
E_10048457:
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    loc_134 = 0x19u;
    loc_130 = eax;
    goto L_1004845e;
L_10048479: ;
E_10048479:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048484:
        t224 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t224));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
        *out_edx = t224;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t225 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 5u, t224, edx, (uint32_t *)(uintptr_t)(out_edx));
        t226 = (*out_edx);
        eax = t225;
        edx = t226;
E_10048496:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100484a0: ;
E_100484a0:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100484ab:
        t221 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t221));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t222 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280)), 5u, t221, edx, (uint32_t *)(uintptr_t)(out_edx));
        t223 = (*out_edx);
        eax = t222;
        edx = t223;
E_100484bd:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100484c7: ;
E_100484c7:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100484d2:
        t218 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t218));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))));
        *out_eax = t218;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t219 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), 0x19u, t218, edx, (uint32_t *)(uintptr_t)(out_edx));
        t220 = (*out_edx);
        eax = t219;
        edx = t220;
E_100484e4:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100484ee: ;
E_100484ee:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100484f9:
        t215 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t215));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
        *out_edx = t215;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t216 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), 0x19u, t215, edx, (uint32_t *)(uintptr_t)(out_edx));
        t217 = (*out_edx);
        eax = t216;
        edx = t217;
E_1004850b:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048515: ;
E_10048515:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048520:
        t212 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t212));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t213 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x19u, t212, edx, (uint32_t *)(uintptr_t)(out_edx));
        t214 = (*out_edx);
        eax = t213;
        edx = t214;
E_10048532:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_1004853c: ;
E_1004853c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048547:
        t209 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t209));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
        *out_eax = t209;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t210 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244)), 0x19u, t209, edx, (uint32_t *)(uintptr_t)(out_edx));
        t211 = (*out_edx);
        eax = t210;
        edx = t211;
E_10048559:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048563: ;
E_10048563:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_1004856e:
        t206 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t206));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
        *out_edx = t206;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t207 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), 0x19u, t206, edx, (uint32_t *)(uintptr_t)(out_edx));
        t208 = (*out_edx);
        eax = t207;
        edx = t208;
E_10048580:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_1004858a: ;
E_1004858a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048595:
        t203 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t203));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t204 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), 0x19u, t203, edx, (uint32_t *)(uintptr_t)(out_edx));
        t205 = (*out_edx);
        eax = t204;
        edx = t205;
E_100485a7:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100485b1: ;
E_100485b1:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100485bc:
        t200 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t200));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
        *out_eax = t200;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t201 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), 0x19u, t200, edx, (uint32_t *)(uintptr_t)(out_edx));
        t202 = (*out_edx);
        eax = t201;
        edx = t202;
E_100485ce:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100485d8: ;
E_100485d8:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100485e3:
        t197 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t197));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
        *out_edx = t197;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t198 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224)), 0x19u, t197, edx, (uint32_t *)(uintptr_t)(out_edx));
        t199 = (*out_edx);
        eax = t198;
        edx = t199;
E_100485f5:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100485ff: ;
E_100485ff:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004860a:
        t194 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t194));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t195 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228)), 0x19u, t194, edx, (uint32_t *)(uintptr_t)(out_edx));
        t196 = (*out_edx);
        eax = t195;
        edx = t196;
E_1004861c:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048626: ;
E_10048626:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048631:
        t191 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t191));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240))));
        *out_eax = t191;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t192 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240)), 0x19u, t191, edx, (uint32_t *)(uintptr_t)(out_edx));
        t193 = (*out_edx);
        eax = t192;
        edx = t193;
E_10048643:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_1004864d: ;
E_1004864d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048658:
        t188 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t188));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
        *out_edx = t188;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t189 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), 0x19u, t188, edx, (uint32_t *)(uintptr_t)(out_edx));
        t190 = (*out_edx);
        eax = t189;
        edx = t190;
E_1004866d:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048677: ;
E_10048677:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048682:
        t185 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t185));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t186 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0x19u, t185, edx, (uint32_t *)(uintptr_t)(out_edx));
        t187 = (*out_edx);
        eax = t186;
        edx = t187;
E_10048697:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100486a1: ;
E_100486a1:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100486ac:
        t182 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t182));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = t182;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t183 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0x19u, t182, edx, (uint32_t *)(uintptr_t)(out_edx));
        t184 = (*out_edx);
        eax = t183;
        edx = t184;
E_100486c1:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100486cb: ;
E_100486cb:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100486d6:
        t179 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t179));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = t179;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t180 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0x19u, t179, edx, (uint32_t *)(uintptr_t)(out_edx));
        t181 = (*out_edx);
        eax = t180;
        edx = t181;
E_100486eb:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100486f5: ;
E_100486f5:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048700:
        t176 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t176));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t177 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), 0x19u, t176, edx, (uint32_t *)(uintptr_t)(out_edx));
        t178 = (*out_edx);
        eax = t177;
        edx = t178;
E_10048715:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_1004871f: ;
E_1004871f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_1004872a:
        t173 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t173));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        *out_eax = t173;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t174 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), 0x19u, t173, edx, (uint32_t *)(uintptr_t)(out_edx));
        t175 = (*out_edx);
        eax = t174;
        edx = t175;
E_1004873c:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048746: ;
E_10048746:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048751:
        t170 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t170));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
        *out_edx = t170;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t171 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), 0x19u, t170, edx, (uint32_t *)(uintptr_t)(out_edx));
        t172 = (*out_edx);
        eax = t171;
        edx = t172;
E_10048766:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048770: ;
E_10048770:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004877b:
        t167 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t167));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t168 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), 0x19u, t167, edx, (uint32_t *)(uintptr_t)(out_edx));
        t169 = (*out_edx);
        eax = t168;
        edx = t169;
E_1004878d:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048797: ;
E_10048797:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100487a2:
        t164 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t164));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = t164;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t165 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x19u, t164, edx, (uint32_t *)(uintptr_t)(out_edx));
        t166 = (*out_edx);
        eax = t165;
        edx = t166;
E_100487b7:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100487c1: ;
E_100487c1:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100487cc:
        t161 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t161));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
        *out_edx = t161;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t162 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), 0x19u, t161, edx, (uint32_t *)(uintptr_t)(out_edx));
        t163 = (*out_edx);
        eax = t162;
        edx = t163;
E_100487de:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100487e8: ;
E_100487e8:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100487f3:
        t158 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t158));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t159 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), 0x19u, t158, edx, (uint32_t *)(uintptr_t)(out_edx));
        t160 = (*out_edx);
        eax = t159;
        edx = t160;
E_10048808:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048812: ;
E_10048812:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_1004881d:
        t155 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t155));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
        *out_eax = t155;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t156 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184)), 0x19u, t155, edx, (uint32_t *)(uintptr_t)(out_edx));
        t157 = (*out_edx);
        eax = t156;
        edx = t157;
E_1004882f:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048839: ;
E_10048839:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048844:
        t152 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t152));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        *out_edx = t152;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t153 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), 0x19u, t152, edx, (uint32_t *)(uintptr_t)(out_edx));
        t154 = (*out_edx);
        eax = t153;
        edx = t154;
E_10048859:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048863: ;
E_10048863:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1004886e:
        t149 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t149));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t150 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), 0x19u, t149, edx, (uint32_t *)(uintptr_t)(out_edx));
        t151 = (*out_edx);
        eax = t150;
        edx = t151;
E_10048880:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_1004888a: ;
E_1004888a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048895:
        t146 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t146));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        *out_eax = t146;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t147 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), 0x19u, t146, edx, (uint32_t *)(uintptr_t)(out_edx));
        t148 = (*out_edx);
        eax = t147;
        edx = t148;
E_100488aa:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100488b4: ;
E_100488b4:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100488bf:
        t143 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t143));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
        *out_edx = t143;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t144 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), 0x19u, t143, edx, (uint32_t *)(uintptr_t)(out_edx));
        t145 = (*out_edx);
        eax = t144;
        edx = t145;
E_100488d4:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100488de: ;
E_100488de:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100488e9:
        t140 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t140));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t141 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0x19u, t140, edx, (uint32_t *)(uintptr_t)(out_edx));
        t142 = (*out_edx);
        eax = t141;
        edx = t142;
E_100488fe:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048908: ;
E_10048908:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048913:
        t137 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t137));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
        *out_eax = t137;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t138 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), 0x19u, t137, edx, (uint32_t *)(uintptr_t)(out_edx));
        t139 = (*out_edx);
        eax = t138;
        edx = t139;
E_10048928:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048932: ;
E_10048932:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_1004893d:
        t134 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t134));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
        *out_edx = t134;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t135 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 0x19u, t134, edx, (uint32_t *)(uintptr_t)(out_edx));
        t136 = (*out_edx);
        eax = t135;
        edx = t136;
E_10048952:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_1004895c: ;
E_1004895c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048967:
        t131 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t131));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t132 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), 0x19u, t131, edx, (uint32_t *)(uintptr_t)(out_edx));
        t133 = (*out_edx);
        eax = t132;
        edx = t133;
E_1004897c:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048986: ;
E_10048986:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048991:
        t128 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t128));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        *out_eax = t128;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t129 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), 0x19u, t128, edx, (uint32_t *)(uintptr_t)(out_edx));
        t130 = (*out_edx);
        eax = t129;
        edx = t130;
E_100489a6:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100489b0: ;
E_100489b0:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_100489bb:
        t125 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t125));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-220))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-220));
        *out_edx = t125;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t126 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-220)), 0x19u, t125, edx, (uint32_t *)(uintptr_t)(out_edx));
        t127 = (*out_edx);
        eax = t126;
        edx = t127;
E_100489cd:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_100489d7: ;
E_100489d7:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100489e2:
        t122 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t122));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t123 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), 0x19u, t122, edx, (uint32_t *)(uintptr_t)(out_edx));
        t124 = (*out_edx);
        eax = t123;
        edx = t124;
E_100489f7:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048a01: ;
E_10048a01:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048a0c:
        t119 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t119));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
        *out_eax = t119;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t120 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), 0x19u, t119, edx, (uint32_t *)(uintptr_t)(out_edx));
        t121 = (*out_edx);
        eax = t120;
        edx = t121;
E_10048a21:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048a2b: ;
E_10048a2b:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048a36:
        t116 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t116));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        *out_edx = t116;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t117 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0x19u, t116, edx, (uint32_t *)(uintptr_t)(out_edx));
        t118 = (*out_edx);
        eax = t117;
        edx = t118;
E_10048a4b:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048a55: ;
E_10048a55:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048a60:
        t113 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t113));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t114 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0x19u, t113, edx, (uint32_t *)(uintptr_t)(out_edx));
        t115 = (*out_edx);
        eax = t114;
        edx = t115;
E_10048a75:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048a7f: ;
E_10048a7f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048a8a:
        t110 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t110));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_eax = t110;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t111 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0x19u, t110, edx, (uint32_t *)(uintptr_t)(out_edx));
        t112 = (*out_edx);
        eax = t111;
        edx = t112;
E_10048a9f:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048aa9: ;
E_10048aa9:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048ab4:
        t107 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t107));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
        *out_edx = t107;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t108 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120)), 0x19u, t107, edx, (uint32_t *)(uintptr_t)(out_edx));
        t109 = (*out_edx);
        eax = t108;
        edx = t109;
E_10048ac9:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048ad3: ;
E_10048ad3:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048ade:
        t104 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t104));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t105 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x19u, t104, edx, (uint32_t *)(uintptr_t)(out_edx));
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
E_10048af3:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048afd: ;
E_10048afd:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048b08:
        t101 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t101));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
        *out_eax = t101;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t102 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0x19u, t101, edx, (uint32_t *)(uintptr_t)(out_edx));
        t103 = (*out_edx);
        eax = t102;
        edx = t103;
E_10048b1d:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048b27: ;
E_10048b27:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048b32:
        t98 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t98));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
        *out_edx = t98;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t99 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), 0x19u, t98, edx, (uint32_t *)(uintptr_t)(out_edx));
        t100 = (*out_edx);
        eax = t99;
        edx = t100;
E_10048b44:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048b4e: ;
E_10048b4e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048b59:
        t95 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t95));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t96 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), 0x19u, t95, edx, (uint32_t *)(uintptr_t)(out_edx));
        t97 = (*out_edx);
        eax = t96;
        edx = t97;
E_10048b6b:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048b75: ;
E_10048b75:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048b80:
        t92 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t92));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
        *out_eax = t92;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t93 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204)), 0x19u, t92, edx, (uint32_t *)(uintptr_t)(out_edx));
        t94 = (*out_edx);
        eax = t93;
        edx = t94;
E_10048b92:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048b9c: ;
E_10048b9c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048ba7:
        t89 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t89));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196));
        *out_edx = t89;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t90 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), 0x19u, t89, edx, (uint32_t *)(uintptr_t)(out_edx));
        t91 = (*out_edx);
        eax = t90;
        edx = t91;
E_10048bb9:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048bc3: ;
E_10048bc3:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048bce:
        t86 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t86));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t87 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)), 0x19u, t86, edx, (uint32_t *)(uintptr_t)(out_edx));
        t88 = (*out_edx);
        eax = t87;
        edx = t88;
E_10048be0:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048bea: ;
E_10048bea:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048bf5:
        t83 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t83));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
        *out_eax = t83;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t84 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), 0x19u, t83, edx, (uint32_t *)(uintptr_t)(out_edx));
        t85 = (*out_edx);
        eax = t84;
        edx = t85;
E_10048c07:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048c11: ;
E_10048c11:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048c1c:
        t80 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t80));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
        *out_edx = t80;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t81 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172)), 0x19u, t80, edx, (uint32_t *)(uintptr_t)(out_edx));
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
E_10048c31:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048c3b: ;
E_10048c3b:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048c46:
        t77 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t77));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t78 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), 0x19u, t77, edx, (uint32_t *)(uintptr_t)(out_edx));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
E_10048c5b:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048c65: ;
E_10048c65:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048c70:
        t74 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t74));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        *out_eax = t74;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t75 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 0x19u, t74, edx, (uint32_t *)(uintptr_t)(out_edx));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
E_10048c85:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048c8f: ;
E_10048c8f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048c9a:
        t71 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t71));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
        *out_edx = t71;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t72 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)), 0x19u, t71, edx, (uint32_t *)(uintptr_t)(out_edx));
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
E_10048caf:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048cb9: ;
E_10048cb9:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048cc4:
        t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t68));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t69 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 0x19u, t68, edx, (uint32_t *)(uintptr_t)(out_edx));
        t70 = (*out_edx);
        eax = t69;
        edx = t70;
E_10048cd9:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048ce3: ;
E_10048ce3:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048cee:
        t65 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
        *out_eax = t65;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t66 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)), 0x19u, t65, edx, (uint32_t *)(uintptr_t)(out_edx));
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
E_10048d03:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048d0d: ;
E_10048d0d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048d18:
        t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t62));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
        *out_edx = t62;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t63 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), 0x19u, t62, edx, (uint32_t *)(uintptr_t)(out_edx));
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
E_10048d2d:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048d37: ;
E_10048d37:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048d42:
        t59 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t59));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t60 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), 0x19u, t59, edx, (uint32_t *)(uintptr_t)(out_edx));
        t61 = (*out_edx);
        eax = t60;
        edx = t61;
E_10048d57:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048d61: ;
E_10048d61:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048d6c:
        t56 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t56));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
        *out_eax = t56;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t57 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)), 0x19u, t56, edx, (uint32_t *)(uintptr_t)(out_edx));
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
E_10048d81:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048d8b: ;
E_10048d8b:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048d96:
        t53 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t53));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
        *out_edx = t53;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t54 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), 0x19u, t53, edx, (uint32_t *)(uintptr_t)(out_edx));
        t55 = (*out_edx);
        eax = t54;
        edx = t55;
E_10048dab:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048db5: ;
E_10048db5:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048dc0:
        t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t51 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), 0x19u, t50, edx, (uint32_t *)(uintptr_t)(out_edx));
        t52 = (*out_edx);
        eax = t51;
        edx = t52;
E_10048dd5:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048ddf: ;
E_10048ddf:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048dea:
        t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t47));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_eax = t47;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t48 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), 0x19u, t47, edx, (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
E_10048dff:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048e09: ;
E_10048e09:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048e14:
        t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        *out_edx = t44;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t45 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), 0x19u, t44, edx, (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
E_10048e29:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048e33: ;
E_10048e33:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048e3e:
        t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t42 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), 0x19u, t41, edx, (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
E_10048e53:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048e5d: ;
E_10048e5d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048e68:
        t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
        *out_eax = t38;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t39 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), 0x19u, t38, edx, (uint32_t *)(uintptr_t)(out_edx));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
E_10048e7d:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048e87: ;
E_10048e87:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048e92:
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
        *out_edx = t35;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t36 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), 0x19u, t35, edx, (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
E_10048ea7:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048eb1: ;
E_10048eb1:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048ebc:
        t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t33 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), 0x19u, t32, edx, (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
E_10048ed1:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048edb: ;
E_10048edb:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048ee6:
        t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        *out_eax = t29;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t30 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0x19u, t29, edx, (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
E_10048efb:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048f05: ;
E_10048f05:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
E_10048f0c:
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        *out_edx = t26;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t27 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0x19u, t26, edx, (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
E_10048f21:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048f28: ;
E_10048f28:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10048f2f:
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t24 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), 0x19u, t23, edx, (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
E_10048f41:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048f48: ;
E_10048f48:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
E_10048f4f:
        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x4au));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292))));
        *out_eax = t20;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t21 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)), 0x4au, t20, edx, (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
E_10048f61:
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
    goto L_10048f8a;
L_10048f68: ;
E_10048f68:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_10048f6f:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) == 0u)
        {
E_10048f76:
            xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
            xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
            t18 = SqsSePlay(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), 0xau, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
E_10048f85:
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            loc_128 = xi_ld32(pnx_sp0 + (-296));
            loc_12c = xi_ld32(pnx_sp0 + (-300));
        }
    }
    goto L_10048f8a;
L_1004906a: ;
E_1004906a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_10049088;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10049071:
    t243 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t243));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292));
    loc_134 = 5u;
    loc_138 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292));
    loc_130 = t243;
    goto L_1004907c;
}
