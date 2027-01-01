/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002f1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_SkinVerticesCpu_1002f1d0.h"
#include "KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI_10030a40.h"
#include "KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl_100309b0.h"
#include "KzOSM_fn_1000d680_1000d680.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_TransformNormal_100282c0.h"
#include "Model_SkinVerticesCpu_inner_step_10030fb0.h"
#include "cpu_has_simd_flag_1000d6b0.h"

void Model_SkinVerticesCpu(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d135;
    double d136;
    double d137;
    double d138;
    double d139;
    double d140;
    double d141;
    double d142;
    double d143;
    double d144;
    double d145;
    double d146;
    double d147;
    double d148;
    double d149;
    double d150;
    double d151;
    double d152;
    double d153;
    double d154;
    double d155;
    double d156;
    double d157;
    double d158;
    double d159;
    double d160;
    double d161;
    double d162;
    double d163;
    double d164;
    double d165;
    double d166;
    double d167;
    double d168;
    double d169;
    double d170;
    double d171;
    double d174;
    double d175;
    double d176;
    double d177;
    double d178;
    double d179;
    double d180;
    double d181;
    double d182;
    double d183;
    double d184;
    double d185;
    double d186;
    double d187;
    double d188;
    double d189;
    double d190;
    double d191;
    double d192;
    double d193;
    double d194;
    double d195;
    double d196;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    double d96;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t172;
    uint32_t t173;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t272;
    uint32_t t273;
    uint32_t t274;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t281;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t285;
    uint32_t t286;
    uint32_t t287;
    uint32_t t288;
    uint32_t t289;
    uint32_t t29;
    uint32_t t290;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t82;
    uint32_t t83;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1002f1dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002f1dc;
    case 0x1002f1e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1002f1e5;
    case 0x1002f1edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002f1ed;
    case 0x1002f200u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1002f200;
    case 0x1002f241u: self = XI_CAST(unsigned char *, (*out_eax)); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-112)); goto E_1002f241;
    case 0x1002f293u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-100)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-92))); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-112)); goto E_1002f293;
    case 0x1002f2d8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-92))); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-112)); goto E_1002f2d8;
    case 0x1002f2e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002f2e6;
    case 0x1002f2eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1002f2ea;
    case 0x1002f313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f313;
    case 0x1002f331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f331;
    case 0x1002f33du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f33d;
    case 0x1002f343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f343;
    case 0x1002f34bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f34b;
    case 0x1002f360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f360;
    case 0x1002f36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f36a;
    case 0x1002f3c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1002f3c2;
    case 0x1002f40cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1002f40c;
    case 0x1002f442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1002f442;
    case 0x1002f446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1002f446;
    case 0x1002f459u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1002f459;
    case 0x1002f467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f467;
    case 0x1002f47fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f47f;
    case 0x1002f4cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f4cf;
    case 0x1002f4efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f4ef;
    case 0x1002f4fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f4fc;
    case 0x1002f508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f508;
    case 0x1002f52du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f52d;
    case 0x1002f541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f541;
    case 0x1002f752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f752;
    case 0x1002f970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f970;
    case 0x1002f974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f974;
    case 0x1002f991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f991;
    case 0x1002f9a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f9a8;
    case 0x1002f9cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f9cf;
    case 0x1002f9fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002f9fc;
    case 0x1002fa1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fa1c;
    case 0x1002fa28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fa28;
    case 0x1002fa32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fa32;
    case 0x1002fa3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fa3a;
    case 0x1002fa4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fa4f;
    case 0x1002fa59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fa59;
    case 0x1002facau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1002faca;
    case 0x1002fb1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fb1d;
    case 0x1002fb3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fb3d;
    case 0x1002fb7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fb7a;
    case 0x1002fb97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fb97;
    case 0x1002fba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fba7;
    case 0x1002fbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fbaf;
    case 0x1002fbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fbdb;
    case 0x1002fbf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fbf3;
    case 0x1002fe40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1002fe40;
    case 0x10030062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10030062;
    case 0x10030066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10030066;
    case 0x1003007eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1003007e;
    case 0x100300b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100300b0;
    case 0x100300b6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100300b6;
    case 0x100300bbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100300bb;
    case 0x100300c0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100300c0;
    case 0x10030114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10030114;
    case 0x10030124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10030124;
    case 0x10030138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10030138;
    case 0x10030143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10030143;
    case 0x10030185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10030185;
    case 0x10030189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030189;
    case 0x100301bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100301bb;
    case 0x100301cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100301cd;
    case 0x100301d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100301d7;
    case 0x100301f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100301f8;
    case 0x10030205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030205;
    case 0x1003024cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003024c;
    case 0x10030256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030256;
    case 0x10030290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030290;
    case 0x1003029cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1003029c;
    case 0x100302a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100302a6;
    case 0x100302bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100302bd;
    case 0x100302d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100302d1;
    case 0x100302dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100302dc;
    case 0x10030307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030307;
    case 0x10030316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030316;
    case 0x10030336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030336;
    case 0x10030340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030340;
    case 0x10030378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10030378;
    case 0x1003039bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003039b;
    case 0x100303b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100303b0;
    case 0x1003041cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebp = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-64)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1003041c;
    case 0x10030438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10030438;
    case 0x1003043cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003043c;
    case 0x1003045du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003045d;
    case 0x10030475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030475;
    case 0x1003047au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003047a;
    case 0x10030482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030482;
    case 0x1003049eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003049e;
    case 0x100304a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100304a6;
    case 0x10030518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030518;
    case 0x10030562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030562;
    case 0x10030580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030580;
    case 0x10030597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030597;
    case 0x100305d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100305d8;
    case 0x100305fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100305fa;
    case 0x10030606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030606;
    case 0x10030632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030632;
    case 0x10030649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030649;
    case 0x100306e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100306e0;
    case 0x100306e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100306e6;
    case 0x10030734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030734;
    case 0x10030750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10030750;
    case 0x10030756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030756;
    case 0x10030771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030771;
    case 0x10030792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030792;
    case 0x100307aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100307aa;
    case 0x100307afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100307af;
    case 0x100307bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100307bb;
    case 0x100307d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100307d6;
    case 0x100307dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100307df;
    case 0x10030839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030839;
    case 0x10030852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030852;
    case 0x10030888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030888;
    case 0x100308aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100308aa;
    case 0x100308b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100308b9;
    case 0x100308ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100308eb;
    case 0x10030905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10030905;
    case 0x1003097fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003097f;
    case 0x1003099au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003099a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = KzOSM_fn_1000d680();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_1002f1ed;
    eax = t1;
    ecx = t2;
    edx = t3;
    E_1002f1dc: ;
    *out_eax = eax;
    t4 = cpu_has_simd_flag();
    if ((uint8_t)t4 != 0u) goto L_1002f1ed;
    E_1002f1e5: ;
    esi = xi_ld32(pnx_sp0 + (-4));
    E_1002f200: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    t7 = t6 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 4u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, t5 + 0x6eu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    if ((XI_GLOBAL(uint32_t, 0x1045b774u)) == 0u)
    {
        ecx = t6;
        edx = t5;
        edi = t8 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 0x18u;
        loc_6c = esi;
        esi = (XI_GLOBAL(uint32_t, 0x1045b774u));
        loc_44 = t5;
        loc_30 = t6;
        loc_40 = t7;
        loc_2c = t8;
        goto L_1002f293;
    }
    edx = t5;
    loc_6c = esi;
    esi = (XI_GLOBAL(uint32_t, 0x1045b774u));
    E_1002f241: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1032a7dcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t9 = (XI_GLOBAL(uint16_t, 0x1045b61au)) + xi_ld32(XI_PTR(unsigned char *, edx + 0x60u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
    *out_edx = (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi));
    t11 = (XI_GLOBAL(uint32_t, 0x1045b618u));
    t12 = pnx_gcall_at((pnx_sp0_src - 0x70u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x1cu)), 0x12u, 0u, esi, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    t13 = (*out_edx);
    Model_SkinVerticesCpu_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045b774u))), t13, (pnx_sp0_src - 0x74u), out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1002f1ed: ;
    E_1002f1ed: ;
    E_100300b0: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 1u) goto L_100300bb;
    E_100300b6: ;
    E_100300c0: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t197 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t197));
    t198 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t198));
    t199 = t197 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 4u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t199));
    t200 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu)) + 0x6eu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t200));
    t201 = t200 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 0x18u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t201));
    t202 = xi_ld32(XI_PTR(unsigned char *, t198 + 0x92u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t202));
    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
        edx = t198;
        ebx = t199;
        loc_4 = t200;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_c = t197;
        loc_14 = t198;
        loc_10 = t199;
        loc_8 = t201;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t198 + 0x8eu));
        ebx = t199;
        edi = t200;
        loc_4 = t200;
        loc_c = t197;
        loc_14 = t198;
        loc_10 = t199;
        loc_8 = t201;
        loc_1c = t202;
    E_10030114: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c - eax));
        ecx = loc_1c - eax;
        esi = 0u;
        loc_1c = loc_1c - eax;
        loc_18 = edi;
        edi = eax;
