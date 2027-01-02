/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10171930 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step_10171930.h"
#include "Mem_AllocObject_10028640.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step(uint32_t pnx_entry, struct o_10171930_1 *arg1, struct o_10171930_2 *arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_770 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1904)))
#define l_76c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1900)))
#define l_768 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1896)))
#define l_764 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1892)))
#define l_760 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1888)))
#define l_75c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1884)))
#define l_758 (*(float *)(uintptr_t)(xi_my + (-1880)))
#define l_754 (*(float *)(uintptr_t)(xi_my + (-1876)))
#define l_750 (*(float *)(uintptr_t)(xi_my + (-1872)))
#define l_74c (*(float *)(uintptr_t)(xi_my + (-1868)))
#define l_748 (*(struct o_n22277 *)(uintptr_t)(xi_my + (-1864)))
#define l_744 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1860)))
#define l_740 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1856)))
#define l_73c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1852)))
#define l_738 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1848)))
#define l_734 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1844)))
#define l_730 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1840)))
#define l_72c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1836)))
#define l_728 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1832)))
#define l_724 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1828)))
#define l_720 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1824)))
#define l_71c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1820)))
#define l_718 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1816)))
#define l_714 (*(float *)(uintptr_t)(xi_my + (-1812)))
#define l_710 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1808)))
#define l_70c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1804)))
#define l_708 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1800)))
#define l_704 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1796)))
#define l_700 (*(struct o_n22277 *)(uintptr_t)(xi_my + (-1792)))
#define l_6fc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1788)))
#define l_6f8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1784)))
#define l_6f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1780)))
#define l_6f0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1776)))
#define l_6ec (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1772)))
#define l_6e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1768)))
#define l_6e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1764)))
#define l_6e0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1760)))
#define l_6dc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1756)))
#define l_6d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1752)))
#define l_6d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1748)))
#define l_6d0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1744)))
#define l_6cc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1740)))
#define l_6c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1736)))
#define l_6c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1732)))
#define l_6c0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1728)))
#define l_6bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1724)))
#define l_6b8 (*(struct o_n22277 *)(uintptr_t)(xi_my + (-1720)))
#define l_6b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1716)))
#define l_6b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1712)))
#define l_6ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1708)))
#define l_6a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1704)))
#define l_6a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1700)))
#define l_6a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1696)))
#define l_69c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1692)))
#define l_698 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1688)))
#define l_694 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1684)))
#define l_690 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1680)))
#define l_68c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1676)))
#define l_688 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1672)))
#define l_684 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1668)))
#define l_680 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1664)))
#define l_67c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1660)))
#define l_678 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1656)))
#define l_674 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1652)))
#define l_670 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1648)))
#define l_66c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1644)))
#define l_668 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1640)))
#define l_664 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1636)))
#define l_660 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1632)))
#define l_65c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1628)))
#define l_658 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1624)))
#define l_650 (*(float *)(uintptr_t)(xi_my + (-1616)))
#define l_64c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1612)))
#define l_644 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1604)))
#define l_640 (*(struct o_n22277 *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1596)))
#define l_638 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1592)))
#define l_630 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1584)))
#define l_62c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1580)))
#define l_628 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1576)))
#define l_620 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1564)))
#define l_618 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1560)))
#define l_610 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1552)))
#define l_60c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1548)))
#define l_608 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1544)))
#define l_5fc (*(struct o_n22278 *)(uintptr_t)(xi_my + (-1532)))
#else
    struct o_100013c0_t3 l_770;
    struct o_100013c0_t3 l_76c;
    struct o_100013c0_t3 l_768;
    struct o_100013c0_t3 l_764;
    struct o_10005a40_v6732 l_760;
    struct o_100013c0_t3 l_75c;
    float l_758;
    float l_754;
    float l_750;
    float l_74c;
    struct o_n22277 l_748;
    struct o_100013c0_t3 l_744;
    struct o_10005a40_v6653 l_740;
    struct o_100013c0_t3 l_73c;
    struct o_100013c0_t3 l_738;
    struct o_100013c0_t3 l_734;
    struct o_100013c0_t3 l_730;
    struct o_100013c0_t3 l_72c;
    struct o_10005a40_v6653 l_728;
    struct o_100013c0_t3 l_724;
    struct o_10005a40_v6653 l_720;
    struct o_100013c0_t3 l_71c;
    struct o_10005a40_v6653 l_718;
    float l_714;
    struct o_100013c0_t3 l_710;
    struct o_100013c0_t3 l_70c;
    struct o_100013c0_t3 l_708;
    struct o_100013c0_t3 l_704;
    struct o_n22277 l_700;
    struct o_10005a40_v6653 l_6fc;
    struct o_10005a40_v6653 l_6f8;
    struct o_100013c0_t3 l_6f4;
    struct o_10005a40_v6653 l_6f0;
    struct o_10005a40_v6653 l_6ec;
    struct o_10005a40_v6653 l_6e8;
    struct o_100013c0_t3 l_6e4;
    struct o_10005a40_v6653 l_6e0;
    struct o_10005a40_v6653 l_6dc;
    struct o_10005a40_v6653 l_6d8;
    struct o_100013c0_t3 l_6d4;
    struct o_10005a40_v6653 l_6d0;
    struct o_10005a40_v6653 l_6cc;
    struct o_10005a40_v6653 l_6c8;
    struct o_100013c0_t3 l_6c4;
    struct o_10005a40_v6146 l_6c0;
    struct o_10005a40_v6146 l_6bc;
    struct o_n22277 l_6b8;
    struct o_100013c0_t3 l_6b4;
    struct o_100013c0_t3 l_6b0;
    struct o_100013c0_t3 l_6ac;
    struct o_100013c0_t3 l_6a8;
    struct o_100013c0_t3 l_6a4;
    struct o_100013c0_t3 l_6a0;
    struct o_100013c0_t3 l_69c;
    struct o_100013c0_t3 l_698;
    struct o_100013c0_t3 l_694;
    struct o_100013c0_t3 l_690;
    struct o_100013c0_t3 l_68c;
    struct o_100013c0_t3 l_688;
    struct o_100013c0_t3 l_684;
    struct o_100013c0_t3 l_680;
    struct o_100013c0_t3 l_67c;
    struct o_100013c0_t3 l_678;
    struct o_100013c0_t3 l_674;
    struct o_100013c0_t3 l_670;
    struct o_100013c0_t3 l_66c;
    struct o_100013c0_t3 l_668;
    struct o_100013c0_t3 l_664;
    struct o_100013c0_t3 l_660;
    struct o_100013c0_t3 l_65c;
    struct o_10005a40_v6653 l_658;
    float l_650;
    struct o_10005a40_v6653 l_64c;
    struct o_10005a40_v6653 l_644;
    struct o_n22277 l_640;
    struct o_10005a40_v6653 l_63c;
    struct o_10005a40_v6653 l_638;
    struct o_10005a40_v6653 l_630;
    struct o_10005a40_v6653 l_62c;
    struct o_10005a40_v6653 l_628;
    struct o_10005a40_v6653 l_620;
    struct o_10005a40_v6653 l_61c;
    struct o_10005a40_v6653 l_618;
    struct o_10005a40_v6653 l_610;
    struct o_10005a40_v6653 l_60c;
    struct o_10005a40_v6653 l_608;
    struct o_n22278 l_5fc;
