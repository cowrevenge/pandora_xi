/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10171930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step_10171930.h"
#include "Mem_AllocObject_10028640.h"
#include "free_ftol_10311c6c_10311c6c.h"

void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[1976];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1936;
double d1;
    double d112;
    double d113;
    double d114;
    double d115;
    double d133;
    double d137;
    double d139;
    double d140;
    double d142;
    double d143;
    double d144;
    double d173;
    double d174;
    double d175;
    double d180;
    double d181;
    double d182;
    double d183;
    double d184;
    double d185;
    double d2;
    double d28;
    double d29;
    double d30;
    double d31;
    double d54;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d69;
    double d70;
    double d74;
    double d75;
    double d81;
    double d82;
    double d83;
    double d94;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_64c_f;
    double loc_650_f;
    double loc_658_f;
    uint32_t loc_67c;
    uint32_t loc_680;
    uint32_t loc_684;
    uint32_t loc_688;
    uint32_t loc_68c;
    uint32_t loc_690;
    uint32_t loc_694;
    uint32_t loc_698;
    uint32_t loc_69c;
    uint32_t loc_6a0;
    uint32_t loc_6a4;
    uint32_t loc_6a8;
    uint32_t loc_6ac;
    uint32_t loc_6b0;
    uint32_t loc_6b4;
    uint32_t loc_6b8;
    double loc_6b8_f;
    uint32_t loc_6bc;
    uint32_t loc_6c0;
    uint32_t loc_6c4;
    uint32_t loc_6c8;
    uint32_t loc_6cc;
    uint32_t loc_6d0;
    uint32_t loc_6d4;
    uint32_t loc_6d8;
    uint32_t loc_6dc;
    uint32_t loc_6e0;
    uint32_t loc_6e4;
    uint32_t loc_6e8;
    uint32_t loc_6ec;
    uint32_t loc_6f0;
    uint32_t loc_6f4;
    uint32_t loc_6f8;
    uint32_t loc_6fc;
    uint32_t loc_700;
    double loc_700_f;
    uint32_t loc_74c;
    double loc_74c_f;
    uint32_t loc_750;
    uint32_t loc_754;
    double loc_754_f;
    uint32_t loc_758;
    double loc_758_f;
    uint32_t loc_75c;
    uint32_t loc_760;
    uint32_t loc_764;
    uint32_t loc_768;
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
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t138;
    uint32_t t14;
    uint32_t t141;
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
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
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
    uint32_t t290;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t3;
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
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t68;
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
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
    case 0x1017195cu: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1896)); in_esi = xi_ld32(pnx_sp0 + (-1892)); in_ebp = xi_ld32(pnx_sp0 + (-1888)); in_ebx = xi_ld32(pnx_sp0 + (-1884)); *out_ebp = xi_ld32(pnx_sp0 + (-1888)); *out_ebx = xi_ld32(pnx_sp0 + (-1884)); *out_edi = xi_ld32(pnx_sp0 + (-1896)); *out_esi = xi_ld32(pnx_sp0 + (-1892)); goto E_1017195c;
    case 0x10171972u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1896)); in_esi = xi_ld32(pnx_sp0 + (-1892)); in_ebp = xi_ld32(pnx_sp0 + (-1888)); in_ebx = xi_ld32(pnx_sp0 + (-1884)); *out_ebp = xi_ld32(pnx_sp0 + (-1888)); *out_ebx = xi_ld32(pnx_sp0 + (-1884)); *out_edi = xi_ld32(pnx_sp0 + (-1896)); *out_esi = xi_ld32(pnx_sp0 + (-1892)); goto E_10171972;
    case 0x10171ac1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_768 = xi_ld32(pnx_sp0 + (-1896)); loc_764 = xi_ld32(pnx_sp0 + (-1892)); loc_760 = xi_ld32(pnx_sp0 + (-1888)); loc_75c = xi_ld32(pnx_sp0 + (-1884)); loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_700 = xi_ld32(pnx_sp0 + (-1792)); loc_6fc = xi_ld32(pnx_sp0 + (-1788)); loc_6f8 = xi_ld32(pnx_sp0 + (-1784)); loc_6f4 = xi_ld32(pnx_sp0 + (-1780)); loc_6f0 = xi_ld32(pnx_sp0 + (-1776)); loc_6ec = xi_ld32(pnx_sp0 + (-1772)); loc_6e8 = xi_ld32(pnx_sp0 + (-1768)); loc_6e4 = xi_ld32(pnx_sp0 + (-1764)); loc_6e0 = xi_ld32(pnx_sp0 + (-1760)); loc_6dc = xi_ld32(pnx_sp0 + (-1756)); loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6d4 = xi_ld32(pnx_sp0 + (-1748)); loc_6d0 = xi_ld32(pnx_sp0 + (-1744)); loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c8 = xi_ld32(pnx_sp0 + (-1736)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10171ac1;
    case 0x10171adcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_768 = xi_ld32(pnx_sp0 + (-1896)); loc_764 = xi_ld32(pnx_sp0 + (-1892)); loc_760 = xi_ld32(pnx_sp0 + (-1888)); loc_75c = xi_ld32(pnx_sp0 + (-1884)); loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_700 = xi_ld32(pnx_sp0 + (-1792)); loc_6fc = xi_ld32(pnx_sp0 + (-1788)); loc_6f8 = xi_ld32(pnx_sp0 + (-1784)); loc_6f4 = xi_ld32(pnx_sp0 + (-1780)); loc_6f0 = xi_ld32(pnx_sp0 + (-1776)); loc_6ec = xi_ld32(pnx_sp0 + (-1772)); loc_6e8 = xi_ld32(pnx_sp0 + (-1768)); loc_6e4 = xi_ld32(pnx_sp0 + (-1764)); loc_6e0 = xi_ld32(pnx_sp0 + (-1760)); loc_6dc = xi_ld32(pnx_sp0 + (-1756)); loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6d4 = xi_ld32(pnx_sp0 + (-1748)); loc_6d0 = xi_ld32(pnx_sp0 + (-1744)); loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c8 = xi_ld32(pnx_sp0 + (-1736)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10171adc;
    case 0x10171af1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171af1;
    case 0x10171b00u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171b00;
    case 0x10171b13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_754 = xi_ld32(pnx_sp0 + (-1876)); goto E_10171b13;
    case 0x10171b23u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); goto E_10171b23;
    case 0x10171c62u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10171c62;
    case 0x10171c7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10171c7d;
    case 0x10171c92u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171c92;
    case 0x10171ca1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171ca1;
    case 0x10171cb4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_754 = xi_ld32(pnx_sp0 + (-1876)); goto E_10171cb4;
    case 0x10171cc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); goto E_10171cc4;
    case 0x10171e16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10171e16;
    case 0x10171e31u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10171e31;
    case 0x10171e46u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171e46;
    case 0x10171e55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171e55;
    case 0x10171e68u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_754 = xi_ld32(pnx_sp0 + (-1876)); goto E_10171e68;
    case 0x10171e78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); goto E_10171e78;
    case 0x10171f53u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); loc_650_f = xi_ldf32(pnx_sp0 + (-1616)); loc_64c_f = xi_ldf32(pnx_sp0 + (-1612)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171f53;
    case 0x10171f6fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); loc_650_f = xi_ldf32(pnx_sp0 + (-1616)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171f6f;
    case 0x10171f7fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); loc_650_f = xi_ldf32(pnx_sp0 + (-1616)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171f7f;
    case 0x10171f95u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10171f95;
    case 0x10171fbfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_10171fbf;
    case 0x10171fd6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_10171fd6;
    case 0x10171feau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_10171fea;
    case 0x10171ff5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_10171ff5;
    case 0x10172012u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172012;
    case 0x10172021u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172021;
    case 0x10172036u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172036;
    case 0x10172046u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172046;
    case 0x1017204fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017204f;
    case 0x1017205cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017205c;
    case 0x10172062u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172062;
    case 0x10172069u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172069;
    case 0x1017206eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017206e;
    case 0x10172072u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172072;
    case 0x1017207au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017207a;
    case 0x1017209du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017209d;
    case 0x101720aeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101720ae;
    case 0x101720cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_101720cd;
    case 0x101720d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_101720d4;
    case 0x101720d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_768 = xi_ld32(pnx_sp0 + (-1896)); loc_764 = xi_ld32(pnx_sp0 + (-1892)); loc_760 = xi_ld32(pnx_sp0 + (-1888)); loc_75c = xi_ld32(pnx_sp0 + (-1884)); loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_101720d8;
    case 0x101720f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_768 = xi_ld32(pnx_sp0 + (-1896)); loc_764 = xi_ld32(pnx_sp0 + (-1892)); loc_760 = xi_ld32(pnx_sp0 + (-1888)); loc_75c = xi_ld32(pnx_sp0 + (-1884)); loc_758_f = xi_ldf32(pnx_sp0 + (-1880)); loc_754_f = xi_ldf32(pnx_sp0 + (-1876)); loc_74c_f = xi_ldf32(pnx_sp0 + (-1868)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_658_f = xi_ldf32(pnx_sp0 + (-1624)); goto E_101720f6;
    case 0x1017210fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1017210f;
    case 0x101721f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b8_f = xi_ldf32(pnx_sp0 + (-1720)); goto E_101721f2;
    case 0x1017220fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b8_f = xi_ldf32(pnx_sp0 + (-1720)); goto E_1017220f;
    case 0x1017222cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017222c;
    case 0x1017223bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017223b;
    case 0x10172257u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b8_f = xi_ldf32(pnx_sp0 + (-1720)); goto E_10172257;
    case 0x10172262u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b8_f = xi_ldf32(pnx_sp0 + (-1720)); goto E_10172262;
    case 0x101723a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_700_f = xi_ldf32(pnx_sp0 + (-1792)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_101723a8;
    case 0x101723bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_700_f = xi_ldf32(pnx_sp0 + (-1792)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_101723bf;
    case 0x101723d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_700 = xi_ld32(pnx_sp0 + (-1792)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101723d8;
    case 0x101723e8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_700 = xi_ld32(pnx_sp0 + (-1792)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101723e8;
    case 0x10172411u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_700_f = xi_ldf32(pnx_sp0 + (-1792)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10172411;
    case 0x10172427u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_754 = xi_ld32(pnx_sp0 + (-1876)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_74c = xi_ld32(pnx_sp0 + (-1868)); loc_700_f = xi_ldf32(pnx_sp0 + (-1792)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10172427;
    case 0x101726a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6e8 = xi_ld32(pnx_sp0 + (-1768)); loc_6e4 = xi_ld32(pnx_sp0 + (-1764)); loc_6e0 = xi_ld32(pnx_sp0 + (-1760)); loc_6dc = xi_ld32(pnx_sp0 + (-1756)); loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6d4 = xi_ld32(pnx_sp0 + (-1748)); loc_6d0 = xi_ld32(pnx_sp0 + (-1744)); loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c8 = xi_ld32(pnx_sp0 + (-1736)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_101726a5;
    case 0x101726bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6e8 = xi_ld32(pnx_sp0 + (-1768)); loc_6e4 = xi_ld32(pnx_sp0 + (-1764)); loc_6e0 = xi_ld32(pnx_sp0 + (-1760)); loc_6dc = xi_ld32(pnx_sp0 + (-1756)); loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6d4 = xi_ld32(pnx_sp0 + (-1748)); loc_6d0 = xi_ld32(pnx_sp0 + (-1744)); loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c8 = xi_ld32(pnx_sp0 + (-1736)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_101726bc;
    case 0x101726d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101726d8;
    case 0x101726e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101726e7;
    case 0x101726fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); goto E_101726fb;
    case 0x1017270bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); goto E_1017270b;
    case 0x10172840u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10172840;
    case 0x10172854u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10172854;
    case 0x10172873u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172873;
    case 0x10172882u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172882;
    case 0x10172896u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); goto E_10172896;
    case 0x101728a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); goto E_101728a6;
    case 0x10172a03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10172a03;
    case 0x10172a17u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10172a17;
    case 0x10172a36u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172a36;
    case 0x10172a45u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10172a45;
    case 0x10172a59u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); goto E_10172a59;
    case 0x10172a69u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); goto E_10172a69;
    case 0x10172c13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_758 = xi_ld32(pnx_sp0 + (-1880)); loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_6ac = xi_ld32(pnx_sp0 + (-1708)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_688 = xi_ld32(pnx_sp0 + (-1672)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); goto E_10172c13;
    case 0x10172ca5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10172ca5;
    case 0x10172cb4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10172cb4;
    case 0x10172d55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10172d55;
    case 0x10173935u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10173935;
    case 0x10173940u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10173940;
    case 0x10173944u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10173944;
    case 0x10173958u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10173958;
    case 0x10173974u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_750 = xi_ld32(pnx_sp0 + (-1872)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); goto E_10173974;
    case 0x10173987u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10173987;
    default: break;
    }
E_10171930:
    xi_st32(pnx_sp0 + (-1884), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1888), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1892), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1896), (uint32_t)(in_edi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(pnx_sp0 + (-1724), (uint32_t)(0u));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10336690u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10171972;
    eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10336690u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1017195c:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32));
    if ((xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10336690u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = in_edx;
        loc_75c = in_ebx;
        loc_760 = in_ebp;
        loc_764 = in_esi;
        loc_768 = in_edi;
        goto L_101720d8;
    }
L_10171972: ;
E_10171972:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(pnx_sp0 + (-1792), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1712), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1708), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1788), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1784), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1780), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1776), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1768), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1764), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1760), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1756), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1748), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1744), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1740), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1736), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1732), (uint32_t)(0x3f800000u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(pnx_sp0 + (-1772), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(pnx_sp0 + (-1752), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(0u));
    loc_75c = in_ebx;
    loc_760 = in_ebp;
    loc_764 = in_esi;
    loc_768 = in_edi;
    loc_6bc = 0u;
    loc_700 = t3;
    loc_6fc = 0u;
    loc_6f8 = 0u;
    loc_6f4 = 0u;
    loc_6f0 = 0u;
    loc_6e8 = 0u;
    loc_6e4 = 0u;
    loc_6e0 = 0u;
    loc_6dc = 0u;
    loc_6d4 = 0u;
    loc_6d0 = 0u;
    loc_6cc = 0u;
    loc_6c8 = 0u;
    loc_6c4 = 0x3f800000u;
    loc_6ec = t4;
    loc_6d8 = t5;
    loc_758 = 0u;
L_10171ac1: ;
E_10171ac1:
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    ebp = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720));
    edi = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    loc_754 = 4u;