L_10030124: ;
    E_10030124: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) >= 0)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, esi * 4u + loc_c)) & 0x7fu;
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, esi * 4u + loc_c)) & 0x7fu;
    E_10030138: ;
            t203 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu))));
            eax = t203;
        }
    E_10030143: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + loc_1c));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_18));
        t204 = eax * 0x40u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t204));
        *out_cf = eax >> 0x1cu & 1u;
        *out_pf = PARITY((uint8_t)(eax << 4u));
        *out_af = (loc_1c ^ edi ^ edi + loc_1c) >> 4u & 1u;
        *out_zf = eax << 4u == 0u;
        *out_sf = (int32_t)(eax << 4u) < 0;
        *out_of = eax << 4u >> 0x1fu ^ (eax >> 0x1cu & 1u);
        KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(edi + loc_1c, t204, loc_18, edi, (*out_ecx), (*out_edx));
        t205 = xi_ld32(pnx_sp0 + (-24)) + 0x18u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t205));
        if ((int32_t)(esi + 1u) < (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)))
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
            esi = esi + 1u;
            edi = edi + 0xcu;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = t205;
            goto L_10030124;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
    E_10030185: ;
        edx = xi_ld32(pnx_sp0 + (-20));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_10030189: ;
    t206 = (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 0x92u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t206));
    if ((XI_GLOBAL(uint16_t, 0x1045b61au)) == 0u)
    {
        eax = ((uint16_t)ecx * 0xcu & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b61au));
    }
    else
    {
        edi = (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 0x8eu));
        loc_1c = t206;
    E_100301bb: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c - edi));
        eax = loc_1c - edi;
        esi = 0u;
        loc_1c = loc_1c - edi;
        loc_18 = loc_8;
L_100301cd: ;
    E_100301cd: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) >= 0)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    E_100301f8: ;
            eax = xi_ld8(XI_PTR(unsigned char *, ebx + esi * 4u)) & 0x7fu;
            ecx = xi_ld8(XI_PTR(unsigned char *, ebx + esi * 4u + 2u)) & 0x7fu;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    E_100301d7: ;
            t207 = xi_ld16(XI_PTR(unsigned char *, ecx + (xi_ld8(XI_PTR(unsigned char *, ebx + esi * 4u + 2u)) & 0x7fu) * 2u));
            eax = xi_ld16(XI_PTR(unsigned char *, ecx + (xi_ld8(XI_PTR(unsigned char *, ebx + esi * 4u)) & 0x7fu) * 2u));
            ecx = t207;
            ebx = loc_10;
        }
    E_10030205: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + loc_1c));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_18));
        t208 = ecx * 0x40u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t208));
        t209 = eax * 0x40u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t209));
        *out_cf = eax >> 0x1cu & 1u;
        *out_pf = PARITY((uint8_t)(eax << 4u));
        *out_af = (loc_1c ^ edi ^ edi + loc_1c) >> 4u & 1u;
        *out_zf = eax << 4u == 0u;
        *out_sf = (int32_t)(eax << 4u) < 0;
        *out_of = eax << 4u >> 0x1fu ^ (eax >> 0x1cu & 1u);
        *out_edx = t209;
        KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI(edi, edi + loc_1c, t209, t208, loc_18, (*out_ecx), (*out_edx));
        t210 = (*out_edx);
        t211 = xi_ld32(pnx_sp0 + (-24)) + 0x38u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t211));
        if ((int32_t)(esi + 1u) < (int32_t)(XI_GLOBAL(uint16_t, 0x1045b61au)))
        {
            eax = (t211 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b61au));
            edx = t210;
            esi = esi + 1u;
            edi = edi + 0xcu;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = t211;
            goto L_100301cd;
        }
        eax = (t211 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b61au));
    E_1003024c: ;
        ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
        edx = xi_ld32(pnx_sp0 + (-20));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_10030256: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edx + 0x60u)) > 0)
    {
        esi = (uint16_t)eax * 0xcu + (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 0x8eu));
        edi = (uint16_t)eax * 0xcu + (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 0x92u));
    E_10030290: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi - esi));
        loc_10 = 0u;
        loc_1c = edi - esi;
        edi = edi - esi;
        loc_18 = esi;
L_100302a6: ;
    E_100302a6: ;
        if ((int32_t)xi_ld16(XI_PTR(unsigned char *, loc_10 * 2u + xi_ld32(XI_PTR(unsigned char *, edx + 0x5cu)))) >= (int32_t)(uint16_t)ecx)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, loc_10 * 2u + xi_ld32(XI_PTR(unsigned char *, edx + 0x5cu))));
            ecx = (uint16_t)ecx;
            edx = xi_ld32(XI_PTR(unsigned char *, edx + 0x5cu));
    E_10030307: ;
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) >= 0)
            {
                t215 = eax;
                eax = t215 - ecx;
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + t215 * 4u - ecx * 4u));
    E_10030336: ;
                ecx = ecx & 0x7fu;
                edx = xi_ld8(XI_PTR(unsigned char *, eax * 4u + ebx + 2u)) & 0x7fu;
            }
            else
            {
                esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
                t216 = eax;
                eax = t216 - ecx;
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + t216 * 4u - ecx * 4u));
    E_10030316: ;
                t217 = xi_ld16(XI_PTR(unsigned char *, esi + (ecx & 0x7fu) * 2u));
                t218 = xi_ld16(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax * 4u + ebx + 2u)) & 0x7fu) * 2u));
                ecx = t217;
                edx = t218;
                edi = loc_1c;
            }
    E_10030340: ;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + loc_18));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_18));
            t219 = eax * 0x38u + loc_8;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t219));
            t220 = edx * 0x40u + (XI_GLOBAL(uint32_t, 0x10457550u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t220));
            t221 = ecx * 0x40u + (XI_GLOBAL(uint32_t, 0x10457550u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t221));
            *out_cf = ecx >> 0x1cu & 1u;
            *out_pf = PARITY((uint8_t)(ecx << 4u));
            *out_af = (eax * 8u ^ eax ^ eax * 8u - eax) >> 4u & 1u;
            *out_zf = ecx << 4u == 0u;
            *out_sf = (int32_t)(ecx << 4u) < 0;
            *out_of = ecx << 4u >> 0x1fu ^ (ecx >> 0x1cu & 1u);
            KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI(loc_18, edi + loc_18, t221, t220, t219, (*out_ecx), (*out_edx));
            edi = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, loc_10 * 2u + xi_ld32(XI_PTR(unsigned char *, edx + 0x5cu))));
    E_100302bd: ;
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) >= 0)
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_c)) & 0x7fu;
            }
            else
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_c)) & 0x7fu;
    E_100302d1: ;
                t212 = xi_ld16(XI_PTR(unsigned char *, ecx * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu))));
                ecx = t212;
            }
    E_100302dc: ;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + loc_18));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_18));
            t213 = eax * 0x18u + loc_4;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t213));
            t214 = ecx * 0x40u + (XI_GLOBAL(uint32_t, 0x10457550u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t214));
            *out_cf = ecx >> 0x1cu & 1u;
            *out_pf = PARITY((uint8_t)(ecx << 4u));
            *out_af = 0u;
            *out_zf = ecx << 4u == 0u;
            *out_sf = (int32_t)(ecx << 4u) < 0;
            *out_of = ecx << 4u >> 0x1fu ^ (ecx >> 0x1cu & 1u);
            KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(edi + loc_18, t214, t213, loc_18, (*out_ecx), (*out_edx));
        }
    E_10030378: ;
        t222 = xi_ld32(pnx_sp0 + (-16)) + 1u;
        t223 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t222));
        t224 = xi_ld32(pnx_sp0 + (-24)) + 0xcu;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t224));
        if ((int32_t)(t223 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + 0x60u)))
        {
            loc_10 = t222;
            loc_18 = t224;
            goto L_1003029c;
        }
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    E_1003039b: ;
    *out_ebx = loc_20;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_24;
    return;