#endif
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t loc_6bc;
    uintptr_t loc_6c0;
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
    uintptr_t loc_74c;
    double loc_74c_f;
    uintptr_t loc_750;
    uintptr_t loc_754;
    double loc_754_f;
    uintptr_t loc_758;
    double loc_758_f;
    uint32_t loc_75c;
    uintptr_t loc_760;
    uint32_t loc_764;
    uint32_t loc_768;
    uintptr_t t10;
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
    uintptr_t t141;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uintptr_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uintptr_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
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
    uintptr_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t3;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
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
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_768.f_0;
            in_esi = l_764.f_0;
            in_ebp = l_760.f_0;
            in_ebx = l_75c.f_0;
            *out_ebp = l_760.f_0;
            *out_ebx = l_75c.f_0;
            *out_edi = l_768.f_0;
            *out_esi = l_764.f_0;
            goto E_1017195c;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_768.f_0;
            in_esi = l_764.f_0;
            in_ebp = l_760.f_0;
            in_ebx = l_75c.f_0;
            *out_ebp = l_760.f_0;
            *out_ebx = l_75c.f_0;
            *out_edi = l_768.f_0;
            *out_esi = l_764.f_0;
            goto E_10171972;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_768 = l_768.f_0;
            loc_764 = l_764.f_0;
            loc_760 = l_760.f_0;
            loc_75c = l_75c.f_0;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_700 = *(uint32_t *)&l_700.f_0_4;
            loc_6fc = *(uint32_t *)&l_6fc.f_0;
            loc_6f8 = *(uint32_t *)&l_6f8.f_0;
            loc_6f4 = l_6f4.f_0;
            loc_6f0 = *(uint32_t *)&l_6f0.f_0;
            loc_6ec = *(uint32_t *)&l_6ec.f_0;
            loc_6e8 = *(uint32_t *)&l_6e8.f_0;
            loc_6e4 = l_6e4.f_0;
            loc_6e0 = *(uint32_t *)&l_6e0.f_0;
            loc_6dc = *(uint32_t *)&l_6dc.f_0;
            loc_6d8 = *(uint32_t *)&l_6d8.f_0;
            loc_6d4 = l_6d4.f_0;
            loc_6d0 = *(uint32_t *)&l_6d0.f_0;
            loc_6cc = *(uint32_t *)&l_6cc.f_0;
            loc_6c8 = *(uint32_t *)&l_6c8.f_0;
            loc_6c4 = l_6c4.f_0;
            loc_6bc = l_6bc.f_0;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10171ac1;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_768 = l_768.f_0;
            loc_764 = l_764.f_0;
            loc_760 = l_760.f_0;
            loc_75c = l_75c.f_0;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_700 = *(uint32_t *)&l_700.f_0_4;
            loc_6fc = *(uint32_t *)&l_6fc.f_0;
            loc_6f8 = *(uint32_t *)&l_6f8.f_0;
            loc_6f4 = l_6f4.f_0;
            loc_6f0 = *(uint32_t *)&l_6f0.f_0;
            loc_6ec = *(uint32_t *)&l_6ec.f_0;
            loc_6e8 = *(uint32_t *)&l_6e8.f_0;
            loc_6e4 = l_6e4.f_0;
            loc_6e0 = *(uint32_t *)&l_6e0.f_0;
            loc_6dc = *(uint32_t *)&l_6dc.f_0;
            loc_6d8 = *(uint32_t *)&l_6d8.f_0;
            loc_6d4 = l_6d4.f_0;
            loc_6d0 = *(uint32_t *)&l_6d0.f_0;
            loc_6cc = *(uint32_t *)&l_6cc.f_0;
            loc_6c8 = *(uint32_t *)&l_6c8.f_0;
            loc_6c4 = l_6c4.f_0;
            loc_6bc = l_6bc.f_0;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10171adc;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171af1;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171b00;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_754 = *(uint32_t *)&l_754;
            goto E_10171b13;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            goto E_10171b23;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10171c62;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10171c7d;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171c92;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171ca1;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_754 = *(uint32_t *)&l_754;
            goto E_10171cb4;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            goto E_10171cc4;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10171e16;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10171e31;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171e46;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171e55;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_754 = *(uint32_t *)&l_754;
            goto E_10171e68;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            goto E_10171e78;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_658_f = l_658.f_0;
            loc_650_f = l_650;
            loc_64c_f = l_64c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171f53;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_658_f = l_658.f_0;
            loc_650_f = l_650;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171f6f;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_658_f = l_658.f_0;
            loc_650_f = l_650;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171f7f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_658_f = l_658.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10171f95;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_658_f = l_658.f_0;
            goto E_10171fbf;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_10171fd6;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_10171fea;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_10171ff5;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172012;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172021;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_6bc = l_6bc.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172036;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_6bc = l_6bc.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172046;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_6bc = l_6bc.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017204f;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017205c;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172062;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172069;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017206e;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172072;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017207a;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_6bc = l_6bc.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017209d;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101720ae;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_101720cd;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_101720d4;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_768 = l_768.f_0;
            loc_764 = l_764.f_0;
            loc_760 = l_760.f_0;
            loc_75c = l_75c.f_0;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_101720d8;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_768 = l_768.f_0;
            loc_764 = l_764.f_0;
            loc_760 = l_760.f_0;
            loc_75c = l_75c.f_0;
            loc_758_f = l_758;
            loc_754_f = l_754;
            loc_74c_f = l_74c;
            loc_6bc = l_6bc.f_0;
            loc_658_f = l_658.f_0;
            goto E_101720f6;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1017210f;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_6c0 = l_6c0.f_0;
            loc_6b8_f = l_6b8.f_0_4;
            goto E_101721f2;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_6c0 = l_6c0.f_0;
            loc_6b8_f = l_6b8.f_0_4;
            goto E_1017220f;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_6c0 = l_6c0.f_0;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017222c;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_6c0 = l_6c0.f_0;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017223b;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_6c0 = l_6c0.f_0;
            loc_6b8_f = l_6b8.f_0_4;
            goto E_10172257;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_6c0 = l_6c0.f_0;
            loc_6b8_f = l_6b8.f_0_4;
            goto E_10172262;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_700_f = l_700.f_0_4;
            loc_6c0 = l_6c0.f_0;
            goto E_101723a8;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_700_f = l_700.f_0_4;
            loc_6c0 = l_6c0.f_0;
            goto E_101723bf;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_700 = *(uint32_t *)&l_700.f_0_4;
            loc_6c0 = l_6c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101723d8;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_700 = *(uint32_t *)&l_700.f_0_4;
            loc_6c0 = l_6c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101723e8;
        case 57:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_700_f = l_700.f_0_4;
            loc_6c0 = l_6c0.f_0;
            goto E_10172411;
        case 58:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_754 = *(uint32_t *)&l_754;
            loc_750 = *(uint32_t *)&l_750;
            loc_74c = *(uint32_t *)&l_74c;
            loc_700_f = l_700.f_0_4;
            loc_6c0 = l_6c0.f_0;
            goto E_10172427;
        case 59:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6e8 = *(uint32_t *)&l_6e8.f_0;
            loc_6e4 = l_6e4.f_0;
            loc_6e0 = *(uint32_t *)&l_6e0.f_0;
            loc_6dc = *(uint32_t *)&l_6dc.f_0;
            loc_6d8 = *(uint32_t *)&l_6d8.f_0;
            loc_6d4 = l_6d4.f_0;
            loc_6d0 = *(uint32_t *)&l_6d0.f_0;
            loc_6cc = *(uint32_t *)&l_6cc.f_0;
            loc_6c8 = *(uint32_t *)&l_6c8.f_0;
            loc_6c4 = l_6c4.f_0;
            goto E_101726a5;
        case 60:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6e8 = *(uint32_t *)&l_6e8.f_0;
            loc_6e4 = l_6e4.f_0;
            loc_6e0 = *(uint32_t *)&l_6e0.f_0;
            loc_6dc = *(uint32_t *)&l_6dc.f_0;
            loc_6d8 = *(uint32_t *)&l_6d8.f_0;
            loc_6d4 = l_6d4.f_0;
            loc_6d0 = *(uint32_t *)&l_6d0.f_0;
            loc_6cc = *(uint32_t *)&l_6cc.f_0;
            loc_6c8 = *(uint32_t *)&l_6c8.f_0;
            loc_6c4 = l_6c4.f_0;
            goto E_101726bc;
        case 61:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101726d8;
        case 62:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101726e7;
        case 63:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            goto E_101726fb;
        case 64:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            goto E_1017270b;
        case 65:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10172840;
        case 66:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10172854;
        case 67:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172873;
        case 68:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172882;
        case 69:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            goto E_10172896;
        case 70:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            goto E_101728a6;
        case 71:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10172a03;
        case 72:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10172a17;
        case 73:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172a36;
        case 74:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10172a45;
        case 75:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            goto E_10172a59;
        case 76:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            goto E_10172a69;
        case 77:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_758 = *(uint32_t *)&l_758;
            loc_750 = *(uint32_t *)&l_750;
            loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
            loc_6b4 = l_6b4.f_0;
            loc_6b0 = l_6b0.f_0;
            loc_6ac = l_6ac.f_0;
            loc_6a8 = l_6a8.f_0;
            loc_6a4 = l_6a4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_69c = l_69c.f_0;
            loc_698 = l_698.f_0;
            loc_694 = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = l_68c.f_0;
            loc_688 = l_688.f_0;
            loc_684 = l_684.f_0;
            loc_680 = l_680.f_0;
            loc_67c = l_67c.f_0;
            goto E_10172c13;
        case 78:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10172ca5;
        case 79:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10172cb4;
        case 80:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10172d55;
        case 81:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c0 = l_6c0.f_0;
            goto E_10173935;
        case 82:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            loc_6c0 = l_6c0.f_0;
            goto E_10173940;
        case 83:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            loc_6c0 = l_6c0.f_0;
            goto E_10173944;
        case 84:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            loc_6c0 = l_6c0.f_0;
            goto E_10173958;
        case 85:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_750 = *(uint32_t *)&l_750;
            loc_6c0 = l_6c0.f_0;
            goto E_10173974;
        case 86:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_6bc = l_6bc.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10173987;
        default:
            break;
    }
    l_75c.f_0 = in_ebx;
    l_760.f_0 = in_ebp;
    l_764.f_0 = in_esi;
    l_768.f_0 = in_edi;
    d1 = (double)arg2->f_18;
    l_6bc.f_0 = 0u;
    if ((xi_fsw(d1, (double)g_10336690, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_10171972;
    }
    eax = xi_fsw(d1, (double)g_10336690, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1017195c:;
    d2 = (double)arg2->f_20;
    if ((xi_fsw(d2, (double)g_10336690, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = in_edx;
        loc_75c = in_ebx;
        loc_760 = in_ebp;
        loc_764 = in_esi;
        loc_768 = in_edi;
        goto L_101720d8;
    }
L_10171972:;
E_10171972:;
    t3 = *(uint32_t *)&arg2->f_18;
    *(uint32_t *)&l_700.f_0_4 = t3;
    *(uint32_t *)&l_6b8.f_0_4 = 0x3f800000u;
    l_6b4.f_0 = 0u;
    l_6b0.f_0 = 0u;
    l_6ac.f_0 = 0u;
    l_6a8.f_0 = 0u;
    l_6a4.f_0 = 0x3f800000u;
    l_6a0.f_0 = 0u;
    l_69c.f_0 = 0u;
    l_698.f_0 = 0u;
    l_694.f_0 = 0u;
    l_690.f_0 = 0x3f800000u;
    l_68c.f_0 = 0u;
    l_688.f_0 = 0u;
    l_684.f_0 = 0u;
    l_680.f_0 = 0u;
    l_67c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_6fc.f_0 = 0u;
    *(uint32_t *)&l_6f8.f_0 = 0u;
    l_6f4.f_0 = 0u;
    *(uint32_t *)&l_6f0.f_0 = 0u;
    *(uint32_t *)&l_6e8.f_0 = 0u;
    l_6e4.f_0 = 0u;
    *(uint32_t *)&l_6e0.f_0 = 0u;
    *(uint32_t *)&l_6dc.f_0 = 0u;
    l_6d4.f_0 = 0u;
    *(uint32_t *)&l_6d0.f_0 = 0u;
    *(uint32_t *)&l_6cc.f_0 = 0u;
    *(uint32_t *)&l_6c8.f_0 = 0u;
    l_6c4.f_0 = 0x3f800000u;
    t4 = *(uint32_t *)&arg2->f_1c;
    *(uint32_t *)&l_6ec.f_0 = t4;
    t5 = *(uint32_t *)&arg2->f_20;
    *(uint32_t *)&l_6d8.f_0 = t5;
    *(uint32_t *)&l_758 = 0u;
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
L_10171ac1:;
E_10171ac1:;
    *(uint32_t *)&l_754 = 4u;
    ebx = (uintptr_t)(&l_700);
    ebp = (uintptr_t)(&l_6b8.a_0_1[(int32_t)((uint32_t)loc_758)]);
    edi = (uintptr_t)(&l_748.a_0_1[(int32_t)((uint32_t)loc_758)]);
    loc_754 = 4u;
L_10171adc:;
E_10171adc:;
    d6 = (double)g_103295d8;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    x0 = d6;
L_10171af1:;
E_10171af1:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
        eax = (uintptr_t)(&((struct o_1016c060_v17 *)eax)->p_10);
        ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
        goto L_10171af1;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
E_10171b00:;
    ((struct o_1003d220_v269 *)edi)->f_0 = (float)((float)x0);
    t7 = (*(uint32_t *)&l_754) - 1u;
    t8 = *(uint32_t *)&l_754;
    *(uint32_t *)&l_754 = (uint32_t)t7;
    if (t8 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        edi = (uintptr_t)(&((struct o_1003d220_v269 *)edi)->p_4);
        loc_75c = l_75c.f_0;
        loc_760 = l_760.f_0;
        loc_764 = l_764.f_0;
        loc_768 = l_768.f_0;
        loc_6bc = l_6bc.f_0;
        loc_700 = *(uint32_t *)&l_700.f_0_4;
        loc_6fc = *(uint32_t *)&l_6fc.f_0;
        loc_6f8 = *(uint32_t *)&l_6f8.f_0;
        loc_6f4 = l_6f4.f_0;
        loc_6f0 = *(uint32_t *)&l_6f0.f_0;
        loc_6e8 = *(uint32_t *)&l_6e8.f_0;
        loc_6e4 = l_6e4.f_0;
        loc_6e0 = *(uint32_t *)&l_6e0.f_0;
        loc_6dc = *(uint32_t *)&l_6dc.f_0;
        loc_6d4 = l_6d4.f_0;
        loc_6d0 = *(uint32_t *)&l_6d0.f_0;
        loc_6cc = *(uint32_t *)&l_6cc.f_0;
        loc_6c8 = *(uint32_t *)&l_6c8.f_0;
        loc_6c4 = l_6c4.f_0;
        loc_6ec = *(uint32_t *)&l_6ec.f_0;
        loc_6d8 = *(uint32_t *)&l_6d8.f_0;
        loc_758 = *(uint32_t *)&l_758;
        loc_754 = t7;
        goto L_10171adc;
    }
E_10171b13:;
    t9 = (*(uint32_t *)&l_758) + 0x10u;
    t10 = *(uint32_t *)&l_758;
    *(uint32_t *)&l_758 = (uint32_t)t9;
    if (((int32_t)((uint32_t)t10 + 0x10u)) < 64)
    {
        loc_75c = l_75c.f_0;
        loc_760 = l_760.f_0;
        loc_764 = l_764.f_0;
        loc_768 = l_768.f_0;
        loc_6bc = l_6bc.f_0;
        loc_700 = *(uint32_t *)&l_700.f_0_4;
        loc_6fc = *(uint32_t *)&l_6fc.f_0;
        loc_6f8 = *(uint32_t *)&l_6f8.f_0;
        loc_6f4 = l_6f4.f_0;
        loc_6f0 = *(uint32_t *)&l_6f0.f_0;
        loc_6e8 = *(uint32_t *)&l_6e8.f_0;
        loc_6e4 = l_6e4.f_0;
        loc_6e0 = *(uint32_t *)&l_6e0.f_0;
        loc_6dc = *(uint32_t *)&l_6dc.f_0;
        loc_6d4 = l_6d4.f_0;
        loc_6d0 = *(uint32_t *)&l_6d0.f_0;
        loc_6cc = *(uint32_t *)&l_6cc.f_0;
        loc_6c8 = *(uint32_t *)&l_6c8.f_0;
        loc_6c4 = l_6c4.f_0;
        loc_6ec = *(uint32_t *)&l_6ec.f_0;
        loc_6d8 = *(uint32_t *)&l_6d8.f_0;
        loc_758 = t9;
        goto L_10171ac1;
    }
E_10171b23:;
    t11 = l_744.f_0;
    l_6b4.f_0 = t11;
    t12 = l_738.f_0;
    l_6a8.f_0 = t12;
    t13 = l_72c.f_0;
    l_69c.f_0 = t13;
    t14 = *(uint32_t *)&l_720.f_0;
    l_690.f_0 = t14;
    t15 = *(uint32_t *)&l_714;
    l_684.f_0 = t15;
    t16 = *(uint32_t *)&arg2->f_10;
    *(uint32_t *)&l_754 = (uint32_t)t16;
    t17 = *(uint32_t *)&l_748.f_0_4;
    *(uint32_t *)&l_6b8.f_0_4 = t17;
    t18 = *(uint32_t *)&l_740.f_0;
    l_6b0.f_0 = t18;
    t19 = l_73c.f_0;
    l_6ac.f_0 = t19;
    t20 = l_734.f_0;
    l_6a4.f_0 = t20;
    t21 = l_730.f_0;
    l_6a0.f_0 = t21;
    t22 = *(uint32_t *)&l_728.f_0;
    l_698.f_0 = t22;
    t23 = l_724.f_0;
    l_694.f_0 = t23;
    t24 = l_71c.f_0;
    l_68c.f_0 = t24;
    t25 = *(uint32_t *)&l_718.f_0;
    l_688.f_0 = t25;
    t26 = l_710.f_0;
    l_680.f_0 = t26;
    t27 = l_70c.f_0;
    l_67c.f_0 = t27;
    l_744.f_0 = 0u;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_734.f_0 = 0x3f800000u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    l_724.f_0 = 0u;
    l_71c.f_0 = 0u;
    *(uint32_t *)&l_718.f_0 = 0u;
    *(uint32_t *)&l_714 = 0u;
    l_710.f_0 = 0u;
    l_70c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_758 = 0u;
    d28 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t16))));
    l_748.f_0_4 = (float)((float)d28);
    d29 = xi_fr(pnx_fcw, sin(cow_bits2f((uint32_t)t16)));
    l_740.f_0 = (float)((float)((double)((float)(-d29))));
    l_728.f_0 = (float)((float)((double)((float)d29)));
    d30 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t16))));
    l_720.f_0 = (float)((float)d30);
    loc_758 = 0u;
L_10171c62:;
E_10171c62:;
    *(uint32_t *)&l_754 = 4u;
    ebx = (uintptr_t)(&l_748);
    ebp = (uintptr_t)(&l_6b8.a_0_1[(int32_t)((uint32_t)loc_758)]);
    edi = (uintptr_t)(&l_700.a_0_1[(int32_t)((uint32_t)loc_758)]);
    loc_754 = 4u;
L_10171c7d:;
E_10171c7d:;
    d31 = (double)g_103295d8;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    x0 = d31;
L_10171c92:;
E_10171c92:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
        eax = (uintptr_t)(&((struct o_1016c060_v17 *)eax)->p_10);
        ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
        goto L_10171c92;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
