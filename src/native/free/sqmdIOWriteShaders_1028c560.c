/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteShaders_1028c560.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdIOWriteMaterial_1028cb50.h"
#include "sqmdIOWriteShaders_compute_helper_102778d0.h"
#include "sqmdIOWriteShaders_compute_helper_a_10277900.h"
#include "sqmdModel_GetShaderName_10279b40.h"

void sqmdIOWriteShaders(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
uint32_t al_m10;
    uint32_t al_m14;
    uint32_t al_m18;
    uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_m4;
    uint32_t al_m8;
    double d107;
    double d111;
    double d121;
    double d131;
    double d132;
    double d152;
    double d161;
    double d170;
    double d174;
    double d188;
    double d192;
    double d76;
    double d77;
    double d78;
    double d82;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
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
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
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
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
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
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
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
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x1028c57au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1028c57a;
    case 0x1028c59eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m8 = xi_ld32(pnx_sp0 + (-16)); goto E_1028c59e;
    case 0x1028c5d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c5d6;
    case 0x1028c5ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c5dd;
    case 0x1028c5fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c5fc;
    case 0x1028c612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c612;
    case 0x1028c619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c619;
    case 0x1028c643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c643;
    case 0x1028c64au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c64a;
    case 0x1028c674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c674;
    case 0x1028c67bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c67b;
    case 0x1028c6b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c6b9;
    case 0x1028c6c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c6c0;
    case 0x1028c6d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c6d6;
    case 0x1028c6ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c6dd;
    case 0x1028c71eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c71e;
    case 0x1028c7d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); goto E_1028c7d0;
    case 0x1028c7d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); goto E_1028c7d7;
    case 0x1028c7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c7dc;
    case 0x1028c7efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c7ef;
    case 0x1028c802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c802;
    case 0x1028c815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c815;
    case 0x1028c834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c834;
    case 0x1028c84au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c84a;
    case 0x1028c851u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c851;
    case 0x1028c895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c895;
    case 0x1028c8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_1028c8f5;
    case 0x1028c927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_1028c927;
    case 0x1028c92cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c92c;
    case 0x1028c992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c992;
    case 0x1028c9b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c9b1;
    case 0x1028c9c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c9c7;
    case 0x1028c9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c9ce;
    case 0x1028c9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028c9e4;
    case 0x1028c9f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028c9f2;
    case 0x1028ca11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca11;
    case 0x1028ca27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca27;
    case 0x1028ca2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca2e;
    case 0x1028ca34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca34;
    case 0x1028ca3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca3b;
    case 0x1028ca53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca53;
    case 0x1028ca58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028ca58;
    case 0x1028ca61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028ca61;
    case 0x1028caaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); goto E_1028caaa;
    case 0x1028cab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); goto E_1028cab1;
    case 0x1028cab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028cab6;
    case 0x1028cad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028cad9;
    case 0x1028cae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028cae9;
    case 0x1028caf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1028caf9;
    case 0x1028caffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_1028caff;
    case 0x1028cb08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_1028cb08;
    case 0x1028cb2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_m8 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028cb2a;
    default: break;
    }
E_1028c560:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        loc_4 = in_ebp;
        al_m10 = in_ebx;
        al_m14 = in_esi;
        al_m18 = in_edi;
        goto L_1028cb2a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_1028c57a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba068u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba068u, 0u, edi, in_edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0)
    {
        loc_4 = in_ebp;
        al_m10 = in_ebx;
        al_m14 = in_esi;
        al_m18 = in_edi;
        goto L_1028cb2a;
    }
    ecx = t1;
    edx = t2;
    al_m8 = 0u;
L_1028c59e: ;
E_1028c59e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(al_m8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = al_m8;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t3 = (SqmdModel_GetItemKind1(arg1, al_m8, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    t5 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_ecx = t5;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x28u;
    t6 = (sqmdModel_GetShaderName(arg1, t5, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103ba058u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba058u, 0u, edi, t8, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) - 0xf0001u > 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, t3) + (0)) - 0xf0001u;
        edx = t9;
        goto L_1028caf9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, t3) + (0)) - 0xf0001u;
    edx = t9;
    edi = t3;