L_1002f293: ;
    E_1002f293: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, edx + 0x8eu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, edx + 0x92u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, edx + 0x96u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x9au));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    if ((XI_GLOBAL(uint16_t, 0x1045b618u)) == 0u)
    {
        ebx = t16;
        esi = 0xffffffffu;
        loc_64 = in_ebx;
        loc_68 = in_ebp;
        loc_70 = in_edi;
        loc_5c = (uint32_t)(uintptr_t)(self);
        loc_58 = t14;
        loc_54 = t15;
        loc_48 = t16;
        loc_50 = t17;
    }
    else
    {
        ebx = t16;
        loc_58 = t14;
        loc_54 = t15;
        loc_50 = t17;
    E_1002f2d8: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_2c));
        esi = 0xffffffffu;
        loc_64 = in_ebx;
        loc_68 = in_ebp;
        loc_70 = in_edi;
        loc_5c = (uint32_t)(uintptr_t)(self);
        loc_48 = loc_2c;
        loc_3c = 0u;
        loc_38 = 0u;
L_1002f2ea: ;
    E_1002f2ea: ;
        t18 = xi_ld16(XI_PTR(unsigned char *, ecx + loc_3c * 4u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
        t19 = xi_ld32(XI_PTR(unsigned char *, loc_5c + 0x3cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t19));
        t20 = xi_ld16(XI_PTR(unsigned char *, loc_5c + 0x32u));
        xi_st16(pnx_sp0 + (-94), (uint16_t)(t20 & 0x80u));
        if ((t20 & 0x80u) == 0u)
        {
            eax = t18;
            edx = loc_5c;
            loc_34 = t19;
    E_1002f331: ;
            t22 = (eax & 0x7fu) << 4u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t22));
            ecx = t22;
            loc_4c = t22;
        }
        else
        {
            eax = t18;
            loc_28 = t18;
            loc_34 = t19;
    E_1002f313: ;
            t21 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_34 + (eax & 0x7fu) * 2u)) << 4u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t21));
            eax = loc_28;
            ecx = t21;
            edx = loc_5c;
            loc_4c = t21;
        }
    E_1002f33d: ;
        if (xi_ld8(XI_PTR(unsigned char *, edx + 0x34u)) & 1u)
        {
    E_1002f343: ;
            if (xi_ld16(pnx_sp0 + (-94)) == 0u)
            {
    E_1002f360: ;
                t23 = eax >> 3u & 0x7f0u;
                esi = t23;
            }
            else
            {
    E_1002f34b: ;
                esi = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_34 + (eax >> 7u & 0x7fu) * 2u)) << 4u;
            }
        }
    E_1002f36a: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(loc_48));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(loc_58));
        KzObject_SetPos(XI_CAST(unsigned char *, ecx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))), loc_58, loc_48, pnx_st, pnx_top, pnx_fcw, out_edx);
        t24 = xi_ld32(pnx_sp0 + (-72)) + 0xcu;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t24));
        t25 = xi_ld32(pnx_sp0 + (-84));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t25));
        Mat4_TransformNormal(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-76)) * 4u), t25, t24, pnx_st, pnx_top, pnx_fcw, out_edx);
        t26 = xi_ld32(pnx_sp0 + (-88)) + 0xcu;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
        t27 = xi_ld32(pnx_sp0 + (-84)) + 0xcu;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t27));
        if (!(xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92)) + 0x34u)) & 1u))
        {
            loc_58 = t26;
            loc_54 = t27;
            loc_50 = xi_ld32(pnx_sp0 + (-80));
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-92));
            loc_58 = t26;
            loc_54 = t27;
    E_1002f3c2: ;
            t28 = xi_ld32(pnx_sp0 + (-56)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68)) + 0x76u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t28));
            KzObject_SetPos(XI_CAST(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))), ebx, t28, pnx_st, pnx_top, pnx_fcw, out_edx);
            t29 = xi_ld32(pnx_sp0 + (-40)) + 0xcu;
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t29));
            t30 = xi_ld32(pnx_sp0 + (-80));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t30));
            Mat4_TransformNormal(XI_CAST(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))), t30, t29, pnx_st, pnx_top, pnx_fcw, out_edx);
            t31 = xi_ld32(pnx_sp0 + (-80)) + 0xcu;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t31));
            ebx = ebx + 0xcu;
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_50 = t31;
        }
    E_1002f40c: ;
        t32 = xi_ld32(pnx_sp0 + (-56)) + 0x18u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t32));
        t33 = xi_ld32(pnx_sp0 + (-72)) + 0x18u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t33));
        t34 = xi_ld32(pnx_sp0 + (-60)) + 1u;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t34));
        if ((int32_t)t34 < (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)))
        {
            loc_38 = t32;
            loc_48 = t33;
            loc_3c = t34;
            goto L_1002f2e6;
        }
    E_1002f442: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_48 = ebx;
    }
    E_1002f446: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    if ((XI_GLOBAL(uint16_t, 0x1045b61au)) == 0u)
    {
        ebp = 0xffffffffu;
    }
    else
    {
    E_1002f459: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffecu - edi));
        eax = 0u;
        ecx = edi + 0x14u;
        ebp = 0xffffffffu;
        loc_3c = 0u;
        loc_34 = 0xffffffecu - edi;