E_10171ca1:;
    ((struct o_1003d220_v269 *)edi)->f_0 = (float)((float)x0);
    t32 = (*(uint32_t *)&l_754) - 1u;
    t33 = *(uint32_t *)&l_754;
    *(uint32_t *)&l_754 = (uint32_t)t32;
    if (t33 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        edi = (uintptr_t)(&((struct o_1003d220_v269 *)edi)->p_4);
        loc_754 = t32;
        loc_758 = *(uint32_t *)&l_758;
        goto L_10171c7d;
    }
E_10171cb4:;
    t34 = (*(uint32_t *)&l_758) + 0x10u;
    t35 = *(uint32_t *)&l_758;
    *(uint32_t *)&l_758 = (uint32_t)t34;
    if (((int32_t)((uint32_t)t35 + 0x10u)) < 64)
    {
        loc_758 = t34;
        goto L_10171c62;
    }
E_10171cc4:;
    t36 = *(uint32_t *)&l_700.f_0_4;
    *(uint32_t *)&l_6b8.f_0_4 = t36;
    t37 = *(uint32_t *)&l_6fc.f_0;
    l_6b4.f_0 = t37;
    t38 = *(uint32_t *)&l_6f8.f_0;
    l_6b0.f_0 = t38;
    t39 = l_6f4.f_0;
    l_6ac.f_0 = t39;
    t40 = *(uint32_t *)&l_6f0.f_0;
    l_6a8.f_0 = t40;
    t41 = *(uint32_t *)&l_6ec.f_0;
    l_6a4.f_0 = t41;
    t42 = *(uint32_t *)&l_6e8.f_0;
    l_6a0.f_0 = t42;
    t43 = l_6e4.f_0;
    l_69c.f_0 = t43;
    t44 = *(uint32_t *)&l_6e0.f_0;
    l_698.f_0 = t44;
    t45 = *(uint32_t *)&l_6dc.f_0;
    l_694.f_0 = t45;
    t46 = *(uint32_t *)&l_6d8.f_0;
    l_690.f_0 = t46;
    t47 = l_6d4.f_0;
    l_68c.f_0 = t47;
    t48 = *(uint32_t *)&l_6d0.f_0;
    l_688.f_0 = t48;
    t49 = *(uint32_t *)&l_6cc.f_0;
    l_684.f_0 = t49;
    t50 = *(uint32_t *)&l_6c8.f_0;
    l_680.f_0 = t50;
    t51 = l_6c4.f_0;
    l_67c.f_0 = t51;
    *(uint32_t *)&l_748.f_0_4 = 0x3f800000u;
    l_744.f_0 = 0u;
    *(uint32_t *)&l_740.f_0 = 0u;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_734.f_0 = 0x3f800000u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    *(uint32_t *)&l_728.f_0 = 0u;
    l_724.f_0 = 0u;
    *(uint32_t *)&l_720.f_0 = 0x3f800000u;
    l_71c.f_0 = 0u;
    l_70c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_718.f_0 = *(uint32_t *)&arg2->f_0;
    t52 = *(uint32_t *)&arg2->f_4;
    *(uint32_t *)&l_714 = (uint32_t)t52;
    t53 = *(uint32_t *)&arg2->f_8;
    l_710.f_0 = t53;
    *(uint32_t *)&l_758 = 0u;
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
L_10171e16:;
E_10171e16:;
    *(uint32_t *)&l_754 = 4u;
    ebx = (uintptr_t)(&l_748);
    ebp = (uintptr_t)(&l_6b8.a_0_1[(int32_t)((uint32_t)loc_758)]);
    edi = (uintptr_t)(&l_700.a_0_1[(int32_t)((uint32_t)loc_758)]);
    loc_754 = 4u;
L_10171e31:;
E_10171e31:;
    d54 = (double)g_103295d8;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    x0 = d54;
L_10171e46:;
E_10171e46:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
        eax = (uintptr_t)(&((struct o_1016c060_v17 *)eax)->p_10);
        ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
        goto L_10171e46;
    }
    edx = (uint32_t)edx - 1u;
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
    ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
E_10171e55:;
    ((struct o_1003d220_v269 *)edi)->f_0 = (float)((float)x0);
    t55 = (*(uint32_t *)&l_754) - 1u;
    t56 = *(uint32_t *)&l_754;
    *(uint32_t *)&l_754 = (uint32_t)t55;
    if (t56 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        edi = (uintptr_t)(&((struct o_1003d220_v269 *)edi)->p_4);
        loc_754 = t55;
        loc_758 = *(uint32_t *)&l_758;
        loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
        loc_6b4 = l_6b4.f_0;
        loc_6b0 = l_6b0.f_0;
        loc_6ac = l_6ac.f_0;
        loc_6a8 = l_6a8.f_0;
        loc_6a4 = l_6a4.f_0;
        loc_6a0 = l_6a0.f_0;
        loc_69c = l_69c.f_0;
        loc_698 = l_698.f_0;
        loc_694 = l_694.f_0;
        loc_690 = l_690.f_0;
        loc_68c = l_68c.f_0;
        loc_688 = l_688.f_0;
        loc_684 = l_684.f_0;
        loc_680 = l_680.f_0;
        loc_67c = l_67c.f_0;
        goto L_10171e31;
    }
E_10171e68:;
    t57 = (*(uint32_t *)&l_758) + 0x10u;
    t58 = *(uint32_t *)&l_758;
    *(uint32_t *)&l_758 = (uint32_t)t57;
    if (((int32_t)((uint32_t)t58 + 0x10u)) < 64)
    {
        loc_758 = t57;
        loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
        loc_6b4 = l_6b4.f_0;
        loc_6b0 = l_6b0.f_0;
        loc_6ac = l_6ac.f_0;
        loc_6a8 = l_6a8.f_0;
        loc_6a4 = l_6a4.f_0;
        loc_6a0 = l_6a0.f_0;
        loc_69c = l_69c.f_0;
        loc_698 = l_698.f_0;
        loc_694 = l_694.f_0;
        loc_690 = l_690.f_0;
        loc_68c = l_68c.f_0;
        loc_688 = l_688.f_0;
        loc_684 = l_684.f_0;
        loc_680 = l_680.f_0;
        loc_67c = l_67c.f_0;
        goto L_10171e16;
    }
    eax = t57;
E_10171e78:;
    d59 = xi_fr(pnx_fcw, ((double)l_6f0.f_0) * ((double)g_103295d8));
    l_754 = (float)((float)((double)((float)d59)));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6e0.f_0) * ((double)g_10376c68)) + xi_fr(pnx_fcw, ((double)l_700.f_0_4) * ((double)g_10376c68))) + ((double)l_6d0.f_0)) + ((double)((float)d59)));
    l_64c.f_0 = (float)((float)((double)((float)d60)));
    d61 = xi_fr(pnx_fcw, ((double)l_6e8.f_0) * ((double)g_103295d8));
    l_758 = (float)((float)((double)((float)d61)));
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6e0.f_0) * ((double)g_10376c70)) + xi_fr(pnx_fcw, ((double)l_700.f_0_4) * ((double)g_10376c70))) + ((double)l_6d0.f_0)) + ((double)((float)d59)));
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6d8.f_0) * ((double)g_10376c68)) + xi_fr(pnx_fcw, ((double)l_6f8.f_0) * ((double)g_10376c68))) + ((double)l_6c8.f_0)) + ((double)((float)d61)));
    l_658.f_0 = (float)((float)((double)((float)d62)));
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6d8.f_0) * ((double)g_10376c70)) + xi_fr(pnx_fcw, ((double)l_6f8.f_0) * ((double)g_10376c70))) + ((double)l_6c8.f_0)) + ((double)((float)d61)));
    l_650 = (float)((float)((double)((float)d64)));
    if ((xi_fsw((double)((float)d60), (double)((float)d62), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)((float)d60), (double)((float)d62), (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_658_f = (double)((float)d62);
        loc_650_f = (double)((float)d64);
        x0 = d63;
    }
    else
    {
        eax = xi_fsw((double)((float)d60), (double)((float)d62), (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_64c_f = (double)((float)d60);
        loc_658_f = (double)((float)d62);
        loc_650_f = (double)((float)d64);
        x0 = d63;
    E_10171f53:;
        l_658.f_0 = (float)((float)((double)((float)loc_64c_f)));
        *(uint32_t *)&l_64c.f_0 = (uint32_t)cow_f2bits(loc_658_f);
        ecx = cow_f2bits(loc_658_f);
        loc_658_f = (double)((float)loc_64c_f);
    }
E_10171f6f:;
    if ((xi_fsw(x0, loc_650_f, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, loc_650_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, loc_650_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
    E_10171f7f:;
        l_750 = (float)((float)((double)((float)x0)));
        *(uint32_t *)&l_650 = (uint32_t)cow_f2bits((double)((float)x0));
        edx = cow_f2bits((double)((float)x0));
        x0 = loc_650_f;
    }
E_10171f95:;
    l_758 = (float)((float)((double)((float)x0)));
    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10336688) + ((double)l_650)) + ((double)g_1032a3a0));
    l_74c = (float)((float)((double)((float)d65)));
    if (!(x0 < ((double)((float)d65))))
    {
        loc_75c = l_75c.f_0;
        loc_760 = l_760.f_0;
        loc_764 = l_764.f_0;
        loc_768 = l_768.f_0;
        goto L_101720d8;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)((float)d65), (*pnx_top), 0u, in_fswx));
    loc_758_f = (double)((float)x0);
    loc_74c_f = (double)((float)d65);
E_10171fbf:;
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10336688) + loc_658_f) + ((double)g_1032a3a0));
    l_754 = (float)((float)((double)((float)d66)));
    loc_754_f = (double)((float)d66);
    loc_6bc = l_6bc.f_0;
L_10171fd6:;
E_10171fd6:;
    d67 = (double)l_650;
    if ((xi_fsw(loc_758_f, d67, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_758_f, d67, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
    E_10171fea:;
        t68 = *(uint32_t *)&l_650;
        *(uint32_t *)&l_758 = (uint32_t)t68;
        eax = t68;
    }
E_10171ff5:;
    d69 = (double)l_64c.f_0;
    if (!(d69 < loc_754_f))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d69, loc_754_f, (*pnx_top), 1u, in_fswx));
        x0 = (double)l_64c.f_0;
        goto L_101720ae;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d69, loc_754_f, (*pnx_top), 1u, in_fswx));
    x0 = (double)l_64c.f_0;
E_10172012:;
    *out_edx = edx;
    d70 = xi_fr(pnx_fcw, ((double)l_758) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d70);
    t71 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t72 = (uint32_t)(*out_edx);
    eax = t71;
    edx = t72;
E_10172021:;
    t73 = l_6bc.f_0;
    ecx = (uint32_t)t73 << 4u;
    ebx = t73;
    ebp = eax;
    edi = (uintptr_t)(&l_5fc.a_0[(int32_t)((uint32_t)t73)]);
    loc_6bc = l_6bc.f_0;
L_10172036:;
E_10172036:;
    d74 = (double)l_658.f_0;
    if ((xi_fsw(x0, d74, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d74, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, d74, (*pnx_top), 1u, in_fswx) & 0x4100u;
    E_10172046:;
        x0 = (double)l_658.f_0;
    }
E_1017204f:;
    *out_ecx = ecx;
    d75 = xi_fr(pnx_fcw, ((double)g_10329ce4) * x0);
    xi_fpush(pnx_st, pnx_top, d75);
    t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t77 = (*out_ecx);
    eax = t76;
    ecx = t77;
E_1017205c:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_1017207a;
    }
E_10172062:;
    ecx = (uintptr_t)(&l_5fc);
    edx = 0u;
L_10172069:;
E_10172069:;
    t78 = ((uint32_t *)ecx)[-1];
    if (t78 != eax)
    {
        goto L_10172072;
    }
E_1017206e:;
    t79 = ((struct o_100013c0_t3 *)ecx)->f_0;
    if (t79 == ebp)
    {
        loc_6bc = l_6bc.f_0;
        goto L_1017209d;
    }
L_10172072:;
E_10172072:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ebx))
    {
        ecx = (uint32_t)ecx + 0x10u;
        edx = (uint32_t)edx + 1u;
        goto L_10172069;
    }
    ecx = (uint32_t)ecx + 0x10u;
L_1017207a:;
E_1017207a:;
    t80 = *(uint32_t *)&l_758;
    *(uint32_t *)&((float *)edi)[-1] = (uint32_t)eax;
    ((float *)edi)[1] = (float)((float)x0);
    *(uint32_t *)&(*((float *)edi)) = (uint32_t)ebp;
    *(uint32_t *)&((float *)edi)[2] = (uint32_t)t80;
    l_6bc.f_0 = (uint32_t)(((uint32_t)ebx) + 1u);
    if (((int32_t)(((uint32_t)ebx) + 1u)) >= 96)
    {
        edx = t80;
        loc_6bc = ((uint32_t)ebx) + 1u;
        ebx = ((uint32_t)ebx) + 1u;
        goto L_10173987;
    }
    edx = t80;
    edi = (uintptr_t)(((float *)edi) + (4));
    loc_6bc = ((uint32_t)ebx) + 1u;
    ebx = ((uint32_t)ebx) + 1u;