L_10171adc: ;
E_10171adc:
    d6 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    x0 = d6;
L_10171af1: ;
E_10171af1:
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_10171af1;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
E_10171b00:
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)x0));
    t7 = xi_ld32(pnx_sp0 + (-1876)) - 1u;
    t8 = xi_ld32(pnx_sp0 + (-1876));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(t7));
    if (t8 != 1u)
    {
        ebx = ebx + 4u;
        edi = edi + 4u;
        loc_75c = xi_ld32(pnx_sp0 + (-1884));
        loc_760 = xi_ld32(pnx_sp0 + (-1888));
        loc_764 = xi_ld32(pnx_sp0 + (-1892));
        loc_768 = xi_ld32(pnx_sp0 + (-1896));
        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
        loc_700 = xi_ld32(pnx_sp0 + (-1792));
        loc_6fc = xi_ld32(pnx_sp0 + (-1788));
        loc_6f8 = xi_ld32(pnx_sp0 + (-1784));
        loc_6f4 = xi_ld32(pnx_sp0 + (-1780));
        loc_6f0 = xi_ld32(pnx_sp0 + (-1776));
        loc_6e8 = xi_ld32(pnx_sp0 + (-1768));
        loc_6e4 = xi_ld32(pnx_sp0 + (-1764));
        loc_6e0 = xi_ld32(pnx_sp0 + (-1760));
        loc_6dc = xi_ld32(pnx_sp0 + (-1756));
        loc_6d4 = xi_ld32(pnx_sp0 + (-1748));
        loc_6d0 = xi_ld32(pnx_sp0 + (-1744));
        loc_6cc = xi_ld32(pnx_sp0 + (-1740));
        loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
        loc_6ec = xi_ld32(pnx_sp0 + (-1772));
        loc_6d8 = xi_ld32(pnx_sp0 + (-1752));
        loc_758 = xi_ld32(pnx_sp0 + (-1880));
        loc_754 = t7;
        goto L_10171adc;
    }
E_10171b13:
    t9 = xi_ld32(pnx_sp0 + (-1880)) + 0x10u;
    t10 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(t9));
    if ((int32_t)(t10 + 0x10u) < 64)
    {
        loc_75c = xi_ld32(pnx_sp0 + (-1884));
        loc_760 = xi_ld32(pnx_sp0 + (-1888));
        loc_764 = xi_ld32(pnx_sp0 + (-1892));
        loc_768 = xi_ld32(pnx_sp0 + (-1896));
        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
        loc_700 = xi_ld32(pnx_sp0 + (-1792));
        loc_6fc = xi_ld32(pnx_sp0 + (-1788));
        loc_6f8 = xi_ld32(pnx_sp0 + (-1784));
        loc_6f4 = xi_ld32(pnx_sp0 + (-1780));
        loc_6f0 = xi_ld32(pnx_sp0 + (-1776));
        loc_6e8 = xi_ld32(pnx_sp0 + (-1768));
        loc_6e4 = xi_ld32(pnx_sp0 + (-1764));
        loc_6e0 = xi_ld32(pnx_sp0 + (-1760));
        loc_6dc = xi_ld32(pnx_sp0 + (-1756));
        loc_6d4 = xi_ld32(pnx_sp0 + (-1748));
        loc_6d0 = xi_ld32(pnx_sp0 + (-1744));
        loc_6cc = xi_ld32(pnx_sp0 + (-1740));
        loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
        loc_6ec = xi_ld32(pnx_sp0 + (-1772));
        loc_6d8 = xi_ld32(pnx_sp0 + (-1752));
        loc_758 = t9;
        goto L_10171ac1;
    }
E_10171b23:
    t11 = xi_ld32(pnx_sp0 + (-1860));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-1848));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-1836));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(t13));
    t14 = xi_ld32(pnx_sp0 + (-1824));
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-1812));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-1864));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-1856));
    xi_st32(pnx_sp0 + (-1712), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-1852));
    xi_st32(pnx_sp0 + (-1708), (uint32_t)(t19));
    t20 = xi_ld32(pnx_sp0 + (-1844));
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(t20));
    t21 = xi_ld32(pnx_sp0 + (-1840));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-1832));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(t22));
    t23 = xi_ld32(pnx_sp0 + (-1828));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(t23));
    t24 = xi_ld32(pnx_sp0 + (-1820));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(t24));
    t25 = xi_ld32(pnx_sp0 + (-1816));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-1808));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t26));
    t27 = xi_ld32(pnx_sp0 + (-1804));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(0u));
    d28 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t16)));
    xi_stf32(pnx_sp0 + (-1864), (float)((float)d28));
    d29 = xi_fr(pnx_fcw, sin(cow_bits2f(t16)));
    xi_stf32(pnx_sp0 + (-1856), (float)((float)(double)(float)-d29));
    xi_stf32(pnx_sp0 + (-1832), (float)((float)(double)(float)d29));
    d30 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t16)));
    xi_stf32(pnx_sp0 + (-1824), (float)((float)d30));
    loc_758 = 0u;
L_10171c62: ;
E_10171c62:
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    ebp = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720));
    edi = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    loc_754 = 4u;
L_10171c7d: ;
E_10171c7d:
    d31 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    x0 = d31;
L_10171c92: ;
E_10171c92:
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_10171c92;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
E_10171ca1:
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)x0));
    t32 = xi_ld32(pnx_sp0 + (-1876)) - 1u;
    t33 = xi_ld32(pnx_sp0 + (-1876));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(t32));
    if (t33 != 1u)
    {
        ebx = ebx + 4u;
        edi = edi + 4u;
        loc_754 = t32;
        loc_758 = xi_ld32(pnx_sp0 + (-1880));
        goto L_10171c7d;
    }
E_10171cb4:
    t34 = xi_ld32(pnx_sp0 + (-1880)) + 0x10u;
    t35 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(t34));
    if ((int32_t)(t35 + 0x10u) < 64)
    {
        loc_758 = t34;
        goto L_10171c62;
    }