E_1028c5d6:
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x1028cb34u + ecx * 4u));
    switch (t10 - XI_RD)
    {
    case 0x1028c5ddu: goto L_1028c5dd;
    case 0x1028c815u: goto L_1028c815;
    case 0x1028c92cu: goto L_1028c92c;
    case 0x1028c992u: goto L_1028c992;
    case 0x1028c9f2u: goto L_1028c9f2;
    case 0x1028cad9u: goto L_1028cad9;
    case 0x1028cae9u: goto L_1028cae9;
    default: XI_TRAP(0x1028c5d6u, "switch");
    }
    return;
L_1028c5dd: ;
E_1028c5dd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103ba04cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t137 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba04cu, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t138 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x14u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t138;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = (sqmdIOWriteMaterial(XI_CAST(unsigned char *, (*out_ecx)), arg2, edi + 0x14u, edi, edi + 0x14u, (pnx_esp - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t139 = (*out_ecx);
    t140 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (76)) == 0u)
    {
        ecx = t139;
        edx = t140;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
        ecx = t139;
        edx = t140;
E_1028c5fc:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t141 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t142 = (*out_ecx);
        t143 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t141));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba034u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t142;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba034u, 0u, edi, t143, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t144 = (*out_ecx);
        t145 = (*out_edx);
        ecx = t144;
        edx = t145;
    }
E_1028c612:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (80)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
E_1028c619:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t146 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t147 = (*out_ecx);
        t148 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t146));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba01cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t147;
        pnx_esp = pnx_sp0_src - 0x20u;
        t149 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba01cu, 0u, edi, t148, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t150 = (*out_ecx);
        t151 = (*out_edx);
        d152 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (108));
        xi_stf64(pnx_sp0 + (-40), (double)(d152));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103ba004u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t150;
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba004u, 0u, edi, t151, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t153 = (*out_ecx);
        t154 = (*out_edx);
        ecx = t153;
        edx = t154;
    }
E_1028c643:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (84)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
E_1028c64a:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t155 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t156 = (*out_ecx);
        t157 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t155));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9fecu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t156;
        pnx_esp = pnx_sp0_src - 0x20u;
        t158 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9fecu, 0u, edi, t157, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t159 = (*out_ecx);
        t160 = (*out_edx);
        d161 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (112));
        xi_stf64(pnx_sp0 + (-40), (double)(d161));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9fd4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t159;
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9fd4u, 0u, edi, t160, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t162 = (*out_ecx);
        t163 = (*out_edx);
        ecx = t162;
        edx = t163;
    }
E_1028c674:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (100)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
E_1028c67b:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t164 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t165 = (*out_ecx);
        t166 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t164));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9fbcu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t165;
        pnx_esp = pnx_sp0_src - 0x20u;
        t167 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9fbcu, 0u, edi, t166, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t168 = (*out_ecx);
        t169 = (*out_edx);
        d170 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (120));
        xi_stf64(pnx_sp0 + (-40), (double)(d170));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9fa4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t168;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t171 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9fa4u, 0u, edi, t169, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t172 = (*out_ecx);
        t173 = (*out_edx);
        d174 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (124));
        xi_stf64(pnx_sp0 + (-40), (double)(d174));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9f8cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t172;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f8cu, 0u, edi, t173, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t175 = (*out_ecx);
        t176 = (*out_edx);
        ecx = t175;
        edx = t176;
    }
E_1028c6b9:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (92)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (92));
E_1028c6c0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t177 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t178 = (*out_ecx);
        t179 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t177));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9f74u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t178;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f74u, 0u, edi, t179, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t180 = (*out_ecx);
        t181 = (*out_edx);
        ecx = t180;
        edx = t181;
    }
E_1028c6d6:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (88)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
E_1028c6dd:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t182 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t183 = (*out_ecx);
        t184 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t182));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9f5cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t183;
        pnx_esp = pnx_sp0_src - 0x20u;
        t185 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f5cu, 0u, edi, t184, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t186 = (*out_ecx);
        t187 = (*out_edx);
        d188 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (116));
        xi_stf64(pnx_sp0 + (-40), (double)(d188));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9f44u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t186;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t189 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f44u, 0u, edi, t187, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t190 = (*out_ecx);
        t191 = (*out_edx);
        d192 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (128));
        xi_stf64(pnx_sp0 + (-40), (double)(d192));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9f2cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t190;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f2cu, 0u, edi, t191, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t193 = (*out_ecx);
        t194 = (*out_edx);
        ecx = t193;
        edx = t194;
    }