L_1002f467: ;
    E_1002f467: ;
        t35 = xi_ld16(XI_PTR(unsigned char *, loc_5c + 0x32u));
        xi_st16(pnx_sp0 + (-94), (uint16_t)(t35 & 0x80u));
        if ((t35 & 0x80u) == 0u)
        {
            ebx = loc_40;
    E_1002f4cf: ;
            t40 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t40));
            t41 = (t40 & 0x7fu) << 4u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t41));
            t42 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + ebx + 2u));
            eax = t42 & 0x7fu;
            edx = t42;
            loc_38 = t40;
            loc_4c = t41;
        }
        else
        {
            ebx = loc_40;
    E_1002f47f: ;
            t36 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t36));
            t37 = xi_ld16(XI_PTR(unsigned char *, (t36 & 0x7fu) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_5c + 0x3cu))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t37 << 4u));
            t38 = xi_ld16(XI_PTR(unsigned char *, loc_3c * 4u + loc_40 + 2u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t38));
            t39 = xi_ld16(XI_PTR(unsigned char *, (t38 & 0x7fu) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_5c + 0x3cu))));
            eax = t39;
            edx = t38;
            loc_38 = t36;
            loc_4c = t37 << 4u;
        }
    E_1002f4ef: ;
        if (!(xi_ld8(XI_PTR(unsigned char *, loc_5c + 0x34u)) & 1u))
        {
            eax = eax << 4u;
        }
        else
        {
            eax = eax << 4u;
            ebx = loc_5c;
    E_1002f4fc: ;
            if (xi_ld16(pnx_sp0 + (-94)) == 0u)
            {
                esi = loc_38;
    E_1002f52d: ;
                t44 = edx >> 3u & 0x7f0u;
                ebp = t44;
                esi = esi >> 3u & 0x7f0u;
            }
            else
            {
                esi = loc_38;
    E_1002f508: ;
                t43 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x3cu)) + (esi >> 7u & 0x7fu) * 2u));
                ebp = (uint32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x3cu)) + (edx >> 7u & 0x7fu) * 2u)) << 4u;
                esi = t43 << 4u;
            }
        }
    E_1002f541: ;
        d45 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
        xi_stf32(pnx_sp0 + (-36), (float)((float)d45));
        d46 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d46));
        d47 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d47));
        d48 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
        d49 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
        d50 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u))) + xi_fr(pnx_fcw, d46 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 8u)))) + xi_fr(pnx_fcw, d45 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0x10u)))) + xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u))) + xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 4u)))) + xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0xcu)))) + xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0x14u)))));
        xi_stf32(XI_PTR(unsigned char *, loc_58), (float)((float)d51));
        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x20u))) + xi_fr(pnx_fcw, d46 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x18u)))) + xi_fr(pnx_fcw, d45 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x10u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1cu))) + xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x14u)))) + xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)))));
        xi_stf32(XI_PTR(unsigned char *, loc_54), (float)((float)d52));
        d53 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
        xi_stf32(pnx_sp0 + (-36), (float)((float)d53));
        d54 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d54));
        d55 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d55));
        d56 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
        d57 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
        d58 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
        d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u))) + xi_fr(pnx_fcw, d54 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 8u)))) + xi_fr(pnx_fcw, d53 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0x10u)))) + xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u))) + xi_fr(pnx_fcw, d56 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 4u)))) + xi_fr(pnx_fcw, d57 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0xcu)))) + xi_fr(pnx_fcw, d58 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0x14u)))));
        xi_stf32(XI_PTR(unsigned char *, loc_58 + 4u), (float)((float)d59));
        d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x20u))) + xi_fr(pnx_fcw, d54 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x18u)))) + xi_fr(pnx_fcw, d53 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x10u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d56 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1cu))) + xi_fr(pnx_fcw, d57 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x14u)))) + xi_fr(pnx_fcw, d58 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)))));
        xi_stf32(XI_PTR(unsigned char *, loc_54 + 4u), (float)((float)d60));
        d61 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
        xi_stf32(pnx_sp0 + (-36), (float)((float)d61));
        d62 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d62));
        d63 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d63));
        d64 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
        d65 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
        d66 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
        d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u))) + xi_fr(pnx_fcw, d62 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 8u)))) + xi_fr(pnx_fcw, d61 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0x10u)))) + xi_fr(pnx_fcw, d63 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u))) + xi_fr(pnx_fcw, d64 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 4u)))) + xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0xcu)))) + xi_fr(pnx_fcw, d66 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx - 0x14u)))));
        xi_stf32(XI_PTR(unsigned char *, loc_58 + 8u), (float)((float)d67));
        d68 = xi_fr(pnx_fcw, d61 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x10u)));
        d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x20u))) + xi_fr(pnx_fcw, d62 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x18u))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(loc_58 + 0xcu));
        d70 = xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x14u)));
        d71 = xi_fr(pnx_fcw, d64 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1cu)));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_54 + 0xcu));
        d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 + d68) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 + d70) + xi_fr(pnx_fcw, d66 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)))));
        xi_stf32(XI_PTR(unsigned char *, loc_54 + 8u), (float)((float)d72));
        if (!(xi_ld8(XI_PTR(unsigned char *, loc_5c + 0x34u)) & 1u))
        {
            loc_58 = loc_58 + 0xcu;
            loc_54 = loc_54 + 0xcu;
    E_1002f970: ;
            ebx = loc_48;
        }
        else
        {
            loc_58 = loc_58 + 0xcu;
            loc_54 = loc_54 + 0xcu;
    E_1002f752: ;
            d73 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
            xi_stf32(pnx_sp0 + (-20), (float)((float)d73));
            d74 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
            xi_stf32(pnx_sp0 + (-16), (float)((float)d74));
            d75 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d75));
            d76 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
            d77 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
            d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d76 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u))) + xi_fr(pnx_fcw, d77 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x18u))));
            d79 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
            d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d73 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 4u))) + xi_fr(pnx_fcw, d74 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x1cu))));
            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d78 + xi_fr(pnx_fcw, d79 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x10u)))) + xi_fr(pnx_fcw, d80 + xi_fr(pnx_fcw, d75 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x14u)))));
            t82 = xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u));
            t83 = (XI_GLOBAL(uint32_t, 0x1045b618u));
            xi_stf32(XI_PTR(unsigned char *, loc_48), (float)((float)d81));
            d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d73 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x24u))) + xi_fr(pnx_fcw, d75 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x34u)))) + xi_fr(pnx_fcw, d74 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x2cu))));
            d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d76 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x20u))) + xi_fr(pnx_fcw, d79 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x30u)))) + xi_fr(pnx_fcw, d77 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x28u))));
            xi_stf32(XI_PTR(unsigned char *, loc_50), (float)((float)xi_fr(pnx_fcw, d84 + d85)));
            d86 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
            xi_stf32(pnx_sp0 + (-20), (float)((float)d86));
            d87 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
            xi_stf32(pnx_sp0 + (-16), (float)((float)d87));
            d88 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d88));
            d89 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
            d90 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
            d91 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d89 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u))) + xi_fr(pnx_fcw, d90 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x18u))));
            d92 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
            d93 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d86 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 4u))) + xi_fr(pnx_fcw, d87 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x1cu))));
            d94 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d91 + xi_fr(pnx_fcw, d92 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x10u)))) + xi_fr(pnx_fcw, d93 + xi_fr(pnx_fcw, d88 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x14u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_48 + 4u), (float)((float)d94));
            d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d86 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x24u))) + xi_fr(pnx_fcw, d88 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x34u)))) + xi_fr(pnx_fcw, d87 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x2cu))));
            d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d89 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x20u))) + xi_fr(pnx_fcw, d92 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x30u)))) + xi_fr(pnx_fcw, d90 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x28u))));
            xi_stf32(XI_PTR(unsigned char *, loc_50 + 4u), (float)((float)xi_fr(pnx_fcw, d95 + d96)));
            d97 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
            xi_stf32(pnx_sp0 + (-20), (float)((float)d97));
            d98 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
            xi_stf32(pnx_sp0 + (-16), (float)((float)d98));
            d99 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d99));
            d100 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
            d101 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
            d102 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d100 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u))) + xi_fr(pnx_fcw, d101 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x18u))));
            d103 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
            d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d97 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 4u))) + xi_fr(pnx_fcw, d98 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x1cu))));
            d105 = xi_fr(pnx_fcw, d104 + xi_fr(pnx_fcw, d99 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x14u))));
            d106 = xi_fr(pnx_fcw, d102 + xi_fr(pnx_fcw, d103 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x10u))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48 + 0xcu));
            xi_stf32(XI_PTR(unsigned char *, loc_48 + 8u), (float)((float)xi_fr(pnx_fcw, d106 + d105)));
            d107 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d97 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x24u))) + xi_fr(pnx_fcw, d99 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x34u)))) + xi_fr(pnx_fcw, d98 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x2cu))));
            d108 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d100 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x20u))) + xi_fr(pnx_fcw, d103 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x30u)))) + xi_fr(pnx_fcw, d101 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_34 + t82 + (uint16_t)t83 * 0x18u + 0x28u))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_50 + 0xcu));
            xi_stf32(XI_PTR(unsigned char *, loc_50 + 8u), (float)((float)xi_fr(pnx_fcw, d107 + d108)));
            ebx = loc_48 + 0xcu;
            loc_48 = loc_48 + 0xcu;
            loc_50 = loc_50 + 0xcu;
        }
    E_1002f974: ;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c + 1u));
        if ((int32_t)(loc_3c + 1u) < (int32_t)(XI_GLOBAL(uint16_t, 0x1045b61au)))
        {
            eax = loc_3c + 1u;
            ecx = ecx + 0x38u;
            loc_3c = loc_3c + 1u;
            goto L_1002f467;
        }
    }
    E_1002f991: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x60u)) <= 0) goto L_1003007e;
    loc_34 = 0u;