E_10171cc4:
    t36 = xi_ld32(pnx_sp0 + (-1792));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(t36));
    t37 = xi_ld32(pnx_sp0 + (-1788));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-1784));
    xi_st32(pnx_sp0 + (-1712), (uint32_t)(t38));
    t39 = xi_ld32(pnx_sp0 + (-1780));
    xi_st32(pnx_sp0 + (-1708), (uint32_t)(t39));
    t40 = xi_ld32(pnx_sp0 + (-1776));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(t40));
    t41 = xi_ld32(pnx_sp0 + (-1772));
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(t41));
    t42 = xi_ld32(pnx_sp0 + (-1768));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(t42));
    t43 = xi_ld32(pnx_sp0 + (-1764));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(t43));
    t44 = xi_ld32(pnx_sp0 + (-1760));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(t44));
    t45 = xi_ld32(pnx_sp0 + (-1756));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(t45));
    t46 = xi_ld32(pnx_sp0 + (-1752));
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(t46));
    t47 = xi_ld32(pnx_sp0 + (-1748));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(t47));
    t48 = xi_ld32(pnx_sp0 + (-1744));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(t48));
    t49 = xi_ld32(pnx_sp0 + (-1740));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(t49));
    t50 = xi_ld32(pnx_sp0 + (-1736));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t50));
    t51 = xi_ld32(pnx_sp0 + (-1732));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-1864), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1816), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t52 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(t52));
    t53 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(0u));
    loc_758 = 0u;
    loc_6b8 = t36;
    loc_6b4 = t37;
    loc_6b0 = t38;
    loc_6ac = t39;
    loc_6a8 = t40;
    loc_6a4 = t41;
    loc_6a0 = t42;
    loc_69c = t43;
    loc_698 = t44;
    loc_694 = t45;
    loc_690 = t46;
    loc_68c = t47;
    loc_688 = t48;
    loc_684 = t49;
    loc_680 = t50;
    loc_67c = t51;
L_10171e16: ;
E_10171e16:
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    ebp = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720));
    edi = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    loc_754 = 4u;
L_10171e31: ;
E_10171e31:
    d54 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    x0 = d54;
L_10171e46: ;
E_10171e46:
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_10171e46;
    }
    edx = edx - 1u;
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    ecx = ecx + 4u;
E_10171e55:
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)x0));
    t55 = xi_ld32(pnx_sp0 + (-1876)) - 1u;
    t56 = xi_ld32(pnx_sp0 + (-1876));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(t55));
    if (t56 != 1u)
    {
        ebx = ebx + 4u;
        edi = edi + 4u;
        loc_754 = t55;
        loc_758 = xi_ld32(pnx_sp0 + (-1880));
        loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
        loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
        loc_6b0 = xi_ld32(pnx_sp0 + (-1712));
        loc_6ac = xi_ld32(pnx_sp0 + (-1708));
        loc_6a8 = xi_ld32(pnx_sp0 + (-1704));
        loc_6a4 = xi_ld32(pnx_sp0 + (-1700));
        loc_6a0 = xi_ld32(pnx_sp0 + (-1696));
        loc_69c = xi_ld32(pnx_sp0 + (-1692));
        loc_698 = xi_ld32(pnx_sp0 + (-1688));
        loc_694 = xi_ld32(pnx_sp0 + (-1684));
        loc_690 = xi_ld32(pnx_sp0 + (-1680));
        loc_68c = xi_ld32(pnx_sp0 + (-1676));
        loc_688 = xi_ld32(pnx_sp0 + (-1672));
        loc_684 = xi_ld32(pnx_sp0 + (-1668));
        loc_680 = xi_ld32(pnx_sp0 + (-1664));
        loc_67c = xi_ld32(pnx_sp0 + (-1660));
        goto L_10171e31;
    }
E_10171e68:
    t57 = xi_ld32(pnx_sp0 + (-1880)) + 0x10u;
    t58 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(t57));
    if ((int32_t)(t58 + 0x10u) < 64)
    {
        loc_758 = t57;
        loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
        loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
        loc_6b0 = xi_ld32(pnx_sp0 + (-1712));
        loc_6ac = xi_ld32(pnx_sp0 + (-1708));
        loc_6a8 = xi_ld32(pnx_sp0 + (-1704));
        loc_6a4 = xi_ld32(pnx_sp0 + (-1700));
        loc_6a0 = xi_ld32(pnx_sp0 + (-1696));
        loc_69c = xi_ld32(pnx_sp0 + (-1692));
        loc_698 = xi_ld32(pnx_sp0 + (-1688));
        loc_694 = xi_ld32(pnx_sp0 + (-1684));
        loc_690 = xi_ld32(pnx_sp0 + (-1680));
        loc_68c = xi_ld32(pnx_sp0 + (-1676));
        loc_688 = xi_ld32(pnx_sp0 + (-1672));
        loc_684 = xi_ld32(pnx_sp0 + (-1668));
        loc_680 = xi_ld32(pnx_sp0 + (-1664));
        loc_67c = xi_ld32(pnx_sp0 + (-1660));
        goto L_10171e16;
    }
    eax = t57;
E_10171e78:
    d59 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1776)) * (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    xi_stf32(pnx_sp0 + (-1876), (float)((float)(double)(float)d59));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1760)) * (double)(XI_GLOBAL(uint32_t, 0x10376c68u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1792)) * (double)(XI_GLOBAL(uint32_t, 0x10376c68u)))) + (double)xi_ldf32(pnx_sp0 + (-1744))) + (double)(float)d59);
    xi_stf32(pnx_sp0 + (-1612), (float)((float)(double)(float)d60));
    d61 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1768)) * (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    xi_stf32(pnx_sp0 + (-1880), (float)((float)(double)(float)d61));
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1760)) * (double)(XI_GLOBAL(uint32_t, 0x10376c70u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1792)) * (double)(XI_GLOBAL(uint32_t, 0x10376c70u)))) + (double)xi_ldf32(pnx_sp0 + (-1744))) + (double)(float)d59);
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1752)) * (double)(XI_GLOBAL(uint32_t, 0x10376c68u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1784)) * (double)(XI_GLOBAL(uint32_t, 0x10376c68u)))) + (double)xi_ldf32(pnx_sp0 + (-1736))) + (double)(float)d61);
    xi_stf32(pnx_sp0 + (-1624), (float)((float)(double)(float)d62));
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1752)) * (double)(XI_GLOBAL(uint32_t, 0x10376c70u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1784)) * (double)(XI_GLOBAL(uint32_t, 0x10376c70u)))) + (double)xi_ldf32(pnx_sp0 + (-1736))) + (double)(float)d61);
    xi_stf32(pnx_sp0 + (-1616), (float)((float)(double)(float)d64));
    if ((xi_fsw((double)(float)d60, (double)(float)d62, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)(float)d60, (double)(float)d62, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_658_f = (double)(float)d62;
        loc_650_f = (double)(float)d64;
        x0 = d63;
    }
    else
    {
        eax = xi_fsw((double)(float)d60, (double)(float)d62, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_64c_f = (double)(float)d60;
        loc_658_f = (double)(float)d62;
        loc_650_f = (double)(float)d64;
        x0 = d63;
E_10171f53:
        xi_stf32(pnx_sp0 + (-1624), (float)((float)(double)(float)loc_64c_f));
        xi_st32(pnx_sp0 + (-1612), (uint32_t)(cow_f2bits(loc_658_f)));
        ecx = cow_f2bits(loc_658_f);
        loc_658_f = (double)(float)loc_64c_f;
    }
E_10171f6f:
    if ((xi_fsw(x0, loc_650_f, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, loc_650_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, loc_650_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10171f7f:
        xi_stf32(pnx_sp0 + (-1872), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(cow_f2bits((double)(float)x0)));
        edx = cow_f2bits((double)(float)x0);
        x0 = loc_650_f;
    }
E_10171f95:
    xi_stf32(pnx_sp0 + (-1880), (float)((float)(double)(float)x0));
    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10336688u)) + (double)xi_ldf32(pnx_sp0 + (-1616))) + (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
    xi_stf32(pnx_sp0 + (-1868), (float)((float)(double)(float)d65));
    if (!(x0 < (double)(float)d65))
    {
        loc_75c = xi_ld32(pnx_sp0 + (-1884));
        loc_760 = xi_ld32(pnx_sp0 + (-1888));
        loc_764 = xi_ld32(pnx_sp0 + (-1892));
        loc_768 = xi_ld32(pnx_sp0 + (-1896));
        goto L_101720d8;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(float)d65, (*pnx_top), 0u, in_fswx);
    loc_758_f = (double)(float)x0;
    loc_74c_f = (double)(float)d65;
E_10171fbf:
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10336688u)) + loc_658_f) + (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
    xi_stf32(pnx_sp0 + (-1876), (float)((float)(double)(float)d66));
    loc_754_f = (double)(float)d66;
    loc_6bc = xi_ld32(pnx_sp0 + (-1724));
L_10171fd6: ;
E_10171fd6:
    d67 = (double)xi_ldf32(pnx_sp0 + (-1616));
    if ((xi_fsw(loc_758_f, d67, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_758_f, d67, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
E_10171fea:
        t68 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1880), (uint32_t)(t68));
        eax = t68;
    }
E_10171ff5:
    d69 = (double)xi_ldf32(pnx_sp0 + (-1612));
    if (!(d69 < loc_754_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, loc_754_f, (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-1612));
        goto L_101720ae;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, loc_754_f, (*pnx_top), 1u, in_fswx);
    x0 = (double)xi_ldf32(pnx_sp0 + (-1612));
E_10172012:
    *out_edx = edx;
    d70 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1880)) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d70);
    xi_st32(pnx_sp0 + (-1908), xi_ld32(pnx_sp0 + (-1896)));
    t71 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t72 = machine_edx;
    eax = t71;
    edx = t72;
E_10172021:
    t73 = xi_ld32(pnx_sp0 + (-1724));
    ecx = t73 << 4u;
    ebx = t73;
    ebp = eax;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t73 * 0x10u - 0x5fcu;
    loc_6bc = xi_ld32(pnx_sp0 + (-1724));
L_10172036: ;
E_10172036:
    d74 = (double)xi_ldf32(pnx_sp0 + (-1624));
    if ((xi_fsw(x0, d74, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d74, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, d74, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10172046:
        x0 = (double)xi_ldf32(pnx_sp0 + (-1624));
    }
E_1017204f:
    *out_ecx = ecx;
    d75 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) * x0);
    xi_fpush(pnx_st, pnx_top, d75);
    xi_st32(pnx_sp0 + (1896), xi_ld32(pnx_sp0 + (-1896)));
    t76 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t77 = in_ecx;
    eax = t76;
    ecx = t77;
E_1017205c:
    if ((int32_t)ebx <= 0) goto L_1017207a;
E_10172062:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1532));
    edx = 0u;
L_10172069: ;
E_10172069:
    t78 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
    if (t78 != eax) goto L_10172072;
E_1017206e:
    t79 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (t79 == ebp)
    {
        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
        goto L_1017209d;
    }
L_10172072: ;
E_10172072:
    if ((int32_t)(edx + 1u) < (int32_t)ebx)
    {
        ecx = ecx + 0x10u;
        edx = edx + 1u;
        goto L_10172069;
    }
    ecx = ecx + 0x10u;