E_1028c71e:
    t195 = xi_ld32(XI_PTR(unsigned char *, edi) + (136));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t195));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9f14u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = t195;
    pnx_esp = pnx_sp0_src - 0x18u;
    t196 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f14u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t197 = (*out_edx);
    t198 = xi_ld32(XI_PTR(unsigned char *, edi) + (140));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t198));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b9efcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t198;
    pnx_esp = pnx_sp0_src - 0x24u;
    t199 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9efcu, 0u, edi, t197, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t200 = (*out_ecx);
    t201 = xi_ld32(XI_PTR(unsigned char *, edi) + (144));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t201));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b9ee4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t200;
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9ee4u, 0u, edi, t201, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t202 = (*out_ecx);
    t203 = (*out_edx);
    t204 = xi_ld32(XI_PTR(unsigned char *, edi) + (148));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t204));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b9eccu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = t204;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t205 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9eccu, 0u, edi, t203, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t206 = (*out_edx);
    t207 = xi_ld32(XI_PTR(unsigned char *, edi) + (152));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t207));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b9eb4u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t207;
    pnx_esp = pnx_sp0_src - 0x48u;
    t208 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9eb4u, 0u, edi, t206, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t209 = (*out_ecx);
    t210 = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t210));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b9e9cu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t209;
    pnx_esp = pnx_sp0_src - 0x54u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e9cu, 0u, edi, t210, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t211 = (*out_ecx);
    t212 = (*out_edx);
    t213 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t213));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9e84u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = t213;
    pnx_esp = pnx_sp0_src - 0x18u;
    t214 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e84u, 0u, edi, t212, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t215 = (*out_edx);
    t216 = xi_ld32(XI_PTR(unsigned char *, edi) + (164));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t216));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b9e6cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t216;
    pnx_esp = pnx_sp0_src - 0x24u;
    t217 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e6cu, 0u, edi, t215, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t218 = (*out_ecx);
    t219 = xi_ld32(XI_PTR(unsigned char *, edi) + (168));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t219));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b9e54u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t218;
    pnx_esp = pnx_sp0_src - 0x30u;
    t220 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e54u, 0u, edi, t219, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t221 = (*out_ecx);
    t222 = (*out_edx);
    if (!(xi_ld8(XI_PTR(unsigned char *, edi) + (132)) & 1u))
    {
        eax = (t220 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (132));
        ecx = t221;
        edx = t222;
E_1028c7d7:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9e24u));
        al_m1c = 0x103b9e24u;
    }
    else
    {
        eax = (t220 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (132));
        ecx = t221;
        edx = t222;
E_1028c7d0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9e3cu));
        al_m1c = 0x103b9e3cu;
    }
E_1028c7dc:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t223 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, al_m1c, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t224 = (*out_ecx);
    t225 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, edi) + (132)) & 2u) == 0u)
    {
        eax = (t223 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (132));
        ecx = t224;
        edx = t225;
E_1028c802:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9df4u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t229 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9df4u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t230 = (*out_ecx);
        t231 = (*out_edx);
        eax = t229;
        ecx = t230;
        edx = t231;
        al_m4 = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        eax = (t223 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (132));
        ecx = t224;
        edx = t225;
E_1028c7ef:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9e0cu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t226 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e0cu, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t227 = (*out_ecx);
        t228 = (*out_edx);
        eax = t226;
        ecx = t227;
        edx = t228;
        al_m4 = xi_ld32(pnx_sp0 + (-12));
    }