L_1002f9a8: ;
    E_1002f9a8: ;
    t109 = xi_ld16(XI_PTR(unsigned char *, loc_34 * 2u + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x5cu))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t109));
    if ((int32_t)t109 >= (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)))
    {
        eax = (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u));
        ecx = t109;
    E_1002fb1d: ;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx - eax));
        t125 = xi_ld32(XI_PTR(unsigned char *, loc_5c + 0x3cu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t125));
        t126 = xi_ld16(XI_PTR(unsigned char *, loc_5c + 0x32u));
        xi_st16(pnx_sp0 + (-94), (uint16_t)(t126 & 0x80u));
        if ((t126 & 0x80u) == 0u)
        {
            loc_3c = ecx - eax;
            ecx = ecx - eax;
            loc_4c = t125;
    E_1002fb7a: ;
            t131 = xi_ld16(XI_PTR(unsigned char *, ecx * 4u + loc_40));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t131));
            t132 = xi_ld16(XI_PTR(unsigned char *, ecx * 4u + loc_40 + 2u));
            eax = t131 & 0x7fu;
            edx = t132 & 0x7fu;
            ebx = t132;
            loc_38 = t131;
        }
        else
        {
            edx = t125;
            loc_3c = ecx - eax;
            ecx = ecx - eax;
            loc_4c = t125;
    E_1002fb3d: ;
            t127 = xi_ld16(XI_PTR(unsigned char *, ecx * 4u + loc_40));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t127));
            t128 = xi_ld16(XI_PTR(unsigned char *, edx + (t127 & 0x7fu) * 2u));
            t129 = xi_ld16(XI_PTR(unsigned char *, ecx * 4u + loc_40 + 2u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t129));
            t130 = xi_ld16(XI_PTR(unsigned char *, loc_4c + (t129 & 0x7fu) * 2u));
            eax = t128;
            edx = t130;
            ebx = t129;
            loc_38 = t127;
        }
    E_1002fb97: ;
        if (!(xi_ld8(XI_PTR(unsigned char *, loc_5c + 0x34u)) & 1u))
        {
            eax = eax << 4u;
            edx = edx << 4u;
        }
        else
        {
            eax = eax << 4u;
            edx = edx << 4u;
    E_1002fba7: ;
            if (xi_ld16(pnx_sp0 + (-94)) == 0u)
            {
    E_1002fbdb: ;
                t134 = ebx >> 3u & 0x7f0u;
                ebp = t134;
                esi = loc_38 >> 3u & 0x7f0u;
            }
            else
            {
    E_1002fbaf: ;
                t133 = xi_ld16(XI_PTR(unsigned char *, loc_4c + (ebx >> 7u & 0x7fu) * 2u));
                ebp = t133 << 4u;
                esi = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_4c + (loc_38 >> 7u & 0x7fu) * 2u)) << 4u;
            }
        }
    E_1002fbf3: ;
        d135 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d135));
        d136 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d136));
        d137 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d137));
        d138 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d135 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x1cu)))) + xi_fr(pnx_fcw, d137 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x14u)))) + xi_fr(pnx_fcw, d136 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0xcu))));
        d139 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
        d140 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
        d141 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
        d142 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d139 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x18u)))) + xi_fr(pnx_fcw, d140 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x10u)))) + xi_fr(pnx_fcw, d141 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 8u))));
        xi_stf32(XI_PTR(unsigned char *, loc_58), (float)((float)xi_fr(pnx_fcw, d138 + d142)));
        d143 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d140 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x30u))) + xi_fr(pnx_fcw, d141 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x28u)))) + xi_fr(pnx_fcw, d139 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x20u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d135 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x24u))) + xi_fr(pnx_fcw, d137 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x34u)))) + xi_fr(pnx_fcw, d136 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x2cu)))));
        xi_stf32(XI_PTR(unsigned char *, loc_54), (float)((float)d143));
        d144 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d144));
        d145 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d145));
        d146 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d146));
        d147 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d144 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x1cu)))) + xi_fr(pnx_fcw, d146 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x14u)))) + xi_fr(pnx_fcw, d145 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0xcu))));
        d148 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
        d149 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
        d150 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
        d151 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d148 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x18u)))) + xi_fr(pnx_fcw, d149 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x10u)))) + xi_fr(pnx_fcw, d150 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 8u))));
        xi_stf32(XI_PTR(unsigned char *, loc_58 + 4u), (float)((float)xi_fr(pnx_fcw, d147 + d151)));
        d152 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d149 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x30u))) + xi_fr(pnx_fcw, d150 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x28u)))) + xi_fr(pnx_fcw, d148 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x20u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d144 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x24u))) + xi_fr(pnx_fcw, d146 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x34u)))) + xi_fr(pnx_fcw, d145 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x2cu)))));
        xi_stf32(XI_PTR(unsigned char *, loc_54 + 4u), (float)((float)d152));
        d153 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d153));
        d154 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d154));
        d155 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d155));
        d156 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d153 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x1cu)))) + xi_fr(pnx_fcw, d155 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x14u)))) + xi_fr(pnx_fcw, d154 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0xcu))));
        d157 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
        d158 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
        d159 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
        d160 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d157 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x18u)))) + xi_fr(pnx_fcw, d158 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x10u)))) + xi_fr(pnx_fcw, d159 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 8u))));
        xi_stf32(XI_PTR(unsigned char *, loc_58 + 8u), (float)((float)xi_fr(pnx_fcw, d156 + d160)));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_54 + 0xcu));
        d161 = xi_fr(pnx_fcw, d159 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x28u)));
        d162 = xi_fr(pnx_fcw, d158 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x30u)));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(loc_58 + 0xcu));
        d163 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d162 + d161) + xi_fr(pnx_fcw, d157 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x20u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d153 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x24u))) + xi_fr(pnx_fcw, d155 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x34u)))) + xi_fr(pnx_fcw, d154 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_3c * 0x38u + 0x2cu)))));
        xi_stf32(XI_PTR(unsigned char *, loc_54 + 8u), (float)((float)d163));
        if (!(xi_ld8(XI_PTR(unsigned char *, loc_5c + 0x34u)) & 1u))
        {
            loc_58 = loc_58 + 0xcu;
            loc_54 = loc_54 + 0xcu;
    E_10030062: ;
            ebx = loc_48;
        }
        else
        {
            ecx = loc_3c * 0x38u;
            loc_58 = loc_58 + 0xcu;
            loc_54 = loc_54 + 0xcu;
    E_1002fe40: ;
            d164 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
            xi_stf32(pnx_sp0 + (-36), (float)((float)d164));
            d165 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d165));
            d166 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
            xi_stf32(pnx_sp0 + (-28), (float)((float)d166));
            d167 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d165 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0xcu))) + xi_fr(pnx_fcw, d164 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x1cu))));
            d168 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x10u));
            d169 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))));
            d170 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d168 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 8u))) + xi_fr(pnx_fcw, d169 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x18u))));
            d171 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x20u));
            t172 = xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u));
            t173 = (XI_GLOBAL(uint32_t, 0x1045b618u));
            d174 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d167 + xi_fr(pnx_fcw, d166 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x14u)))) + xi_fr(pnx_fcw, d170 + xi_fr(pnx_fcw, d171 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u + 0x10u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_48), (float)((float)d174));
            d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d169 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x20u))) + xi_fr(pnx_fcw, d171 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x30u)))) + xi_fr(pnx_fcw, d168 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x28u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d166 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x34u))) + xi_fr(pnx_fcw, d165 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x2cu)))) + xi_fr(pnx_fcw, d164 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x24u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_50), (float)((float)d175));
            d176 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
            xi_stf32(pnx_sp0 + (-36), (float)((float)d176));
            d177 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d177));
            d178 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
            xi_stf32(pnx_sp0 + (-28), (float)((float)d178));
            d179 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d177 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0xcu))) + xi_fr(pnx_fcw, d176 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x1cu))));
            d180 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x14u));
            d181 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 4u));
            d182 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d180 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 8u))) + xi_fr(pnx_fcw, d181 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x18u))));
            d183 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x24u));
            d184 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d179 + xi_fr(pnx_fcw, d178 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x14u)))) + xi_fr(pnx_fcw, d182 + xi_fr(pnx_fcw, d183 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x10u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_48 + 4u), (float)((float)d184));
            d185 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d181 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x20u))) + xi_fr(pnx_fcw, d183 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x30u)))) + xi_fr(pnx_fcw, d180 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x28u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d178 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x34u))) + xi_fr(pnx_fcw, d177 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x2cu)))) + xi_fr(pnx_fcw, d176 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x24u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_50 + 4u), (float)((float)d185));
            d186 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
            xi_stf32(pnx_sp0 + (-36), (float)((float)d186));
            d187 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d187));
            d188 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
            xi_stf32(pnx_sp0 + (-28), (float)((float)d188));
            d189 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d187 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0xcu))) + xi_fr(pnx_fcw, d186 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x1cu))));
            d190 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x18u));
            d191 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 8u));
            d192 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d190 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 8u))) + xi_fr(pnx_fcw, d191 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x18u))));
            d193 = xi_fr(pnx_fcw, d189 + xi_fr(pnx_fcw, d188 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x14u))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48 + 0xcu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_50 + 0xcu));
            d194 = (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u)) + 0x28u));
            d195 = xi_fr(pnx_fcw, d193 + xi_fr(pnx_fcw, d192 + xi_fr(pnx_fcw, d194 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x10u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_48 + 8u), (float)((float)d195));
            d196 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d191 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x20u))) + xi_fr(pnx_fcw, d194 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x30u)))) + xi_fr(pnx_fcw, d190 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x28u)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d188 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x34u))) + xi_fr(pnx_fcw, d187 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x2cu)))) + xi_fr(pnx_fcw, d186 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t172 + (uint16_t)t173 * 0x18u + 0x24u)))));
            xi_stf32(XI_PTR(unsigned char *, loc_50 + 8u), (float)((float)d196));
            ebx = loc_48 + 0xcu;
            loc_48 = loc_48 + 0xcu;
            loc_50 = loc_50 + 0xcu;
        }
    }
    else
    {
        ecx = t109;
        loc_3c = t109;
    E_1002f9cf: ;
        t110 = xi_ld16(XI_PTR(unsigned char *, ecx * 4u + loc_30));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t110));
        t111 = xi_ld32(XI_PTR(unsigned char *, loc_5c + 0x3cu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t111));
        t112 = xi_ld16(XI_PTR(unsigned char *, loc_5c + 0x32u));
        xi_st16(pnx_sp0 + (-94), (uint16_t)(t112 & 0x80u));
        if ((t112 & 0x80u) == 0u)
        {
            eax = t110;
            loc_38 = t111;
    E_1002fa1c: ;
            t114 = (eax & 0x7fu) << 4u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t114));
            loc_4c = t114;
        }
        else
        {
            eax = t110;
            loc_38 = t111;
            loc_28 = t110;
    E_1002f9fc: ;
            t113 = xi_ld16(XI_PTR(unsigned char *, loc_38 + (eax & 0x7fu) * 2u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t113 << 4u));
            eax = loc_28;
            ecx = loc_3c;
            loc_4c = t113 << 4u;
        }
    E_1002fa28: ;
        if (xi_ld8(XI_PTR(unsigned char *, loc_5c + 0x34u)) & 1u)
        {
    E_1002fa32: ;
            if (xi_ld16(pnx_sp0 + (-94)) == 0u)
            {
    E_1002fa4f: ;
                t115 = eax >> 3u & 0x7f0u;
                esi = t115;
            }
            else
            {
    E_1002fa3a: ;
                esi = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_38 + (eax >> 7u & 0x7fu) * 2u)) << 4u;
            }
        }
    E_1002fa59: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx * 0x18u));
        t116 = ecx * 0x18u + loc_2c;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t116));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t116));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(loc_58));
        KzObject_SetPos(XI_CAST(unsigned char *, loc_4c * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))), loc_58, t116, pnx_st, pnx_top, pnx_fcw, out_edx);
        t117 = xi_ld32(pnx_sp0 + (-40)) + 0xcu;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t117));
        t118 = xi_ld32(pnx_sp0 + (-84));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t118));
        Mat4_TransformNormal(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-76)) * 4u), t118, t117, pnx_st, pnx_top, pnx_fcw, out_edx);
        t119 = xi_ld32(pnx_sp0 + (-88)) + 0xcu;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t119));
        t120 = xi_ld32(pnx_sp0 + (-84)) + 0xcu;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t120));
        if (!(xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92)) + 0x34u)) & 1u))
        {
            loc_58 = t119;
            loc_54 = t120;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_68 = xi_ld32(pnx_sp0 + (-104));
            loc_6c = xi_ld32(pnx_sp0 + (-108));
            loc_70 = xi_ld32(pnx_sp0 + (-112));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-92));
            loc_58 = t119;
            loc_54 = t120;
    E_1002faca: ;
            t121 = xi_ld32(pnx_sp0 + (-56)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68)) + 0x76u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t121));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t121));
            KzObject_SetPos(XI_CAST(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))), ebx, t121, pnx_st, pnx_top, pnx_fcw, out_edx);
            t122 = xi_ld32(pnx_sp0 + (-40)) + 0xcu;
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t122));
            t123 = xi_ld32(pnx_sp0 + (-80));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t123));
            Mat4_TransformNormal(XI_CAST(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10457550u))), t123, t122, pnx_st, pnx_top, pnx_fcw, out_edx);
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx + 0xcu));
            t124 = xi_ld32(pnx_sp0 + (-80)) + 0xcu;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t124));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_48 = ebx + 0xcu;
            ebx = ebx + 0xcu;
            loc_50 = t124;
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_68 = xi_ld32(pnx_sp0 + (-104));
            loc_6c = xi_ld32(pnx_sp0 + (-108));
            loc_70 = xi_ld32(pnx_sp0 + (-112));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
    E_10030066: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34 + 1u));
    if ((int32_t)(loc_34 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, loc_44 + 0x60u)))
    {
        loc_34 = loc_34 + 1u;
        goto L_1002f9a8;
    }