L_1017207a: ;
E_1017207a:
    t80 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(XI_PTR(unsigned char *, edi) + (-4), (uint32_t)(eax));
    xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-1724), (uint32_t)(ebx + 1u));
    if ((int32_t)(ebx + 1u) >= 96)
    {
        edx = t80;
        loc_6bc = ebx + 1u;
        ebx = ebx + 1u;
        goto L_10173987;
    }
    edx = t80;
    edi = edi + 0x10u;
    loc_6bc = ebx + 1u;
    ebx = ebx + 1u;
L_1017209d: ;
E_1017209d:
    d81 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
    d82 = (double)xi_ldf32(pnx_sp0 + (-1876));
    if (d81 < d82)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, d82, (*pnx_top), 1u, in_fswx);
        x0 = d81;
        goto L_10172036;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, d82, (*pnx_top), 1u, in_fswx);
    loc_754_f = (double)xi_ldf32(pnx_sp0 + (-1876));
    loc_658_f = (double)xi_ldf32(pnx_sp0 + (-1624));
    loc_74c_f = (double)xi_ldf32(pnx_sp0 + (-1868));
    x0 = d81;
L_101720ae: ;
E_101720ae:
    d83 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1880)) + (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
    xi_stf32(pnx_sp0 + (-1880), (float)((float)(double)(float)d83));
    if (d83 < loc_74c_f)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, loc_74c_f, (*pnx_top), 0u, in_fswx);
        loc_758_f = (double)(float)d83;
        goto L_10171fd6;
    }
E_101720cd:
    ebx = loc_6bc;
L_101720d4: ;
E_101720d4:
    if (ebx != 0u)
    {
        loc_75c = xi_ld32(pnx_sp0 + (-1884));
        loc_760 = xi_ld32(pnx_sp0 + (-1888));
        loc_764 = xi_ld32(pnx_sp0 + (-1892));
        loc_768 = xi_ld32(pnx_sp0 + (-1896));
        goto L_101720f6;
    }
    loc_75c = xi_ld32(pnx_sp0 + (-1884));
    loc_760 = xi_ld32(pnx_sp0 + (-1888));
    loc_764 = xi_ld32(pnx_sp0 + (-1892));
    loc_768 = xi_ld32(pnx_sp0 + (-1896));
L_101720d8: ;
E_101720d8:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1528), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t84 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-1524), (uint32_t)(t84));
    xi_st32(pnx_sp0 + (-1724), (uint32_t)(1u));
    ecx = t84;
    loc_6bc = 1u;
L_101720f6: ;
E_101720f6:
    xi_st32(pnx_sp0 + (-1900), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-1904), (uint32_t)(loc_6bc * 0x1f0u));
    xi_st32(pnx_sp0 + (1896), xi_ld32(pnx_sp0 + (-1896)));
    t85 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), loc_6bc * 0x1f0u, 4u, edx, edx, &pnx_callee_edx);
    eax = t85;
    ebx = loc_6bc * 0x1f0u;
E_1017210f:
    xi_st32(XI_PTR(unsigned char *, arg1) + (216), (uint32_t)(eax));
    t86 = eax;
    edi = t86;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(4u));
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t87 = xi_ld32(XI_PTR(unsigned char *, arg1) + (216)) + 0xd8u;
    t88 = xi_ld32(XI_PTR(unsigned char *, arg1) + (216));
    t89 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (216))) + (0));
    xi_st32(XI_PTR(unsigned char *, t88) + (8), (uint32_t)(t87));
    t90 = (t89 & 0xfffff801u) | 1u;
    xi_st32(XI_PTR(unsigned char *, t88) + (0), (uint32_t)(t90));
    xi_st32(XI_PTR(unsigned char *, t88) + (4), (uint32_t)(t88 + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t88) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (24), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t88) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (44), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t88) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (64), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t88) + (68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (72), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t88) + (84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1864), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1816), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t91 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    t92 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(t92));
    t93 = t88 + 0x18u - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720)));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(t93));
    eax = t88;
    ecx = t88 + 0x18u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720));
    loc_750 = t93;
    loc_6b8_f = (double)xi_ldf32(pnx_sp0 + (-1720));
    loc_754 = xi_ld32(pnx_sp0 + (-1876));
L_101721f2: ;
E_101721f2:
    xi_st32(pnx_sp0 + (-1868), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(ebp + loc_750));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864))));
    loc_74c = 4u;
    loc_6c0 = ebp + loc_750;
    loc_758 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
L_1017220f: ;
E_1017220f:
    d94 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    edx = loc_758;
    ebx = 4u;
    edi = loc_6c0;
    loc_750 = xi_ld32(pnx_sp0 + (-1872));
    loc_74c = xi_ld32(pnx_sp0 + (-1868));
    loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
    loc_758 = xi_ld32(pnx_sp0 + (-1880));
    loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
    x0 = d94;
L_1017222c: ;
E_1017222c:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
        edx = edx + 0x10u;
        edi = edi + 4u;
        goto L_1017222c;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
E_1017223b:
    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(loc_758 + 4u));
    xi_st32(pnx_sp0 + (-1868), (uint32_t)(loc_74c - 1u));
    if (loc_74c != 1u)
    {
        ebp = ebp + 4u;
        loc_750 = xi_ld32(pnx_sp0 + (-1872));
        loc_74c = loc_74c - 1u;
        loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
        loc_758 = loc_758 + 4u;
        loc_6b8_f = (double)xi_ldf32(pnx_sp0 + (-1720));
        loc_754 = xi_ld32(pnx_sp0 + (-1876));
        goto L_1017220f;
    }
    ebp = ebp + 4u;
    loc_750 = xi_ld32(pnx_sp0 + (-1872));
    loc_6b8_f = (double)xi_ldf32(pnx_sp0 + (-1720));
E_10172257:
    t95 = xi_ld32(pnx_sp0 + (-1876)) - 1u;
    t96 = xi_ld32(pnx_sp0 + (-1876));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(t95));
    if (t96 != 1u)
    {
        loc_754 = t95;
        goto L_101721f2;
    }
E_10172262:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(cow_f2bits(loc_6b8_f)));
    t97 = xi_ld32(pnx_sp0 + (-1716));
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t97));
    t98 = xi_ld32(pnx_sp0 + (-1712));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t98));
    t99 = xi_ld32(pnx_sp0 + (-1708));
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t99));
    t100 = xi_ld32(pnx_sp0 + (-1704));
    xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t100));
    t101 = xi_ld32(pnx_sp0 + (-1700));
    xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(t101));
    t102 = xi_ld32(pnx_sp0 + (-1696));
    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(t102));
    t103 = xi_ld32(pnx_sp0 + (-1692));
    xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(t103));
    t104 = xi_ld32(pnx_sp0 + (-1688));
    xi_st32(XI_PTR(unsigned char *, ecx) + (32), (uint32_t)(t104));
    t105 = xi_ld32(pnx_sp0 + (-1684));
    xi_st32(XI_PTR(unsigned char *, ecx) + (36), (uint32_t)(t105));
    t106 = xi_ld32(pnx_sp0 + (-1680));
    xi_st32(XI_PTR(unsigned char *, ecx) + (40), (uint32_t)(t106));
    t107 = xi_ld32(pnx_sp0 + (-1676));
    xi_st32(XI_PTR(unsigned char *, ecx) + (44), (uint32_t)(t107));
    t108 = xi_ld32(pnx_sp0 + (-1672));
    xi_st32(XI_PTR(unsigned char *, ecx) + (48), (uint32_t)(t108));
    t109 = xi_ld32(pnx_sp0 + (-1668));
    xi_st32(XI_PTR(unsigned char *, ecx) + (52), (uint32_t)(t109));
    t110 = xi_ld32(pnx_sp0 + (-1664));
    xi_st32(XI_PTR(unsigned char *, ecx) + (56), (uint32_t)(t110));
    t111 = xi_ld32(pnx_sp0 + (-1660));
    xi_st32(XI_PTR(unsigned char *, ecx) + (60), (uint32_t)(t111));
    xi_st32(pnx_sp0 + (-1864), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (64), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (72), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (84), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (88), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (104), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (120), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (124), (uint32_t)(0x3f800000u));
    d112 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_stf32(pnx_sp0 + (-1604), (float)((float)d112));
    d113 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    xi_stf32(pnx_sp0 + (-1816), (float)((float)d113));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)(0u));
    d114 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(pnx_sp0 + (-1812), (float)((float)d114));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(cow_f2bits(d112)));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(ecx + 0x40u));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(4u));
    edx = ecx + 0x40u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    loc_754 = ecx + 0x40u;
    loc_750 = 4u;
    loc_700_f = (double)xi_ldf32(pnx_sp0 + (-1792));
L_101723a8: ;
E_101723a8:
    xi_st32(pnx_sp0 + (-1868), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864))));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(4u));
    loc_74c = edi;
    loc_758 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    loc_6c0 = 4u;
L_101723bf: ;
E_101723bf:
    d115 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    ebx = 4u;
    ebp = loc_754;
    edi = xi_ld32(pnx_sp0 + (-1880));
    loc_754 = xi_ld32(pnx_sp0 + (-1876));
    loc_750 = xi_ld32(pnx_sp0 + (-1872));
    loc_74c = xi_ld32(pnx_sp0 + (-1868));
    loc_758 = xi_ld32(pnx_sp0 + (-1880));
    loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
    loc_700 = xi_ld32(pnx_sp0 + (-1792));
    x0 = d115;
L_101723d8: ;
E_101723d8:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
        ebp = ebp + 4u;
        edi = edi + 0x10u;
        goto L_101723d8;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
E_101723e8:
    xi_stf32(XI_PTR(unsigned char *, loc_74c) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-1868), (uint32_t)(loc_74c + 4u));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(loc_758 + 4u));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(loc_6c0 - 1u));
    if (loc_6c0 != 1u)
    {
        edi = loc_74c + 4u;
        loc_754 = xi_ld32(pnx_sp0 + (-1876));
        loc_750 = xi_ld32(pnx_sp0 + (-1872));
        loc_74c = loc_74c + 4u;
        loc_758 = loc_758 + 4u;
        loc_6c0 = loc_6c0 - 1u;
        loc_700_f = (double)xi_ldf32(pnx_sp0 + (-1792));
        goto L_101723bf;
    }
    edi = loc_74c + 4u;
    loc_754 = xi_ld32(pnx_sp0 + (-1876));
    loc_750 = xi_ld32(pnx_sp0 + (-1872));
    loc_700_f = (double)xi_ldf32(pnx_sp0 + (-1792));