L_1017209d:;
E_1017209d:;
    d81 = xi_fr(pnx_fcw, x0 + ((double)g_1032a3a0));
    d82 = (double)l_754;
    if (d81 < d82)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d81, d82, (*pnx_top), 1u, in_fswx));
        x0 = d81;
        goto L_10172036;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d81, d82, (*pnx_top), 1u, in_fswx));
    loc_754_f = (double)l_754;
    loc_658_f = (double)l_658.f_0;
    loc_74c_f = (double)l_74c;
    x0 = d81;
L_101720ae:;
E_101720ae:;
    d83 = xi_fr(pnx_fcw, ((double)l_758) + ((double)g_1032a3a0));
    l_758 = (float)((float)((double)((float)d83)));
    if (d83 < loc_74c_f)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d83, loc_74c_f, (*pnx_top), 0u, in_fswx));
        loc_758_f = (double)((float)d83);
        goto L_10171fd6;
    }
E_101720cd:;
    ebx = (uint32_t)loc_6bc;
L_101720d4:;
E_101720d4:;
    if (((uint32_t)ebx) != 0u)
    {
        loc_75c = l_75c.f_0;
        loc_760 = l_760.f_0;
        loc_764 = l_764.f_0;
        loc_768 = l_768.f_0;
        goto L_101720f6;
    }
    loc_75c = l_75c.f_0;
    loc_760 = l_760.f_0;
    loc_764 = l_764.f_0;
    loc_768 = l_768.f_0;
L_101720d8:;
E_101720d8:;
    ((struct o_100013c0_t3 *)&l_5fc.a_0[0].f_4)->f_0 = *(uint32_t *)&arg2->f_0;
    t84 = *(uint32_t *)&arg2->f_8;
    ((struct o_100013c0_t3 *)&l_5fc.a_0[0].f_8)->f_0 = t84;
    l_6bc.f_0 = 1u;
    ecx = t84;
    loc_6bc = 1u;
L_101720f6:;
E_101720f6:;
    l_76c.f_0 = 4u;
    l_770.f_0 = (uint32_t)((uint32_t)loc_6bc * 0x1f0u);
    t85 = (uint32_t)(XI_AT(-1908) Mem_AllocObject(ecx, (uint32_t)loc_6bc * 0x1f0u, 4u, edx, out_ecx, out_edx));
    eax = t85;
    ebx = (uint32_t)loc_6bc * 0x1f0u;
E_1017210f:;
    arg1->f_d8 = eax;
    t86 = eax;
    edi = t86;
    eax = 0u;
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint32_t *)&l_754 = 4u;
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t87 = (uint32_t)(arg1->f_d8 + 0xd8u);
    t88 = arg1->f_d8;
    t89 = ((struct o_10171930_v764 *)arg1->f_d8)->a_0[0].f_0;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_8 = t87;
    t90 = (t89 & 0xfffff801u) | 1u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_0 = t90;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_4 = t88 + 0x18u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_c = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_18 = 0x3f800000u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_1c = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_20 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_24 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_28 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_2c = 0x3f800000u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_30 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_34 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_38 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_3c = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_40 = 0x3f800000u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_44 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_48 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_4c = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_50 = 0u;
    ((struct o_10171930_v764 *)t88)->a_0[0].f_54 = 0x3f800000u;
    *(uint32_t *)&l_748.f_0_4 = 0x3f800000u;
    l_734.f_0 = 0x3f800000u;
    *(uint32_t *)&l_720.f_0 = 0x3f800000u;
    l_70c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_718.f_0 = *(uint32_t *)&arg2->f_0;
    t91 = *(uint32_t *)&arg2->f_4;
    *(uint32_t *)&l_714 = (uint32_t)t91;
    l_744.f_0 = 0u;
    *(uint32_t *)&l_740.f_0 = 0u;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    *(uint32_t *)&l_728.f_0 = 0u;
    l_724.f_0 = 0u;
    l_71c.f_0 = 0u;
    t92 = *(uint32_t *)&arg2->f_8;
    l_710.f_0 = t92;
    t93 = (uint32_t)((t88 + 0x18u - (uintptr_t)(&l_6b8)) / XI_BY(1, 500) * XI_BY(1, 496));
    *(uint32_t *)&l_750 = (uint32_t)t93;
    eax = t88;
    ecx = t88 + 0x18u;
    ebp = (uintptr_t)(&l_6b8);
    loc_750 = t93;
    loc_6b8_f = (double)l_6b8.f_0_4;
    loc_754 = *(uint32_t *)&l_754;
L_101721f2:;
E_101721f2:;
    *(uint32_t *)&l_74c = 4u;
    l_6c0.f_0 = (uint32_t)((uint32_t)ebp + (uint32_t)loc_750);
    *(uint32_t *)&l_758 = (uint32_t)(uintptr_t)(&l_748);
    loc_74c = 4u;
    loc_6c0 = (uint32_t)ebp + (uint32_t)loc_750;
    loc_758 = (uintptr_t)(&l_748);
L_1017220f:;
E_1017220f:;
    d94 = (double)g_103295d8;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    edx = loc_758;
    ebx = 4u;
    edi = loc_6c0;
    loc_750 = *(uint32_t *)&l_750;
    loc_74c = *(uint32_t *)&l_74c;
    loc_6c0 = l_6c0.f_0;
    loc_758 = *(uint32_t *)&l_758;
    loc_6b8 = *(uint32_t *)&l_6b8.f_0_4;
    x0 = d94;
L_1017222c:;
E_1017222c:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edi)->f_0) * ((double)((struct o_1016c060_v17 *)edx)->f_0)));
        edx = (uintptr_t)(&((struct o_1016c060_v17 *)edx)->p_10);
        edi = (uintptr_t)(&((struct o_1003d220_v269 *)edi)->p_4);
        goto L_1017222c;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edi)->f_0) * ((double)((struct o_1016c060_v17 *)edx)->f_0)));
E_1017223b:;
    ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
    *(uint32_t *)&l_758 = (uint32_t)((uint32_t)loc_758 + 4u);
    *(uint32_t *)&l_74c = (uint32_t)((uint32_t)loc_74c - 1u);
    if (loc_74c != 1u)
    {
        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
        loc_750 = *(uint32_t *)&l_750;
        loc_74c = (uint32_t)loc_74c - 1u;
        loc_6c0 = l_6c0.f_0;
        loc_758 = (uint32_t)loc_758 + 4u;
        loc_6b8_f = (double)l_6b8.f_0_4;
        loc_754 = *(uint32_t *)&l_754;
        goto L_1017220f;
    }
    ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
    loc_750 = *(uint32_t *)&l_750;
    loc_6b8_f = (double)l_6b8.f_0_4;
E_10172257:;
    t95 = (*(uint32_t *)&l_754) - 1u;
    t96 = *(uint32_t *)&l_754;
    *(uint32_t *)&l_754 = (uint32_t)t95;
    if (t96 != 1u)
    {
        loc_754 = t95;
        goto L_101721f2;
    }
E_10172262:;
    ((struct o_10171930_v824 *)ecx)->f_0 = (uint32_t)cow_f2bits(loc_6b8_f);
    t97 = l_6b4.f_0;
    ((struct o_10171930_v824 *)ecx)->f_4 = t97;
    t98 = l_6b0.f_0;
    ((struct o_10171930_v824 *)ecx)->f_8 = t98;
    t99 = l_6ac.f_0;
    ((struct o_10171930_v824 *)ecx)->f_c = t99;
    t100 = l_6a8.f_0;
    ((struct o_10171930_v824 *)ecx)->f_10 = t100;
    t101 = l_6a4.f_0;
    ((struct o_10171930_v824 *)ecx)->f_14 = t101;
    t102 = l_6a0.f_0;
    ((struct o_10171930_v824 *)ecx)->f_18 = t102;
    t103 = l_69c.f_0;
    ((struct o_10171930_v824 *)ecx)->f_1c = t103;
    t104 = l_698.f_0;
    ((struct o_10171930_v824 *)ecx)->f_20 = t104;
    t105 = l_694.f_0;
    ((struct o_10171930_v824 *)ecx)->f_24 = t105;
    t106 = l_690.f_0;
    ((struct o_10171930_v824 *)ecx)->f_28 = t106;
    t107 = l_68c.f_0;
    ((struct o_10171930_v824 *)ecx)->f_2c = t107;
    t108 = l_688.f_0;
    ((struct o_10171930_v824 *)ecx)->f_30 = t108;
    t109 = l_684.f_0;
    ((struct o_10171930_v824 *)ecx)->f_34 = t109;
    t110 = l_680.f_0;
    ((struct o_10171930_v824 *)ecx)->f_38 = t110;
    t111 = l_67c.f_0;
    ((struct o_10171930_v824 *)ecx)->f_3c = t111;
    *(uint32_t *)&l_748.f_0_4 = 0x3f800000u;
    ((struct o_10171930_v824 *)ecx)->f_40 = 0x3f800000u;
    ((struct o_10171930_v824 *)ecx)->f_44 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_48 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_4c = 0u;
    ((struct o_10171930_v824 *)ecx)->f_50 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_54 = 0x3f800000u;
    ((struct o_10171930_v824 *)ecx)->f_58 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_5c = 0u;
    ((struct o_10171930_v824 *)ecx)->f_60 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_64 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_68 = 0x3f800000u;
    ((struct o_10171930_v824 *)ecx)->f_6c = 0u;
    ((struct o_10171930_v824 *)ecx)->f_70 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_74 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_78 = 0u;
    ((struct o_10171930_v824 *)ecx)->f_7c = 0x3f800000u;
    d112 = (double)((float)(-((double)arg2->f_8)));
    l_644.f_0 = (float)((float)d112);
    d113 = (double)((float)(-((double)arg2->f_0)));
    l_718.f_0 = (float)((float)d113);
    l_744.f_0 = 0u;
    *(uint32_t *)&l_740.f_0 = 0u;
    d114 = (double)((float)(-((double)arg2->f_4)));
    l_714 = (float)((float)d114);
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    *(uint32_t *)&l_728.f_0 = 0u;
    l_724.f_0 = 0u;
    l_71c.f_0 = 0u;
    l_710.f_0 = (uint32_t)cow_f2bits(d112);
    l_734.f_0 = 0x3f800000u;
    *(uint32_t *)&l_720.f_0 = 0x3f800000u;
    l_70c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_754 = (uint32_t)(uintptr_t)(&((struct o_10171930_v824 *)ecx)->f_40);
    *(uint32_t *)&l_750 = 4u;
    edx = (uintptr_t)(&((struct o_10171930_v824 *)ecx)->f_40);
    edi = (uintptr_t)(&l_700);
    loc_754 = (uintptr_t)(&((struct o_10171930_v824 *)ecx)->f_40);
    loc_750 = 4u;
    loc_700_f = (double)l_700.f_0_4;
L_101723a8:;
E_101723a8:;
    *(uint32_t *)&l_74c = (uint32_t)edi;
    *(uint32_t *)&l_758 = (uint32_t)(uintptr_t)(&l_748);
    l_6c0.f_0 = 4u;
    loc_74c = edi;
    loc_758 = (uintptr_t)(&l_748);
    loc_6c0 = 4u;
L_101723bf:;
E_101723bf:;
    d115 = (double)g_103295d8;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    ebx = 4u;
    ebp = loc_754;
    edi = *(uint32_t *)&l_758;
    loc_754 = *(uint32_t *)&l_754;
    loc_750 = *(uint32_t *)&l_750;
    loc_74c = *(uint32_t *)&l_74c;
    loc_758 = *(uint32_t *)&l_758;
    loc_6c0 = l_6c0.f_0;
    loc_700 = *(uint32_t *)&l_700.f_0_4;
    x0 = d115;
L_101723d8:;
E_101723d8:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ebp)->f_0) * ((double)((struct o_1016c060_v17 *)edi)->f_0)));
        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
        edi = (uintptr_t)(&((struct o_1016c060_v17 *)edi)->p_10);
        goto L_101723d8;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ebp)->f_0) * ((double)((struct o_1016c060_v17 *)edi)->f_0)));
E_101723e8:;
    ((struct o_1003d220_v269 *)loc_74c)->f_0 = (float)((float)x0);
    *(uint32_t *)&l_74c = (uint32_t)(uintptr_t)(&((struct o_1003d220_v269 *)loc_74c)->p_4);
    *(uint32_t *)&l_758 = (uint32_t)((uint32_t)loc_758 + 4u);
    l_6c0.f_0 = (uint32_t)((uint32_t)loc_6c0 - 1u);
    if (loc_6c0 != 1u)
    {
        edi = (uintptr_t)(&((struct o_1003d220_v269 *)loc_74c)->p_4);
        loc_754 = *(uint32_t *)&l_754;
        loc_750 = *(uint32_t *)&l_750;
        loc_74c = (uintptr_t)(&((struct o_1003d220_v269 *)loc_74c)->p_4);
        loc_758 = (uint32_t)loc_758 + 4u;
        loc_6c0 = (uint32_t)loc_6c0 - 1u;
        loc_700_f = (double)l_700.f_0_4;
        goto L_101723bf;
    }
    edi = (uintptr_t)(&((struct o_1003d220_v269 *)loc_74c)->p_4);
    loc_754 = *(uint32_t *)&l_754;
    loc_750 = *(uint32_t *)&l_750;
    loc_700_f = (double)l_700.f_0_4;
E_10172411:;
    *(uint32_t *)&l_754 = (uint32_t)((uint32_t)loc_754 + 0x10u);
    *(uint32_t *)&l_750 = (uint32_t)((uint32_t)loc_750 - 1u);
    if (loc_750 != 1u)
    {
        loc_754 = (uint32_t)loc_754 + 0x10u;
        loc_750 = (uint32_t)loc_750 - 1u;
        goto L_101723a8;
    }