L_1003007e: ;
    E_1003007e: ;
    *out_ebx = loc_64;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    *out_ebp = loc_68;
    return;
L_1002f2e6: ;
    E_1002f2e6: ;
    ecx = xi_ld32(pnx_sp0 + (-48));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_1002f2ea;
L_100300bb: ;
    E_100300bb: ;
    E_100303b0: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t225 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t225));
    t226 = t225 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t226));
    t227 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu)) + 0x6eu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t227));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t228 = t227 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 0x18u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t228));
    t229 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu)) + 0x96u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t229));
    t230 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu)) + 0x9au));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t230));
    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
        ebp = (uint32_t)(uintptr_t)(self);
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu));
        loc_3c = in_ebx;
        loc_40 = in_ebp;
        loc_44 = in_esi;
        loc_48 = in_edi;
        loc_24 = (uint32_t)(uintptr_t)(self);
        loc_10 = t225;
        loc_20 = t226;
        loc_c = t227;
        loc_8 = t228;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu)) + 0x92u));
        edx = t225;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu)) + 0x8eu));
        loc_10 = t225;
        loc_20 = t226;
        loc_c = t227;
        loc_8 = t228;
        loc_28 = t229;
        loc_1c = t230;
    E_1003041c: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax - edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_1c - edi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 - edi));
        ebx = 0u;
        ebp = (uint32_t)(uintptr_t)(self);
        loc_3c = in_ebx;
        loc_40 = in_ebp;
        loc_44 = in_esi;
        loc_48 = in_edi;
        loc_24 = (uint32_t)(uintptr_t)(self);
        loc_18 = 0u;
        loc_28 = loc_28 - edi;
        loc_30 = eax - edi;
        loc_2c = loc_1c - edi;