E_10172411:
    xi_st32(pnx_sp0 + (-1876), (uint32_t)(loc_754 + 0x10u));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(loc_750 - 1u));
    if (loc_750 != 1u)
    {
        loc_754 = loc_754 + 0x10u;
        loc_750 = loc_750 - 1u;
        goto L_101723a8;
    }
E_10172427:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(cow_f2bits(loc_700_f)));
    t116 = xi_ld32(pnx_sp0 + (-1788));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(t116));
    t117 = xi_ld32(pnx_sp0 + (-1784));
    xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(t117));
    t118 = xi_ld32(pnx_sp0 + (-1780));
    xi_st32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)(t118));
    t119 = xi_ld32(pnx_sp0 + (-1776));
    xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(t119));
    t120 = xi_ld32(pnx_sp0 + (-1772));
    xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(t120));
    t121 = xi_ld32(pnx_sp0 + (-1768));
    xi_st32(XI_PTR(unsigned char *, edx) + (24), (uint32_t)(t121));
    t122 = xi_ld32(pnx_sp0 + (-1764));
    xi_st32(XI_PTR(unsigned char *, edx) + (28), (uint32_t)(t122));
    t123 = xi_ld32(pnx_sp0 + (-1760));
    xi_st32(XI_PTR(unsigned char *, edx) + (32), (uint32_t)(t123));
    t124 = xi_ld32(pnx_sp0 + (-1756));
    xi_st32(XI_PTR(unsigned char *, edx) + (36), (uint32_t)(t124));
    t125 = xi_ld32(pnx_sp0 + (-1752));
    xi_st32(XI_PTR(unsigned char *, edx) + (40), (uint32_t)(t125));
    t126 = xi_ld32(pnx_sp0 + (-1748));
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(t126));
    t127 = xi_ld32(pnx_sp0 + (-1744));
    xi_st32(XI_PTR(unsigned char *, edx) + (48), (uint32_t)(t127));
    t128 = xi_ld32(pnx_sp0 + (-1740));
    xi_st32(XI_PTR(unsigned char *, edx) + (52), (uint32_t)(t128));
    t129 = xi_ld32(pnx_sp0 + (-1736));
    xi_st32(XI_PTR(unsigned char *, edx) + (56), (uint32_t)(t129));
    t130 = xi_ld32(pnx_sp0 + (-1732));
    xi_st32(XI_PTR(unsigned char *, edx) + (60), (uint32_t)(t130));
    t131 = xi_ld32(XI_PTR(unsigned char *, ecx) + (164));
    xi_st32(XI_PTR(unsigned char *, ecx) + (128), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (132), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (136), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (140), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (144), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (148), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (152), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (156), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (160), (uint32_t)(0x3f800000u));
    t132 = (t131 & 0xfffffffeu) | 2u;
    d133 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, ecx) + (164), (uint32_t)(t132));
    t134 = ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) << 0x10u) >> 0x1fu) & 1u) << 2u ^ (t132 & 0xfffffffbu);
    xi_st32(XI_PTR(unsigned char *, ecx) + (164), (uint32_t)(t134));
    t135 = (uint32_t)((int32_t)((xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) & 0x70000u) << 0xbu) >> 0x1bu) << 3u ^ (t134 & 0xffffffc7u);
    xi_st32(XI_PTR(unsigned char *, ecx) + (164), (uint32_t)(t135));
    t136 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    d137 = xi_fr(pnx_fcw, d133 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_st32(XI_PTR(unsigned char *, ecx) + (168), (uint32_t)(0u));
    t138 = ((uint32_t)((int32_t)(t136 << 0xbu) >> 0x1eu) & 3u) << 0x1au ^ (t135 & 0xf3ffffffu);
    xi_st32(XI_PTR(unsigned char *, ecx) + (164), (uint32_t)(t138));
    xi_st8(XI_PTR(unsigned char *, ecx) + (172), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (173), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (174), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (175), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (176), (uint32_t)(0u));
    d139 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - d137);
    xi_stf32(XI_PTR(unsigned char *, ecx) + (180), (uint32_t)((float)d139));
    xi_st32(pnx_sp0 + (-1792), (uint32_t)(0x3f800000u));
    d140 = xi_fr(pnx_fcw, d137 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_st32(XI_PTR(unsigned char *, ecx) + (188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1788), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1784), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1780), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1776), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1772), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (184), (uint32_t)((float)d140));
    xi_st32(XI_PTR(unsigned char *, eax) + (220), (uint32_t)(eax + 0x148u));
    xi_st32(XI_PTR(unsigned char *, eax) + (216), (uint32_t)(eax + 0xe8u));
    xi_st32(XI_PTR(unsigned char *, eax) + (224), (uint32_t)(eax + 0x190u));
    xi_st16(XI_PTR(unsigned char *, eax) + (230), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, eax) + (228), (uint16_t)(0xcu));
    t141 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(t141));
    xi_st32(pnx_sp0 + (-1768), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1764), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1760), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1756), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1752), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1748), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1744), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1740), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1736), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1732), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(0u));
    d142 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t141)));
    xi_stf32(pnx_sp0 + (-1864), (float)((float)d142));
    d143 = xi_fr(pnx_fcw, sin(cow_bits2f(t141)));
    xi_stf32(pnx_sp0 + (-1856), (float)((float)(double)(float)-d143));
    xi_stf32(pnx_sp0 + (-1832), (float)((float)(double)(float)d143));
    d144 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t141)));
    xi_stf32(pnx_sp0 + (-1824), (float)((float)d144));
    loc_6e8 = 0u;
    loc_6e4 = 0u;
    loc_6e0 = 0u;
    loc_6dc = 0u;
    loc_6d8 = 0x3f800000u;
    loc_6d4 = 0u;
    loc_6d0 = 0u;
    loc_6cc = 0u;
    loc_6c8 = 0u;
    loc_6c4 = 0x3f800000u;
    loc_758 = 0u;
L_101726a5: ;
E_101726a5:
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    ebp = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1600));
    loc_750 = 4u;
L_101726bc: ;
E_101726bc:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    ecx = ebx;
    edx = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    edi = 4u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_101726d8: ;
E_101726d8:
    if (edi != 1u)
    {
        edi = edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        ecx = ecx + 0x10u;
        edx = edx + 4u;
        goto L_101726d8;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
E_101726e7:
    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)((float)x0));
    t145 = xi_ld32(pnx_sp0 + (-1872)) - 1u;
    t146 = xi_ld32(pnx_sp0 + (-1872));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(t145));
    if (t146 != 1u)
    {
        ebx = ebx + 4u;
        ebp = ebp + 4u;
        loc_750 = t145;
        loc_6e8 = xi_ld32(pnx_sp0 + (-1768));
        loc_6e4 = xi_ld32(pnx_sp0 + (-1764));
        loc_6e0 = xi_ld32(pnx_sp0 + (-1760));
        loc_6dc = xi_ld32(pnx_sp0 + (-1756));
        loc_6d8 = xi_ld32(pnx_sp0 + (-1752));
        loc_6d4 = xi_ld32(pnx_sp0 + (-1748));
        loc_6d0 = xi_ld32(pnx_sp0 + (-1744));
        loc_6cc = xi_ld32(pnx_sp0 + (-1740));
        loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
        loc_758 = xi_ld32(pnx_sp0 + (-1880));
        goto L_101726bc;
    }
E_101726fb:
    t147 = xi_ld32(pnx_sp0 + (-1880)) + 0x10u;
    t148 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(t147));
    if ((int32_t)(t148 + 0x10u) < 64)
    {
        loc_6e8 = xi_ld32(pnx_sp0 + (-1768));
        loc_6e4 = xi_ld32(pnx_sp0 + (-1764));
        loc_6e0 = xi_ld32(pnx_sp0 + (-1760));
        loc_6dc = xi_ld32(pnx_sp0 + (-1756));
        loc_6d8 = xi_ld32(pnx_sp0 + (-1752));
        loc_6d4 = xi_ld32(pnx_sp0 + (-1748));
        loc_6d0 = xi_ld32(pnx_sp0 + (-1744));
        loc_6cc = xi_ld32(pnx_sp0 + (-1740));
        loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
        loc_758 = t147;
        goto L_101726a5;
    }
E_1017270b:
    t149 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(pnx_sp0 + (-1864), (uint32_t)(t149));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1712), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1708), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    t150 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(t150));
    t151 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(t151));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(0u));
    loc_758 = 0u;
L_10172840: ;
E_10172840:
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    ebp = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    loc_750 = 4u;
L_10172854: ;
E_10172854:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    ecx = ebx;
    edx = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720));
    edi = 4u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_10172873: ;
E_10172873:
    if (edi != 1u)
    {
        edi = edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        ecx = ecx + 0x10u;
        edx = edx + 4u;
        goto L_10172873;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
E_10172882:
    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)((float)x0));
    t152 = xi_ld32(pnx_sp0 + (-1872)) - 1u;
    t153 = xi_ld32(pnx_sp0 + (-1872));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(t152));
    if (t153 != 1u)
    {
        ebx = ebx + 4u;
        ebp = ebp + 4u;
        loc_750 = t152;
        loc_758 = xi_ld32(pnx_sp0 + (-1880));
        goto L_10172854;
    }
E_10172896:
    t154 = xi_ld32(pnx_sp0 + (-1880)) + 0x10u;
    t155 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(t154));
    if ((int32_t)(t155 + 0x10u) < 64)
    {
        loc_758 = t154;
        goto L_10172840;
    }
E_101728a6:
    t156 = xi_ld32(pnx_sp0 + (-1792));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(t156));
    t157 = xi_ld32(pnx_sp0 + (-1784));
    xi_st32(pnx_sp0 + (-1712), (uint32_t)(t157));
    t158 = xi_ld32(pnx_sp0 + (-1776));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(t158));
    t159 = xi_ld32(pnx_sp0 + (-1768));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(t159));
    t160 = xi_ld32(pnx_sp0 + (-1760));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(t160));
    t161 = xi_ld32(pnx_sp0 + (-1752));
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(t161));
    t162 = xi_ld32(pnx_sp0 + (-1744));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(t162));
    t163 = xi_ld32(pnx_sp0 + (-1736));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t163));
    t164 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(t164));
    t165 = xi_ld32(pnx_sp0 + (-1788));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(t165));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0u));
    t166 = xi_ld32(pnx_sp0 + (-1780));
    xi_st32(pnx_sp0 + (-1708), (uint32_t)(t166));
    t167 = xi_ld32(pnx_sp0 + (-1772));
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(t167));
    t168 = xi_ld32(pnx_sp0 + (-1764));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(t168));
    t169 = xi_ld32(pnx_sp0 + (-1756));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(t169));
    t170 = xi_ld32(pnx_sp0 + (-1748));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(t170));
    t171 = xi_ld32(pnx_sp0 + (-1740));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(t171));
    t172 = xi_ld32(pnx_sp0 + (-1732));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(t172));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(0u));
    d173 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t164)));
    xi_stf32(pnx_sp0 + (-1864), (float)((float)d173));
    d174 = xi_fr(pnx_fcw, sin(cow_bits2f(t164)));
    xi_stf32(pnx_sp0 + (-1856), (float)((float)(double)(float)-d174));
    xi_stf32(pnx_sp0 + (-1832), (float)((float)(double)(float)d174));
    d175 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t164)));
    xi_stf32(pnx_sp0 + (-1824), (float)((float)d175));
    loc_758 = 0u;