E_10172427:;
    ((struct o_10003890_v407 *)edx)->f_0 = (uint32_t)cow_f2bits(loc_700_f);
    t116 = *(uint32_t *)&l_6fc.f_0;
    ((struct o_10003890_v407 *)edx)->f_4 = t116;
    t117 = *(uint32_t *)&l_6f8.f_0;
    ((struct o_10003890_v407 *)edx)->f_8 = t117;
    t118 = l_6f4.f_0;
    ((struct o_10003890_v407 *)edx)->f_c = t118;
    t119 = *(uint32_t *)&l_6f0.f_0;
    ((struct o_10003890_v407 *)edx)->f_10 = t119;
    t120 = *(uint32_t *)&l_6ec.f_0;
    ((struct o_10003890_v407 *)edx)->f_14 = t120;
    t121 = *(uint32_t *)&l_6e8.f_0;
    ((struct o_10003890_v407 *)edx)->f_18 = t121;
    t122 = l_6e4.f_0;
    ((struct o_10003890_v407 *)edx)->f_1c = t122;
    t123 = *(uint32_t *)&l_6e0.f_0;
    ((struct o_10003890_v407 *)edx)->f_20 = t123;
    t124 = *(uint32_t *)&l_6dc.f_0;
    ((struct o_10003890_v407 *)edx)->f_24 = t124;
    t125 = *(uint32_t *)&l_6d8.f_0;
    ((struct o_10003890_v407 *)edx)->f_28 = t125;
    t126 = l_6d4.f_0;
    ((struct o_10003890_v407 *)edx)->f_2c = t126;
    t127 = *(uint32_t *)&l_6d0.f_0;
    ((struct o_10003890_v407 *)edx)->f_30 = t127;
    t128 = *(uint32_t *)&l_6cc.f_0;
    ((struct o_10003890_v407 *)edx)->f_34 = t128;
    t129 = *(uint32_t *)&l_6c8.f_0;
    ((struct o_10003890_v407 *)edx)->f_38 = t129;
    t130 = l_6c4.f_0;
    ((struct o_10003890_v407 *)edx)->f_3c = t130;
    t131 = ((struct o_10171930_v935 *)ecx)->f_a4;
    ((struct o_10171930_v935 *)ecx)->f_80 = 0x3f800000u;
    ((struct o_10171930_v935 *)ecx)->f_84 = 0u;
    ((struct o_10171930_v935 *)ecx)->f_88 = 0u;
    ((struct o_10171930_v935 *)ecx)->f_8c = 0u;
    ((struct o_10171930_v935 *)ecx)->f_90 = 0x3f800000u;
    ((struct o_10171930_v935 *)ecx)->f_94 = 0u;
    ((struct o_10171930_v935 *)ecx)->f_98 = 0u;
    ((struct o_10171930_v935 *)ecx)->f_9c = 0u;
    ((struct o_10171930_v935 *)ecx)->f_a0 = 0x3f800000u;
    t132 = (t131 & 0xfffffffeu) | 2u;
    d133 = (double)arg2->f_1c;
    ((struct o_10171930_v935 *)ecx)->f_a4 = t132;
    t134 = ((((uint32_t)(((int32_t)(arg2->f_30 << 0x10u)) >> 0x1fu)) & 1u) << 2u) ^ (t132 & 0xfffffffbu);
    ((struct o_10171930_v935 *)ecx)->f_a4 = t134;
    t135 = (((uint32_t)(((int32_t)((arg2->f_30 & 0x70000u) << 0xbu)) >> 0x1bu)) << 3u) ^ (t134 & 0xffffffc7u);
    ((struct o_10171930_v935 *)ecx)->f_a4 = t135;
    t136 = arg2->f_30;
    d137 = xi_fr(pnx_fcw, d133 * ((double)g_10329a08));
    ((struct o_10171930_v935 *)ecx)->f_a8 = 0u;
    t138 = ((((uint32_t)(((int32_t)(t136 << 0xbu)) >> 0x1eu)) & 3u) << 0x1au) ^ (t135 & 0xf3ffffffu);
    ((struct o_10171930_v935 *)ecx)->f_a4 = t138;
    ((struct o_10171930_v935 *)ecx)->f_ac = (uint8_t)0u;
    ((struct o_10171930_v935 *)ecx)->f_ad = (uint8_t)0u;
    ((struct o_10171930_v935 *)ecx)->f_ae = (uint8_t)0u;
    ((struct o_10171930_v935 *)ecx)->f_af = (uint8_t)0u;
    ((struct o_10171930_v935 *)ecx)->f_b0 = 0u;
    d139 = xi_fr(pnx_fcw, ((double)arg2->f_4) - d137);
    ((struct o_10171930_v935 *)ecx)->f_b4 = (float)((float)d139);
    *(uint32_t *)&l_700.f_0_4 = 0x3f800000u;
    d140 = xi_fr(pnx_fcw, d137 + ((double)arg2->f_4));
    ((struct o_10171930_v935 *)ecx)->f_bc = 0u;
    *(uint32_t *)&l_6fc.f_0 = 0u;
    *(uint32_t *)&l_6f8.f_0 = 0u;
    l_6f4.f_0 = 0u;
    *(uint32_t *)&l_6f0.f_0 = 0u;
    *(uint32_t *)&l_6ec.f_0 = 0x3f800000u;
    ((struct o_10171930_v935 *)ecx)->f_b8 = (float)((float)d140);
    ((struct o_10171930_v973 *)eax)->f_dc = (uintptr_t)(&((struct o_10171930_v973 *)eax)->p_148);
    ((struct o_10171930_v973 *)eax)->f_d8 = (uintptr_t)(&((struct o_10171930_v973 *)eax)->p_e8);
    ((struct o_10171930_v973 *)eax)->f_e0 = (uintptr_t)(&((struct o_10171930_v973 *)eax)->p_190);
    ((struct o_10171930_v973 *)eax)->f_e6 = (uint16_t)1u;
    ((struct o_10171930_v973 *)eax)->f_e4 = (uint16_t)0xcu;
    t141 = *(uint32_t *)&arg2->f_10;
    *(uint32_t *)&l_750 = (uint32_t)t141;
    *(uint32_t *)&l_6e8.f_0 = 0u;
    l_6e4.f_0 = 0u;
    *(uint32_t *)&l_6e0.f_0 = 0u;
    *(uint32_t *)&l_6dc.f_0 = 0u;
    *(uint32_t *)&l_6d8.f_0 = 0x3f800000u;
    l_6d4.f_0 = 0u;
    *(uint32_t *)&l_6d0.f_0 = 0u;
    *(uint32_t *)&l_6cc.f_0 = 0u;
    *(uint32_t *)&l_6c8.f_0 = 0u;
    l_6c4.f_0 = 0x3f800000u;
    l_744.f_0 = 0u;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_734.f_0 = 0x3f800000u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    l_724.f_0 = 0u;
    l_71c.f_0 = 0u;
    *(uint32_t *)&l_718.f_0 = 0u;
    *(uint32_t *)&l_714 = 0u;
    l_710.f_0 = 0u;
    l_70c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_758 = 0u;
    d142 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t141))));
    l_748.f_0_4 = (float)((float)d142);
    d143 = xi_fr(pnx_fcw, sin(cow_bits2f((uint32_t)t141)));
    l_740.f_0 = (float)((float)((double)((float)(-d143))));
    l_728.f_0 = (float)((float)((double)((float)d143)));
    d144 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t141))));
    l_720.f_0 = (float)((float)d144);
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
L_101726a5:;
E_101726a5:;
    *(uint32_t *)&l_750 = 4u;
    ebx = (uintptr_t)(&l_748);
    ebp = (uintptr_t)(&l_640.a_0_1[(int32_t)((uint32_t)loc_758)]);
    loc_750 = 4u;
L_101726bc:;
E_101726bc:;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    ecx = ebx;
    edx = (uintptr_t)(&l_700.a_0_1[(int32_t)((uint32_t)loc_758)]);
    edi = 4u;
    x0 = (double)g_103295d8;
L_101726d8:;
E_101726d8:;
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edx)->f_0) * ((double)((struct o_1016c060_v17 *)ecx)->f_0)));
        ecx = (uintptr_t)(&((struct o_1016c060_v17 *)ecx)->p_10);
        edx = (uintptr_t)(&((struct o_1003d220_v269 *)edx)->p_4);
        goto L_101726d8;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edx)->f_0) * ((double)((struct o_1016c060_v17 *)ecx)->f_0)));
E_101726e7:;
    ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
    t145 = (*(uint32_t *)&l_750) - 1u;
    t146 = *(uint32_t *)&l_750;
    *(uint32_t *)&l_750 = (uint32_t)t145;
    if (t146 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
        loc_750 = t145;
        loc_6e8 = *(uint32_t *)&l_6e8.f_0;
        loc_6e4 = l_6e4.f_0;
        loc_6e0 = *(uint32_t *)&l_6e0.f_0;
        loc_6dc = *(uint32_t *)&l_6dc.f_0;
        loc_6d8 = *(uint32_t *)&l_6d8.f_0;
        loc_6d4 = l_6d4.f_0;
        loc_6d0 = *(uint32_t *)&l_6d0.f_0;
        loc_6cc = *(uint32_t *)&l_6cc.f_0;
        loc_6c8 = *(uint32_t *)&l_6c8.f_0;
        loc_6c4 = l_6c4.f_0;
        loc_758 = *(uint32_t *)&l_758;
        goto L_101726bc;
    }
E_101726fb:;
    t147 = (*(uint32_t *)&l_758) + 0x10u;
    t148 = *(uint32_t *)&l_758;
    *(uint32_t *)&l_758 = (uint32_t)t147;
    if (((int32_t)((uint32_t)t148 + 0x10u)) < 64)
    {
        loc_6e8 = *(uint32_t *)&l_6e8.f_0;
        loc_6e4 = l_6e4.f_0;
        loc_6e0 = *(uint32_t *)&l_6e0.f_0;
        loc_6dc = *(uint32_t *)&l_6dc.f_0;
        loc_6d8 = *(uint32_t *)&l_6d8.f_0;
        loc_6d4 = l_6d4.f_0;
        loc_6d0 = *(uint32_t *)&l_6d0.f_0;
        loc_6cc = *(uint32_t *)&l_6cc.f_0;
        loc_6c8 = *(uint32_t *)&l_6c8.f_0;
        loc_6c4 = l_6c4.f_0;
        loc_758 = t147;
        goto L_101726a5;
    }
E_1017270b:;
    t149 = *(uint32_t *)&arg2->f_18;
    *(uint32_t *)&l_748.f_0_4 = t149;
    *(uint32_t *)&l_6b8.f_0_4 = 0x3f800000u;
    l_6b4.f_0 = 0u;
    l_6b0.f_0 = 0u;
    l_6ac.f_0 = 0u;
    l_6a8.f_0 = 0u;
    l_6a4.f_0 = 0x3f800000u;
    l_6a0.f_0 = 0u;
    l_69c.f_0 = 0u;
    l_698.f_0 = 0u;
    l_694.f_0 = 0u;
    l_690.f_0 = 0x3f800000u;
    l_68c.f_0 = 0u;
    l_688.f_0 = 0u;
    l_684.f_0 = 0u;
    l_680.f_0 = 0u;
    l_67c.f_0 = 0x3f800000u;
    l_744.f_0 = 0u;
    *(uint32_t *)&l_740.f_0 = 0u;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    *(uint32_t *)&l_728.f_0 = 0u;
    l_724.f_0 = 0u;
    l_71c.f_0 = 0u;
    *(uint32_t *)&l_718.f_0 = 0u;
    *(uint32_t *)&l_714 = 0u;
    l_710.f_0 = 0u;
    l_70c.f_0 = 0x3f800000u;
    t150 = *(uint32_t *)&arg2->f_1c;
    l_734.f_0 = t150;
    t151 = *(uint32_t *)&arg2->f_20;
    *(uint32_t *)&l_720.f_0 = t151;
    *(uint32_t *)&l_758 = 0u;
    loc_758 = 0u;
L_10172840:;
E_10172840:;
    *(uint32_t *)&l_750 = 4u;
    ebx = (uintptr_t)(&l_748);
    ebp = (uintptr_t)(&l_700.a_0_1[(int32_t)((uint32_t)loc_758)]);
    loc_750 = 4u;
L_10172854:;
E_10172854:;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    ecx = ebx;
    edx = (uintptr_t)(&l_6b8.a_0_1[(int32_t)((uint32_t)loc_758)]);
    edi = 4u;
    x0 = (double)g_103295d8;
L_10172873:;
E_10172873:;
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edx)->f_0) * ((double)((struct o_1016c060_v17 *)ecx)->f_0)));
        ecx = (uintptr_t)(&((struct o_1016c060_v17 *)ecx)->p_10);
        edx = (uintptr_t)(&((struct o_1003d220_v269 *)edx)->p_4);
        goto L_10172873;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edx)->f_0) * ((double)((struct o_1016c060_v17 *)ecx)->f_0)));
E_10172882:;
    ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
    t152 = (*(uint32_t *)&l_750) - 1u;
    t153 = *(uint32_t *)&l_750;
    *(uint32_t *)&l_750 = (uint32_t)t152;
    if (t153 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
        loc_750 = t152;
        loc_758 = *(uint32_t *)&l_758;
        goto L_10172854;
    }