L_1028cb08: ;
E_1028cb08:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b3238u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b3238u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t235 = (*out_edx);
    t236 = xi_ld32(pnx_sp0 + (-16)) + 1u;
    t237 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t236));
    if ((int32_t)(t237 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        edx = t235;
        al_m8 = t236;
        goto L_1028c59e;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m10 = xi_ld32(pnx_sp0 + (-24));
    al_m14 = xi_ld32(pnx_sp0 + (-28));
    al_m18 = xi_ld32(pnx_sp0 + (-32));
L_1028cb2a: ;
E_1028cb2a:
    *out_ebx = al_m10;
    *out_esi = al_m14;
    *out_edi = al_m18;
    *out_ebp = loc_4;
    return;
L_1028c815: ;
E_1028c815:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9de8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9de8u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x14u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t92;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = (sqmdIOWriteMaterial(XI_CAST(unsigned char *, (*out_ecx)), arg2, edi + 0x14u, edi, t93, (pnx_esp - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (80)) == 0u)
    {
        ecx = t94;
        edx = t95;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
        ecx = t94;
        edx = t95;
E_1028c834:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t96 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t97 = (*out_ecx);
        t98 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t96));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103ba034u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t97;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba034u, 0u, edi, t98, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t99 = (*out_ecx);
        t100 = (*out_edx);
        ecx = t99;
        edx = t100;
    }
E_1028c84a:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (84)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
E_1028c851:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t101 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t102 = (*out_ecx);
        t103 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t101));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9f5cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t102;
        pnx_esp = pnx_sp0_src - 0x20u;
        t104 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f5cu, 0u, edi, t103, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t105 = (*out_ecx);
        t106 = (*out_edx);
        d107 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (352));
        xi_stf64(pnx_sp0 + (-40), (double)(d107));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9f44u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t105;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t108 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f44u, 0u, edi, t106, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t109 = (*out_ecx);
        t110 = (*out_edx);
        d111 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (348));
        xi_stf64(pnx_sp0 + (-40), (double)(d111));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9f2cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_ebx = arg1;
        t112 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f2cu, 0u, edi, t110, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
    }
E_1028c895:
    t114 = xi_ld32(XI_PTR(unsigned char *, edi) + (360));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9eccu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = t114;
    pnx_esp = pnx_sp0_src - 0x18u;
    t115 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9eccu, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t116 = (*out_ecx);
    t117 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t117));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b9f14u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t116;
    pnx_esp = pnx_sp0_src - 0x24u;
    t118 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f14u, 0u, edi, t117, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t119 = (*out_ecx);
    t120 = (*out_edx);
    d121 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (88));
    xi_stf64(pnx_sp0 + (-40), (double)(d121));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9dd0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t119;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9dd0u, 0u, edi, t120, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    t124 = xi_ld32(XI_PTR(unsigned char *, edi) + (356));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b9e84u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = t124;
    *out_ecx = t122;
    pnx_esp = pnx_sp0_src - 0x28u;
    t125 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e84u, 0u, edi, t123, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t126 = (*out_ecx);
    t127 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b9dbcu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t126;
    pnx_esp = pnx_sp0_src - 0x30u;
    t128 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9dbcu, 0u, edi, t127, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t129 = (*out_ecx);
    t130 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
    eax = t128;
    ecx = t129;
    edx = t130;
    edi = edi + 0x60u;
    al_m4 = 0x10u;
L_1028c8f5: ;
E_1028c8f5:
    d131 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4));
    xi_stf64(pnx_sp0 + (-40), (double)(d131));
    xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (double)((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
    d132 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4));
    xi_stf64(pnx_sp0 + (-56), (double)(d132));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b9dacu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9dacu, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t133 = (*out_ecx);
    t134 = (*out_edx);
    t135 = xi_ld32(pnx_sp0 + (-12)) - 1u;
    t136 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t135));
    if (t136 != 1u)
    {
        eax = t135;
        ecx = t133;
        edx = t134;
        edi = edi + 0x10u;
        al_m4 = t135;
        goto L_1028c8f5;
    }
    eax = t135;
    ecx = t133;
    edx = t134;
    al_m4 = t135;
E_1028c927:
    goto L_1028cb08;
L_1028c92c: ;
E_1028c92c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9da4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t73 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9da4u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    d76 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (84));
    xi_stf64(pnx_sp0 + (-40), (double)(d76));
    d77 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (80));
    xi_stf64(pnx_sp0 + (-48), (double)(d77));
    d78 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
    xi_stf64(pnx_sp0 + (-56), (double)(d78));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b9d88u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t74;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t79 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d88u, 0u, edi, t75, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    d82 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (88));
    xi_stf64(pnx_sp0 + (-40), (double)(d82));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9d70u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t83 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d70u, 0u, edi, t81, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_edx);
    t85 = xi_ld32(XI_PTR(unsigned char *, edi) + (92));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t85));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b9d58u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t85;
    pnx_esp = pnx_sp0_src - 0x28u;
    t86 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d58u, 0u, edi, t84, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t87 = (*out_ecx);
    t88 = xi_ld32(XI_PTR(unsigned char *, edi) + (96));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t88));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103b9f14u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t87;
    pnx_esp = pnx_sp0_src - 0x34u;
    t89 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f14u, 0u, edi, t88, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
    al_m4 = xi_ld32(pnx_sp0 + (-12));
    goto L_1028cb08;