L_10172a03: ;
E_10172a03:
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1864));
    ebp = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
    loc_750 = 4u;
L_10172a17: ;
E_10172a17:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    ecx = ebx;
    edx = loc_758 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720));
    edi = 4u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_10172a36: ;
E_10172a36:
    if (edi != 1u)
    {
        edi = edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        ecx = ecx + 0x10u;
        edx = edx + 4u;
        goto L_10172a36;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
E_10172a45:
    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)((float)x0));
    t176 = xi_ld32(pnx_sp0 + (-1872)) - 1u;
    t177 = xi_ld32(pnx_sp0 + (-1872));
    xi_st32(pnx_sp0 + (-1872), (uint32_t)(t176));
    if (t177 != 1u)
    {
        ebx = ebx + 4u;
        ebp = ebp + 4u;
        loc_750 = t176;
        loc_758 = xi_ld32(pnx_sp0 + (-1880));
        goto L_10172a17;
    }
    ebp = ebp + 4u;
E_10172a59:
    t178 = xi_ld32(pnx_sp0 + (-1880)) + 0x10u;
    t179 = xi_ld32(pnx_sp0 + (-1880));
    xi_st32(pnx_sp0 + (-1880), (uint32_t)(t178));
    if ((int32_t)(t179 + 0x10u) < 64)
    {
        loc_758 = t178;
        goto L_10172a03;
    }
E_10172a69:
    xi_st32(pnx_sp0 + (-1864), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1860), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-1856), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1852), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1804), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1800), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-1796), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1712), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1708), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1680), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-1636), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1632), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-1628), (uint32_t)(0xbf000000u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1716));
    edx = eax + 0xecu;
    edi = 8u;
L_10172c13: ;
E_10172c13:
    d180 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1752)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1784)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1768)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-1736)));
    d181 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1756)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1788)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1772)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-1740)));
    d182 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1760)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1792)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1776)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-1744)));
    xi_stf32(pnx_sp0 + (-1604), (float)((float)(double)(float)d180));
    xi_stf32(XI_PTR(unsigned char *, edx) + (-4), (uint32_t)((float)d182));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(cow_f2bits((double)(float)d180)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d181));
    if (edi != 1u)
    {
        ecx = ecx + 0xcu;
        edx = edx + 0xcu;
        edi = edi - 1u;
        goto L_10172c13;
    }
E_10172ca5:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1860));
    edx = eax + 0x14cu;
    edi = 6u;
L_10172cb4: ;
E_10172cb4:
    d183 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1560)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1592)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1576)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-1544)));
    d184 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1564)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1596)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1580)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-1548)));
    d185 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1568)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1600)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1584)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-1552)));
    xi_stf32(pnx_sp0 + (-1604), (float)((float)(double)(float)d183));
    xi_stf32(XI_PTR(unsigned char *, edx) + (-4), (uint32_t)((float)d185));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(cow_f2bits((double)(float)d183)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d184));
    if (edi != 1u)
    {
        ecx = ecx + 0xcu;
        edx = edx + 0xcu;
        edi = edi - 1u;
        goto L_10172cb4;
    }
    ecx = ecx + 0xcu;
    edx = edx + 0xcu;
    edi = edi - 1u;