E_10172896:;
    t154 = (*(uint32_t *)&l_758) + 0x10u;
    t155 = *(uint32_t *)&l_758;
    *(uint32_t *)&l_758 = (uint32_t)t154;
    if (((int32_t)((uint32_t)t155 + 0x10u)) < 64)
    {
        loc_758 = t154;
        goto L_10172840;
    }
E_101728a6:;
    t156 = *(uint32_t *)&l_700.f_0_4;
    *(uint32_t *)&l_6b8.f_0_4 = t156;
    t157 = *(uint32_t *)&l_6f8.f_0;
    l_6b0.f_0 = t157;
    t158 = *(uint32_t *)&l_6f0.f_0;
    l_6a8.f_0 = t158;
    t159 = *(uint32_t *)&l_6e8.f_0;
    l_6a0.f_0 = t159;
    t160 = *(uint32_t *)&l_6e0.f_0;
    l_698.f_0 = t160;
    t161 = *(uint32_t *)&l_6d8.f_0;
    l_690.f_0 = t161;
    t162 = *(uint32_t *)&l_6d0.f_0;
    l_688.f_0 = t162;
    t163 = *(uint32_t *)&l_6c8.f_0;
    l_680.f_0 = t163;
    t164 = *(uint32_t *)&arg2->f_10;
    *(uint32_t *)&l_750 = (uint32_t)t164;
    t165 = *(uint32_t *)&l_6fc.f_0;
    l_6b4.f_0 = t165;
    l_744.f_0 = 0u;
    t166 = l_6f4.f_0;
    l_6ac.f_0 = t166;
    t167 = *(uint32_t *)&l_6ec.f_0;
    l_6a4.f_0 = t167;
    t168 = l_6e4.f_0;
    l_69c.f_0 = t168;
    t169 = *(uint32_t *)&l_6dc.f_0;
    l_694.f_0 = t169;
    t170 = l_6d4.f_0;
    l_68c.f_0 = t170;
    t171 = *(uint32_t *)&l_6cc.f_0;
    l_684.f_0 = t171;
    t172 = l_6c4.f_0;
    l_67c.f_0 = t172;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_734.f_0 = 0x3f800000u;
    l_730.f_0 = 0u;
    l_72c.f_0 = 0u;
    l_724.f_0 = 0u;
    l_71c.f_0 = 0u;
    *(uint32_t *)&l_718.f_0 = 0u;
    *(uint32_t *)&l_714 = 0u;
    l_710.f_0 = 0u;
    l_70c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_758 = 0u;
    d173 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t164))));
    l_748.f_0_4 = (float)((float)d173);
    d174 = xi_fr(pnx_fcw, sin(cow_bits2f((uint32_t)t164)));
    l_740.f_0 = (float)((float)((double)((float)(-d174))));
    l_728.f_0 = (float)((float)((double)((float)d174)));
    d175 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t164))));
    l_720.f_0 = (float)((float)d175);
    loc_758 = 0u;
L_10172a03:;
E_10172a03:;
    *(uint32_t *)&l_750 = 4u;
    ebx = (uintptr_t)(&l_748);
    ebp = (uintptr_t)(&l_700.a_0_1[(int32_t)((uint32_t)loc_758)]);
    loc_750 = 4u;
L_10172a17:;
E_10172a17:;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    ecx = ebx;
    edx = (uintptr_t)(&l_6b8.a_0_1[(int32_t)((uint32_t)loc_758)]);
    edi = 4u;
    x0 = (double)g_103295d8;
L_10172a36:;
E_10172a36:;
    if (edi != 1u)
    {
        edi = (uint32_t)edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edx)->f_0) * ((double)((struct o_1016c060_v17 *)ecx)->f_0)));
        ecx = (uintptr_t)(&((struct o_1016c060_v17 *)ecx)->p_10);
        edx = (uintptr_t)(&((struct o_1003d220_v269 *)edx)->p_4);
        goto L_10172a36;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edx)->f_0) * ((double)((struct o_1016c060_v17 *)ecx)->f_0)));
E_10172a45:;
    ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
    t176 = (*(uint32_t *)&l_750) - 1u;
    t177 = *(uint32_t *)&l_750;
    *(uint32_t *)&l_750 = (uint32_t)t176;
    if (t177 != 1u)
    {
        ebx = (uint32_t)ebx + 4u;
        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
        loc_750 = t176;
        loc_758 = *(uint32_t *)&l_758;
        goto L_10172a17;
    }
    ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
E_10172a59:;
    t178 = (*(uint32_t *)&l_758) + 0x10u;
    t179 = *(uint32_t *)&l_758;
    *(uint32_t *)&l_758 = (uint32_t)t178;
    if (((int32_t)((uint32_t)t179 + 0x10u)) < 64)
    {
        loc_758 = t178;
        goto L_10172a03;
    }
E_10172a69:;
    *(uint32_t *)&l_748.f_0_4 = 0u;
    l_744.f_0 = 0xbf800000u;
    *(uint32_t *)&l_740.f_0 = 0u;
    l_73c.f_0 = 0u;
    l_738.f_0 = 0u;
    l_734.f_0 = 0xbf800000u;
    l_730.f_0 = 0xbf800000u;
    l_72c.f_0 = 0u;
    *(uint32_t *)&l_728.f_0 = 0u;
    l_724.f_0 = 0u;
    *(uint32_t *)&l_720.f_0 = 0u;
    l_71c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_718.f_0 = 0x3f800000u;
    *(uint32_t *)&l_714 = 0u;
    l_710.f_0 = 0u;
    l_70c.f_0 = 0u;
    l_708.f_0 = 0x3f800000u;
    l_704.f_0 = 0u;
    *(uint32_t *)&l_6b8.f_0_4 = 0xbf000000u;
    l_6b4.f_0 = 0xbf000000u;
    l_6b0.f_0 = 0x3f000000u;
    l_6ac.f_0 = 0x3f000000u;
    l_6a8.f_0 = 0xbf000000u;
    l_6a4.f_0 = 0x3f000000u;
    l_6a0.f_0 = 0xbf000000u;
    l_69c.f_0 = 0xbf000000u;
    l_698.f_0 = 0xbf000000u;
    l_694.f_0 = 0x3f000000u;
    l_690.f_0 = 0xbf000000u;
    l_68c.f_0 = 0xbf000000u;
    l_688.f_0 = 0xbf000000u;
    l_684.f_0 = 0x3f000000u;
    l_680.f_0 = 0x3f000000u;
    l_67c.f_0 = 0x3f000000u;
    l_678.f_0 = 0x3f000000u;
    l_674.f_0 = 0x3f000000u;
    l_670.f_0 = 0xbf000000u;
    l_66c.f_0 = 0x3f000000u;
    l_668.f_0 = 0xbf000000u;
    l_664.f_0 = 0x3f000000u;
    l_660.f_0 = 0x3f000000u;
    l_65c.f_0 = 0xbf000000u;
    ecx = (uintptr_t)(&l_6b4);
    edx = (uint32_t)eax + 0xecu;
    edi = 8u;
L_10172c13:;
E_10172c13:;
    d180 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6d8.f_0) * ((double)((struct o_10171930_v1078 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)l_6f8.f_0) * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_10171930_v1078 *)ecx) - 4))->f_0))) + xi_fr(pnx_fcw, ((double)l_6e8.f_0) * ((double)((struct o_10171930_v1078 *)ecx)->f_0))) + ((double)l_6c8.f_0));
    d181 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6dc.f_0) * ((double)((struct o_10171930_v1078 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)l_6fc.f_0) * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_10171930_v1078 *)ecx) - 4))->f_0))) + xi_fr(pnx_fcw, ((double)l_6ec.f_0) * ((double)((struct o_10171930_v1078 *)ecx)->f_0))) + ((double)l_6cc.f_0));
    d182 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6e0.f_0) * ((double)((struct o_10171930_v1078 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)l_700.f_0_4) * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_10171930_v1078 *)ecx) - 4))->f_0))) + xi_fr(pnx_fcw, ((double)l_6f0.f_0) * ((double)((struct o_10171930_v1078 *)ecx)->f_0))) + ((double)l_6d0.f_0));
    l_644.f_0 = (float)((float)((double)((float)d180)));
    ((float *)edx)[-1] = (float)((float)d182);
    *(uint32_t *)&((float *)edx)[1] = (uint32_t)cow_f2bits((double)((float)d180));
    *((float *)edx) = (float)((float)d181);
    if (edi != 1u)
    {
        ecx = (uintptr_t)(&((struct o_10171930_v1078 *)ecx)->p_c);
        edx = (uintptr_t)(((float *)edx) + (3));
        edi = (uint32_t)edi - 1u;
        goto L_10172c13;
    }
E_10172ca5:;
    ecx = (uintptr_t)(&l_744);
    edx = (uint32_t)eax + 0x14cu;
    edi = 6u;
L_10172cb4:;
E_10172cb4:;
    d183 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_618.f_0) * ((double)((struct o_10171930_v1095 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)l_638.f_0) * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_10171930_v1095 *)ecx) - 4))->f_0))) + xi_fr(pnx_fcw, ((double)l_628.f_0) * ((double)((struct o_10171930_v1095 *)ecx)->f_0))) + ((double)l_608.f_0));
    d184 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_61c.f_0) * ((double)((struct o_10171930_v1095 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)l_63c.f_0) * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_10171930_v1095 *)ecx) - 4))->f_0))) + xi_fr(pnx_fcw, ((double)l_62c.f_0) * ((double)((struct o_10171930_v1095 *)ecx)->f_0))) + ((double)l_60c.f_0));
    d185 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_620.f_0) * ((double)((struct o_10171930_v1095 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)l_640.f_0_4) * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_10171930_v1095 *)ecx) - 4))->f_0))) + xi_fr(pnx_fcw, ((double)l_630.f_0) * ((double)((struct o_10171930_v1095 *)ecx)->f_0))) + ((double)l_610.f_0));
    l_644.f_0 = (float)((float)((double)((float)d183)));
    ((float *)edx)[-1] = (float)((float)d185);
    *(uint32_t *)&((float *)edx)[1] = (uint32_t)cow_f2bits((double)((float)d183));
    *((float *)edx) = (float)((float)d184);
    if (edi != 1u)
    {
        ecx = (uintptr_t)(&((struct o_10171930_v1095 *)ecx)->p_c);
        edx = (uintptr_t)(((float *)edx) + (3));
        edi = (uint32_t)edi - 1u;
        goto L_10172cb4;
    }
    ecx = (uintptr_t)(&((struct o_10171930_v1095 *)ecx)->p_c);
    edx = (uintptr_t)(((float *)edx) + (3));
    edi = (uint32_t)edi - 1u;