L_1003043c: ;
    E_1003043c: ;
        t231 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x3cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t231));
        t232 = xi_ld16(XI_PTR(unsigned char *, edx + loc_18 * 4u));
        t233 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x32u));
        xi_st16(pnx_sp0 + (-56), (uint16_t)(t233 & 0x80u));
        if ((t233 & 0x80u) == 0u)
        {
            eax = t232;
            edx = (edx & 0xffff0000u) | (t233 & 0x80u);
            loc_14 = t231;
    E_10030475: ;
            ecx = eax & 0x7fu;
        }
        else
        {
            eax = t232;
            ecx = t231;
            loc_14 = t231;
    E_1003045d: ;
            t234 = xi_ld16(XI_PTR(unsigned char *, ecx + (eax & 0x7fu) * 2u));
            ecx = t234;
            edx = xi_ld16(pnx_sp0 + (-56));
            ebp = loc_24;
        }
    E_1003047a: ;
        if ((uint16_t)edx == 0u)
        {
            ecx = ecx << 4u;
    E_1003049e: ;
            eax = eax >> 3u & 0x7f0u;
        }
        else
        {
            ecx = ecx << 4u;
    E_10030482: ;
            t235 = xi_ld16(XI_PTR(unsigned char *, loc_14 + (eax >> 7u & 0x7fu) * 2u));
            eax = t235 << 4u;
            ebp = loc_24;
        }
    E_100304a6: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + loc_30));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx + loc_c));
        t236 = ecx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t236));
        *out_cf = edi + loc_30 < loc_30;
        *out_pf = PARITY((uint8_t)(edi + loc_30));
        *out_af = (loc_30 ^ edi ^ edi + loc_30) >> 4u & 1u;
        *out_zf = edi + loc_30 == 0u;
        *out_sf = (int32_t)(edi + loc_30) < 0;
        *out_of = ((loc_30 ^ edi + loc_30) & (edi ^ edi + loc_30)) >> 0x1fu;
        KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(edi + loc_30, t236, ebx + loc_c, edi, (*out_ecx), (*out_edx));
        t237 = edi + xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t237));
        t238 = edi + xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t238));
        t239 = ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t239));
        t240 = (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-56)) * 4u;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t240));
        *out_cf = ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) < xi_ld32(XI_PTR(unsigned char *, esi + 0x76u));
        *out_pf = PARITY((uint8_t)(ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))));
        *out_af = (xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) ^ ebx ^ ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))) >> 4u & 1u;
        *out_zf = ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) == 0u;
        *out_sf = (int32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))) < 0;
        *out_of = ((xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) ^ ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))) & (ebx ^ ebx + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)))) >> 0x1fu;
        KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(t237, t240, t239, t238, (*out_ecx), (*out_edx));
        t241 = xi_ld32(pnx_sp0 + (-24)) + 1u;
        t242 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t241));
        if ((int32_t)(t242 + 1u) < (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)))
        {
            ebx = ebx + 0x18u;
            edi = edi + 0xcu;
            loc_18 = t241;
            goto L_10030438;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_10030518: ;
    t243 = (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x96u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t243));
    t244 = (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x9au));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t244));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if ((XI_GLOBAL(uint16_t, 0x1045b61au)) == 0u)
    {
        eax = ((uint16_t)ecx * 0xcu & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b61au));
    }
    else
    {
        edx = (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x92u));
        edi = (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x8eu));
        loc_28 = t243;
        loc_1c = t244;
    E_10030562: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_1c - edi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edx - edi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 - edi));
        ebx = 0u;
        loc_18 = 0u;
        loc_28 = loc_28 - edi;
        loc_14 = 0u;
        loc_2c = loc_1c - edi;
        loc_30 = edx - edi;
L_10030580: ;
    E_10030580: ;
        t245 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x3cu));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t245));
        t246 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x32u));
        xi_st16(pnx_sp0 + (-56), (uint16_t)(t246 & 0x80u));
        if ((t246 & 0x80u) == 0u)
        {
            ebp = (ebp & 0xffff0000u) | (t246 & 0x80u);
            loc_4 = t245;
    E_100305d8: ;
            t251 = xi_ld16(XI_PTR(unsigned char *, ebx * 4u + loc_20));
            t252 = (t251 & 0x7fu) << 4u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t252));
            t253 = xi_ld16(XI_PTR(unsigned char *, ebx * 4u + loc_20 + 2u));
            eax = t251;
            ecx = t253;
            edx = t253 & 0x7fu;
            loc_34 = t252;
        }
        else
        {
            edx = t245;
            loc_4 = t245;
    E_10030597: ;
            t247 = xi_ld16(XI_PTR(unsigned char *, ebx * 4u + loc_20));
            t248 = xi_ld16(XI_PTR(unsigned char *, edx + (t247 & 0x7fu) * 2u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t248 << 4u));
            t249 = xi_ld16(XI_PTR(unsigned char *, ebx * 4u + loc_20 + 2u));
            t250 = xi_ld16(XI_PTR(unsigned char *, edx + (t249 & 0x7fu) * 2u));
            eax = t247;
            ecx = t249;
            edx = t250;
            ebx = loc_18;
            ebp = (t250 & 0xffff0000u) | xi_ld16(pnx_sp0 + (-56));
            loc_34 = t248 << 4u;
        }
    E_100305fa: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edx << 4u));
        if ((uint16_t)ebp == 0u)
        {
            edx = edx << 4u;
    E_10030632: ;
            t255 = eax >> 3u & 0x7f0u;
            t256 = ecx >> 3u & 0x7f0u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t256));
            ebp = t255;
            loc_18 = t256;
        }
        else
        {
            loc_1c = edx << 4u;
    E_10030606: ;
            t254 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_4 + (ecx >> 7u & 0x7fu) * 2u)) << 4u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t254));
            edx = loc_1c;
            ebp = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_4 + (eax >> 7u & 0x7fu) * 2u)) << 4u;
            loc_18 = t254;
        }
    E_10030649: ;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi + loc_30));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_14 + loc_8));
        t257 = edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t257));
        t258 = loc_34 * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t258));
        *out_cf = loc_14 + loc_8 < loc_14;
        *out_pf = PARITY((uint8_t)(loc_14 + loc_8));
        *out_af = (loc_14 ^ loc_8 ^ loc_14 + loc_8) >> 4u & 1u;
        *out_zf = loc_14 + loc_8 == 0u;
        *out_sf = (int32_t)(loc_14 + loc_8) < 0;
        *out_of = ((loc_14 ^ loc_14 + loc_8) & (loc_8 ^ loc_14 + loc_8)) >> 0x1fu;
        KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI(edi, edi + loc_30, t258, t257, loc_14 + loc_8, (*out_ecx), (*out_edx));
        t259 = edi + xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t259));
        t260 = edi + xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t260));
        t261 = xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t261));
        t262 = (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-24)) * 4u;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t262));
        t263 = ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t263));
        *out_cf = xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u < xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u;
        *out_pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u));
        *out_af = (xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u ^ xi_ld32(pnx_sp0 + (-20)) ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u) >> 4u & 1u;
        *out_zf = xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u == 0u;
        *out_sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u) < 0;
        *out_of = ((xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u) & (xi_ld32(pnx_sp0 + (-20)) ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + xi_ld32(pnx_sp0 + (-20)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u)) >> 0x1fu;
        *out_eax = t263;
        KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI(t260, t259, t263, t262, t261, (*out_ecx), (*out_edx)); t264 = 0u;
        t265 = xi_ld32(pnx_sp0 + (-20)) + 0x38u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t265));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + 1u));
        if ((int32_t)(ebx + 1u) < (int32_t)(XI_GLOBAL(uint16_t, 0x1045b61au)))
        {
            ebp = xi_ld32(pnx_sp0 + (-36));
            edi = edi + 0xcu;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_18 = ebx + 1u;
            ebx = ebx + 1u;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_14 = t265;
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_10030580;
        }
        eax = (t264 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b61au));
        ebp = xi_ld32(pnx_sp0 + (-36));
    E_100306e0: ;
        ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_100306e6: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t266 = (uint16_t)eax * 0xcu + (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x96u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t266));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x60u)) > 0)
    {
        edx = (uint16_t)eax * 0xcu + (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x92u));
        ebx = (uint16_t)eax * 0xcu + (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x8eu));
        edi = (uint16_t)eax * 0xcu + (uint16_t)ecx * 0xcu + xi_ld32(XI_PTR(unsigned char *, esi + 0x9au));
        loc_28 = t266;
    E_10030734: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edx - ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi - ebx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 - ebx));
        loc_18 = ebx;
        loc_28 = loc_28 - ebx;
        loc_14 = 0u;
        loc_30 = edx - ebx;
        loc_2c = edi - ebx;