E_10172d55:
    t186 = xi_ld16(XI_PTR(unsigned char *, eax) + (400));
    t187 = xi_ld16(XI_PTR(unsigned char *, eax) + (406));
    t188 = xi_ld16(XI_PTR(unsigned char *, eax) + (404));
    t189 = xi_ld16(XI_PTR(unsigned char *, eax) + (402));
    xi_st16(XI_PTR(unsigned char *, eax) + (400), (uint16_t)((t186 & 0x8002u) | 2u));
    xi_st16(XI_PTR(unsigned char *, eax) + (402), (uint16_t)((t189 & 0xc003u) | 3u));
    xi_st16(XI_PTR(unsigned char *, eax) + (404), (uint16_t)((t188 & 0xc006u) | 6u));
    xi_st16(XI_PTR(unsigned char *, eax) + (406), (uint16_t)((t187 & 0x8001u) | 1u));
    t190 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (402), (uint16_t)(((t189 & 0xc003u) | 3u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (404), (uint16_t)((((uint32_t)((int32_t)(t190 << 0x17u) >> 0x1fu) << 0xeu ^ t188) & 0x4000u) ^ ((t188 & 0xc006u) | 6u)));
    t191 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t192 = xi_ld16(XI_PTR(unsigned char *, eax) + (412));
    xi_st16(XI_PTR(unsigned char *, eax) + (400), (uint16_t)((uint16_t)((((t186 & 0x8002u) | 2u) & 0x7fffu) ^ (uint32_t)((int32_t)(t191 << 0x18u) >> 0x1cu) << 0xfu)));
    t193 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (402), (uint16_t)((uint16_t)((((t189 & 0xc003u) | 3u) & 0x3fffu) ^ (uint32_t)((int32_t)(t193 << 0x18u) >> 0x1du) << 0xfu)));
    t194 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (404), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t190 << 0x17u) >> 0x1fu) << 0xeu ^ t188) & 0x4000u) ^ ((t188 & 0xc006u) | 6u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t194 << 0x18u) >> 0x1eu) << 0xfu)));
    t195 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t196 = xi_ld16(XI_PTR(unsigned char *, eax) + (408));
    t197 = xi_ld16(XI_PTR(unsigned char *, eax) + (410));
    xi_st16(XI_PTR(unsigned char *, eax) + (406), (uint16_t)((uint16_t)((((t187 & 0x8001u) | 1u) & 0x7fffu) ^ (uint32_t)((int32_t)(t195 << 0x18u) >> 0x1fu) << 0xfu)));
    t198 = xi_ld16(XI_PTR(unsigned char *, eax) + (414));
    xi_st16(XI_PTR(unsigned char *, eax) + (408), (uint16_t)((t196 & 0x8003u) | 3u));
    xi_st16(XI_PTR(unsigned char *, eax) + (410), (uint16_t)((t197 & 0xc007u) | 7u));
    xi_st16(XI_PTR(unsigned char *, eax) + (412), (uint16_t)((t192 & 0xc006u) | 6u));
    xi_st16(XI_PTR(unsigned char *, eax) + (414), (uint16_t)((t198 & 0x8001u) | 1u));
    t199 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (412), (uint16_t)((((uint32_t)((int32_t)(t199 << 0x17u) >> 0x1fu) << 0xeu ^ t192) & 0x4000u) ^ ((t192 & 0xc006u) | 6u)));
    xi_st16(XI_PTR(unsigned char *, eax) + (410), (uint16_t)(((t197 & 0xc007u) | 7u) & 0xbfffu));
    t200 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (408), (uint16_t)((uint16_t)((((t196 & 0x8003u) | 3u) & 0x7fffu) ^ (uint32_t)((int32_t)(t200 << 0x18u) >> 0x1cu) << 0xfu)));
    t201 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (410), (uint16_t)((uint16_t)((((t197 & 0xc007u) | 7u) & 0x3fffu) ^ (uint32_t)((int32_t)(t201 << 0x18u) >> 0x1du) << 0xfu)));
    t202 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (412), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t199 << 0x17u) >> 0x1fu) << 0xeu ^ t192) & 0x4000u) ^ ((t192 & 0xc006u) | 6u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t202 << 0x18u) >> 0x1eu) << 0xfu)));
    t203 = xi_ld16(XI_PTR(unsigned char *, eax) + (416));
    t204 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t205 = xi_ld16(XI_PTR(unsigned char *, eax) + (420));
    xi_st16(XI_PTR(unsigned char *, eax) + (416), (uint16_t)(t203 & 0x8000u));
    t206 = xi_ld16(XI_PTR(unsigned char *, eax) + (422));
    xi_st16(XI_PTR(unsigned char *, eax) + (414), (uint16_t)((uint16_t)((((t198 & 0x8001u) | 1u) & 0x7fffu) ^ (uint32_t)((int32_t)(t204 << 0x18u) >> 0x1fu) << 0xfu)));
    t207 = xi_ld16(XI_PTR(unsigned char *, eax) + (418));
    xi_st16(XI_PTR(unsigned char *, eax) + (418), (uint16_t)((t207 & 0xc002u) | 2u));
    xi_st16(XI_PTR(unsigned char *, eax) + (420), (uint16_t)((t205 & 0xc004u) | 4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (422), (uint16_t)((t206 & 0x8002u) | 2u));
    t208 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t209 = xi_ld16(XI_PTR(unsigned char *, eax) + (416));
    xi_st16(XI_PTR(unsigned char *, eax) + (418), (uint16_t)(((t207 & 0xc002u) | 2u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (420), (uint16_t)((((uint32_t)((int32_t)(t208 << 0x17u) >> 0x1fu) << 0xeu ^ t205) & 0x4000u) ^ ((t205 & 0xc004u) | 4u)));
    t210 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (416), (uint16_t)((uint16_t)((t209 & 0x7fffu) ^ (uint32_t)((int32_t)(t210 << 0x18u) >> 0x1cu) << 0xfu)));
    t211 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (418), (uint16_t)((uint16_t)((((t207 & 0xc002u) | 2u) & 0x3fffu) ^ (uint32_t)((int32_t)(t211 << 0x18u) >> 0x1du) << 0xfu)));
    t212 = xi_ld16(XI_PTR(unsigned char *, eax) + (428));
    t213 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (420), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t208 << 0x17u) >> 0x1fu) << 0xeu ^ t205) & 0x4000u) ^ ((t205 & 0xc004u) | 4u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t213 << 0x18u) >> 0x1eu) << 0xfu)));
    t214 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t215 = xi_ld16(XI_PTR(unsigned char *, eax) + (430));
    t216 = xi_ld16(XI_PTR(unsigned char *, eax) + (426));
    xi_st16(XI_PTR(unsigned char *, eax) + (422), (uint16_t)((uint16_t)((((t206 & 0x8002u) | 2u) & 0x7fffu) ^ (uint32_t)((int32_t)(t214 << 0x18u) >> 0x1fu) << 0xfu)));
    t217 = xi_ld16(XI_PTR(unsigned char *, eax) + (424));
    xi_st16(XI_PTR(unsigned char *, eax) + (424), (uint16_t)((t217 & 0x8002u) | 2u));
    xi_st16(XI_PTR(unsigned char *, eax) + (426), (uint16_t)((t216 & 0xc006u) | 6u));
    xi_st16(XI_PTR(unsigned char *, eax) + (428), (uint16_t)((t212 & 0xc004u) | 4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (430), (uint16_t)((t215 & 0x8002u) | 2u));
    t218 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (426), (uint16_t)(((t216 & 0xc006u) | 6u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (428), (uint16_t)((((uint32_t)((int32_t)(t218 << 0x17u) >> 0x1fu) << 0xeu ^ t212) & 0x4000u) ^ ((t212 & 0xc004u) | 4u)));
    t219 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t220 = xi_ld16(XI_PTR(unsigned char *, eax) + (436));
    xi_st16(XI_PTR(unsigned char *, eax) + (424), (uint16_t)((uint16_t)((((t217 & 0x8002u) | 2u) & 0x7fffu) ^ (uint32_t)((int32_t)(t219 << 0x18u) >> 0x1cu) << 0xfu)));
    t221 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (426), (uint16_t)((uint16_t)((((t216 & 0xc006u) | 6u) & 0x3fffu) ^ (uint32_t)((int32_t)(t221 << 0x18u) >> 0x1du) << 0xfu)));
    t222 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (428), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t218 << 0x17u) >> 0x1fu) << 0xeu ^ t212) & 0x4000u) ^ ((t212 & 0xc004u) | 4u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t222 << 0x18u) >> 0x1eu) << 0xfu)));
    t223 = xi_ld16(XI_PTR(unsigned char *, eax) + (434));
    t224 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (434), (uint16_t)(t223 & 0xc000u));
    t225 = xi_ld16(XI_PTR(unsigned char *, eax) + (432));
    t226 = xi_ld16(XI_PTR(unsigned char *, eax) + (434));
    xi_st16(XI_PTR(unsigned char *, eax) + (430), (uint16_t)((uint16_t)((((t215 & 0x8002u) | 2u) & 0x7fffu) ^ (uint32_t)((int32_t)(t224 << 0x18u) >> 0x1fu) << 0xfu)));
    xi_st16(XI_PTR(unsigned char *, eax) + (432), (uint16_t)((t225 & 0x8001u) | 1u));
    t227 = xi_ld16(XI_PTR(unsigned char *, eax) + (438));
    xi_st16(XI_PTR(unsigned char *, eax) + (436), (uint16_t)((t220 & 0xc005u) | 5u));
    xi_st16(XI_PTR(unsigned char *, eax) + (438), (uint16_t)((t227 & 0x8003u) | 3u));
    t228 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (434), (uint16_t)(t226 & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (436), (uint16_t)((((uint32_t)((int32_t)(t228 << 0x17u) >> 0x1fu) << 0xeu ^ t220) & 0x4000u) ^ ((t220 & 0xc005u) | 5u)));
    t229 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (432), (uint16_t)((uint16_t)((((t225 & 0x8001u) | 1u) & 0x7fffu) ^ (uint32_t)((int32_t)(t229 << 0x18u) >> 0x1cu) << 0xfu)));
    t230 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (434), (uint16_t)((uint16_t)((t226 & 0x3fffu) ^ (uint32_t)((int32_t)(t230 << 0x18u) >> 0x1du) << 0xfu)));
    t231 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (436), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t228 << 0x17u) >> 0x1fu) << 0xeu ^ t220) & 0x4000u) ^ ((t220 & 0xc005u) | 5u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t231 << 0x18u) >> 0x1eu) << 0xfu)));
    t232 = xi_ld16(XI_PTR(unsigned char *, eax) + (440));
    t233 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t234 = xi_ld16(XI_PTR(unsigned char *, eax) + (444));
    xi_st16(XI_PTR(unsigned char *, eax) + (440), (uint16_t)(t232 & 0x8000u));
    t235 = xi_ld16(XI_PTR(unsigned char *, eax) + (446));
    xi_st16(XI_PTR(unsigned char *, eax) + (438), (uint16_t)((uint16_t)((((t227 & 0x8003u) | 3u) & 0x7fffu) ^ (uint32_t)((int32_t)(t233 << 0x18u) >> 0x1fu) << 0xfu)));
    t236 = xi_ld16(XI_PTR(unsigned char *, eax) + (442));
    xi_st16(XI_PTR(unsigned char *, eax) + (442), (uint16_t)((t236 & 0xc004u) | 4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (444), (uint16_t)((t234 & 0xc005u) | 5u));
    xi_st16(XI_PTR(unsigned char *, eax) + (446), (uint16_t)((t235 & 0x8003u) | 3u));
    t237 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t238 = xi_ld16(XI_PTR(unsigned char *, eax) + (440));
    xi_st16(XI_PTR(unsigned char *, eax) + (442), (uint16_t)(((t236 & 0xc004u) | 4u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (444), (uint16_t)((((uint32_t)((int32_t)(t237 << 0x17u) >> 0x1fu) << 0xeu ^ t234) & 0x4000u) ^ ((t234 & 0xc005u) | 5u)));
    t239 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (440), (uint16_t)((uint16_t)((t238 & 0x7fffu) ^ (uint32_t)((int32_t)(t239 << 0x18u) >> 0x1cu) << 0xfu)));
    t240 = xi_ld16(XI_PTR(unsigned char *, eax) + (452));
    t241 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (442), (uint16_t)((uint16_t)((((t236 & 0xc004u) | 4u) & 0x3fffu) ^ (uint32_t)((int32_t)(t241 << 0x18u) >> 0x1du) << 0xfu)));
    t242 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (444), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t237 << 0x17u) >> 0x1fu) << 0xeu ^ t234) & 0x4000u) ^ ((t234 & 0xc005u) | 5u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t242 << 0x18u) >> 0x1eu) << 0xfu)));
    t243 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t244 = xi_ld16(XI_PTR(unsigned char *, eax) + (454));
    t245 = xi_ld16(XI_PTR(unsigned char *, eax) + (450));
    xi_st16(XI_PTR(unsigned char *, eax) + (446), (uint16_t)((uint16_t)((((t235 & 0x8003u) | 3u) & 0x7fffu) ^ (uint32_t)((int32_t)(t243 << 0x18u) >> 0x1fu) << 0xfu)));
    t246 = xi_ld16(XI_PTR(unsigned char *, eax) + (448));
    xi_st16(XI_PTR(unsigned char *, eax) + (448), (uint16_t)((t246 & 0x8003u) | 3u));
    xi_st16(XI_PTR(unsigned char *, eax) + (450), (uint16_t)((t245 & 0xc001u) | 1u));
    xi_st16(XI_PTR(unsigned char *, eax) + (452), (uint16_t)((t240 & 0xc007u) | 7u));
    xi_st16(XI_PTR(unsigned char *, eax) + (454), (uint16_t)((t244 & 0x8004u) | 4u));
    t247 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (450), (uint16_t)(((t245 & 0xc001u) | 1u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (452), (uint16_t)((((uint32_t)((int32_t)(t247 << 0x17u) >> 0x1fu) << 0xeu ^ t240) & 0x4000u) ^ ((t240 & 0xc007u) | 7u)));
    t248 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (448), (uint16_t)((uint16_t)((((t246 & 0x8003u) | 3u) & 0x7fffu) ^ (uint32_t)((int32_t)(t248 << 0x18u) >> 0x1cu) << 0xfu)));
    t249 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (450), (uint16_t)((uint16_t)((((t245 & 0xc001u) | 1u) & 0x3fffu) ^ (uint32_t)((int32_t)(t249 << 0x18u) >> 0x1du) << 0xfu)));
    t250 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (452), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t247 << 0x17u) >> 0x1fu) << 0xeu ^ t240) & 0x4000u) ^ ((t240 & 0xc007u) | 7u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t250 << 0x18u) >> 0x1eu) << 0xfu)));
    t251 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t252 = xi_ld16(XI_PTR(unsigned char *, eax) + (456));
    t253 = xi_ld16(XI_PTR(unsigned char *, eax) + (460));
    t254 = xi_ld16(XI_PTR(unsigned char *, eax) + (458));
    xi_st16(XI_PTR(unsigned char *, eax) + (454), (uint16_t)((uint16_t)((((t244 & 0x8004u) | 4u) & 0x7fffu) ^ (uint32_t)((int32_t)(t251 << 0x18u) >> 0x1fu) << 0xfu)));
    t255 = xi_ld16(XI_PTR(unsigned char *, eax) + (462));
    xi_st16(XI_PTR(unsigned char *, eax) + (456), (uint16_t)((t252 & 0x8001u) | 1u));
    xi_st16(XI_PTR(unsigned char *, eax) + (458), (uint16_t)((t254 & 0xc005u) | 5u));
    xi_st16(XI_PTR(unsigned char *, eax) + (460), (uint16_t)((t253 & 0xc007u) | 7u));
    xi_st16(XI_PTR(unsigned char *, eax) + (462), (uint16_t)((t255 & 0x8004u) | 4u));
    t256 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (458), (uint16_t)(((t254 & 0xc005u) | 5u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (460), (uint16_t)((((uint32_t)((int32_t)(t256 << 0x17u) >> 0x1fu) << 0xeu ^ t253) & 0x4000u) ^ ((t253 & 0xc007u) | 7u)));
    t257 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t258 = xi_ld16(XI_PTR(unsigned char *, eax) + (468));
    xi_st16(XI_PTR(unsigned char *, eax) + (456), (uint16_t)((uint16_t)((((t252 & 0x8001u) | 1u) & 0x7fffu) ^ (uint32_t)((int32_t)(t257 << 0x18u) >> 0x1cu) << 0xfu)));
    t259 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (458), (uint16_t)((uint16_t)((((t254 & 0xc005u) | 5u) & 0x3fffu) ^ (uint32_t)((int32_t)(t259 << 0x18u) >> 0x1du) << 0xfu)));
    t260 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (460), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t256 << 0x17u) >> 0x1fu) << 0xeu ^ t253) & 0x4000u) ^ ((t253 & 0xc007u) | 7u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t260 << 0x18u) >> 0x1eu) << 0xfu)));
    t261 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t262 = xi_ld16(XI_PTR(unsigned char *, eax) + (464));
    t263 = xi_ld16(XI_PTR(unsigned char *, eax) + (466));
    xi_st16(XI_PTR(unsigned char *, eax) + (462), (uint16_t)((uint16_t)((((t255 & 0x8004u) | 4u) & 0x7fffu) ^ (uint32_t)((int32_t)(t261 << 0x18u) >> 0x1fu) << 0xfu)));
    t264 = xi_ld16(XI_PTR(unsigned char *, eax) + (470));
    xi_st16(XI_PTR(unsigned char *, eax) + (464), (uint16_t)((t262 & 0x8006u) | 6u));
    xi_st16(XI_PTR(unsigned char *, eax) + (466), (uint16_t)((t263 & 0xc007u) | 7u));
    xi_st16(XI_PTR(unsigned char *, eax) + (468), (uint16_t)((t258 & 0xc004u) | 4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (470), (uint16_t)((t264 & 0x8005u) | 5u));
    t265 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (466), (uint16_t)(((t263 & 0xc007u) | 7u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (468), (uint16_t)((((uint32_t)((int32_t)(t265 << 0x17u) >> 0x1fu) << 0xeu ^ t258) & 0x4000u) ^ ((t258 & 0xc004u) | 4u)));
    t266 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t267 = xi_ld16(XI_PTR(unsigned char *, eax) + (476));
    xi_st16(XI_PTR(unsigned char *, eax) + (464), (uint16_t)((uint16_t)((((t262 & 0x8006u) | 6u) & 0x7fffu) ^ (uint32_t)((int32_t)(t266 << 0x18u) >> 0x1cu) << 0xfu)));
    t268 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (466), (uint16_t)((uint16_t)((((t263 & 0xc007u) | 7u) & 0x3fffu) ^ (uint32_t)((int32_t)(t268 << 0x18u) >> 0x1du) << 0xfu)));
    t269 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (468), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t265 << 0x17u) >> 0x1fu) << 0xeu ^ t258) & 0x4000u) ^ ((t258 & 0xc004u) | 4u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t269 << 0x18u) >> 0x1eu) << 0xfu)));
    t270 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t271 = xi_ld16(XI_PTR(unsigned char *, eax) + (472));
    t272 = xi_ld16(XI_PTR(unsigned char *, eax) + (474));
    xi_st16(XI_PTR(unsigned char *, eax) + (470), (uint16_t)((uint16_t)((((t264 & 0x8005u) | 5u) & 0x7fffu) ^ (uint32_t)((int32_t)(t270 << 0x18u) >> 0x1fu) << 0xfu)));
    t273 = xi_ld16(XI_PTR(unsigned char *, eax) + (478));
    xi_st16(XI_PTR(unsigned char *, eax) + (472), (uint16_t)((t271 & 0x8007u) | 7u));
    xi_st16(XI_PTR(unsigned char *, eax) + (474), (uint16_t)((t272 & 0xc005u) | 5u));
    xi_st16(XI_PTR(unsigned char *, eax) + (476), (uint16_t)((t267 & 0xc004u) | 4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (478), (uint16_t)((t273 & 0x8005u) | 5u));
    t274 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (474), (uint16_t)(((t272 & 0xc005u) | 5u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (476), (uint16_t)((((uint32_t)((int32_t)(t274 << 0x17u) >> 0x1fu) << 0xeu ^ t267) & 0x4000u) ^ ((t267 & 0xc004u) | 4u)));
    xi_st16(XI_PTR(unsigned char *, eax) + (472), (uint16_t)((uint16_t)((((t271 & 0x8007u) | 7u) & 0x7fffu) ^ (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) << 0x18u) >> 0x1cu) << 0xfu)));
    t275 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (474), (uint16_t)((uint16_t)((((t272 & 0xc005u) | 5u) & 0x3fffu) ^ (uint32_t)((int32_t)(t275 << 0x18u) >> 0x1du) << 0xfu)));
    t276 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (476), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t274 << 0x17u) >> 0x1fu) << 0xeu ^ t267) & 0x4000u) ^ ((t267 & 0xc004u) | 4u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t276 << 0x18u) >> 0x1eu) << 0xfu)));
    t277 = xi_ld16(XI_PTR(unsigned char *, eax) + (480));
    t278 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (480), (uint16_t)(t277 & 0x8000u));
    t279 = xi_ld16(XI_PTR(unsigned char *, eax) + (486));
    xi_st16(XI_PTR(unsigned char *, eax) + (486), (uint16_t)(t279 & 0x8000u));
    t280 = xi_ld16(XI_PTR(unsigned char *, eax) + (482));
    xi_st16(XI_PTR(unsigned char *, eax) + (478), (uint16_t)((uint16_t)((((t273 & 0x8005u) | 5u) & 0x7fffu) ^ (uint32_t)((int32_t)(t278 << 0x18u) >> 0x1fu) << 0xfu)));
    t281 = xi_ld16(XI_PTR(unsigned char *, eax) + (484));
    xi_st16(XI_PTR(unsigned char *, eax) + (482), (uint16_t)((t280 & 0xc001u) | 1u));
    xi_st16(XI_PTR(unsigned char *, eax) + (484), (uint16_t)((t281 & 0xc002u) | 2u));
    t282 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    t283 = xi_ld16(XI_PTR(unsigned char *, eax) + (480));
    xi_st16(XI_PTR(unsigned char *, eax) + (482), (uint16_t)(((t280 & 0xc001u) | 1u) & 0xbfffu));
    t284 = xi_ld16(XI_PTR(unsigned char *, eax) + (486));
    xi_st16(XI_PTR(unsigned char *, eax) + (484), (uint16_t)((((uint32_t)((int32_t)(t282 << 0x17u) >> 0x1fu) << 0xeu ^ t281) & 0x4000u) ^ ((t281 & 0xc002u) | 2u)));
    t285 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (480), (uint16_t)((uint16_t)((t283 & 0x7fffu) ^ (uint32_t)((int32_t)(t285 << 0x18u) >> 0x1cu) << 0xfu)));
    t286 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (482), (uint16_t)((uint16_t)((((t280 & 0xc001u) | 1u) & 0x3fffu) ^ (uint32_t)((int32_t)(t286 << 0x18u) >> 0x1du) << 0xfu)));
    t287 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (484), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t282 << 0x17u) >> 0x1fu) << 0xeu ^ t281) & 0x4000u) ^ ((t281 & 0xc002u) | 2u)) & 0x7fffu) ^ (uint32_t)((int32_t)(t287 << 0x18u) >> 0x1eu) << 0xfu)));
    t288 = xi_ld16(XI_PTR(unsigned char *, eax) + (488));
    t289 = xi_ld16(XI_PTR(unsigned char *, eax) + (490));
    t290 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (486), (uint16_t)((uint16_t)((t284 & 0x7fffu) ^ (uint32_t)((int32_t)(t290 << 0x18u) >> 0x1fu) << 0xfu)));
    xi_st16(XI_PTR(unsigned char *, eax) + (488), (uint16_t)((t288 & 0x8001u) | 1u));
    xi_st16(XI_PTR(unsigned char *, eax) + (490), (uint16_t)((t289 & 0xc003u) | 3u));
    t291 = xi_ld16(XI_PTR(unsigned char *, eax) + (494));
    t292 = xi_ld16(XI_PTR(unsigned char *, eax) + (492));
    xi_st16(XI_PTR(unsigned char *, eax) + (494), (uint16_t)(t291 & 0x8000u));
    t293 = xi_ld16(XI_PTR(unsigned char *, eax) + (494));
    xi_st16(XI_PTR(unsigned char *, eax) + (492), (uint16_t)((t292 & 0xc002u) | 2u));
    t294 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (490), (uint16_t)(((t289 & 0xc003u) | 3u) & 0xbfffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (492), (uint16_t)((((uint32_t)((int32_t)(t294 << 0x17u) >> 0x1fu) << 0xeu ^ t292) & 0x4000u) ^ ((t292 & 0xc002u) | 2u)));
    xi_st16(XI_PTR(unsigned char *, eax) + (488), (uint16_t)((uint16_t)((((t288 & 0x8001u) | 1u) & 0x7fffu) ^ (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) << 0x18u) >> 0x1cu) << 0xfu)));
    t295 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st16(XI_PTR(unsigned char *, eax) + (490), (uint16_t)((uint16_t)((((t289 & 0xc003u) | 3u) & 0x3fffu) ^ (uint32_t)((int32_t)(t295 << 0x18u) >> 0x1du) << 0xfu)));
    xi_st16(XI_PTR(unsigned char *, eax) + (492), (uint16_t)((uint16_t)((((((uint32_t)((int32_t)(t294 << 0x17u) >> 0x1fu) << 0xeu ^ t292) & 0x4000u) ^ ((t292 & 0xc002u) | 2u)) & 0x7fffu) ^ (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) << 0x18u) >> 0x1eu) << 0xfu)));
    xi_st16(XI_PTR(unsigned char *, eax) + (494), (uint16_t)((uint16_t)((t293 & 0x7fffu) ^ (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) << 0x18u) >> 0x1fu) << 0xfu)));
    t296 = xi_ld32(XI_PTR(unsigned char *, arg1) + (216));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(t296));
    if ((int32_t)xi_ld32(pnx_sp0 + (-1724)) <= 0)
    {
        ebx = xi_ld32(pnx_sp0 + (-1724));
    }
    else
    {
        eax = t296;
        ebx = xi_ld32(pnx_sp0 + (-1724));
        loc_6c0 = t296;
E_10173935:
        xi_st32(pnx_sp0 + (-1872), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1524))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1524));
        edx = 0u;
        loc_750 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1524));
L_10173940: ;
E_10173940:
        if (edx != 0u)
        {
E_10173944:
            esi = loc_6c0;
            edi = eax;
            ecx = 0x7cu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = xi_ld32(pnx_sp0 + (-1872));
            loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
        }
E_10173958:
        t297 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t297));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        xi_st32(pnx_sp0 + (-1872), (uint32_t)(ecx + 0x10u));
        if ((int32_t)(edx + 1u) < (int32_t)ebx)
        {
            eax = eax + 0x1f0u;
            edx = edx + 1u;
            loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
            loc_750 = ecx + 0x10u;
            ecx = ecx + 0x10u;
            goto L_10173940;
        }
    }
E_10173974:
    t298 = xi_ld32(pnx_sp0 + (-1896));
    xi_st32(XI_PTR(unsigned char *, arg1) + (212), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-1884));
    *out_esi = xi_ld32(pnx_sp0 + (-1892));
    *out_edi = t298;
    *out_ebp = xi_ld32(pnx_sp0 + (-1888));
    return;
L_10173987: ;
E_10173987:
    goto L_101720d4;
}