E_10172d55:;
    t186 = ((struct o_10171930_v1114 *)eax)->f_190;
    t187 = ((struct o_10171930_v1114 *)eax)->f_196;
    t188 = ((struct o_10171930_v1114 *)eax)->f_194;
    t189 = ((struct o_10171930_v1114 *)eax)->f_192;
    ((struct o_10171930_v1114 *)eax)->f_190 = (uint16_t)((t186 & 0x8002u) | 2u);
    ((struct o_10171930_v1114 *)eax)->f_192 = (uint16_t)((t189 & 0xc003u) | 3u);
    ((struct o_10171930_v1114 *)eax)->f_194 = (uint16_t)((t188 & 0xc006u) | 6u);
    ((struct o_10171930_v1114 *)eax)->f_196 = (uint16_t)((t187 & 0x8001u) | 1u);
    t190 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_192 = (uint16_t)(((t189 & 0xc003u) | 3u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_194 = (uint16_t)((((((uint32_t)(((int32_t)(t190 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t188) & 0x4000u) ^ ((t188 & 0xc006u) | 6u));
    t191 = arg2->f_30;
    t192 = ((struct o_10171930_v1114 *)eax)->f_19c;
    ((struct o_10171930_v1114 *)eax)->f_190 = (uint16_t)((uint16_t)((((t186 & 0x8002u) | 2u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t191 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t193 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_192 = (uint16_t)((uint16_t)((((t189 & 0xc003u) | 3u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t193 << 0x18u)) >> 0x1du)) << 0xfu)));
    t194 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_194 = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t190 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t188) & 0x4000u) ^ ((t188 & 0xc006u) | 6u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t194 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t195 = arg2->f_30;
    t196 = ((struct o_10171930_v1114 *)eax)->f_198;
    t197 = ((struct o_10171930_v1114 *)eax)->f_19a;
    ((struct o_10171930_v1114 *)eax)->f_196 = (uint16_t)((uint16_t)((((t187 & 0x8001u) | 1u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t195 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t198 = ((struct o_10171930_v1114 *)eax)->f_19e;
    ((struct o_10171930_v1114 *)eax)->f_198 = (uint16_t)((t196 & 0x8003u) | 3u);
    ((struct o_10171930_v1114 *)eax)->f_19a = (uint16_t)((t197 & 0xc007u) | 7u);
    ((struct o_10171930_v1114 *)eax)->f_19c = (uint16_t)((t192 & 0xc006u) | 6u);
    ((struct o_10171930_v1114 *)eax)->f_19e = (uint16_t)((t198 & 0x8001u) | 1u);
    t199 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_19c = (uint16_t)((((((uint32_t)(((int32_t)(t199 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t192) & 0x4000u) ^ ((t192 & 0xc006u) | 6u));
    ((struct o_10171930_v1114 *)eax)->f_19a = (uint16_t)(((t197 & 0xc007u) | 7u) & 0xbfffu);
    t200 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_198 = (uint16_t)((uint16_t)((((t196 & 0x8003u) | 3u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t200 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t201 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_19a = (uint16_t)((uint16_t)((((t197 & 0xc007u) | 7u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t201 << 0x18u)) >> 0x1du)) << 0xfu)));
    t202 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_19c = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t199 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t192) & 0x4000u) ^ ((t192 & 0xc006u) | 6u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t202 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t203 = ((struct o_10171930_v1114 *)eax)->f_1a0;
    t204 = arg2->f_30;
    t205 = ((struct o_10171930_v1114 *)eax)->f_1a4;
    ((struct o_10171930_v1114 *)eax)->f_1a0 = (uint16_t)(t203 & 0x8000u);
    t206 = ((struct o_10171930_v1114 *)eax)->f_1a6;
    ((struct o_10171930_v1114 *)eax)->f_19e = (uint16_t)((uint16_t)((((t198 & 0x8001u) | 1u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t204 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t207 = ((struct o_10171930_v1114 *)eax)->f_1a2;
    ((struct o_10171930_v1114 *)eax)->f_1a2 = (uint16_t)((t207 & 0xc002u) | 2u);
    ((struct o_10171930_v1114 *)eax)->f_1a4 = (uint16_t)((t205 & 0xc004u) | 4u);
    ((struct o_10171930_v1114 *)eax)->f_1a6 = (uint16_t)((t206 & 0x8002u) | 2u);
    t208 = arg2->f_30;
    t209 = ((struct o_10171930_v1114 *)eax)->f_1a0;
    ((struct o_10171930_v1114 *)eax)->f_1a2 = (uint16_t)(((t207 & 0xc002u) | 2u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1a4 = (uint16_t)((((((uint32_t)(((int32_t)(t208 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t205) & 0x4000u) ^ ((t205 & 0xc004u) | 4u));
    t210 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1a0 = (uint16_t)((uint16_t)((t209 & 0x7fffu) ^ (((uint32_t)(((int32_t)(t210 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t211 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1a2 = (uint16_t)((uint16_t)((((t207 & 0xc002u) | 2u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t211 << 0x18u)) >> 0x1du)) << 0xfu)));
    t212 = ((struct o_10171930_v1114 *)eax)->f_1ac;
    t213 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1a4 = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t208 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t205) & 0x4000u) ^ ((t205 & 0xc004u) | 4u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t213 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t214 = arg2->f_30;
    t215 = ((struct o_10171930_v1114 *)eax)->f_1ae;
    t216 = ((struct o_10171930_v1114 *)eax)->f_1aa;
    ((struct o_10171930_v1114 *)eax)->f_1a6 = (uint16_t)((uint16_t)((((t206 & 0x8002u) | 2u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t214 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t217 = ((struct o_10171930_v1114 *)eax)->f_1a8;
    ((struct o_10171930_v1114 *)eax)->f_1a8 = (uint16_t)((t217 & 0x8002u) | 2u);
    ((struct o_10171930_v1114 *)eax)->f_1aa = (uint16_t)((t216 & 0xc006u) | 6u);
    ((struct o_10171930_v1114 *)eax)->f_1ac = (uint16_t)((t212 & 0xc004u) | 4u);
    ((struct o_10171930_v1114 *)eax)->f_1ae = (uint16_t)((t215 & 0x8002u) | 2u);
    t218 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1aa = (uint16_t)(((t216 & 0xc006u) | 6u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1ac = (uint16_t)((((((uint32_t)(((int32_t)(t218 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t212) & 0x4000u) ^ ((t212 & 0xc004u) | 4u));
    t219 = arg2->f_30;
    t220 = ((struct o_10171930_v1114 *)eax)->f_1b4;
    ((struct o_10171930_v1114 *)eax)->f_1a8 = (uint16_t)((uint16_t)((((t217 & 0x8002u) | 2u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t219 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t221 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1aa = (uint16_t)((uint16_t)((((t216 & 0xc006u) | 6u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t221 << 0x18u)) >> 0x1du)) << 0xfu)));
    t222 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1ac = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t218 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t212) & 0x4000u) ^ ((t212 & 0xc004u) | 4u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t222 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t223 = ((struct o_10171930_v1114 *)eax)->f_1b2;
    t224 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1b2 = (uint16_t)(t223 & 0xc000u);
    t225 = ((struct o_10171930_v1114 *)eax)->f_1b0;
    t226 = ((struct o_10171930_v1114 *)eax)->f_1b2;
    ((struct o_10171930_v1114 *)eax)->f_1ae = (uint16_t)((uint16_t)((((t215 & 0x8002u) | 2u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t224 << 0x18u)) >> 0x1fu)) << 0xfu)));
    ((struct o_10171930_v1114 *)eax)->f_1b0 = (uint16_t)((t225 & 0x8001u) | 1u);
    t227 = ((struct o_10171930_v1114 *)eax)->f_1b6;
    ((struct o_10171930_v1114 *)eax)->f_1b4 = (uint16_t)((t220 & 0xc005u) | 5u);
    ((struct o_10171930_v1114 *)eax)->f_1b6 = (uint16_t)((t227 & 0x8003u) | 3u);
    t228 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1b2 = (uint16_t)(t226 & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1b4 = (uint16_t)((((((uint32_t)(((int32_t)(t228 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t220) & 0x4000u) ^ ((t220 & 0xc005u) | 5u));
    t229 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1b0 = (uint16_t)((uint16_t)((((t225 & 0x8001u) | 1u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t229 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t230 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1b2 = (uint16_t)((uint16_t)((t226 & 0x3fffu) ^ (((uint32_t)(((int32_t)(t230 << 0x18u)) >> 0x1du)) << 0xfu)));
    t231 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1b4 = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t228 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t220) & 0x4000u) ^ ((t220 & 0xc005u) | 5u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t231 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t232 = ((struct o_10171930_v1114 *)eax)->f_1b8;
    t233 = arg2->f_30;
    t234 = ((struct o_10171930_v1114 *)eax)->f_1bc;
    ((struct o_10171930_v1114 *)eax)->f_1b8 = (uint16_t)(t232 & 0x8000u);
    t235 = ((struct o_10171930_v1114 *)eax)->f_1be;
    ((struct o_10171930_v1114 *)eax)->f_1b6 = (uint16_t)((uint16_t)((((t227 & 0x8003u) | 3u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t233 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t236 = ((struct o_10171930_v1114 *)eax)->f_1ba;
    ((struct o_10171930_v1114 *)eax)->f_1ba = (uint16_t)((t236 & 0xc004u) | 4u);
    ((struct o_10171930_v1114 *)eax)->f_1bc = (uint16_t)((t234 & 0xc005u) | 5u);
    ((struct o_10171930_v1114 *)eax)->f_1be = (uint16_t)((t235 & 0x8003u) | 3u);
    t237 = arg2->f_30;
    t238 = ((struct o_10171930_v1114 *)eax)->f_1b8;
    ((struct o_10171930_v1114 *)eax)->f_1ba = (uint16_t)(((t236 & 0xc004u) | 4u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1bc = (uint16_t)((((((uint32_t)(((int32_t)(t237 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t234) & 0x4000u) ^ ((t234 & 0xc005u) | 5u));
    t239 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1b8 = (uint16_t)((uint16_t)((t238 & 0x7fffu) ^ (((uint32_t)(((int32_t)(t239 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t240 = ((struct o_10171930_v1114 *)eax)->f_1c4;
    t241 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1ba = (uint16_t)((uint16_t)((((t236 & 0xc004u) | 4u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t241 << 0x18u)) >> 0x1du)) << 0xfu)));
    t242 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1bc = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t237 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t234) & 0x4000u) ^ ((t234 & 0xc005u) | 5u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t242 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t243 = arg2->f_30;
    t244 = ((struct o_10171930_v1114 *)eax)->f_1c6;
    t245 = ((struct o_10171930_v1114 *)eax)->f_1c2;
    ((struct o_10171930_v1114 *)eax)->f_1be = (uint16_t)((uint16_t)((((t235 & 0x8003u) | 3u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t243 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t246 = ((struct o_10171930_v1114 *)eax)->f_1c0;
    ((struct o_10171930_v1114 *)eax)->f_1c0 = (uint16_t)((t246 & 0x8003u) | 3u);
    ((struct o_10171930_v1114 *)eax)->f_1c2 = (uint16_t)((t245 & 0xc001u) | 1u);
    ((struct o_10171930_v1114 *)eax)->f_1c4 = (uint16_t)((t240 & 0xc007u) | 7u);
    ((struct o_10171930_v1114 *)eax)->f_1c6 = (uint16_t)((t244 & 0x8004u) | 4u);
    t247 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1c2 = (uint16_t)(((t245 & 0xc001u) | 1u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1c4 = (uint16_t)((((((uint32_t)(((int32_t)(t247 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t240) & 0x4000u) ^ ((t240 & 0xc007u) | 7u));
    t248 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1c0 = (uint16_t)((uint16_t)((((t246 & 0x8003u) | 3u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t248 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t249 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1c2 = (uint16_t)((uint16_t)((((t245 & 0xc001u) | 1u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t249 << 0x18u)) >> 0x1du)) << 0xfu)));
    t250 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1c4 = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t247 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t240) & 0x4000u) ^ ((t240 & 0xc007u) | 7u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t250 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t251 = arg2->f_30;
    t252 = ((struct o_10171930_v1114 *)eax)->f_1c8;
    t253 = ((struct o_10171930_v1114 *)eax)->f_1cc;
    t254 = ((struct o_10171930_v1114 *)eax)->f_1ca;
    ((struct o_10171930_v1114 *)eax)->f_1c6 = (uint16_t)((uint16_t)((((t244 & 0x8004u) | 4u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t251 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t255 = ((struct o_10171930_v1114 *)eax)->f_1ce;
    ((struct o_10171930_v1114 *)eax)->f_1c8 = (uint16_t)((t252 & 0x8001u) | 1u);
    ((struct o_10171930_v1114 *)eax)->f_1ca = (uint16_t)((t254 & 0xc005u) | 5u);
    ((struct o_10171930_v1114 *)eax)->f_1cc = (uint16_t)((t253 & 0xc007u) | 7u);
    ((struct o_10171930_v1114 *)eax)->f_1ce = (uint16_t)((t255 & 0x8004u) | 4u);
    t256 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1ca = (uint16_t)(((t254 & 0xc005u) | 5u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1cc = (uint16_t)((((((uint32_t)(((int32_t)(t256 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t253) & 0x4000u) ^ ((t253 & 0xc007u) | 7u));
    t257 = arg2->f_30;
    t258 = ((struct o_10171930_v1114 *)eax)->f_1d4;
    ((struct o_10171930_v1114 *)eax)->f_1c8 = (uint16_t)((uint16_t)((((t252 & 0x8001u) | 1u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t257 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t259 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1ca = (uint16_t)((uint16_t)((((t254 & 0xc005u) | 5u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t259 << 0x18u)) >> 0x1du)) << 0xfu)));
    t260 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1cc = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t256 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t253) & 0x4000u) ^ ((t253 & 0xc007u) | 7u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t260 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t261 = arg2->f_30;
    t262 = ((struct o_10171930_v1114 *)eax)->f_1d0;
    t263 = ((struct o_10171930_v1114 *)eax)->f_1d2;
    ((struct o_10171930_v1114 *)eax)->f_1ce = (uint16_t)((uint16_t)((((t255 & 0x8004u) | 4u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t261 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t264 = ((struct o_10171930_v1114 *)eax)->f_1d6;
    ((struct o_10171930_v1114 *)eax)->f_1d0 = (uint16_t)((t262 & 0x8006u) | 6u);
    ((struct o_10171930_v1114 *)eax)->f_1d2 = (uint16_t)((t263 & 0xc007u) | 7u);
    ((struct o_10171930_v1114 *)eax)->f_1d4 = (uint16_t)((t258 & 0xc004u) | 4u);
    ((struct o_10171930_v1114 *)eax)->f_1d6 = (uint16_t)((t264 & 0x8005u) | 5u);
    t265 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1d2 = (uint16_t)(((t263 & 0xc007u) | 7u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1d4 = (uint16_t)((((((uint32_t)(((int32_t)(t265 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t258) & 0x4000u) ^ ((t258 & 0xc004u) | 4u));
    t266 = arg2->f_30;
    t267 = ((struct o_10171930_v1114 *)eax)->f_1dc;
    ((struct o_10171930_v1114 *)eax)->f_1d0 = (uint16_t)((uint16_t)((((t262 & 0x8006u) | 6u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t266 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t268 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1d2 = (uint16_t)((uint16_t)((((t263 & 0xc007u) | 7u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t268 << 0x18u)) >> 0x1du)) << 0xfu)));
    t269 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1d4 = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t265 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t258) & 0x4000u) ^ ((t258 & 0xc004u) | 4u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t269 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t270 = arg2->f_30;
    t271 = ((struct o_10171930_v1114 *)eax)->f_1d8;
    t272 = ((struct o_10171930_v1114 *)eax)->f_1da;
    ((struct o_10171930_v1114 *)eax)->f_1d6 = (uint16_t)((uint16_t)((((t264 & 0x8005u) | 5u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t270 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t273 = ((struct o_10171930_v1114 *)eax)->f_1de;
    ((struct o_10171930_v1114 *)eax)->f_1d8 = (uint16_t)((t271 & 0x8007u) | 7u);
    ((struct o_10171930_v1114 *)eax)->f_1da = (uint16_t)((t272 & 0xc005u) | 5u);
    ((struct o_10171930_v1114 *)eax)->f_1dc = (uint16_t)((t267 & 0xc004u) | 4u);
    ((struct o_10171930_v1114 *)eax)->f_1de = (uint16_t)((t273 & 0x8005u) | 5u);
    t274 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1da = (uint16_t)(((t272 & 0xc005u) | 5u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1dc = (uint16_t)((((((uint32_t)(((int32_t)(t274 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t267) & 0x4000u) ^ ((t267 & 0xc004u) | 4u));
    ((struct o_10171930_v1114 *)eax)->f_1d8 = (uint16_t)((uint16_t)((((t271 & 0x8007u) | 7u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(arg2->f_30 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t275 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1da = (uint16_t)((uint16_t)((((t272 & 0xc005u) | 5u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t275 << 0x18u)) >> 0x1du)) << 0xfu)));
    t276 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1dc = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t274 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t267) & 0x4000u) ^ ((t267 & 0xc004u) | 4u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t276 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t277 = ((struct o_10171930_v1114 *)eax)->f_1e0;
    t278 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1e0 = (uint16_t)(t277 & 0x8000u);
    t279 = ((struct o_10171930_v1114 *)eax)->f_1e6;
    ((struct o_10171930_v1114 *)eax)->f_1e6 = (uint16_t)(t279 & 0x8000u);
    t280 = ((struct o_10171930_v1114 *)eax)->f_1e2;
    ((struct o_10171930_v1114 *)eax)->f_1de = (uint16_t)((uint16_t)((((t273 & 0x8005u) | 5u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t278 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t281 = ((struct o_10171930_v1114 *)eax)->f_1e4;
    ((struct o_10171930_v1114 *)eax)->f_1e2 = (uint16_t)((t280 & 0xc001u) | 1u);
    ((struct o_10171930_v1114 *)eax)->f_1e4 = (uint16_t)((t281 & 0xc002u) | 2u);
    t282 = arg2->f_30;
    t283 = ((struct o_10171930_v1114 *)eax)->f_1e0;
    ((struct o_10171930_v1114 *)eax)->f_1e2 = (uint16_t)(((t280 & 0xc001u) | 1u) & 0xbfffu);
    t284 = ((struct o_10171930_v1114 *)eax)->f_1e6;
    ((struct o_10171930_v1114 *)eax)->f_1e4 = (uint16_t)((((((uint32_t)(((int32_t)(t282 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t281) & 0x4000u) ^ ((t281 & 0xc002u) | 2u));
    t285 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1e0 = (uint16_t)((uint16_t)((t283 & 0x7fffu) ^ (((uint32_t)(((int32_t)(t285 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t286 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1e2 = (uint16_t)((uint16_t)((((t280 & 0xc001u) | 1u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t286 << 0x18u)) >> 0x1du)) << 0xfu)));
    t287 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1e4 = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t282 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t281) & 0x4000u) ^ ((t281 & 0xc002u) | 2u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(t287 << 0x18u)) >> 0x1eu)) << 0xfu)));
    t288 = ((struct o_10171930_v1114 *)eax)->f_1e8;
    t289 = ((struct o_10171930_v1114 *)eax)->f_1ea;
    t290 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1e6 = (uint16_t)((uint16_t)((t284 & 0x7fffu) ^ (((uint32_t)(((int32_t)(t290 << 0x18u)) >> 0x1fu)) << 0xfu)));
    ((struct o_10171930_v1114 *)eax)->f_1e8 = (uint16_t)((t288 & 0x8001u) | 1u);
    ((struct o_10171930_v1114 *)eax)->f_1ea = (uint16_t)((t289 & 0xc003u) | 3u);
    t291 = ((struct o_10171930_v1114 *)eax)->f_1ee;
    t292 = ((struct o_10171930_v1114 *)eax)->f_1ec;
    ((struct o_10171930_v1114 *)eax)->f_1ee = (uint16_t)(t291 & 0x8000u);
    t293 = ((struct o_10171930_v1114 *)eax)->f_1ee;
    ((struct o_10171930_v1114 *)eax)->f_1ec = (uint16_t)((t292 & 0xc002u) | 2u);
    t294 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1ea = (uint16_t)(((t289 & 0xc003u) | 3u) & 0xbfffu);
    ((struct o_10171930_v1114 *)eax)->f_1ec = (uint16_t)((((((uint32_t)(((int32_t)(t294 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t292) & 0x4000u) ^ ((t292 & 0xc002u) | 2u));
    ((struct o_10171930_v1114 *)eax)->f_1e8 = (uint16_t)((uint16_t)((((t288 & 0x8001u) | 1u) & 0x7fffu) ^ (((uint32_t)(((int32_t)(arg2->f_30 << 0x18u)) >> 0x1cu)) << 0xfu)));
    t295 = arg2->f_30;
    ((struct o_10171930_v1114 *)eax)->f_1ea = (uint16_t)((uint16_t)((((t289 & 0xc003u) | 3u) & 0x3fffu) ^ (((uint32_t)(((int32_t)(t295 << 0x18u)) >> 0x1du)) << 0xfu)));
    ((struct o_10171930_v1114 *)eax)->f_1ec = (uint16_t)((uint16_t)((((((((uint32_t)(((int32_t)(t294 << 0x17u)) >> 0x1fu)) << 0xeu) ^ t292) & 0x4000u) ^ ((t292 & 0xc002u) | 2u)) & 0x7fffu) ^ (((uint32_t)(((int32_t)(arg2->f_30 << 0x18u)) >> 0x1eu)) << 0xfu)));
    ((struct o_10171930_v1114 *)eax)->f_1ee = (uint16_t)((uint16_t)((t293 & 0x7fffu) ^ (((uint32_t)(((int32_t)(arg2->f_30 << 0x18u)) >> 0x1fu)) << 0xfu)));
    t296 = arg1->f_d8;
    l_6c0.f_0 = t296;
    if (((int32_t)l_6bc.f_0) <= 0)
    {
        ebx = l_6bc.f_0;
    }
    else
    {
        eax = t296;
        ebx = l_6bc.f_0;
        loc_6c0 = t296;
    E_10173935:;
        *(uint32_t *)&l_750 = (uint32_t)(uintptr_t)(((struct o_100013c0_t3 *)&l_5fc.a_0[0].f_8));
        ecx = (uintptr_t)(((struct o_100013c0_t3 *)&l_5fc.a_0[0].f_8));
        edx = 0u;
        loc_750 = (uintptr_t)(((struct o_100013c0_t3 *)&l_5fc.a_0[0].f_8));
    L_10173940:;
    E_10173940:;
        if (edx != 0)
        {
        E_10173944:;
            esi = loc_6c0;
            edi = eax;
            ecx = 0x7cu;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = *(uint32_t *)&l_750;
            loc_6c0 = l_6c0.f_0;
        }
    E_10173958:;
        t297 = ((uint32_t *)ecx)[-1];
        ((struct o_10171930_v1576 *)eax)->f_10 = t297;
        ((struct o_10171930_v1576 *)eax)->f_14 = *((uint32_t *)ecx);
        *(uint32_t *)&l_750 = (uint32_t)(uintptr_t)(((uint32_t *)ecx) + (4));
        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ebx))
        {
            eax = (uintptr_t)(&((struct o_10171930_v1576 *)eax)->p_1f0);
            edx = (uint32_t)edx + 1u;
            loc_6c0 = l_6c0.f_0;
            loc_750 = (uintptr_t)(((uint32_t *)ecx) + (4));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (4));
            goto L_10173940;
        }
    }
E_10173974:;
    t298 = l_768.f_0;
    arg1->f_d4 = (uint32_t)ebx;
    *out_ebx = l_75c.f_0;
    *out_esi = l_764.f_0;
    *out_edi = t298;
    *out_ebp = l_760.f_0;
    return;
L_10173987:;
E_10173987:;
    goto L_101720d4;
    return;
}

#undef free_ftol_10311c6c
#undef l_5fc
#undef l_608
#undef l_60c
#undef l_610
#undef l_618
#undef l_61c
#undef l_620
#undef l_628
#undef l_62c
#undef l_630
#undef l_638
#undef l_63c
#undef l_640
#undef l_644
#undef l_64c
#undef l_650
#undef l_658
#undef l_65c
#undef l_660
#undef l_664
#undef l_668
#undef l_66c
#undef l_670
#undef l_674
#undef l_678
#undef l_67c
#undef l_680
#undef l_684
#undef l_688
#undef l_68c
#undef l_690
#undef l_694
#undef l_698
#undef l_69c
#undef l_6a0
#undef l_6a4
#undef l_6a8
#undef l_6ac
#undef l_6b0
#undef l_6b4
#undef l_6b8
#undef l_6bc
#undef l_6c0
#undef l_6c4
#undef l_6c8
#undef l_6cc
#undef l_6d0
#undef l_6d4
#undef l_6d8
#undef l_6dc
#undef l_6e0
#undef l_6e4
#undef l_6e8
#undef l_6ec
#undef l_6f0
#undef l_6f4
#undef l_6f8
#undef l_6fc
#undef l_700
#undef l_704
#undef l_708
#undef l_70c
#undef l_710
#undef l_714
#undef l_718
#undef l_71c
#undef l_720
#undef l_724
#undef l_728
#undef l_72c
#undef l_730
#undef l_734
#undef l_738
#undef l_73c
#undef l_740
#undef l_744
#undef l_748
#undef l_74c
#undef l_750
#undef l_754
#undef l_758
#undef l_75c
#undef l_760
#undef l_764
#undef l_768
#undef l_76c
#undef l_770

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a15) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step(((a0) == 0x1017195cu ? 1u : (a0) == 0x10171972u ? 2u : (a0) == 0x10171ac1u ? 3u : (a0) == 0x10171adcu ? 4u : (a0) == 0x10171af1u ? 5u : (a0) == 0x10171b00u ? 6u : (a0) == 0x10171b13u ? 7u : (a0) == 0x10171b23u ? 8u : (a0) == 0x10171c62u ? 9u : (a0) == 0x10171c7du ? 10u : (a0) == 0x10171c92u ? 11u : (a0) == 0x10171ca1u ? 12u : (a0) == 0x10171cb4u ? 13u : (a0) == 0x10171cc4u ? 14u : (a0) == 0x10171e16u ? 15u : (a0) == 0x10171e31u ? 16u : (a0) == 0x10171e46u ? 17u : (a0) == 0x10171e55u ? 18u : (a0) == 0x10171e68u ? 19u : (a0) == 0x10171e78u ? 20u : (a0) == 0x10171f53u ? 21u : (a0) == 0x10171f6fu ? 22u : (a0) == 0x10171f7fu ? 23u : (a0) == 0x10171f95u ? 24u : (a0) == 0x10171fbfu ? 25u : (a0) == 0x10171fd6u ? 26u : (a0) == 0x10171feau ? 27u : (a0) == 0x10171ff5u ? 28u : (a0) == 0x10172012u ? 29u : (a0) == 0x10172021u ? 30u : (a0) == 0x10172036u ? 31u : (a0) == 0x10172046u ? 32u : (a0) == 0x1017204fu ? 33u : (a0) == 0x1017205cu ? 34u : (a0) == 0x10172062u ? 35u : (a0) == 0x10172069u ? 36u : (a0) == 0x1017206eu ? 37u : (a0) == 0x10172072u ? 38u : (a0) == 0x1017207au ? 39u : (a0) == 0x1017209du ? 40u : (a0) == 0x101720aeu ? 41u : (a0) == 0x101720cdu ? 42u : (a0) == 0x101720d4u ? 43u : (a0) == 0x101720d8u ? 44u : (a0) == 0x101720f6u ? 45u : (a0) == 0x1017210fu ? 46u : (a0) == 0x101721f2u ? 47u : (a0) == 0x1017220fu ? 48u : (a0) == 0x1017222cu ? 49u : (a0) == 0x1017223bu ? 50u : (a0) == 0x10172257u ? 51u : (a0) == 0x10172262u ? 52u : (a0) == 0x101723a8u ? 53u : (a0) == 0x101723bfu ? 54u : (a0) == 0x101723d8u ? 55u : (a0) == 0x101723e8u ? 56u : (a0) == 0x10172411u ? 57u : (a0) == 0x10172427u ? 58u : (a0) == 0x101726a5u ? 59u : (a0) == 0x101726bcu ? 60u : (a0) == 0x101726d8u ? 61u : (a0) == 0x101726e7u ? 62u : (a0) == 0x101726fbu ? 63u : (a0) == 0x1017270bu ? 64u : (a0) == 0x10172840u ? 65u : (a0) == 0x10172854u ? 66u : (a0) == 0x10172873u ? 67u : (a0) == 0x10172882u ? 68u : (a0) == 0x10172896u ? 69u : (a0) == 0x101728a6u ? 70u : (a0) == 0x10172a03u ? 71u : (a0) == 0x10172a17u ? 72u : (a0) == 0x10172a36u ? 73u : (a0) == 0x10172a45u ? 74u : (a0) == 0x10172a59u ? 75u : (a0) == 0x10172a69u ? 76u : (a0) == 0x10172c13u ? 77u : (a0) == 0x10172ca5u ? 78u : (a0) == 0x10172cb4u ? 79u : (a0) == 0x10172d55u ? 80u : (a0) == 0x10173935u ? 81u : (a0) == 0x10173940u ? 82u : (a0) == 0x10173944u ? 83u : (a0) == 0x10173958u ? 84u : (a0) == 0x10173974u ? 85u : (a0) == 0x10173987u ? 86u : 0u), (struct o_10171930_1 *)(uintptr_t)(a1), (struct o_10171930_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