L_10030756: ;
    E_10030756: ;
        if ((int32_t)xi_ld16(XI_PTR(unsigned char *, loc_14 * 2u + xi_ld32(XI_PTR(unsigned char *, esi + 0x5cu)))) >= (int32_t)(uint16_t)ecx)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, loc_14 * 2u + xi_ld32(XI_PTR(unsigned char *, esi + 0x5cu))));
            ecx = (uint16_t)ecx;
    E_10030839: ;
            t278 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x3cu));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t278));
            t279 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x32u));
            xi_st16(pnx_sp0 + (-56), (uint16_t)(t279 & 0x80u));
            if ((t279 & 0x80u) == 0u)
            {
                eax = eax - ecx;
                loc_4 = t278;
    E_10030888: ;
                t283 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_20));
                t284 = (t283 & 0x7fu) << 4u;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t284));
                t285 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_20 + 2u));
                ecx = t283;
                edx = t285;
                ebp = t285 & 0x7fu;
                loc_34 = t284;
            }
            else
            {
                eax = eax - ecx;
                edi = t278;
                loc_4 = t278;
    E_10030852: ;
                t280 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_20));
                t281 = xi_ld16(XI_PTR(unsigned char *, edi + (t280 & 0x7fu) * 2u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t281 << 4u));
                t282 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_20 + 2u));
                ecx = t280;
                edx = t282;
                ebx = loc_18;
                ebp = xi_ld16(XI_PTR(unsigned char *, edi + (t282 & 0x7fu) * 2u));
                loc_34 = t281 << 4u;
            }
    E_100308aa: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp << 4u));
            if (xi_ld16(pnx_sp0 + (-56)) == 0u)
            {
                ebp = ebp << 4u;
    E_100308eb: ;
                t288 = ecx >> 3u & 0x7f0u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t288));
                t289 = edx >> 3u & 0x7f0u;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t289));
                loc_18 = t289;
                loc_38 = t288;
            }
            else
            {
                loc_1c = ebp << 4u;
    E_100308b9: ;
                t286 = xi_ld16(XI_PTR(unsigned char *, loc_4 + (ecx >> 7u & 0x7fu) * 2u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t286 << 4u));
                t287 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, loc_4 + (edx >> 7u & 0x7fu) * 2u)) << 4u;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t287));
                ebp = loc_1c;
                loc_18 = t287;
                loc_38 = t286 << 4u;
            }
    E_10030905: ;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx + loc_30));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            t290 = eax * 0x38u + loc_8;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t290));
            t291 = ebp * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t291));
            t292 = loc_34 * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t292));
            *out_cf = (eax * 8u - eax) >> 0x1du & 1u;
            *out_pf = PARITY((uint8_t)(eax * 0x38u));
            *out_af = (eax * 8u ^ eax ^ eax * 8u - eax) >> 4u & 1u;
            *out_zf = eax * 0x38u == 0u;
            *out_sf = (int32_t)(eax * 0x38u) < 0;
            *out_of = eax * 0x38u >> 0x1fu ^ ((eax * 8u - eax) >> 0x1du & 1u);
            KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI(ebx, ebx + loc_30, t292, t291, t290, (*out_ecx), (*out_edx));
            t293 = ebx + xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t293));
            t294 = ebx + xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t294));
            t295 = eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u;
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t295));
            t296 = (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-24)) * 4u;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t296));
            t297 = (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-56)) * 4u;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t297));
            *out_cf = eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u < eax * 0x38u + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u;
            *out_pf = PARITY((uint8_t)(eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u));
            *out_af = (eax * 0x38u + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u ^ xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) ^ eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u) >> 4u & 1u;
            *out_zf = eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u == 0u;
            *out_sf = (int32_t)(eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u) < 0;
            *out_of = ((eax * 0x38u + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u ^ eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u) & (xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) ^ eax * 0x38u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) + (uint16_t)(XI_GLOBAL(uint32_t, 0x1045b618u)) * 0x18u)) >> 0x1fu;
            KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoP12YmTexI(t294, t293, t297, t296, t295, (*out_ecx), (*out_edx));
            ebp = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, loc_14 * 2u + xi_ld32(XI_PTR(unsigned char *, esi + 0x5cu))));
            edi = loc_14;
    E_10030771: ;
            t267 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x3cu));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t267));
            t268 = xi_ld16(XI_PTR(unsigned char *, eax * 4u + loc_10));
            t269 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x32u));
            xi_st16(pnx_sp0 + (-56), (uint16_t)(t269 & 0x80u));
            if ((t269 & 0x80u) == 0u)
            {
                ecx = t268;
                edi = (edi & 0xffff0000u) | (t269 & 0x80u);
                loc_4 = t267;
    E_100307aa: ;
                edx = ecx & 0x7fu;
            }
            else
            {
                ecx = t268;
                edx = t267;
                loc_4 = t267;
    E_10030792: ;
                t270 = xi_ld16(XI_PTR(unsigned char *, edx + (ecx & 0x7fu) * 2u));
                edx = t270;
                ebp = loc_24;
                edi = xi_ld16(pnx_sp0 + (-56));
            }
    E_100307af: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(edx << 4u));
            if ((uint16_t)edi == 0u)
            {
                edx = edx << 4u;
    E_100307d6: ;
                ecx = ecx >> 3u & 0x7f0u;
            }
            else
            {
                loc_34 = edx << 4u;
    E_100307bb: ;
                t271 = xi_ld16(XI_PTR(unsigned char *, loc_4 + (ecx >> 7u & 0x7fu) * 2u));
                ecx = t271 << 4u;
                edx = loc_34;
            }
    E_100307df: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx + loc_30));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            t272 = eax * 0x18u + loc_c;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t272));
            t273 = edx * 4u + (XI_GLOBAL(uint32_t, 0x10457550u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t273));
            *out_cf = eax * 3u >> 0x1du & 1u;
            *out_pf = PARITY((uint8_t)(eax * 0x18u));
            *out_af = 0u;
            *out_zf = eax * 0x18u == 0u;
            *out_sf = (int32_t)(eax * 0x18u) < 0;
            *out_of = eax * 0x18u >> 0x1fu ^ (eax * 3u >> 0x1du & 1u);
            KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(ebx + loc_30, t273, t272, ebx, (*out_ecx), (*out_edx));
            t274 = ebx + xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t274));
            t275 = ebx + xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t275));
            t276 = eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t276));
            t277 = (XI_GLOBAL(uint32_t, 0x10457550u)) + xi_ld32(pnx_sp0 + (-56)) * 4u;
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t277));
            *out_cf = eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) < xi_ld32(XI_PTR(unsigned char *, esi + 0x76u));
            *out_pf = PARITY((uint8_t)(eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))));
            *out_af = (xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) ^ eax * 0x18u ^ eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))) >> 4u & 1u;
            *out_zf = eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) == 0u;
            *out_sf = (int32_t)(eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))) < 0;
            *out_of = ((xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)) ^ eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u))) & (eax * 0x18u ^ eax * 0x18u + xi_ld32(XI_PTR(unsigned char *, esi + 0x76u)))) >> 0x1fu;
            KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(t274, t277, t276, t275, (*out_ecx), (*out_edx));
        }
    E_1003097f: ;
        t298 = xi_ld32(pnx_sp0 + (-20)) + 1u;
        t299 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t298));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + 0xcu));
        if ((int32_t)(t299 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x60u)))
        {
            loc_14 = t298;
            loc_18 = ebx + 0xcu;
            ebx = ebx + 0xcu;
            goto L_10030750;
        }
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
    E_1003099a: ;
    *out_ebx = loc_3c;
    *out_esi = loc_44;
    *out_edi = loc_48;
    *out_ebp = loc_40;
    return;
L_1003029c: ;
    E_1003029c: ;
    ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
    edx = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_100302a6;
L_10030438: ;
    E_10030438: ;
    edx = xi_ld32(pnx_sp0 + (-16));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_1003043c;
L_10030750: ;
    E_10030750: ;
    ecx = (XI_GLOBAL(uint32_t, 0x1045b618u));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_10030756;
    return;
}