L_1028c992: ;
E_1028c992:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9d4cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d4cu, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x14u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t58;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = (sqmdIOWriteMaterial(XI_CAST(unsigned char *, (*out_ecx)), arg2, edi + 0x14u, edi, t59, (pnx_esp - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (76)) == 0u)
    {
        ecx = t60;
        edx = t61;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
        ecx = t60;
        edx = t61;
E_1028c9b1:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t62 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t62));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9d34u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t63;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d34u, 0u, edi, t64, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        ecx = t65;
        edx = t66;
    }
E_1028c9c7:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (80)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
E_1028c9ce:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t67 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t68 = (*out_ecx);
        t69 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t67));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9d1cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        pnx_esp = pnx_sp0_src - 0x20u;
        t70 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d1cu, 0u, edi, t69, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    }
E_1028c9e4:
    t72 = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9f14u));
    ecx = t72;
    al_m1c = t72;
    al_m20 = 0x103b9f14u;
L_1028caff: ;
E_1028caff:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t232 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, al_m20, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t233 = (*out_ecx);
    t234 = (*out_edx);
    eax = t232;
    ecx = t233;
    edx = t234;
    al_m4 = xi_ld32(pnx_sp0 + (-12));
    goto L_1028cb08;
L_1028c9f2: ;
E_1028c9f2:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9d10u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t17 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9d10u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x14u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t18;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = (sqmdIOWriteMaterial(XI_CAST(unsigned char *, (*out_ecx)), arg2, edi + 0x14u, edi, edi + 0x14u, (pnx_esp - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (96)) == 0u)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (96));
        ecx = t19;
        edx = t20;
E_1028ca11:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t21 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9cf8u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        *out_ebx = arg1;
        *out_ecx = t22;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9cf8u, 0u, edi, t23, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
E_1028ca27:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (100)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
        goto L_1028ca53;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
E_1028ca2e:
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (32)) & 4u) == 0u) goto L_1028ca3b;
E_1028ca34:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9cd0u));
    al_m1c = 0x103b9cd0u;
L_1028ca58: ;
E_1028ca58:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, al_m1c, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    ecx = t31;
    edx = t32;
L_1028ca61: ;
E_1028ca61:
    t33 = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9c70u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = t33;
    pnx_esp = pnx_sp0_src - 0x18u;
    t34 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9c70u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    t36 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b9f14u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t36;
    pnx_esp = pnx_sp0_src - 0x24u;
    t37 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9f14u, 0u, edi, t35, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b9efcu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t38;
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9efcu, 0u, edi, t39, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    t42 = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b9e6cu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = t42;
    *out_ecx = t40;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t43 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9e6cu, 0u, edi, t41, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    *out_ecx = t44;
    *out_edx = t45;
    pnx_esp = pnx_sp0_src - 0x50u;
    t46 = (sqmdIOWriteShaders_compute_helper(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if ((uint8_t)t46 == 0u)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
E_1028cab1:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9c40u));
        al_m1c = 0x103b9c40u;
    }
    else
    {
        eax = t46;
        ecx = t47;
        edx = t48;
E_1028caaa:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9c58u));
        al_m1c = 0x103b9c58u;
    }
E_1028cab6:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t49 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, al_m1c, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_ecx = t50;
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0x20u;
    t52 = (sqmdIOWriteShaders_compute_helper_a(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t52));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9c28u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t53;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t55 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9c28u, 0u, edi, t54, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
    al_m4 = xi_ld32(pnx_sp0 + (-12));
    goto L_1028cb08;
L_1028ca3b: ;
E_1028ca3b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t26 = pnx_gcall_at(pnx_esp, 0x10279e80u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b9cb8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_ecx = t27;
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9cb8u, 0u, edi, t28, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
    goto L_1028ca61;
L_1028ca53: ;
E_1028ca53:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9c88u));
    al_m1c = 0x103b9c88u;
    goto L_1028ca58;
L_1028cad9: ;
E_1028cad9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9c04u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t14 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9c04u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    al_m4 = xi_ld32(pnx_sp0 + (-12));
    goto L_1028cb08;
L_1028cae9: ;
E_1028cae9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9bd8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t11 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9bd8u, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    al_m4 = xi_ld32(pnx_sp0 + (-12));
    goto L_1028cb08;
L_1028caf9: ;
E_1028caf9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9bb4u));
    al_m1c = eax;
    al_m20 = 0x103b9bb4u;
    goto L_1028caff;
}
