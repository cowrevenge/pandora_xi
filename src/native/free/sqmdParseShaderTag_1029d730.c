/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029d730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmdParseShaderTag_1029d730.h"
#include "Shader_SetFlagBit0_102778e0.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqParserReadBool_102afc30.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdModelFindObjectByName_wrapper_10279d30.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseFloat_102afce0.h"
#include "sqmdParseFloat_wrapper_102afd10.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseShaderTag_in_file_sqmdModel_102794e0.h"
#include "sqsdAnisoNew_102992e0.h"
#include "sqsdAnisoSetNumDrawTris_10277910.h"
#include "sqsdCartoon_Create_10299700.h"
#include "sqsdGenericNew_102908c0.h"
#include "sqsdGlowNew_10299870.h"
#include "sqsdSamplingNew_10298ec0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t sqmdParseShaderTag(uint32_t pnx_entry, void *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1029d730_8 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_1029d730_11 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    uintptr_t l_18;
    struct o_10004ed0_0 l_14;
    struct o_100384b0_1 *l_10;
    struct o_100384b0_1 *l_c;
    struct o_100384b0_1 *l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_38;
    uintptr_t t1;
    struct o_1029d730_8 *t10;
    uintptr_t t100;
    uint32_t t1000;
    uintptr_t t1001;
    uintptr_t t1002;
    uintptr_t t1003;
    uintptr_t t1004;
    uintptr_t t1005;
    uintptr_t t1006;
    uintptr_t t1007;
    uintptr_t t1008;
    uintptr_t t1009;
    uintptr_t t101;
    uintptr_t t1010;
    uintptr_t t1011;
    uint32_t t1012;
    struct o_1026ea20_2 *t1013;
    uintptr_t t1014;
    uintptr_t t1015;
    uintptr_t t1016;
    uintptr_t t1017;
    uintptr_t t1018;
    uintptr_t t1019;
    uintptr_t t102;
    uintptr_t t1020;
    uintptr_t t1021;
    uintptr_t t1022;
    uintptr_t t1023;
    uint32_t t1024;
    uintptr_t t1025;
    uintptr_t t1026;
    uintptr_t t1027;
    uintptr_t t1028;
    uintptr_t t1029;
    uint32_t t103;
    uintptr_t t1030;
    uintptr_t t1031;
    uintptr_t t1032;
    uintptr_t t1033;
    uintptr_t t1034;
    uintptr_t t1035;
    uint32_t t1036;
    uintptr_t t1037;
    uintptr_t t1038;
    uintptr_t t1039;
    struct o_1026ea20_2 *t104;
    uintptr_t t1040;
    uintptr_t t1041;
    uintptr_t t1042;
    uintptr_t t1043;
    uintptr_t t1044;
    uintptr_t t1045;
    uintptr_t t1046;
    uintptr_t t1047;
    uint32_t t1048;
    struct o_1026ea20_2 *t1049;
    uintptr_t t105;
    uintptr_t t1050;
    uintptr_t t1051;
    uintptr_t t1052;
    uintptr_t t1053;
    uintptr_t t1054;
    uintptr_t t1055;
    uintptr_t t1056;
    uintptr_t t1057;
    uintptr_t t1058;
    uintptr_t t1059;
    uintptr_t t106;
    uint32_t t1060;
    uintptr_t t1061;
    uintptr_t t1062;
    uintptr_t t1063;
    uintptr_t t1064;
    uintptr_t t1065;
    uintptr_t t1066;
    uintptr_t t1067;
    uintptr_t t1068;
    uintptr_t t1069;
    uintptr_t t107;
    uintptr_t t1070;
    uintptr_t t1071;
    uint32_t t1072;
    uintptr_t t1073;
    uintptr_t t1074;
    uintptr_t t1075;
    uintptr_t t1076;
    uintptr_t t1077;
    uintptr_t t1078;
    uintptr_t t1079;
    uintptr_t t108;
    uintptr_t t1080;
    uintptr_t t1081;
    uintptr_t t1082;
    uintptr_t t1083;
    uint32_t t1084;
    struct o_1026ea20_2 *t1085;
    uintptr_t t1086;
    uintptr_t t1087;
    uintptr_t t1088;
    uintptr_t t1089;
    uintptr_t t109;
    uintptr_t t1090;
    uintptr_t t1091;
    uintptr_t t1092;
    uintptr_t t1093;
    uintptr_t t1094;
    uintptr_t t1095;
    uint32_t t1096;
    uintptr_t t1097;
    uintptr_t t1098;
    uintptr_t t1099;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t1100;
    uintptr_t t1101;
    uintptr_t t1102;
    uintptr_t t1103;
    uintptr_t t1104;
    uintptr_t t1105;
    uintptr_t t1106;
    uintptr_t t1107;
    uintptr_t t1108;
    uintptr_t t1109;
    uintptr_t t111;
    uintptr_t t1110;
    uintptr_t t1111;
    uintptr_t t1112;
    uintptr_t t1113;
    uint32_t t1114;
    uintptr_t t1115;
    struct o_100384b0_1 *t1116;
    uintptr_t t1117;
    void *t1118;
    uint32_t t1119;
    uintptr_t t112;
    uint32_t t1120;
    void *t1121;
    uint32_t t1122;
    uintptr_t t1123;
    uint32_t t1124;
    struct o_100384b0_1 *t1125;
    uint32_t t1126;
    uintptr_t t1127;
    uint32_t t1128;
    uintptr_t t1129;
    uintptr_t t113;
    uintptr_t t1130;
    uint32_t t1131;
    uintptr_t t1132;
    uintptr_t t1133;
    uintptr_t t1134;
    uintptr_t t1135;
    uintptr_t t1136;
    struct o_100384b0_1 *t1137;
    struct o_10002760_0 *t1138;
    uintptr_t t1139;
    uintptr_t t114;
    uintptr_t t1140;
    uintptr_t t1141;
    uintptr_t t1142;
    uintptr_t t1143;
    uintptr_t t1144;
    uintptr_t t1145;
    uint32_t t1146;
    struct o_10002760_0 *t1147;
    struct o_10002760_0 *t1148;
    struct o_10002760_0 *t1149;
    uint32_t t115;
    struct o_10002760_0 *t1150;
    struct o_10002760_0 *t1151;
    uintptr_t t1152;
    struct o_100384b0_1 *t1153;
    uintptr_t t1154;
    void *t1155;
    uint32_t t1156;
    uint32_t t1157;
    void *t1158;
    uint32_t t1159;
    struct o_1026ea20_2 *t116;
    uintptr_t t1160;
    uint32_t t1161;
    uintptr_t t1162;
    uintptr_t t1163;
    uintptr_t t1164;
    uintptr_t t1165;
    uintptr_t t1166;
    uintptr_t t1167;
    uintptr_t t1168;
    uintptr_t t1169;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    struct o_1026ea20_2 *t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uint32_t t139;
    uintptr_t t14;
    struct o_1026ea20_2 *t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uint32_t t170;
    struct o_1026ea20_2 *t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uint32_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    struct o_1026ea20_2 *t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uint32_t t21;
    uintptr_t t210;
    uintptr_t t211;
    struct o_1026ea20_2 *t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uint32_t t223;
    struct o_1026ea20_2 *t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uint32_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uint32_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uint32_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    struct o_1026ea20_2 *t269;
    struct o_100384b0_1 *t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uintptr_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uint32_t t28;
    uint32_t t280;
    struct o_1026ea20_2 *t281;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uintptr_t t287;
    uintptr_t t288;
    uintptr_t t289;
    struct o_1026ea20_2 *t29;
    uintptr_t t290;
    uintptr_t t291;
    uint32_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t300;
    uintptr_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uint32_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    struct o_1029d730_14 *t31;
    uintptr_t t310;
    uintptr_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uint32_t t316;
    struct o_1026ea20_2 *t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
    uintptr_t t327;
    uint32_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    struct o_100384b0_1 *t34;
    uint32_t t340;
    struct o_1026ea20_2 *t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uint32_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uint32_t t352;
    struct o_1026ea20_2 *t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    struct o_1026ea20_2 *t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uint32_t t37;
    uintptr_t t370;
    uint32_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uintptr_t t379;
    struct o_1029d730_14 *t38;
    uintptr_t t380;
    uintptr_t t381;
    uintptr_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uintptr_t t389;
    uintptr_t t39;
    uint32_t t390;
    uintptr_t t391;
    uintptr_t t392;
    uintptr_t t393;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uintptr_t t397;
    uintptr_t t398;
    uintptr_t t399;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    struct o_1026ea20_2 *t403;
    uintptr_t t404;
    uintptr_t t405;
    struct o_1026ea20_2 *t406;
    uintptr_t t407;
    uintptr_t t408;
    uintptr_t t409;
    struct o_100384b0_1 *t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uint32_t t414;
    uintptr_t t415;
    uintptr_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uintptr_t t419;
    uint32_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uintptr_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uint32_t t426;
    struct o_1026ea20_2 *t427;
    uintptr_t t428;
    uintptr_t t429;
    uintptr_t t43;
    uintptr_t t430;
    uintptr_t t431;
    uintptr_t t432;
    uintptr_t t433;
    uintptr_t t434;
    uintptr_t t435;
    uintptr_t t436;
    uintptr_t t437;
    uint32_t t438;
    uintptr_t t439;
    uint32_t t44;
    uintptr_t t440;
    uintptr_t t441;
    uintptr_t t442;
    uintptr_t t443;
    uintptr_t t444;
    uintptr_t t445;
    uintptr_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uintptr_t t449;
    struct o_1029d730_14 *t45;
    uint32_t t450;
    uintptr_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t454;
    uintptr_t t455;
    uintptr_t t456;
    uintptr_t t457;
    uintptr_t t458;
    uintptr_t t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    uint32_t t462;
    uintptr_t t463;
    uintptr_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uintptr_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uint32_t t47;
    uintptr_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t476;
    uintptr_t t477;
    uintptr_t t478;
    uintptr_t t479;
    struct o_100384b0_1 *t48;
    uintptr_t t480;
    struct o_1026ea20_2 *t481;
    uintptr_t t482;
    uintptr_t t483;
    uintptr_t t484;
    struct o_1026ea20_2 *t485;
    uintptr_t t486;
    uintptr_t t487;
    uintptr_t t488;
    uintptr_t t489;
    uint32_t t49;
    uintptr_t t490;
    uintptr_t t491;
    uintptr_t t492;
    uintptr_t t493;
    uintptr_t t494;
    uintptr_t t495;
    uint32_t t496;
    struct o_1026ea20_2 *t497;
    uintptr_t t498;
    uintptr_t t499;
    uintptr_t t5;
    struct o_1026ea20_2 *t50;
    uintptr_t t500;
    uintptr_t t501;
    uintptr_t t502;
    uintptr_t t503;
    uintptr_t t504;
    uintptr_t t505;
    uintptr_t t506;
    uintptr_t t507;
    uint32_t t508;
    uintptr_t t509;
    uint32_t t51;
    uintptr_t t510;
    uintptr_t t511;
    uintptr_t t512;
    uintptr_t t513;
    uintptr_t t514;
    uintptr_t t515;
    uintptr_t t516;
    uintptr_t t517;
    uintptr_t t518;
    uintptr_t t519;
    struct o_1029d730_14 *t52;
    uint32_t t520;
    uintptr_t t521;
    uintptr_t t522;
    uintptr_t t523;
    uintptr_t t524;
    uintptr_t t525;
    uintptr_t t526;
    uintptr_t t527;
    uintptr_t t528;
    uintptr_t t529;
    uintptr_t t53;
    uintptr_t t530;
    uintptr_t t531;
    uint32_t t532;
    struct o_1026ea20_2 *t533;
    uintptr_t t534;
    uintptr_t t535;
    uintptr_t t536;
    uintptr_t t537;
    uintptr_t t538;
    uintptr_t t539;
    uint32_t t54;
    uintptr_t t540;
    uintptr_t t541;
    uintptr_t t542;
    uintptr_t t543;
    uint32_t t544;
    uintptr_t t545;
    uintptr_t t546;
    uintptr_t t547;
    uintptr_t t548;
    uintptr_t t549;
    struct o_100384b0_1 *t55;
    uintptr_t t550;
    uintptr_t t551;
    uintptr_t t552;
    uintptr_t t553;
    uintptr_t t554;
    uintptr_t t555;
    uint32_t t556;
    struct o_1026ea20_2 *t557;
    uintptr_t t558;
    uintptr_t t559;
    uint32_t t56;
    uintptr_t t560;
    uintptr_t t561;
    uintptr_t t562;
    uintptr_t t563;
    uintptr_t t564;
    uintptr_t t565;
    uintptr_t t566;
    uintptr_t t567;
    uint32_t t568;
    struct o_1026ea20_2 *t569;
    struct o_1026ea20_2 *t57;
    uintptr_t t570;
    uintptr_t t571;
    uintptr_t t572;
    uintptr_t t573;
    uintptr_t t574;
    uintptr_t t575;
    uintptr_t t576;
    uintptr_t t577;
    uintptr_t t578;
    uintptr_t t579;
    uint32_t t58;
    uintptr_t t580;
    uintptr_t t581;
    uintptr_t t582;
    uintptr_t t583;
    uintptr_t t584;
    uintptr_t t585;
    uintptr_t t586;
    uint32_t t587;
    uintptr_t t588;
    uintptr_t t589;
    struct o_1029d730_14 *t59;
    uintptr_t t590;
    uintptr_t t591;
    uintptr_t t592;
    uintptr_t t593;
    uintptr_t t594;
    uintptr_t t595;
    uintptr_t t596;
    uintptr_t t597;
    uintptr_t t598;
    uintptr_t t599;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t600;
    uintptr_t t601;
    uintptr_t t602;
    uintptr_t t603;
    uintptr_t t604;
    uintptr_t t605;
    uint32_t t606;
    uintptr_t t607;
    uintptr_t t608;
    uintptr_t t609;
    uint32_t t61;
    uintptr_t t610;
    uintptr_t t611;
    uintptr_t t612;
    uintptr_t t613;
    uintptr_t t614;
    uintptr_t t615;
    uintptr_t t616;
    uintptr_t t617;
    uint32_t t618;
    struct o_1026ea20_2 *t619;
    uint32_t t62;
    uintptr_t t620;
    uintptr_t t621;
    uintptr_t t622;
    uintptr_t t623;
    uintptr_t t624;
    uintptr_t t625;
    uintptr_t t626;
    uintptr_t t627;
    uintptr_t t628;
    uintptr_t t629;
    uintptr_t t63;
    uint32_t t630;
    uintptr_t t631;
    uintptr_t t632;
    uintptr_t t633;
    uintptr_t t634;
    uintptr_t t635;
    uintptr_t t636;
    uintptr_t t637;
    uintptr_t t638;
    uintptr_t t639;
    struct o_1026ea20_2 *t64;
    uintptr_t t640;
    uintptr_t t641;
    uint32_t t642;
    uintptr_t t643;
    uintptr_t t644;
    uintptr_t t645;
    uintptr_t t646;
    uintptr_t t647;
    uintptr_t t648;
    uintptr_t t649;
    uintptr_t t65;
    uintptr_t t650;
    uintptr_t t651;
    uintptr_t t652;
    uintptr_t t653;
    uint32_t t654;
    struct o_1026ea20_2 *t655;
    uintptr_t t656;
    uintptr_t t657;
    uintptr_t t658;
    uintptr_t t659;
    uintptr_t t66;
    uintptr_t t660;
    uintptr_t t661;
    uintptr_t t662;
    uintptr_t t663;
    uintptr_t t664;
    uintptr_t t665;
    uint32_t t666;
    uintptr_t t667;
    uintptr_t t668;
    uintptr_t t669;
    uintptr_t t67;
    uintptr_t t670;
    uintptr_t t671;
    uintptr_t t672;
    struct o_1026ea20_2 *t673;
    uintptr_t t674;
    uintptr_t t675;
    uintptr_t t676;
    uintptr_t t677;
    uintptr_t t678;
    uintptr_t t679;
    struct o_1026ea20_2 *t68;
    uintptr_t t680;
    uintptr_t t681;
    uintptr_t t682;
    uintptr_t t683;
    uintptr_t t684;
    uintptr_t t685;
    uintptr_t t686;
    uintptr_t t687;
    uintptr_t t688;
    uintptr_t t689;
    uintptr_t t69;
    uintptr_t t690;
    uintptr_t t691;
    uintptr_t t692;
    struct o_1026ea20_2 *t693;
    uintptr_t t694;
    uintptr_t t695;
    uintptr_t t696;
    uintptr_t t697;
    uintptr_t t698;
    uintptr_t t699;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t700;
    uintptr_t t701;
    uintptr_t t702;
    uintptr_t t703;
    uint32_t t704;
    struct o_1026ea20_2 *t705;
    uintptr_t t706;
    uintptr_t t707;
    uintptr_t t708;
    uintptr_t t709;
    uintptr_t t71;
    uintptr_t t710;
    uintptr_t t711;
    uintptr_t t712;
    uintptr_t t713;
    uintptr_t t714;
    uintptr_t t715;
    uint32_t t716;
    uintptr_t t717;
    uintptr_t t718;
    uintptr_t t719;
    uintptr_t t72;
    uintptr_t t720;
    uintptr_t t721;
    uintptr_t t722;
    uintptr_t t723;
    uintptr_t t724;
    uintptr_t t725;
    uintptr_t t726;
    uintptr_t t727;
    uint32_t t728;
    uintptr_t t729;
    uintptr_t t73;
    uintptr_t t730;
    uintptr_t t731;
    uintptr_t t732;
    uintptr_t t733;
    uintptr_t t734;
    uintptr_t t735;
    uintptr_t t736;
    uintptr_t t737;
    uintptr_t t738;
    uintptr_t t739;
    uintptr_t t74;
    uint32_t t740;
    struct o_1026ea20_2 *t741;
    uintptr_t t742;
    uintptr_t t743;
    uintptr_t t744;
    uintptr_t t745;
    uintptr_t t746;
    uintptr_t t747;
    uintptr_t t748;
    uintptr_t t749;
    uintptr_t t75;
    uintptr_t t750;
    uintptr_t t751;
    uint32_t t752;
    uintptr_t t753;
    uintptr_t t754;
    uintptr_t t755;
    uintptr_t t756;
    uintptr_t t757;
    uintptr_t t758;
    uintptr_t t759;
    uintptr_t t76;
    uintptr_t t760;
    uintptr_t t761;
    uintptr_t t762;
    uintptr_t t763;
    uint32_t t764;
    struct o_1026ea20_2 *t765;
    uintptr_t t766;
    uintptr_t t767;
    uintptr_t t768;
    uintptr_t t769;
    uintptr_t t77;
    uintptr_t t770;
    uintptr_t t771;
    uintptr_t t772;
    uintptr_t t773;
    uintptr_t t774;
    uintptr_t t775;
    uint32_t t776;
    struct o_1026ea20_2 *t777;
    uintptr_t t778;
    uintptr_t t779;
    uintptr_t t78;
    uintptr_t t780;
    uintptr_t t781;
    uintptr_t t782;
    uintptr_t t783;
    uintptr_t t784;
    uintptr_t t785;
    uintptr_t t786;
    uintptr_t t787;
    uintptr_t t788;
    uintptr_t t789;
    uint32_t t79;
    uintptr_t t790;
    uintptr_t t791;
    uintptr_t t792;
    uintptr_t t793;
    uintptr_t t794;
    uint32_t t795;
    uintptr_t t796;
    uintptr_t t797;
    uintptr_t t798;
    uintptr_t t799;
    uintptr_t t8;
    struct o_1026ea20_2 *t80;
    uintptr_t t800;
    uintptr_t t801;
    uintptr_t t802;
    uintptr_t t803;
    uintptr_t t804;
    uintptr_t t805;
    uintptr_t t806;
    uintptr_t t807;
    uintptr_t t808;
    uintptr_t t809;
    uintptr_t t81;
    uintptr_t t810;
    uintptr_t t811;
    uintptr_t t812;
    uintptr_t t813;
    uint32_t t814;
    struct o_1026ea20_2 *t815;
    uintptr_t t816;
    uintptr_t t817;
    uintptr_t t818;
    uintptr_t t819;
    uintptr_t t82;
    uintptr_t t820;
    uintptr_t t821;
    uintptr_t t822;
    uintptr_t t823;
    uintptr_t t824;
    uintptr_t t825;
    uintptr_t t826;
    uintptr_t t827;
    uintptr_t t828;
    uintptr_t t829;
    uintptr_t t83;
    uintptr_t t830;
    uintptr_t t831;
    uintptr_t t832;
    uint32_t t833;
    struct o_1026ea20_2 *t834;
    uintptr_t t835;
    uintptr_t t836;
    uintptr_t t837;
    uintptr_t t838;
    uintptr_t t839;
    uintptr_t t84;
    uintptr_t t840;
    uintptr_t t841;
    uintptr_t t842;
    uintptr_t t843;
    uintptr_t t844;
    uintptr_t t845;
    uintptr_t t846;
    uintptr_t t847;
    uintptr_t t848;
    uintptr_t t849;
    uintptr_t t85;
    uintptr_t t850;
    uintptr_t t851;
    uintptr_t t852;
    uintptr_t t853;
    uintptr_t t854;
    uint32_t t855;
    uintptr_t t856;
    uintptr_t t857;
    uintptr_t t858;
    uintptr_t t859;
    uintptr_t t86;
    uintptr_t t860;
    uintptr_t t861;
    uintptr_t t862;
    uintptr_t t863;
    uintptr_t t864;
    uintptr_t t865;
    uintptr_t t866;
    uintptr_t t867;
    uintptr_t t868;
    uintptr_t t869;
    uintptr_t t87;
    uintptr_t t870;
    uintptr_t t871;
    uintptr_t t872;
    uintptr_t t873;
    uintptr_t t874;
    uintptr_t t875;
    uintptr_t t876;
    uint32_t t877;
    struct o_1026ea20_2 *t878;
    uintptr_t t879;
    uintptr_t t88;
    uintptr_t t880;
    uintptr_t t881;
    uintptr_t t882;
    uintptr_t t883;
    uintptr_t t884;
    uintptr_t t885;
    uintptr_t t886;
    uintptr_t t887;
    uintptr_t t888;
    uintptr_t t889;
    uintptr_t t89;
    uintptr_t t890;
    uintptr_t t891;
    uintptr_t t892;
    uintptr_t t893;
    uintptr_t t894;
    uintptr_t t895;
    uintptr_t t896;
    uintptr_t t897;
    uintptr_t t898;
    uintptr_t t899;
    struct o_100384b0_1 *t9;
    uintptr_t t90;
    uintptr_t t900;
    uintptr_t t901;
    uintptr_t t902;
    uintptr_t t903;
    uint32_t t904;
    struct o_1026ea20_2 *t905;
    uintptr_t t906;
    uintptr_t t907;
    uintptr_t t908;
    uintptr_t t909;
    uint32_t t91;
    uintptr_t t910;
    uintptr_t t911;
    uintptr_t t912;
    uintptr_t t913;
    uintptr_t t914;
    uintptr_t t915;
    uint32_t t916;
    uintptr_t t917;
    uintptr_t t918;
    uintptr_t t919;
    struct o_1026ea20_2 *t92;
    uintptr_t t920;
    uintptr_t t921;
    uintptr_t t922;
    uintptr_t t923;
    uintptr_t t924;
    uintptr_t t925;
    uintptr_t t926;
    uintptr_t t927;
    uint32_t t928;
    uintptr_t t929;
    uintptr_t t93;
    uintptr_t t930;
    uintptr_t t931;
    uintptr_t t932;
    uintptr_t t933;
    uintptr_t t934;
    uintptr_t t935;
    uintptr_t t936;
    uintptr_t t937;
    uintptr_t t938;
    uintptr_t t939;
    uintptr_t t94;
    uint32_t t940;
    struct o_1026ea20_2 *t941;
    uintptr_t t942;
    uintptr_t t943;
    uintptr_t t944;
    uintptr_t t945;
    uintptr_t t946;
    uintptr_t t947;
    uintptr_t t948;
    uintptr_t t949;
    uintptr_t t95;
    uintptr_t t950;
    uintptr_t t951;
    uint32_t t952;
    uintptr_t t953;
    uintptr_t t954;
    uintptr_t t955;
    uintptr_t t956;
    uintptr_t t957;
    uintptr_t t958;
    uintptr_t t959;
    uintptr_t t96;
    uintptr_t t960;
    uintptr_t t961;
    uintptr_t t962;
    uintptr_t t963;
    uint32_t t964;
    uintptr_t t965;
    uintptr_t t966;
    uintptr_t t967;
    uintptr_t t968;
    uintptr_t t969;
    uintptr_t t97;
    uintptr_t t970;
    uintptr_t t971;
    uintptr_t t972;
    uintptr_t t973;
    uintptr_t t974;
    uintptr_t t975;
    uint32_t t976;
    struct o_1026ea20_2 *t977;
    uintptr_t t978;
    uintptr_t t979;
    uintptr_t t98;
    uintptr_t t980;
    uintptr_t t981;
    uintptr_t t982;
    uintptr_t t983;
    uintptr_t t984;
    uintptr_t t985;
    uintptr_t t986;
    uintptr_t t987;
    uint32_t t988;
    uintptr_t t989;
    uintptr_t t99;
    uintptr_t t990;
    uintptr_t t991;
    uintptr_t t992;
    uintptr_t t993;
    uintptr_t t994;
    uintptr_t t995;
    uintptr_t t996;
    uintptr_t t997;
    uintptr_t t998;
    uintptr_t t999;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029d741;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029d748;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d75c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029d76b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029d778;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d78d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d794;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d7a8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d7bc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d7c9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d7d3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d7da;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d7ee;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029d7fd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d80a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d819;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d820;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d825;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d827;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d836;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d83d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d842;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d844;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d853;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d85a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d85f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d861;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d870;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d877;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d87c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d87e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d88d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d898;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d89d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8af;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8b6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8c8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8d3;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8e2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8e9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d8f2;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d8fd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d911;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029d920;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d92d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d93c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d943;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d94c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d957;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d96b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029d97a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d987;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d996;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d99d;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d9a6;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d9b1;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029d9c5;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029d9d4;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d9e1;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d9f0;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029d9f7;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029da00;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029da0b;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029da1f;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029da2e;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029da3b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029da4a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029da51;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029da5a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029da65;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029da79;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029da88;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029da95;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029daa4;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029daab;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dab4;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029dabf;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029dad3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029dae2;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029daef;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dafe;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db05;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db0e;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029db19;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029db2d;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029db3c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db49;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db58;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db5f;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db69;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db74;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db81;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db8c;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029db9c;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dba7;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbb6;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbbd;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbc7;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbd2;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbdf;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbea;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dbfa;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc05;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc14;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc1b;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc25;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc30;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc3d;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc48;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc58;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc63;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc72;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc79;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc83;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc8e;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dc9b;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dca6;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dcb6;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dcc1;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dcd0;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dcd7;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dce1;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dcec;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dcf9;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd04;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd14;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd1f;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd2e;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd35;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd3f;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd4a;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd57;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd62;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd72;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd7d;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd8c;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd93;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dd9c;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029dda7;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ddbb;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ddca;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ddd7;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dde6;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dded;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ddf6;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029de01;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029de15;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029de24;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029de31;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029de40;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029de47;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029de50;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029de5b;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029de6f;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029de7e;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029de8b;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029de9a;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dea1;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dead;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029deb8;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029decc;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029dedb;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dee8;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029def7;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029defe;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029df07;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029df12;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029df26;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029df35;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029df42;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029df51;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029df58;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029df61;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029df6c;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029df80;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029df8f;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029df9c;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dfab;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dfb2;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dfbe;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029dfc9;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029dfdd;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029dfec;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029dff9;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e008;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e00f;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e01b;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e026;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e03a;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e049;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e056;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e065;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e06c;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e078;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e083;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e097;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e0a6;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e0b3;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e0c2;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e0c9;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e0d5;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e0e0;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e0f4;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e103;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e110;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e11f;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e126;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e132;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e13d;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e151;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e160;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e16d;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e17c;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e183;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e18f;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e19a;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e1ae;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e1bd;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e1ca;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e1d9;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e1e0;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e1ec;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e1f7;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e20b;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e21a;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e227;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e236;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e23d;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e249;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e254;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e268;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e277;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e284;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e293;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e29a;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e2a6;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e2b1;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e2c5;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e2d4;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e2e1;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e2f0;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e2f7;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e301;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e308;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e31c;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e32b;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e338;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e347;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e352;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e35c;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e367;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e371;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e37c;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e388;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e393;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e3a7;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e3b6;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e3c3;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e3c8;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e3d7;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e3e4;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e3f8;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e407;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e414;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e419;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e428;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e435;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e449;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e458;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e465;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e46f;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e483;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e492;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e49f;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e4a9;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e4bd;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e4cc;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e4d9;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e4e3;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e4f7;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e506;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e513;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e51d;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e531;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e540;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e54d;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e561;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e570;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e57d;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e593;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e59e;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e5ad;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e5b4;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e5bd;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e5c8;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e5dc;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e5eb;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e5f8;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e607;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e60e;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e617;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e622;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e636;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e645;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e652;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e661;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e668;
        case 308:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e671;
        case 309:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e67c;
        case 310:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e690;
        case 311:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e69f;
        case 312:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e6ac;
        case 313:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e6bb;
        case 314:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e6c2;
        case 315:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e6cb;
        case 316:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e6d6;
        case 317:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e6ea;
        case 318:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e6f9;
        case 319:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e706;
        case 320:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e715;
        case 321:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e71c;
        case 322:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e725;
        case 323:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e730;
        case 324:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e744;
        case 325:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e753;
        case 326:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e760;
        case 327:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e76f;
        case 328:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e776;
        case 329:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e77f;
        case 330:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e78a;
        case 331:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e79e;
        case 332:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e7ad;
        case 333:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e7ba;
        case 334:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e7c9;
        case 335:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e7d0;
        case 336:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e7d9;
        case 337:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e7e4;
        case 338:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e7f8;
        case 339:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e807;
        case 340:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e814;
        case 341:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e823;
        case 342:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e82a;
        case 343:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e834;
        case 344:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e83f;
        case 345:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e84c;
        case 346:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e857;
        case 347:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e867;
        case 348:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e872;
        case 349:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e881;
        case 350:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e888;
        case 351:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e892;
        case 352:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e89d;
        case 353:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8aa;
        case 354:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8b5;
        case 355:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8c5;
        case 356:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8d0;
        case 357:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8df;
        case 358:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8e6;
        case 359:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e8ef;
        case 360:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e8fa;
        case 361:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e90e;
        case 362:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e91d;
        case 363:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e92a;
        case 364:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e939;
        case 365:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e940;
        case 366:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e949;
        case 367:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e954;
        case 368:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e968;
        case 369:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e977;
        case 370:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e984;
        case 371:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e993;
        case 372:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e99a;
        case 373:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e9a3;
        case 374:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e9ae;
        case 375:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029e9c2;
        case 376:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029e9d1;
        case 377:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e9de;
        case 378:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e9ed;
        case 379:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e9f4;
        case 380:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029e9fd;
        case 381:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ea08;
        case 382:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ea1c;
        case 383:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ea2b;
        case 384:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ea38;
        case 385:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ea47;
        case 386:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ea4e;
        case 387:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ea58;
        case 388:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ea5f;
        case 389:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ea73;
        case 390:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ea82;
        case 391:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ea8f;
        case 392:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ea9e;
        case 393:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029eaa9;
        case 394:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029eab3;
        case 395:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029eabe;
        case 396:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029eac8;
        case 397:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1029ead3;
        case 398:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eada;
        case 399:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eae5;
        case 400:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eaed;
        case 401:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb01;
        case 402:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029eb10;
        case 403:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb1d;
        case 404:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb27;
        case 405:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb3b;
        case 406:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029eb4a;
        case 407:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb57;
        case 408:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb61;
        case 409:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb75;
        case 410:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029eb84;
        case 411:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eb91;
        case 412:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eba5;
        case 413:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebb4;
        case 414:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebc1;
        case 415:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebcb;
        case 416:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebd6;
        case 417:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebe5;
        case 418:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebec;
        case 419:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ebf5;
        case 420:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec00;
        case 421:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec14;
        case 422:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ec23;
        case 423:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec30;
        case 424:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec3f;
        case 425:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec46;
        case 426:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec4f;
        case 427:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec5a;
        case 428:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec6e;
        case 429:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ec7d;
        case 430:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec8a;
        case 431:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ec99;
        case 432:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eca0;
        case 433:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eca9;
        case 434:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ecb4;
        case 435:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ecc8;
        case 436:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ecd7;
        case 437:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ece4;
        case 438:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ecf3;
        case 439:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ecfa;
        case 440:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed03;
        case 441:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed0e;
        case 442:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed22;
        case 443:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ed31;
        case 444:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed3e;
        case 445:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed4d;
        case 446:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed54;
        case 447:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed5d;
        case 448:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed68;
        case 449:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed7c;
        case 450:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ed8b;
        case 451:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ed98;
        case 452:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eda7;
        case 453:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029edae;
        case 454:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029edb7;
        case 455:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029edc2;
        case 456:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029edd6;
        case 457:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ede5;
        case 458:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029edf2;
        case 459:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee01;
        case 460:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee08;
        case 461:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee11;
        case 462:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee1c;
        case 463:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee30;
        case 464:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ee3f;
        case 465:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee4c;
        case 466:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee5b;
        case 467:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee62;
        case 468:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee6c;
        case 469:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee77;
        case 470:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee84;
        case 471:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee8f;
        case 472:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ee9f;
        case 473:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eeaa;
        case 474:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eeb9;
        case 475:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eec0;
        case 476:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eeca;
        case 477:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eed5;
        case 478:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eee2;
        case 479:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eeed;
        case 480:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029eefd;
        case 481:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef08;
        case 482:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef17;
        case 483:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef1e;
        case 484:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef27;
        case 485:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef32;
        case 486:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef46;
        case 487:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029ef55;
        case 488:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef62;
        case 489:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef71;
        case 490:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef78;
        case 491:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef7d;
        case 492:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef83;
        case 493:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef8e;
        case 494:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029ef97;
        case 495:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029efa0;
        case 496:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029efaf;
        case 497:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029efb6;
        case 498:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029efc2;
        case 499:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029efcd;
        case 500:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029efe1;
        case 501:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029eff0;
        case 502:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029effd;
        case 503:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f00c;
        case 504:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f013;
        case 505:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f01f;
        case 506:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f02a;
        case 507:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f03e;
        case 508:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f04d;
        case 509:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f05a;
        case 510:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f069;
        case 511:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f070;
        case 512:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f079;
        case 513:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f084;
        case 514:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f098;
        case 515:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f0a7;
        case 516:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f0b4;
        case 517:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f0c3;
        case 518:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f0ca;
        case 519:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f0d6;
        case 520:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f0dd;
        case 521:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f0f1;
        case 522:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f100;
        case 523:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f10d;
        case 524:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f11c;
        case 525:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f127;
        case 526:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f133;
        case 527:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f13e;
        case 528:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f148;
        case 529:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f153;
        case 530:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f164;
        case 531:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f16b;
        case 532:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f172;
        case 533:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f17f;
        case 534:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f193;
        case 535:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f1a2;
        case 536:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f1af;
        case 537:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f1b9;
        case 538:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f1cd;
        case 539:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f1dc;
        case 540:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f1e9;
        case 541:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f1f3;
        case 542:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f207;
        case 543:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f216;
        case 544:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f223;
        case 545:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f237;
        case 546:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f246;
        case 547:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f253;
        case 548:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f267;
        case 549:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f276;
        case 550:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f283;
        case 551:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f28d;
        case 552:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f298;
        case 553:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f2a7;
        case 554:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f2ae;
        case 555:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f2b7;
        case 556:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f2c2;
        case 557:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f2d6;
        case 558:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f2e5;
        case 559:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f2f2;
        case 560:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f301;
        case 561:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f308;
        case 562:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f311;
        case 563:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f31c;
        case 564:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f330;
        case 565:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f33f;
        case 566:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f34c;
        case 567:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f35b;
        case 568:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f362;
        case 569:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f36b;
        case 570:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f372;
        case 571:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f386;
        case 572:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f395;
        case 573:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3a2;
        case 574:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3b1;
        case 575:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3b8;
        case 576:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3c1;
        case 577:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3c8;
        case 578:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3d2;
        case 579:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3dd;
        case 580:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3e2;
        case 581:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f3f6;
        case 582:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f405;
        case 583:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f412;
        case 584:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f426;
        case 585:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f435;
        case 586:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f442;
        case 587:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f44c;
        case 588:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f457;
        case 589:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f466;
        case 590:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f46d;
        case 591:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f476;
        case 592:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f481;
        case 593:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f495;
        case 594:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f4a4;
        case 595:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f4b1;
        case 596:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f4c0;
        case 597:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f4c7;
        case 598:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f4d0;
        case 599:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f4db;
        case 600:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f4ef;
        case 601:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f4fe;
        case 602:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f50b;
        case 603:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f51a;
        case 604:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f521;
        case 605:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f52a;
        case 606:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f535;
        case 607:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f549;
        case 608:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f558;
        case 609:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f565;
        case 610:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f574;
        case 611:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f57b;
        case 612:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f584;
        case 613:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f58f;
        case 614:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5a3;
        case 615:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f5b2;
        case 616:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5bf;
        case 617:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5ce;
        case 618:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5d5;
        case 619:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5de;
        case 620:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5e9;
        case 621:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f5fd;
        case 622:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f60c;
        case 623:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f619;
        case 624:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f628;
        case 625:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f62f;
        case 626:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f638;
        case 627:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f643;
        case 628:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f657;
        case 629:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f666;
        case 630:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f673;
        case 631:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f682;
        case 632:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f689;
        case 633:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f692;
        case 634:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f69d;
        case 635:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f6b1;
        case 636:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f6c0;
        case 637:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f6cd;
        case 638:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f6dc;
        case 639:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f6e3;
        case 640:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f6ed;
        case 641:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f6f8;
        case 642:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f705;
        case 643:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f710;
        case 644:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f720;
        case 645:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f72b;
        case 646:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f73a;
        case 647:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f741;
        case 648:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f74b;
        case 649:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f756;
        case 650:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f763;
        case 651:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f76e;
        case 652:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f77e;
        case 653:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f786;
        case 654:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f795;
        case 655:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7a0;
        case 656:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7a9;
        case 657:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7b4;
        case 658:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7be;
        case 659:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7c9;
        case 660:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7ce;
        case 661:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7e2;
        case 662:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f7f1;
        case 663:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f7fe;
        case 664:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f808;
        case 665:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f81c;
        case 666:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f82b;
        case 667:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f838;
        case 668:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f83d;
        case 669:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f84c;
        case 670:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f854;
        case 671:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f85b;
        case 672:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f869;
        case 673:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f876;
        case 674:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f88a;
        case 675:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f899;
        case 676:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8a6;
        case 677:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8ba;
        case 678:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8c9;
        case 679:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8d6;
        case 680:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8e5;
        case 681:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8f0;
        case 682:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f8fa;
        case 683:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f901;
        case 684:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f915;
        case 685:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029f924;
        case 686:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f931;
        case 687:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f941;
        case 688:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f94a;
        case 689:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f95e;
        case 690:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f96d;
        case 691:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f97a;
        case 692:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f986;
        case 693:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f98d;
        case 694:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f992;
        case 695:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f999;
        case 696:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f99e;
        case 697:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9a5;
        case 698:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9aa;
        case 699:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9b1;
        case 700:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9b6;
        case 701:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9bd;
        case 702:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9c2;
        case 703:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9c7;
        case 704:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9de;
        case 705:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9e5;
        case 706:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9ec;
        case 707:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029f9f9;
        case 708:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029fa0d;
        case 709:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029fa14;
        case 710:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029fa28;
        case 711:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1029fa2d;
        case 712:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029fa37;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t1 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_c), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029d741:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029d778;
    }
E_1029d748:;
    l_2c.f_0 = 0x1deu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1029d75c:;
    l_38.f_0 = (uintptr_t)(&g_103bcefc);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcefc);
        t7 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1029d76b:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029d778:;
E_1029d778:;
    l_2c.f_0 = 1u;
    t9 = l_c;
    l_30.f_0 = (uintptr_t)t9;
    t10 = ((struct o_1029d730_8 *)arg_0x4);
    l_34.f_0 = (uintptr_t)t10;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t9;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        l_20.f_0 = in_ebp;
        l_1c.f_0 = in_ebx;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t11 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)t10, t9, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = (uintptr_t)t10;
E_1029d78d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029d7c9;
    }
E_1029d794:;
    l_2c.f_0 = 0x1deu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t14 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_1029d7a8:;
    t16 = (uintptr_t)l_c;
    l_38.f_0 = t16;
    l_3c.f_0 = (uintptr_t)(&g_103bcefc);
    l_40.f_0 = (uintptr_t)(&g_103bcb24);
    *out_eax = eax;
    *out_edx = t16;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bcefc);
        t17 = sq_debug_printf(-68, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1029d7bc:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029d7c9:;
E_1029d7c9:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t19 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_10), (*out_eax), &pnx_callee_eax, out_ecx));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1029d7d3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029d80a;
    }
E_1029d7da:;
    l_2c.f_0 = 0x1dfu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t22 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1029d7ee:;
    l_38.f_0 = (uintptr_t)(&g_103bcef0);
    l_3c.f_0 = (uintptr_t)(&g_103bc94c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcef0);
        t25 = sq_debug_printf(-64, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_1029d7fd:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029d80a:;
E_1029d80a:;
    l_2c.f_0 = (uintptr_t)(&g_103bcee8);
    t27 = l_10;
    l_30.f_0 = (uintptr_t)t27;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t28 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)t27, (struct o_10108b50_v680 *)(&g_103bcee8), (*out_eax), (*out_ebx), edx, (uintptr_t)t27, out_ecx, out_edx));
    }
    t29 = ((struct o_1026ea20_2 *)(*out_ecx));
    t30 = (uint32_t)(*out_edx);
    eax = t28;
    ecx = (uintptr_t)t29;
    edx = t30;
E_1029d819:;
    if (eax != 0)
    {
        goto L_1029d827;
    }
E_1029d820:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = ((XI_AT(-44) sqsdGenericNew((uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1029d730_14 *)pnx_callee_eax));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = (uintptr_t)t31;
    ecx = t32;
    edx = t33;
E_1029d825:;
L_1029d89d:;
E_1029d89d:;
    if (((uint32_t)((struct o_1029d730_v4876 *)eax)->f_0 - 0xf0001u) > 4u)
    {
        esi = (uintptr_t)((struct o_1029d730_v4876 *)eax);
        goto L_1029f153;
    }
    esi = (uintptr_t)((struct o_1029d730_v4876 *)eax);
    eax = (uint32_t)((struct o_1029d730_v4876 *)eax)->f_0 - 0xf0001u;
E_1029d8af:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1029d8b6;
        case 4:
            goto L_1029e57d;
        case 1:
            goto L_1029ebc1;
        case 2:
            goto L_1029f283;
        case 3:
            goto L_1029f442;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1029d827:;
E_1029d827:;
    l_2c.f_0 = (uintptr_t)(&g_103bcee0);
    t34 = l_10;
    l_30.f_0 = (uintptr_t)t34;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t35 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcee0), (*out_eax), (*out_ebx), (uintptr_t)t34, (uintptr_t)t34, out_ecx, out_edx));
    }
    t36 = ((struct o_1026ea20_2 *)(*out_ecx));
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = (uintptr_t)t36;
    edx = t37;
E_1029d836:;
    if (eax != 0)
    {
        goto L_1029d844;
    }
E_1029d83d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-44) sqsdAnisoNew((uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1029d730_14 *)pnx_callee_eax));
    }
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t38;
    ecx = t39;
    edx = t40;
E_1029d842:;
    goto L_1029d89d;
L_1029d844:;
E_1029d844:;
    l_2c.f_0 = (uintptr_t)(&g_103bced4);
    t41 = l_10;
    l_30.f_0 = (uintptr_t)t41;
    *out_eax = (uintptr_t)t41;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t42 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bced4), (*out_eax), (*out_ebx), edx, (uintptr_t)t41, out_ecx, out_edx));
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1029d853:;
    if (eax != 0)
    {
        goto L_1029d861;
    }
E_1029d85a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-44) sqsdSamplingNew((uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1029d730_14 *)pnx_callee_eax));
    }
    t46 = (*out_ecx);
    t47 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t45;
    ecx = t46;
    edx = t47;
E_1029d85f:;
    goto L_1029d89d;
L_1029d861:;
E_1029d861:;
    l_2c.f_0 = (uintptr_t)(&g_103bcecc);
    t48 = l_10;
    l_30.f_0 = (uintptr_t)t48;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t49 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)t48, (struct o_10108b50_v680 *)(&g_103bcecc), (*out_eax), (*out_ebx), edx, (uintptr_t)t48, out_ecx, out_edx));
    }
    t50 = ((struct o_1026ea20_2 *)(*out_ecx));
    t51 = (uint32_t)(*out_edx);
    eax = t49;
    ecx = (uintptr_t)t50;
    edx = t51;
E_1029d870:;
    if (eax != 0)
    {
        goto L_1029d87e;
    }
E_1029d877:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_1026ea20_2 *)ecx);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t52 = ((XI_AT(-44) sqsdGlowNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1029d730_14 *)pnx_callee_eax));
    }
    t53 = (*out_ecx);
    t54 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t52;
    ecx = t53;
    edx = t54;
E_1029d87c:;
    goto L_1029d89d;
L_1029d87e:;
E_1029d87e:;
    l_2c.f_0 = (uintptr_t)(&g_103bcec4);
    t55 = l_10;
    l_30.f_0 = (uintptr_t)t55;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t56 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcec4), (*out_eax), (*out_ebx), (uintptr_t)t55, (uintptr_t)t55, out_ecx, out_edx));
    }
    t57 = ((struct o_1026ea20_2 *)(*out_ecx));
    t58 = (uint32_t)(*out_edx);
    eax = t56;
    ecx = (uintptr_t)t57;
    edx = t58;
E_1029d88d:;
    if (eax != 0)
    {
        goto L_1029f8d6;
    }
E_1029d898:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_1026ea20_2 *)ecx);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t59 = ((XI_AT(-44) sqsdCartoon_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1029d730_14 *)pnx_callee_eax));
    }
    t60 = (*out_ecx);
    t61 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t59;
    ecx = t60;
    edx = t61;
    goto L_1029d89d;
L_1029d8b6:;
E_1029d8b6:;
    arg_0x4 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&l_18);
    t689 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t690 = (*out_edx);
    eax = t689;
    edx = t690;
E_1029d8c8:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e37c;
    }
L_1029d8d3:;
E_1029d8d3:;
    l_2c.f_0 = (uintptr_t)(&g_10390108);
    t691 = l_18;
    l_30.f_0 = t691;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t692 = (XI_AT(-52) sqScript_TokenEquals(t691, (struct o_10108b50_v680 *)(&g_10390108), (*out_eax), (*out_ebx), edx, t691, out_ecx, out_edx));
    }
    t693 = ((struct o_1026ea20_2 *)(*out_ecx));
    t694 = (*out_edx);
    eax = t692;
    ecx = (uintptr_t)t693;
    edx = t694;
E_1029d8e2:;
    if (eax != 0)
    {
        goto L_1029d92d;
    }
E_1029d8e9:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_1c[3]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_1c[3]);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t695 = (XI_AT(-48) sqmdParseFloat_wrapper(0u, ((struct o_1026ea20_2 *)ecx), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_1c[3]), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t696 = (*out_ecx);
    t697 = (*out_edx);
    eax = t695;
    ecx = t696;
    edx = t697;
E_1029d8f2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029d8fd:;
    l_2c.f_0 = 0x223u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t698 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t699 = (*out_ecx);
    t700 = (*out_edx);
    eax = t698;
    ecx = t699;
    edx = t700;
E_1029d911:;
    l_38.f_0 = (uintptr_t)(&g_10390108);
    l_3c.f_0 = (uintptr_t)(&g_103bcea4);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_10390108);
        t701 = sq_debug_printf(-64, (uintptr_t)(&g_103bcea4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcea4));
    }
    t702 = (*out_edx);
    eax = t701;
    edx = t702;
E_1029d920:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029d92d:;
E_1029d92d:;
    l_2c.f_0 = (uintptr_t)(&g_103bce9c);
    t703 = l_18;
    l_30.f_0 = t703;
    *out_ebx = in_ebx;
    *out_eax = t703;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t704 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce9c), (*out_eax), (*out_ebx), edx, t703, out_ecx, out_edx));
    }
    t705 = ((struct o_1026ea20_2 *)(*out_ecx));
    t706 = (*out_edx);
    eax = t704;
    ecx = (uintptr_t)t705;
    edx = t706;
E_1029d93c:;
    if (eax != 0)
    {
        goto L_1029d987;
    }
E_1029d943:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->f_34);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t707 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->f_34), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->f_34), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t708 = (*out_ecx);
    t709 = (*out_edx);
    eax = t707;
    ecx = t708;
    edx = t709;
E_1029d94c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029d957:;
    l_2c.f_0 = 0x224u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t710 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t711 = (*out_ecx);
    t712 = (*out_edx);
    eax = t710;
    ecx = t711;
    edx = t712;
E_1029d96b:;
    l_38.f_0 = (uintptr_t)(&g_103bce9c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce9c);
        t713 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t714 = (*out_edx);
    eax = t713;
    edx = t714;
E_1029d97a:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029d987:;
E_1029d987:;
    l_2c.f_0 = (uintptr_t)(&g_103bce94);
    t715 = l_18;
    l_30.f_0 = t715;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t716 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce94), (*out_eax), (*out_ebx), t715, t715, out_ecx, out_edx));
    }
    t717 = (*out_ecx);
    t718 = (*out_edx);
    eax = t716;
    ecx = t717;
    edx = t718;
E_1029d996:;
    if (eax != 0)
    {
        goto L_1029d9e1;
    }
E_1029d99d:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[0]);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[0]);
    *out_edx = edx;
    t719 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[0]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t720 = (*out_ecx);
    t721 = (*out_edx);
    eax = t719;
    ecx = t720;
    edx = t721;
E_1029d9a6:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029d9b1:;
    l_2c.f_0 = 0x225u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t722 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t723 = (*out_ecx);
    t724 = (*out_edx);
    eax = t722;
    ecx = t723;
    edx = t724;
E_1029d9c5:;
    l_38.f_0 = (uintptr_t)(&g_103bce94);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce94);
        t725 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t726 = (*out_edx);
    eax = t725;
    edx = t726;
E_1029d9d4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029d9e1:;
E_1029d9e1:;
    l_2c.f_0 = (uintptr_t)(&g_103bce88);
    t727 = l_18;
    l_30.f_0 = t727;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t728 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t727, (struct o_10108b50_v680 *)(&g_103bce88), (*out_eax), (*out_ebx), edx, t727, out_ecx, out_edx));
    }
    t729 = (*out_ecx);
    t730 = (*out_edx);
    eax = t728;
    ecx = t729;
    edx = t730;
E_1029d9f0:;
    if (eax != 0)
    {
        goto L_1029da3b;
    }
E_1029d9f7:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[1]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[1]);
    t731 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[1]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t732 = (*out_ecx);
    t733 = (*out_edx);
    eax = t731;
    ecx = t732;
    edx = t733;
E_1029da00:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029da0b:;
    l_2c.f_0 = 0x226u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t734 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t735 = (*out_ecx);
    t736 = (*out_edx);
    eax = t734;
    ecx = t735;
    edx = t736;
E_1029da1f:;
    l_38.f_0 = (uintptr_t)(&g_103bce88);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce88);
        t737 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t738 = (*out_edx);
    eax = t737;
    edx = t738;
E_1029da2e:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029da3b:;
E_1029da3b:;
    l_2c.f_0 = (uintptr_t)(&g_103bce7c);
    t739 = l_18;
    l_30.f_0 = t739;
    *out_ebx = in_ebx;
    *out_eax = t739;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t740 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce7c), (*out_eax), (*out_ebx), edx, t739, out_ecx, out_edx));
    }
    t741 = ((struct o_1026ea20_2 *)(*out_ecx));
    t742 = (*out_edx);
    eax = t740;
    ecx = (uintptr_t)t741;
    edx = t742;
E_1029da4a:;
    if (eax != 0)
    {
        goto L_1029da95;
    }
E_1029da51:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[2]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t743 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[2]), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[2]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t744 = (*out_ecx);
    t745 = (*out_edx);
    eax = t743;
    ecx = t744;
    edx = t745;
E_1029da5a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029da65:;
    l_2c.f_0 = 0x227u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t746 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t747 = (*out_ecx);
    t748 = (*out_edx);
    eax = t746;
    ecx = t747;
    edx = t748;
E_1029da79:;
    l_38.f_0 = (uintptr_t)(&g_103bce7c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce7c);
        t749 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t750 = (*out_edx);
    eax = t749;
    edx = t750;
E_1029da88:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029da95:;
E_1029da95:;
    l_2c.f_0 = (uintptr_t)(&g_103bce6c);
    t751 = l_18;
    l_30.f_0 = t751;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t752 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce6c), (*out_eax), (*out_ebx), t751, t751, out_ecx, out_edx));
    }
    t753 = (*out_ecx);
    t754 = (*out_edx);
    eax = t752;
    ecx = t753;
    edx = t754;
E_1029daa4:;
    if (eax != 0)
    {
        goto L_1029daef;
    }
E_1029daab:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[3]);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[3]);
    *out_edx = edx;
    t755 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[3]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t756 = (*out_ecx);
    t757 = (*out_edx);
    eax = t755;
    ecx = t756;
    edx = t757;
E_1029dab4:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029dabf:;
    l_2c.f_0 = 0x228u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t758 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t759 = (*out_ecx);
    t760 = (*out_edx);
    eax = t758;
    ecx = t759;
    edx = t760;
E_1029dad3:;
    l_38.f_0 = (uintptr_t)(&g_103bce6c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce6c);
        t761 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t762 = (*out_edx);
    eax = t761;
    edx = t762;
E_1029dae2:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029daef:;
E_1029daef:;
    l_2c.f_0 = (uintptr_t)(&g_103bce60);
    t763 = l_18;
    l_30.f_0 = t763;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t764 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t763, (struct o_10108b50_v680 *)(&g_103bce60), (*out_eax), (*out_ebx), edx, t763, out_ecx, out_edx));
    }
    t765 = ((struct o_1026ea20_2 *)(*out_ecx));
    t766 = (*out_edx);
    eax = t764;
    ecx = (uintptr_t)t765;
    edx = t766;
E_1029dafe:;
    if (eax != 0)
    {
        goto L_1029db49;
    }
E_1029db05:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[4]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[4]);
    t767 = (XI_AT(-48) sqParserReadBool((*out_eax), ((struct o_1026ea20_2 *)ecx), (*out_edx), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_38[4]), out_ecx, (*out_esi)));
    t768 = (*out_ecx);
    t769 = (*out_edx);
    eax = t767;
    ecx = t768;
    edx = t769;
E_1029db0e:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029db19:;
    l_2c.f_0 = 0x229u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t770 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t771 = (*out_ecx);
    t772 = (*out_edx);
    eax = t770;
    ecx = t771;
    edx = t772;
E_1029db2d:;
    l_38.f_0 = (uintptr_t)(&g_103bce60);
    l_3c.f_0 = (uintptr_t)(&g_103bce3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce60);
        t773 = sq_debug_printf(-64, (uintptr_t)(&g_103bce3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bce3c));
    }
    t774 = (*out_edx);
    eax = t773;
    edx = t774;
E_1029db3c:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029db49:;
E_1029db49:;
    l_2c.f_0 = (uintptr_t)(&g_103bce2c);
    t775 = l_18;
    l_30.f_0 = t775;
    *out_ebx = in_ebx;
    *out_eax = t775;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t776 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce2c), (*out_eax), (*out_ebx), edx, t775, out_ecx, out_edx));
    }
    t777 = ((struct o_1026ea20_2 *)(*out_ecx));
    t778 = (*out_edx);
    eax = t776;
    ecx = (uintptr_t)t777;
    edx = t778;
E_1029db58:;
    if (eax != 0)
    {
        goto L_1029dba7;
    }
E_1029db5f:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t779 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t780 = (*out_ecx);
    t781 = (*out_edx);
    eax = t779;
    ecx = t780;
    edx = t781;
E_1029db69:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e393;
    }
E_1029db74:;
    l_2c.f_0 = 0u;
    t782 = l_18;
    l_30.f_0 = t782;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t782;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t783 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t782, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t784 = (*out_ecx);
    t785 = (*out_edx);
    eax = t783;
    ecx = t784;
    edx = t785;
E_1029db81:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e3c3;
    }
E_1029db8c:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t786 = l_18;
    l_30.f_0 = t786;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = edx;
    t787 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t786, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t788 = (*out_edx);
    eax = t787;
    edx = t788;
E_1029db9c:;
    ((struct o_1029d730_v5029 *)esi)->f_4c = eax;
L_1029e367:;
E_1029e367:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t1102 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t1103 = (*out_edx);
    eax = t1102;
    edx = t1103;
E_1029e371:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029d8d3;
    }
L_1029e37c:;
E_1029e37c:;
    if (arg_0x4 != 0)
    {
    E_1029e388:;
        t1114 = ((struct o_1029d730_v5476 *)esi)->f_84;
        ((struct o_1029d730_v5476 *)esi)->f_84 = (uint32_t)(t1114 | 1u);
    }
L_1029f153:;
E_1029f153:;
    t1115 = ((struct o_1029d730_v5479 *)ebp)->f_34;
    l_2c.f_0 = t1115;
    l_30.f_0 = 1u;
    t1116 = l_c;
    l_34.f_0 = (uintptr_t)t1116;
    l_38.f_0 = (uintptr_t)((struct o_1029d730_v5479 *)ebp);
    *out_eax = t1115;
    *out_edx = edx;
    t1117 = ((XI_AT(-60) sqmdModel_ptr_list_append((void *)t1116, t1115, (struct o_102799e0_2 *)((struct o_1029d730_v5479 *)ebp), (uintptr_t)t1116, 1u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t1118 = ((void *)(*out_ecx));
    t1119 = (uint32_t)(*out_edx);
    eax = t1117;
    ecx = (uintptr_t)t1118;
    edx = t1119;
E_1029f164:;
    l_3c.f_0 = esi;
    l_40.f_0 = (uintptr_t)((struct o_1029d730_v5504 *)ebp);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = 1u;
        t1120 = ((XI_AT(-68) sqmdParseShaderTag_in_file_sqmdModel(((void *)ecx), (struct o_102794e0_1 *)((struct o_1029d730_v5504 *)ebp), (struct o_102794e0_2 *)esi, (*out_eax), (*out_ebp), (*out_edi), (uint32_t)(*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t1121 = ((void *)(*out_ecx));
    t1122 = (uint32_t)(*out_edx);
    eax = t1120;
    ecx = (uintptr_t)t1121;
    edx = t1122;
E_1029f16b:;
    l_44.f_0 = esi;
    l_48.f_0 = (uintptr_t)((struct o_1029d730_v5524 *)ebp);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        t1123 = (XI_AT(-76) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)((struct o_1029d730_v5524 *)ebp), esi));
    }
    t1124 = (uint32_t)(*out_edx);
    eax = t1123;
    edx = t1124;
E_1029f172:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1029dba7:;
E_1029dba7:;
    l_2c.f_0 = (uintptr_t)(&g_103bce20);
    t794 = l_18;
    l_30.f_0 = t794;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t795 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce20), (*out_eax), (*out_ebx), t794, t794, out_ecx, out_edx));
    }
    t796 = (*out_ecx);
    t797 = (*out_edx);
    eax = t795;
    ecx = t796;
    edx = t797;
E_1029dbb6:;
    if (eax != 0)
    {
        goto L_1029dc05;
    }
E_1029dbbd:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&l_18);
    t798 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t799 = (*out_ecx);
    t800 = (*out_edx);
    eax = t798;
    ecx = t799;
    edx = t800;
E_1029dbc7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e3e4;
    }
E_1029dbd2:;
    l_2c.f_0 = 0u;
    t801 = l_18;
    l_30.f_0 = t801;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = t801;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t802 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t801, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t803 = (*out_ecx);
    t804 = (*out_edx);
    eax = t802;
    ecx = t803;
    edx = t804;
E_1029dbdf:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e414;
    }
E_1029dbea:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t805 = l_18;
    l_30.f_0 = t805;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t805;
    *out_edx = (uintptr_t)(&l_14);
    t806 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t805, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t807 = (*out_edx);
    eax = t806;
    edx = t807;
E_1029dbfa:;
    ((struct o_1029d730_v5029 *)esi)->f_50 = eax;
    goto L_1029e367;
L_1029dc05:;
E_1029dc05:;
    l_2c.f_0 = (uintptr_t)(&g_103bce14);
    t813 = l_18;
    l_30.f_0 = t813;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t814 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t813, (struct o_10108b50_v680 *)(&g_103bce14), (*out_eax), (*out_ebx), edx, t813, out_ecx, out_edx));
    }
    t815 = ((struct o_1026ea20_2 *)(*out_ecx));
    t816 = (*out_edx);
    eax = t814;
    ecx = (uintptr_t)t815;
    edx = t816;
E_1029dc14:;
    if (eax != 0)
    {
        goto L_1029dc63;
    }
E_1029dc1b:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t817 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t818 = (*out_ecx);
    t819 = (*out_edx);
    eax = t817;
    ecx = t818;
    edx = t819;
E_1029dc25:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e435;
    }
E_1029dc30:;
    l_2c.f_0 = 0u;
    t820 = l_18;
    l_30.f_0 = t820;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t820;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t821 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t820, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t822 = (*out_ecx);
    t823 = (*out_edx);
    eax = t821;
    ecx = t822;
    edx = t823;
E_1029dc3d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e465;
    }
E_1029dc48:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t824 = l_18;
    l_30.f_0 = t824;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_edx = t824;
    t825 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t824, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t826 = (*out_edx);
    eax = t825;
    edx = t826;
E_1029dc58:;
    ((struct o_1029d730_v5029 *)esi)->f_54 = eax;
    goto L_1029e367;
L_1029dc63:;
E_1029dc63:;
    l_2c.f_0 = (uintptr_t)(&g_103bce04);
    t832 = l_18;
    l_30.f_0 = t832;
    *out_ebx = in_ebx;
    *out_eax = t832;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t833 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce04), (*out_eax), (*out_ebx), edx, t832, out_ecx, out_edx));
    }
    t834 = ((struct o_1026ea20_2 *)(*out_ecx));
    t835 = (*out_edx);
    eax = t833;
    ecx = (uintptr_t)t834;
    edx = t835;
E_1029dc72:;
    if (eax != 0)
    {
        goto L_1029dcc1;
    }
E_1029dc79:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t836 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t837 = (*out_ecx);
    t838 = (*out_edx);
    eax = t836;
    ecx = t837;
    edx = t838;
E_1029dc83:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e46f;
    }
E_1029dc8e:;
    l_2c.f_0 = 0u;
    t839 = l_18;
    l_30.f_0 = t839;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t839;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t840 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t839, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t841 = (*out_ecx);
    t842 = (*out_edx);
    eax = t840;
    ecx = t841;
    edx = t842;
E_1029dc9b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e49f;
    }
E_1029dca6:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t843 = l_18;
    l_30.f_0 = t843;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = edx;
    t844 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t843, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t845 = (*out_edx);
    eax = t844;
    edx = t845;
E_1029dcb6:;
    ((struct o_1029d730_v5029 *)esi)->f_58 = eax;
    goto L_1029e367;
L_1029dcc1:;
E_1029dcc1:;
    l_2c.f_0 = (uintptr_t)(&g_103bcdf4);
    t854 = l_18;
    l_30.f_0 = t854;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t855 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcdf4), (*out_eax), (*out_ebx), t854, t854, out_ecx, out_edx));
    }
    t856 = (*out_ecx);
    t857 = (*out_edx);
    eax = t855;
    ecx = t856;
    edx = t857;
E_1029dcd0:;
    if (eax != 0)
    {
        goto L_1029dd1f;
    }
E_1029dcd7:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&l_18);
    t858 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t859 = (*out_ecx);
    t860 = (*out_edx);
    eax = t858;
    ecx = t859;
    edx = t860;
E_1029dce1:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e4a9;
    }
E_1029dcec:;
    l_2c.f_0 = 0u;
    t861 = l_18;
    l_30.f_0 = t861;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = t861;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t862 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t861, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t863 = (*out_ecx);
    t864 = (*out_edx);
    eax = t862;
    ecx = t863;
    edx = t864;
E_1029dcf9:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e4d9;
    }
E_1029dd04:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t865 = l_18;
    l_30.f_0 = t865;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t865;
    *out_edx = (uintptr_t)(&l_14);
    t866 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t865, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t867 = (*out_edx);
    eax = t866;
    edx = t867;
E_1029dd14:;
    ((struct o_1029d730_v5029 *)esi)->f_64 = eax;
    goto L_1029e367;
L_1029dd1f:;
E_1029dd1f:;
    l_2c.f_0 = (uintptr_t)(&g_103bcde0);
    t876 = l_18;
    l_30.f_0 = t876;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t877 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t876, (struct o_10108b50_v680 *)(&g_103bcde0), (*out_eax), (*out_ebx), edx, t876, out_ecx, out_edx));
    }
    t878 = ((struct o_1026ea20_2 *)(*out_ecx));
    t879 = (*out_edx);
    eax = t877;
    ecx = (uintptr_t)t878;
    edx = t879;
E_1029dd2e:;
    if (eax != 0)
    {
        goto L_1029dd7d;
    }
E_1029dd35:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t880 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t881 = (*out_ecx);
    t882 = (*out_edx);
    eax = t880;
    ecx = t881;
    edx = t882;
E_1029dd3f:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e4e3;
    }
E_1029dd4a:;
    l_2c.f_0 = 0u;
    t883 = l_18;
    l_30.f_0 = t883;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t883;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t884 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t883, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t885 = (*out_ecx);
    t886 = (*out_edx);
    eax = t884;
    ecx = t885;
    edx = t886;
E_1029dd57:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e513;
    }
E_1029dd62:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t887 = l_18;
    l_30.f_0 = t887;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_edx = t887;
    t888 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t887, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t889 = (*out_edx);
    eax = t888;
    edx = t889;
E_1029dd72:;
    ((struct o_1029d730_v5029 *)esi)->f_5c = eax;
    goto L_1029e367;
L_1029dd7d:;
E_1029dd7d:;
    l_2c.f_0 = (uintptr_t)(&g_103bcdd4);
    t903 = l_18;
    l_30.f_0 = t903;
    *out_ebx = in_ebx;
    *out_eax = t903;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t904 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcdd4), (*out_eax), (*out_ebx), edx, t903, out_ecx, out_edx));
    }
    t905 = ((struct o_1026ea20_2 *)(*out_ecx));
    t906 = (*out_edx);
    eax = t904;
    ecx = (uintptr_t)t905;
    edx = t906;
E_1029dd8c:;
    if (eax != 0)
    {
        goto L_1029ddd7;
    }
E_1029dd93:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[0]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t907 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[0]), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t908 = (*out_ecx);
    t909 = (*out_edx);
    eax = t907;
    ecx = t908;
    edx = t909;
E_1029dd9c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029dda7:;
    l_2c.f_0 = 0x232u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t910 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t911 = (*out_ecx);
    t912 = (*out_edx);
    eax = t910;
    ecx = t911;
    edx = t912;
E_1029ddbb:;
    l_38.f_0 = (uintptr_t)(&g_103bcdd4);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcdd4);
        t913 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t914 = (*out_edx);
    eax = t913;
    edx = t914;
E_1029ddca:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ddd7:;
E_1029ddd7:;
    l_2c.f_0 = (uintptr_t)(&g_103bcdc4);
    t915 = l_18;
    l_30.f_0 = t915;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t916 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcdc4), (*out_eax), (*out_ebx), t915, t915, out_ecx, out_edx));
    }
    t917 = (*out_ecx);
    t918 = (*out_edx);
    eax = t916;
    ecx = t917;
    edx = t918;
E_1029dde6:;
    if (eax != 0)
    {
        goto L_1029de31;
    }
E_1029dded:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[1]);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[1]);
    *out_edx = edx;
    t919 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[1]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t920 = (*out_ecx);
    t921 = (*out_edx);
    eax = t919;
    ecx = t920;
    edx = t921;
E_1029ddf6:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029de01:;
    l_2c.f_0 = 0x233u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t922 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t923 = (*out_ecx);
    t924 = (*out_edx);
    eax = t922;
    ecx = t923;
    edx = t924;
E_1029de15:;
    l_38.f_0 = (uintptr_t)(&g_103bcdc4);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcdc4);
        t925 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t926 = (*out_edx);
    eax = t925;
    edx = t926;
E_1029de24:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029de31:;
E_1029de31:;
    l_2c.f_0 = (uintptr_t)(&g_103bcdb4);
    t927 = l_18;
    l_30.f_0 = t927;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t928 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t927, (struct o_10108b50_v680 *)(&g_103bcdb4), (*out_eax), (*out_ebx), edx, t927, out_ecx, out_edx));
    }
    t929 = (*out_ecx);
    t930 = (*out_edx);
    eax = t928;
    ecx = t929;
    edx = t930;
E_1029de40:;
    if (eax != 0)
    {
        goto L_1029de8b;
    }
E_1029de47:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[2]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[2]);
    t931 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[2]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t932 = (*out_ecx);
    t933 = (*out_edx);
    eax = t931;
    ecx = t932;
    edx = t933;
E_1029de50:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029de5b:;
    l_2c.f_0 = 0x234u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t934 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t935 = (*out_ecx);
    t936 = (*out_edx);
    eax = t934;
    ecx = t935;
    edx = t936;
E_1029de6f:;
    l_38.f_0 = (uintptr_t)(&g_103bcdb4);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcdb4);
        t937 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t938 = (*out_edx);
    eax = t937;
    edx = t938;
E_1029de7e:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029de8b:;
E_1029de8b:;
    l_2c.f_0 = (uintptr_t)(&g_103bcda8);
    t939 = l_18;
    l_30.f_0 = t939;
    *out_ebx = in_ebx;
    *out_eax = t939;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t940 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcda8), (*out_eax), (*out_ebx), edx, t939, out_ecx, out_edx));
    }
    t941 = ((struct o_1026ea20_2 *)(*out_ecx));
    t942 = (*out_edx);
    eax = t940;
    ecx = (uintptr_t)t941;
    edx = t942;
E_1029de9a:;
    if (eax != 0)
    {
        goto L_1029dee8;
    }
E_1029dea1:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->f_80);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t943 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->f_80), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->f_80), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t944 = (*out_ecx);
    t945 = (*out_edx);
    eax = t943;
    ecx = t944;
    edx = t945;
E_1029dead:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029deb8:;
    l_2c.f_0 = 0x235u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t946 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t947 = (*out_ecx);
    t948 = (*out_edx);
    eax = t946;
    ecx = t947;
    edx = t948;
E_1029decc:;
    l_38.f_0 = (uintptr_t)(&g_103bcda8);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcda8);
        t949 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t950 = (*out_edx);
    eax = t949;
    edx = t950;
E_1029dedb:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029dee8:;
E_1029dee8:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd98);
    t951 = l_18;
    l_30.f_0 = t951;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t952 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd98), (*out_eax), (*out_ebx), t951, t951, out_ecx, out_edx));
    }
    t953 = (*out_ecx);
    t954 = (*out_edx);
    eax = t952;
    ecx = t953;
    edx = t954;
E_1029def7:;
    if (eax != 0)
    {
        goto L_1029df42;
    }
E_1029defe:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[3]);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[3]);
    *out_edx = edx;
    t955 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[3]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t956 = (*out_ecx);
    t957 = (*out_edx);
    eax = t955;
    ecx = t956;
    edx = t957;
E_1029df07:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029df12:;
    l_2c.f_0 = 0x236u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t958 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t959 = (*out_ecx);
    t960 = (*out_edx);
    eax = t958;
    ecx = t959;
    edx = t960;
E_1029df26:;
    l_38.f_0 = (uintptr_t)(&g_103bcd98);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd98);
        t961 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t962 = (*out_edx);
    eax = t961;
    edx = t962;
E_1029df35:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029df42:;
E_1029df42:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd88);
    t963 = l_18;
    l_30.f_0 = t963;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t964 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t963, (struct o_10108b50_v680 *)(&g_103bcd88), (*out_eax), (*out_ebx), edx, t963, out_ecx, out_edx));
    }
    t965 = (*out_ecx);
    t966 = (*out_edx);
    eax = t964;
    ecx = t965;
    edx = t966;
E_1029df51:;
    if (eax != 0)
    {
        goto L_1029df9c;
    }
E_1029df58:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[4]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[4]);
    t967 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->a_6c[4]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t968 = (*out_ecx);
    t969 = (*out_edx);
    eax = t967;
    ecx = t968;
    edx = t969;
E_1029df61:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029df6c:;
    l_2c.f_0 = 0x237u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t970 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t971 = (*out_ecx);
    t972 = (*out_edx);
    eax = t970;
    ecx = t971;
    edx = t972;
E_1029df80:;
    l_38.f_0 = (uintptr_t)(&g_103bcd88);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd88);
        t973 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t974 = (*out_edx);
    eax = t973;
    edx = t974;
E_1029df8f:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029df9c:;
E_1029df9c:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd80);
    t975 = l_18;
    l_30.f_0 = t975;
    *out_ebx = in_ebx;
    *out_eax = t975;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t976 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd80), (*out_eax), (*out_ebx), edx, t975, out_ecx, out_edx));
    }
    t977 = ((struct o_1026ea20_2 *)(*out_ecx));
    t978 = (*out_edx);
    eax = t976;
    ecx = (uintptr_t)t977;
    edx = t978;
E_1029dfab:;
    if (eax != 0)
    {
        goto L_1029dff9;
    }
E_1029dfb2:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_90);
    *out_eax = eax;
    *out_edx = edx;
    t979 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_90), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_90), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t980 = (*out_ecx);
    t981 = (*out_edx);
    eax = t979;
    ecx = t980;
    edx = t981;
E_1029dfbe:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029dfc9:;
    l_2c.f_0 = 0x239u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t982 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t983 = (*out_ecx);
    t984 = (*out_edx);
    eax = t982;
    ecx = t983;
    edx = t984;
E_1029dfdd:;
    l_38.f_0 = (uintptr_t)(&g_103bcd80);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd80);
        t985 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t986 = (*out_edx);
    eax = t985;
    edx = t986;
E_1029dfec:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029dff9:;
E_1029dff9:;
    l_2c.f_0 = (uintptr_t)(&g_1039075c);
    t987 = l_18;
    l_30.f_0 = t987;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t988 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_1039075c), (*out_eax), (*out_ebx), t987, t987, out_ecx, out_edx));
    }
    t989 = (*out_ecx);
    t990 = (*out_edx);
    eax = t988;
    ecx = t989;
    edx = t990;
E_1029e008:;
    if (eax != 0)
    {
        goto L_1029e056;
    }
E_1029e00f:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_8c);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_8c);
    *out_edx = edx;
    t991 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_8c), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t992 = (*out_ecx);
    t993 = (*out_edx);
    eax = t991;
    ecx = t992;
    edx = t993;
E_1029e01b:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e026:;
    l_2c.f_0 = 0x23au;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t994 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t995 = (*out_ecx);
    t996 = (*out_edx);
    eax = t994;
    ecx = t995;
    edx = t996;
E_1029e03a:;
    l_38.f_0 = (uintptr_t)(&g_1039075c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_1039075c);
        t997 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t998 = (*out_edx);
    eax = t997;
    edx = t998;
E_1029e049:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e056:;
E_1029e056:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd78);
    t999 = l_18;
    l_30.f_0 = t999;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1000 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t999, (struct o_10108b50_v680 *)(&g_103bcd78), (*out_eax), (*out_ebx), edx, t999, out_ecx, out_edx));
    }
    t1001 = (*out_ecx);
    t1002 = (*out_edx);
    eax = t1000;
    ecx = t1001;
    edx = t1002;
E_1029e065:;
    if (eax != 0)
    {
        goto L_1029e0b3;
    }
E_1029e06c:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_88);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_88);
    t1003 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_88), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1004 = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
    t1005 = (*out_edx);
    eax = t1003;
    ecx = t1004;
    edx = t1005;
E_1029e078:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e083:;
    l_2c.f_0 = 0x23bu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1006 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1007 = (*out_ecx);
    t1008 = (*out_edx);
    eax = t1006;
    ecx = t1007;
    edx = t1008;
E_1029e097:;
    l_38.f_0 = (uintptr_t)(&g_103bcd78);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd78);
        t1009 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1010 = (*out_edx);
    eax = t1009;
    edx = t1010;
E_1029e0a6:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e0b3:;
E_1029e0b3:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd70);
    t1011 = l_18;
    l_30.f_0 = t1011;
    *out_ebx = in_ebx;
    *out_eax = t1011;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1012 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd70), (*out_eax), (*out_ebx), edx, t1011, out_ecx, out_edx));
    }
    t1013 = ((struct o_1026ea20_2 *)(*out_ecx));
    t1014 = (*out_edx);
    eax = t1012;
    ecx = (uintptr_t)t1013;
    edx = t1014;
E_1029e0c2:;
    if (eax != 0)
    {
        goto L_1029e110;
    }
E_1029e0c9:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_94);
    *out_eax = eax;
    *out_edx = edx;
    t1015 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_94), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_94), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1016 = (*out_ecx);
    t1017 = (*out_edx);
    eax = t1015;
    ecx = t1016;
    edx = t1017;
E_1029e0d5:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e0e0:;
    l_2c.f_0 = 0x23cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1018 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1019 = (*out_ecx);
    t1020 = (*out_edx);
    eax = t1018;
    ecx = t1019;
    edx = t1020;
E_1029e0f4:;
    l_38.f_0 = (uintptr_t)(&g_103bcd70);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd70);
        t1021 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1022 = (*out_edx);
    eax = t1021;
    edx = t1022;
E_1029e103:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e110:;
E_1029e110:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd68);
    t1023 = l_18;
    l_30.f_0 = t1023;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1024 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd68), (*out_eax), (*out_ebx), t1023, t1023, out_ecx, out_edx));
    }
    t1025 = (*out_ecx);
    t1026 = (*out_edx);
    eax = t1024;
    ecx = t1025;
    edx = t1026;
E_1029e11f:;
    if (eax != 0)
    {
        goto L_1029e16d;
    }
E_1029e126:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_9c);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_9c);
    *out_edx = edx;
    t1027 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_9c), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1028 = (*out_ecx);
    t1029 = (*out_edx);
    eax = t1027;
    ecx = t1028;
    edx = t1029;
E_1029e132:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e13d:;
    l_2c.f_0 = 0x23du;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1030 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1031 = (*out_ecx);
    t1032 = (*out_edx);
    eax = t1030;
    ecx = t1031;
    edx = t1032;
E_1029e151:;
    l_38.f_0 = (uintptr_t)(&g_103bcd68);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd68);
        t1033 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1034 = (*out_edx);
    eax = t1033;
    edx = t1034;
E_1029e160:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e16d:;
E_1029e16d:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd5c);
    t1035 = l_18;
    l_30.f_0 = t1035;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1036 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t1035, (struct o_10108b50_v680 *)(&g_103bcd5c), (*out_eax), (*out_ebx), edx, t1035, out_ecx, out_edx));
    }
    t1037 = (*out_ecx);
    t1038 = (*out_edx);
    eax = t1036;
    ecx = t1037;
    edx = t1038;
E_1029e17c:;
    if (eax != 0)
    {
        goto L_1029e1ca;
    }
E_1029e183:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_98);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_98);
    t1039 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_98), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1040 = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
    t1041 = (*out_edx);
    eax = t1039;
    ecx = t1040;
    edx = t1041;
E_1029e18f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e19a:;
    l_2c.f_0 = 0x23eu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1042 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1043 = (*out_ecx);
    t1044 = (*out_edx);
    eax = t1042;
    ecx = t1043;
    edx = t1044;
E_1029e1ae:;
    l_38.f_0 = (uintptr_t)(&g_103bcd5c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd5c);
        t1045 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1046 = (*out_edx);
    eax = t1045;
    edx = t1046;
E_1029e1bd:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e1ca:;
E_1029e1ca:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd4c);
    t1047 = l_18;
    l_30.f_0 = t1047;
    *out_ebx = in_ebx;
    *out_eax = t1047;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1048 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd4c), (*out_eax), (*out_ebx), edx, t1047, out_ecx, out_edx));
    }
    t1049 = ((struct o_1026ea20_2 *)(*out_ecx));
    t1050 = (*out_edx);
    eax = t1048;
    ecx = (uintptr_t)t1049;
    edx = t1050;
E_1029e1d9:;
    if (eax != 0)
    {
        goto L_1029e227;
    }
E_1029e1e0:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a8);
    *out_eax = eax;
    *out_edx = edx;
    t1051 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a8), (*out_eax), (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a8), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1052 = (*out_ecx);
    t1053 = (*out_edx);
    eax = t1051;
    ecx = t1052;
    edx = t1053;
E_1029e1ec:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e1f7:;
    l_2c.f_0 = 0x23fu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1054 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1055 = (*out_ecx);
    t1056 = (*out_edx);
    eax = t1054;
    ecx = t1055;
    edx = t1056;
E_1029e20b:;
    l_38.f_0 = (uintptr_t)(&g_103bcd4c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd4c);
        t1057 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1058 = (*out_edx);
    eax = t1057;
    edx = t1058;
E_1029e21a:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e227:;
E_1029e227:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd3c);
    t1059 = l_18;
    l_30.f_0 = t1059;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1060 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd3c), (*out_eax), (*out_ebx), t1059, t1059, out_ecx, out_edx));
    }
    t1061 = (*out_ecx);
    t1062 = (*out_edx);
    eax = t1060;
    ecx = t1061;
    edx = t1062;
E_1029e236:;
    if (eax != 0)
    {
        goto L_1029e284;
    }
E_1029e23d:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a4);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a4);
    *out_edx = edx;
    t1063 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a4), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1064 = (*out_ecx);
    t1065 = (*out_edx);
    eax = t1063;
    ecx = t1064;
    edx = t1065;
E_1029e249:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e254:;
    l_2c.f_0 = 0x240u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1066 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1067 = (*out_ecx);
    t1068 = (*out_edx);
    eax = t1066;
    ecx = t1067;
    edx = t1068;
E_1029e268:;
    l_38.f_0 = (uintptr_t)(&g_103bcd3c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd3c);
        t1069 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1070 = (*out_edx);
    eax = t1069;
    edx = t1070;
E_1029e277:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e284:;
E_1029e284:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd2c);
    t1071 = l_18;
    l_30.f_0 = t1071;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1072 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t1071, (struct o_10108b50_v680 *)(&g_103bcd2c), (*out_eax), (*out_ebx), edx, t1071, out_ecx, out_edx));
    }
    t1073 = (*out_ecx);
    t1074 = (*out_edx);
    eax = t1072;
    ecx = t1073;
    edx = t1074;
E_1029e293:;
    if (eax != 0)
    {
        goto L_1029e2e1;
    }
E_1029e29a:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a0);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a0);
    t1075 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v5029 *)esi)->p_a0), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1076 = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
    t1077 = (*out_edx);
    eax = t1075;
    ecx = t1076;
    edx = t1077;
E_1029e2a6:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e2b1:;
    l_2c.f_0 = 0x241u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1078 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1079 = (*out_ecx);
    t1080 = (*out_edx);
    eax = t1078;
    ecx = t1079;
    edx = t1080;
E_1029e2c5:;
    l_38.f_0 = (uintptr_t)(&g_103bcd2c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd2c);
        t1081 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1082 = (*out_edx);
    eax = t1081;
    edx = t1082;
E_1029e2d4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e2e1:;
E_1029e2e1:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd24);
    t1083 = l_18;
    l_30.f_0 = t1083;
    *out_ebx = in_ebx;
    *out_eax = t1083;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1084 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd24), (*out_eax), (*out_ebx), edx, t1083, out_ecx, out_edx));
    }
    t1085 = ((struct o_1026ea20_2 *)(*out_ecx));
    t1086 = (*out_edx);
    eax = t1084;
    ecx = (uintptr_t)t1085;
    edx = t1086;
E_1029e2f0:;
    if (eax != 0)
    {
        goto L_1029e338;
    }
E_1029e2f7:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    t1087 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&arg_at_4), (*out_eax), (uintptr_t)(&arg_at_4), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1088 = (*out_ecx);
    t1089 = (*out_edx);
    eax = t1087;
    ecx = t1088;
    edx = t1089;
E_1029e301:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e367;
    }
E_1029e308:;
    l_2c.f_0 = 0x242u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1090 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1091 = (*out_ecx);
    t1092 = (*out_edx);
    eax = t1090;
    ecx = t1091;
    edx = t1092;
E_1029e31c:;
    l_38.f_0 = (uintptr_t)(&g_103bcd24);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd24);
        t1093 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1094 = (*out_edx);
    eax = t1093;
    edx = t1094;
E_1029e32b:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e338:;
E_1029e338:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd1c);
    t1095 = l_18;
    l_30.f_0 = t1095;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1096 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd1c), (*out_eax), (*out_ebx), t1095, t1095, out_ecx, out_edx));
    }
    t1097 = (*out_ecx);
    t1098 = (*out_edx);
    eax = t1096;
    ecx = t1097;
    edx = t1098;
E_1029e347:;
    if (eax != 0)
    {
        goto L_1029e54d;
    }
E_1029e352:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t1099 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&arg_at_4), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t1100 = (*out_ecx);
    t1101 = (*out_edx);
    eax = t1099;
    ecx = t1100;
    edx = t1101;
E_1029e35c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029e51d;
    }
    goto L_1029e367;
L_1029e393:;
E_1029e393:;
    l_2c.f_0 = 0x22bu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t789 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t790 = (*out_ecx);
    t791 = (*out_edx);
    eax = t789;
    ecx = t790;
    edx = t791;
E_1029e3a7:;
    l_38.f_0 = (uintptr_t)(&g_103bce2c);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce2c);
        t792 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t793 = (*out_edx);
    eax = t792;
    edx = t793;
E_1029e3b6:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e3c3:;
E_1029e3c3:;
    l_2c.f_0 = 0x22bu;
L_1029e3c8:;
E_1029e3c8:;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t846 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t847 = (*out_ecx);
    eax = t846;
    ecx = t847;
E_1029e3d7:;
    t848 = l_18;
    l_2c.f_0 = t848;
    edx = t848;
    ebx = in_ebx;
L_1029f854:;
E_1029f854:;
    l_30.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t893 = (SqmdModel_ItemKindName(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t894 = (*out_ecx);
    t895 = (*out_edx);
    eax = t893;
    ecx = t894;
    edx = t895;
E_1029f85b:;
    l_30.f_0 = eax;
    l_34.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = eax;
        t896 = sq_debug_printf(-56, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t897 = (*out_edx);
    eax = t896;
    edx = t897;
E_1029f869:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e3e4:;
E_1029e3e4:;
    l_2c.f_0 = 0x22cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t808 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t809 = (*out_ecx);
    t810 = (*out_edx);
    eax = t808;
    ecx = t809;
    edx = t810;
E_1029e3f8:;
    l_38.f_0 = (uintptr_t)(&g_103bce20);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce20);
        t811 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t812 = (*out_edx);
    eax = t811;
    edx = t812;
E_1029e407:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e414:;
E_1029e414:;
    l_2c.f_0 = 0x22cu;
    ebx = in_ebx;
L_1029e419:;
E_1029e419:;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t868 = (*out_ecx);
    t869 = (*out_edx);
    ecx = t868;
    edx = t869;
E_1029e428:;
    t870 = l_18;
    l_2c.f_0 = t870;
    eax = t870;
    goto L_1029f854;
L_1029e435:;
E_1029e435:;
    l_2c.f_0 = 0x22du;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t827 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t828 = (*out_ecx);
    t829 = (*out_edx);
    eax = t827;
    ecx = t828;
    edx = t829;
E_1029e449:;
    l_38.f_0 = (uintptr_t)(&g_103bce14);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce14);
        t830 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t831 = (*out_edx);
    eax = t830;
    edx = t831;
E_1029e458:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e465:;
E_1029e465:;
    l_2c.f_0 = 0x22du;
    ebx = in_ebx;
L_1029f83d:;
E_1029f83d:;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t890 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t891 = (*out_edx);
    eax = t890;
    edx = t891;
E_1029f84c:;
    t892 = l_18;
    l_2c.f_0 = t892;
    ecx = t892;
    goto L_1029f854;
L_1029e46f:;
E_1029e46f:;
    l_2c.f_0 = 0x22eu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t849 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t850 = (*out_ecx);
    t851 = (*out_edx);
    eax = t849;
    ecx = t850;
    edx = t851;
E_1029e483:;
    l_38.f_0 = (uintptr_t)(&g_103bce04);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce04);
        t852 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t853 = (*out_edx);
    eax = t852;
    edx = t853;
E_1029e492:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e49f:;
E_1029e49f:;
    l_2c.f_0 = 0x22eu;
    goto L_1029e3c8;
L_1029e4a9:;
E_1029e4a9:;
    l_2c.f_0 = 0x22fu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t871 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t872 = (*out_ecx);
    t873 = (*out_edx);
    eax = t871;
    ecx = t872;
    edx = t873;
E_1029e4bd:;
    l_38.f_0 = (uintptr_t)(&g_103bcdf4);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcdf4);
        t874 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t875 = (*out_edx);
    eax = t874;
    edx = t875;
E_1029e4cc:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e4d9:;
E_1029e4d9:;
    l_2c.f_0 = 0x22fu;
    ebx = in_ebx;
    goto L_1029e419;
L_1029e4e3:;
E_1029e4e3:;
    l_2c.f_0 = 0x230u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t898 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t899 = (*out_ecx);
    t900 = (*out_edx);
    eax = t898;
    ecx = t899;
    edx = t900;
E_1029e4f7:;
    l_38.f_0 = (uintptr_t)(&g_103bcde0);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcde0);
        t901 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t902 = (*out_edx);
    eax = t901;
    edx = t902;
E_1029e506:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e513:;
E_1029e513:;
    l_2c.f_0 = 0x230u;
    ebx = in_ebx;
    goto L_1029f83d;
L_1029e51d:;
E_1029e51d:;
    l_2c.f_0 = 0x243u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1104 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1105 = (*out_ecx);
    t1106 = (*out_edx);
    eax = t1104;
    ecx = t1105;
    edx = t1106;
E_1029e531:;
    l_38.f_0 = (uintptr_t)(&g_103bcd1c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd1c);
        t1107 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t1108 = (*out_edx);
    eax = t1107;
    edx = t1108;
E_1029e540:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e54d:;
E_1029e54d:;
    l_2c.f_0 = 0x244u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1109 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1110 = (*out_ecx);
    eax = t1109;
    ecx = t1110;
E_1029e561:;
    t1111 = l_18;
    l_38.f_0 = t1111;
    l_3c.f_0 = (uintptr_t)(&g_103bccf4);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = t1111;
    {
        l_38.f_0 = t1111;
        t1112 = sq_debug_printf(-64, (uintptr_t)(&g_103bccf4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bccf4));
    }
    t1113 = (*out_edx);
    eax = t1112;
    edx = t1113;
E_1029e570:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e57d:;
E_1029e57d:;
    l_4.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_18);
    arg_0x4 = 1u;
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&l_18);
    t480 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t481 = ((struct o_1026ea20_2 *)(*out_ecx));
    t482 = (*out_edx);
    eax = t480;
    ecx = (uintptr_t)t481;
    edx = t482;
E_1029e593:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029ead3;
    }
L_1029e59e:;
E_1029e59e:;
    l_2c.f_0 = (uintptr_t)(&g_10390108);
    t483 = l_18;
    l_30.f_0 = t483;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t484 = (XI_AT(-52) sqScript_TokenEquals(t483, (struct o_10108b50_v680 *)(&g_10390108), (*out_eax), (*out_ebx), edx, t483, out_ecx, out_edx));
    }
    t485 = ((struct o_1026ea20_2 *)(*out_ecx));
    t486 = (*out_edx);
    eax = t484;
    ecx = (uintptr_t)t485;
    edx = t486;
E_1029e5ad:;
    if (eax != 0)
    {
        goto L_1029e5f8;
    }
E_1029e5b4:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_1c[3]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_1c[3]);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t487 = (XI_AT(-48) sqmdParseFloat_wrapper(0u, ((struct o_1026ea20_2 *)ecx), (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_1c[3]), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t488 = (*out_ecx);
    t489 = (*out_edx);
    eax = t487;
    ecx = t488;
    edx = t489;
E_1029e5bd:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e5c8:;
    l_2c.f_0 = 0x256u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t490 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t491 = (*out_ecx);
    t492 = (*out_edx);
    eax = t490;
    ecx = t491;
    edx = t492;
E_1029e5dc:;
    l_38.f_0 = (uintptr_t)(&g_10390108);
    l_3c.f_0 = (uintptr_t)(&g_103bcea4);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_10390108);
        t493 = sq_debug_printf(-64, (uintptr_t)(&g_103bcea4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcea4));
    }
    t494 = (*out_edx);
    eax = t493;
    edx = t494;
E_1029e5eb:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e5f8:;
E_1029e5f8:;
    l_2c.f_0 = (uintptr_t)(&g_103bce9c);
    t495 = l_18;
    l_30.f_0 = t495;
    *out_ebx = in_ebx;
    *out_eax = t495;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t496 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce9c), (*out_eax), (*out_ebx), edx, t495, out_ecx, out_edx));
    }
    t497 = ((struct o_1026ea20_2 *)(*out_ecx));
    t498 = (*out_edx);
    eax = t496;
    ecx = (uintptr_t)t497;
    edx = t498;
E_1029e607:;
    if (eax != 0)
    {
        goto L_1029e652;
    }
E_1029e60e:;
    l_2c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1029d730_v6981 *)esi) + XI_BY(0x34, 0x54)));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t499 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(((unsigned char *)((struct o_1029d730_v6981 *)esi) + XI_BY(0x34, 0x54))), (*out_eax), (uintptr_t)(((unsigned char *)((struct o_1029d730_v6981 *)esi) + XI_BY(0x34, 0x54))), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t500 = (*out_ecx);
    t501 = (*out_edx);
    eax = t499;
    ecx = t500;
    edx = t501;
E_1029e617:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e622:;
    l_2c.f_0 = 0x257u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t502 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t503 = (*out_ecx);
    t504 = (*out_edx);
    eax = t502;
    ecx = t503;
    edx = t504;
E_1029e636:;
    l_38.f_0 = (uintptr_t)(&g_103bce9c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce9c);
        t505 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t506 = (*out_edx);
    eax = t505;
    edx = t506;
E_1029e645:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e652:;
E_1029e652:;
    l_2c.f_0 = (uintptr_t)(&g_103bce94);
    t507 = l_18;
    l_30.f_0 = t507;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t508 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce94), (*out_eax), (*out_ebx), t507, t507, out_ecx, out_edx));
    }
    t509 = (*out_ecx);
    t510 = (*out_edx);
    eax = t508;
    ecx = t509;
    edx = t510;
E_1029e661:;
    if (eax != 0)
    {
        goto L_1029e6ac;
    }
E_1029e668:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[0]);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[0]);
    *out_edx = edx;
    t511 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[0]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t512 = (*out_ecx);
    t513 = (*out_edx);
    eax = t511;
    ecx = t512;
    edx = t513;
E_1029e671:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e67c:;
    l_2c.f_0 = 0x258u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t514 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t515 = (*out_ecx);
    t516 = (*out_edx);
    eax = t514;
    ecx = t515;
    edx = t516;
E_1029e690:;
    l_38.f_0 = (uintptr_t)(&g_103bce94);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce94);
        t517 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t518 = (*out_edx);
    eax = t517;
    edx = t518;
E_1029e69f:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e6ac:;
E_1029e6ac:;
    l_2c.f_0 = (uintptr_t)(&g_103bce88);
    t519 = l_18;
    l_30.f_0 = t519;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t520 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t519, (struct o_10108b50_v680 *)(&g_103bce88), (*out_eax), (*out_ebx), edx, t519, out_ecx, out_edx));
    }
    t521 = (*out_ecx);
    t522 = (*out_edx);
    eax = t520;
    ecx = t521;
    edx = t522;
E_1029e6bb:;
    if (eax != 0)
    {
        goto L_1029e706;
    }
E_1029e6c2:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[1]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[1]);
    t523 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[1]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t524 = (*out_ecx);
    t525 = (*out_edx);
    eax = t523;
    ecx = t524;
    edx = t525;
E_1029e6cb:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e6d6:;
    l_2c.f_0 = 0x259u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t526 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t527 = (*out_ecx);
    t528 = (*out_edx);
    eax = t526;
    ecx = t527;
    edx = t528;
E_1029e6ea:;
    l_38.f_0 = (uintptr_t)(&g_103bce88);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce88);
        t529 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t530 = (*out_edx);
    eax = t529;
    edx = t530;
E_1029e6f9:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e706:;
E_1029e706:;
    l_2c.f_0 = (uintptr_t)(&g_103bce7c);
    t531 = l_18;
    l_30.f_0 = t531;
    *out_ebx = in_ebx;
    *out_eax = t531;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t532 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce7c), (*out_eax), (*out_ebx), edx, t531, out_ecx, out_edx));
    }
    t533 = ((struct o_1026ea20_2 *)(*out_ecx));
    t534 = (*out_edx);
    eax = t532;
    ecx = (uintptr_t)t533;
    edx = t534;
E_1029e715:;
    if (eax != 0)
    {
        goto L_1029e760;
    }
E_1029e71c:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[2]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t535 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[2]), (*out_eax), (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[2]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t536 = (*out_ecx);
    t537 = (*out_edx);
    eax = t535;
    ecx = t536;
    edx = t537;
E_1029e725:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e730:;
    l_2c.f_0 = 0x25au;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t538 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t539 = (*out_ecx);
    t540 = (*out_edx);
    eax = t538;
    ecx = t539;
    edx = t540;
E_1029e744:;
    l_38.f_0 = (uintptr_t)(&g_103bce7c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce7c);
        t541 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t542 = (*out_edx);
    eax = t541;
    edx = t542;
E_1029e753:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e760:;
E_1029e760:;
    l_2c.f_0 = (uintptr_t)(&g_103bce6c);
    t543 = l_18;
    l_30.f_0 = t543;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t544 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce6c), (*out_eax), (*out_ebx), t543, t543, out_ecx, out_edx));
    }
    t545 = (*out_ecx);
    t546 = (*out_edx);
    eax = t544;
    ecx = t545;
    edx = t546;
E_1029e76f:;
    if (eax != 0)
    {
        goto L_1029e7ba;
    }
E_1029e776:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[3]);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[3]);
    *out_edx = edx;
    t547 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[3]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t548 = (*out_ecx);
    t549 = (*out_edx);
    eax = t547;
    ecx = t548;
    edx = t549;
E_1029e77f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e78a:;
    l_2c.f_0 = 0x25bu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t550 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t551 = (*out_ecx);
    t552 = (*out_edx);
    eax = t550;
    ecx = t551;
    edx = t552;
E_1029e79e:;
    l_38.f_0 = (uintptr_t)(&g_103bce6c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce6c);
        t553 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_1029e7ad:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e7ba:;
E_1029e7ba:;
    l_2c.f_0 = (uintptr_t)(&g_103bce60);
    t555 = l_18;
    l_30.f_0 = t555;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t556 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t555, (struct o_10108b50_v680 *)(&g_103bce60), (*out_eax), (*out_ebx), edx, t555, out_ecx, out_edx));
    }
    t557 = ((struct o_1026ea20_2 *)(*out_ecx));
    t558 = (*out_edx);
    eax = t556;
    ecx = (uintptr_t)t557;
    edx = t558;
E_1029e7c9:;
    if (eax != 0)
    {
        goto L_1029e814;
    }
E_1029e7d0:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[4]);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[4]);
    t559 = (XI_AT(-48) sqParserReadBool((*out_eax), ((struct o_1026ea20_2 *)ecx), (*out_edx), (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[4]), out_ecx, (*out_esi)));
    t560 = (*out_ecx);
    t561 = (*out_edx);
    eax = t559;
    ecx = t560;
    edx = t561;
E_1029e7d9:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e7e4:;
    l_2c.f_0 = 0x25cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t562 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t563 = (*out_ecx);
    t564 = (*out_edx);
    eax = t562;
    ecx = t563;
    edx = t564;
E_1029e7f8:;
    l_38.f_0 = (uintptr_t)(&g_103bce60);
    l_3c.f_0 = (uintptr_t)(&g_103bce3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce60);
        t565 = sq_debug_printf(-64, (uintptr_t)(&g_103bce3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bce3c));
    }
    t566 = (*out_edx);
    eax = t565;
    edx = t566;
E_1029e807:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e814:;
E_1029e814:;
    l_2c.f_0 = (uintptr_t)(&g_103bce2c);
    t567 = l_18;
    l_30.f_0 = t567;
    *out_ebx = in_ebx;
    *out_eax = t567;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t568 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce2c), (*out_eax), (*out_ebx), edx, t567, out_ecx, out_edx));
    }
    t569 = ((struct o_1026ea20_2 *)(*out_ecx));
    t570 = (*out_edx);
    eax = t568;
    ecx = (uintptr_t)t569;
    edx = t570;
E_1029e823:;
    if (eax != 0)
    {
        goto L_1029e872;
    }
E_1029e82a:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t571 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t572 = (*out_ecx);
    t573 = (*out_edx);
    eax = t571;
    ecx = t572;
    edx = t573;
E_1029e834:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029eaed;
    }
E_1029e83f:;
    l_2c.f_0 = 0u;
    t574 = l_18;
    l_30.f_0 = t574;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t574;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t575 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t574, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t576 = (*out_ecx);
    t577 = (*out_edx);
    eax = t575;
    ecx = t576;
    edx = t577;
E_1029e84c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029eb1d;
    }
E_1029e857:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t578 = l_18;
    l_30.f_0 = t578;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = edx;
    t579 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t578, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t580 = (*out_edx);
    eax = t579;
    edx = t580;
E_1029e867:;
    ((struct o_1029d730_v6981 *)esi)->f_60 = eax;
L_1029eabe:;
E_1029eabe:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = eax;
    t672 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t673 = ((struct o_1026ea20_2 *)(*out_ecx));
    t674 = (*out_edx);
    eax = t672;
    ecx = (uintptr_t)t673;
    edx = t674;
E_1029eac8:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029e59e;
    }
L_1029ead3:;
E_1029ead3:;
    l_2c.f_0 = 1u;
    l_30.f_0 = (uintptr_t)((struct o_1024da30_v350 *)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t685 = Shader_SetFlagBit0((struct o_102778e0_0 *)((struct o_1024da30_v350 *)esi), 1u);
    t686 = (*out_ecx);
    eax = t685;
    ecx = t686;
E_1029eada:;
    t687 = arg_0x4;
    l_34.f_0 = t687;
    l_38.f_0 = (uintptr_t)((struct o_1024da30_v350 *)esi);
    *out_edx = t687;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        ((XI_AT(-60) sqsdAnisoSetNumDrawTris(((void *)(*out_ecx)), (struct o_102778e0_0 *)((struct o_1024da30_v350 *)esi), t687, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t688 = (*out_edx);
    edx = t688;
E_1029eae5:;
    goto L_1029f153;
L_1029e872:;
E_1029e872:;
    l_2c.f_0 = (uintptr_t)(&g_103bcce4);
    t586 = l_18;
    l_30.f_0 = t586;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t587 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcce4), (*out_eax), (*out_ebx), t586, t586, out_ecx, out_edx));
    }
    t588 = (*out_ecx);
    t589 = (*out_edx);
    eax = t587;
    ecx = t588;
    edx = t589;
E_1029e881:;
    if (eax != 0)
    {
        goto L_1029e8d0;
    }
E_1029e888:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&l_18);
    t590 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t591 = (*out_ecx);
    t592 = (*out_edx);
    eax = t590;
    ecx = t591;
    edx = t592;
E_1029e892:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029eb27;
    }
E_1029e89d:;
    l_2c.f_0 = 0u;
    t593 = l_18;
    l_30.f_0 = t593;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = t593;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t594 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t593, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t595 = (*out_ecx);
    t596 = (*out_edx);
    eax = t594;
    ecx = t595;
    edx = t596;
E_1029e8aa:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029eb57;
    }
E_1029e8b5:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t597 = l_18;
    l_30.f_0 = t597;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t597;
    *out_edx = (uintptr_t)(&l_14);
    t598 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t597, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t599 = (*out_edx);
    eax = t598;
    edx = t599;
E_1029e8c5:;
    ((struct o_1029d730_v6981 *)esi)->f_64 = eax;
    goto L_1029eabe;
L_1029e8d0:;
E_1029e8d0:;
    l_2c.f_0 = (uintptr_t)(&g_1039075c);
    t605 = l_18;
    l_30.f_0 = t605;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t606 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t605, (struct o_10108b50_v680 *)(&g_1039075c), (*out_eax), (*out_ebx), edx, t605, out_ecx, out_edx));
    }
    t607 = (*out_ecx);
    t608 = (*out_edx);
    eax = t606;
    ecx = t607;
    edx = t608;
E_1029e8df:;
    if (eax != 0)
    {
        goto L_1029e92a;
    }
E_1029e8e6:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[6]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[6]);
    t609 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[6]), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t610 = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
    t611 = (*out_edx);
    eax = t609;
    ecx = t610;
    edx = t611;
E_1029e8ef:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e8fa:;
    l_2c.f_0 = 0x261u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t612 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t613 = (*out_ecx);
    t614 = (*out_edx);
    eax = t612;
    ecx = t613;
    edx = t614;
E_1029e90e:;
    l_38.f_0 = (uintptr_t)(&g_1039075c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_1039075c);
        t615 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t616 = (*out_edx);
    eax = t615;
    edx = t616;
E_1029e91d:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e92a:;
E_1029e92a:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd78);
    t617 = l_18;
    l_30.f_0 = t617;
    *out_ebx = in_ebx;
    *out_eax = t617;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t618 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd78), (*out_eax), (*out_ebx), edx, t617, out_ecx, out_edx));
    }
    t619 = ((struct o_1026ea20_2 *)(*out_ecx));
    t620 = (*out_edx);
    eax = t618;
    ecx = (uintptr_t)t619;
    edx = t620;
E_1029e939:;
    if (eax != 0)
    {
        goto L_1029e984;
    }
E_1029e940:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[5]);
    *out_eax = eax;
    *out_edx = edx;
    t621 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[5]), (*out_eax), (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[5]), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t622 = (*out_ecx);
    t623 = (*out_edx);
    eax = t621;
    ecx = t622;
    edx = t623;
E_1029e949:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e954:;
    l_2c.f_0 = 0x262u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t624 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t625 = (*out_ecx);
    t626 = (*out_edx);
    eax = t624;
    ecx = t625;
    edx = t626;
E_1029e968:;
    l_38.f_0 = (uintptr_t)(&g_103bcd78);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd78);
        t627 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t628 = (*out_edx);
    eax = t627;
    edx = t628;
E_1029e977:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e984:;
E_1029e984:;
    l_2c.f_0 = (uintptr_t)(&g_1038fc14);
    t629 = l_18;
    l_30.f_0 = t629;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t630 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_1038fc14), (*out_eax), (*out_ebx), t629, t629, out_ecx, out_edx));
    }
    t631 = (*out_ecx);
    t632 = (*out_edx);
    eax = t630;
    ecx = t631;
    edx = t632;
E_1029e993:;
    if (eax != 0)
    {
        goto L_1029e9de;
    }
E_1029e99a:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[8]);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[8]);
    *out_edx = edx;
    t633 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[8]), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t634 = (*out_ecx);
    t635 = (*out_edx);
    eax = t633;
    ecx = t634;
    edx = t635;
E_1029e9a3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029e9ae:;
    l_2c.f_0 = 0x263u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t636 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t637 = (*out_ecx);
    t638 = (*out_edx);
    eax = t636;
    ecx = t637;
    edx = t638;
E_1029e9c2:;
    l_38.f_0 = (uintptr_t)(&g_1038fc14);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_1038fc14);
        t639 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t640 = (*out_edx);
    eax = t639;
    edx = t640;
E_1029e9d1:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029e9de:;
E_1029e9de:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd3c);
    t641 = l_18;
    l_30.f_0 = t641;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t642 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t641, (struct o_10108b50_v680 *)(&g_103bcd3c), (*out_eax), (*out_ebx), edx, t641, out_ecx, out_edx));
    }
    t643 = (*out_ecx);
    t644 = (*out_edx);
    eax = t642;
    ecx = t643;
    edx = t644;
E_1029e9ed:;
    if (eax != 0)
    {
        goto L_1029ea38;
    }
E_1029e9f4:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[7]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[7]);
    t645 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v6981 *)esi)->a_38[7]), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t646 = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
    t647 = (*out_edx);
    eax = t645;
    ecx = t646;
    edx = t647;
E_1029e9fd:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029ea08:;
    l_2c.f_0 = 0x264u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t648 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t649 = (*out_ecx);
    t650 = (*out_edx);
    eax = t648;
    ecx = t649;
    edx = t650;
E_1029ea1c:;
    l_38.f_0 = (uintptr_t)(&g_103bcd3c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd3c);
        t651 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t652 = (*out_edx);
    eax = t651;
    edx = t652;
E_1029ea2b:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ea38:;
E_1029ea38:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd68);
    t653 = l_18;
    l_30.f_0 = t653;
    *out_ebx = in_ebx;
    *out_eax = t653;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t654 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd68), (*out_eax), (*out_ebx), edx, t653, out_ecx, out_edx));
    }
    t655 = ((struct o_1026ea20_2 *)(*out_ecx));
    t656 = (*out_edx);
    eax = t654;
    ecx = (uintptr_t)t655;
    edx = t656;
E_1029ea47:;
    if (eax != 0)
    {
        goto L_1029ea8f;
    }
E_1029ea4e:;
    l_2c.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t657 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&l_4), (*out_eax), (uintptr_t)(&l_4), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t658 = (*out_ecx);
    t659 = (*out_edx);
    eax = t657;
    ecx = t658;
    edx = t659;
E_1029ea58:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029eabe;
    }
E_1029ea5f:;
    l_2c.f_0 = 0x265u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t660 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t661 = (*out_ecx);
    t662 = (*out_edx);
    eax = t660;
    ecx = t661;
    edx = t662;
E_1029ea73:;
    l_38.f_0 = (uintptr_t)(&g_103bcd68);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd68);
        t663 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t664 = (*out_edx);
    eax = t663;
    edx = t664;
E_1029ea82:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ea8f:;
E_1029ea8f:;
    l_2c.f_0 = (uintptr_t)(&g_103bccd8);
    t665 = l_18;
    l_30.f_0 = t665;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t666 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bccd8), (*out_eax), (*out_ebx), t665, t665, out_ecx, out_edx));
    }
    t667 = (*out_ecx);
    t668 = (*out_edx);
    eax = t666;
    ecx = t667;
    edx = t668;
E_1029ea9e:;
    if (eax != 0)
    {
        goto L_1029eb91;
    }
E_1029eaa9:;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t669 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&arg_at_4), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t670 = (*out_ecx);
    t671 = (*out_edx);
    eax = t669;
    ecx = t670;
    edx = t671;
E_1029eab3:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029eb61;
    }
    goto L_1029eabe;
L_1029eaed:;
E_1029eaed:;
    l_2c.f_0 = 0x25eu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t581 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t582 = (*out_ecx);
    t583 = (*out_edx);
    eax = t581;
    ecx = t582;
    edx = t583;
E_1029eb01:;
    l_38.f_0 = (uintptr_t)(&g_103bce2c);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce2c);
        t584 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t585 = (*out_edx);
    eax = t584;
    edx = t585;
E_1029eb10:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029eb1d:;
E_1029eb1d:;
    l_2c.f_0 = 0x25eu;
    goto L_1029e3c8;
L_1029eb27:;
E_1029eb27:;
    l_2c.f_0 = 0x25fu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t600 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t601 = (*out_ecx);
    t602 = (*out_edx);
    eax = t600;
    ecx = t601;
    edx = t602;
E_1029eb3b:;
    l_38.f_0 = (uintptr_t)(&g_103bcce4);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcce4);
        t603 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t604 = (*out_edx);
    eax = t603;
    edx = t604;
E_1029eb4a:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029eb57:;
E_1029eb57:;
    l_2c.f_0 = 0x25fu;
    ebx = in_ebx;
    goto L_1029e419;
L_1029eb61:;
E_1029eb61:;
    l_2c.f_0 = 0x266u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t675 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t676 = (*out_ecx);
    t677 = (*out_edx);
    eax = t675;
    ecx = t676;
    edx = t677;
E_1029eb75:;
    l_38.f_0 = (uintptr_t)(&g_103bccd8);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bccd8);
        t678 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t679 = (*out_edx);
    eax = t678;
    edx = t679;
E_1029eb84:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029eb91:;
E_1029eb91:;
    l_2c.f_0 = 0x267u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t680 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t681 = (*out_edx);
    eax = t680;
    edx = t681;
E_1029eba5:;
    t682 = l_18;
    l_38.f_0 = t682;
    l_3c.f_0 = (uintptr_t)(&g_103bccb0);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = t682;
        t683 = sq_debug_printf(-64, (uintptr_t)(&g_103bccb0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bccb0));
    }
    t684 = (*out_edx);
    eax = t683;
    edx = t684;
E_1029ebb4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ebc1:;
E_1029ebc1:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t265 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t266 = (*out_edx);
    eax = t265;
    edx = t266;
E_1029ebcb:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f153;
    }
    ebx = in_ebx;
L_1029ebd6:;
E_1029ebd6:;
    l_2c.f_0 = (uintptr_t)(&g_10390108);
    t267 = l_18;
    l_30.f_0 = t267;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t268 = (XI_AT(-52) sqScript_TokenEquals(t267, (struct o_10108b50_v680 *)(&g_10390108), (*out_eax), (*out_ebx), edx, t267, out_ecx, out_edx));
    }
    t269 = ((struct o_1026ea20_2 *)(*out_ecx));
    t270 = (*out_edx);
    eax = t268;
    ecx = (uintptr_t)t269;
    edx = t270;
E_1029ebe5:;
    if (eax != 0)
    {
        goto L_1029ec30;
    }
E_1029ebec:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_1c[3]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_1c[3]);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t271 = (XI_AT(-48) sqmdParseFloat_wrapper(0u, ((struct o_1026ea20_2 *)ecx), (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_1c[3]), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t272 = (*out_ecx);
    t273 = (*out_edx);
    eax = t271;
    ecx = t272;
    edx = t273;
E_1029ebf5:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ec00:;
    l_2c.f_0 = 0x27au;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t274 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t275 = (*out_ecx);
    t276 = (*out_edx);
    eax = t274;
    ecx = t275;
    edx = t276;
E_1029ec14:;
    l_38.f_0 = (uintptr_t)(&g_10390108);
    l_3c.f_0 = (uintptr_t)(&g_103bcea4);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_10390108);
        t277 = sq_debug_printf(-64, (uintptr_t)(&g_103bcea4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcea4));
    }
    t278 = (*out_edx);
    eax = t277;
    edx = t278;
E_1029ec23:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ec30:;
E_1029ec30:;
    l_2c.f_0 = (uintptr_t)(&g_103bce9c);
    t279 = l_18;
    l_30.f_0 = t279;
    *out_ebx = ebx;
    *out_eax = t279;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t280 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce9c), (*out_eax), (*out_ebx), edx, t279, out_ecx, out_edx));
    }
    t281 = ((struct o_1026ea20_2 *)(*out_ecx));
    t282 = (*out_edx);
    eax = t280;
    ecx = (uintptr_t)t281;
    edx = t282;
E_1029ec3f:;
    if (eax != 0)
    {
        goto L_1029ec8a;
    }
E_1029ec46:;
    l_2c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x34, 0x54)));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t283 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x34, 0x54))), (*out_eax), (uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x34, 0x54))), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t284 = (*out_ecx);
    t285 = (*out_edx);
    eax = t283;
    ecx = t284;
    edx = t285;
E_1029ec4f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ec5a:;
    l_2c.f_0 = 0x27bu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t286 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t287 = (*out_ecx);
    t288 = (*out_edx);
    eax = t286;
    ecx = t287;
    edx = t288;
E_1029ec6e:;
    l_38.f_0 = (uintptr_t)(&g_103bce9c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce9c);
        t289 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t290 = (*out_edx);
    eax = t289;
    edx = t290;
E_1029ec7d:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ec8a:;
E_1029ec8a:;
    l_2c.f_0 = (uintptr_t)(&g_103bce94);
    t291 = l_18;
    l_30.f_0 = t291;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t292 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce94), (*out_eax), (*out_ebx), t291, t291, out_ecx, out_edx));
    }
    t293 = (*out_ecx);
    t294 = (*out_edx);
    eax = t292;
    ecx = t293;
    edx = t294;
E_1029ec99:;
    if (eax != 0)
    {
        goto L_1029ece4;
    }
E_1029eca0:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[0]);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[0]);
    *out_edx = edx;
    t295 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[0]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t296 = (*out_ecx);
    t297 = (*out_edx);
    eax = t295;
    ecx = t296;
    edx = t297;
E_1029eca9:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ecb4:;
    l_2c.f_0 = 0x27cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t298 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t299 = (*out_ecx);
    t300 = (*out_edx);
    eax = t298;
    ecx = t299;
    edx = t300;
E_1029ecc8:;
    l_38.f_0 = (uintptr_t)(&g_103bce94);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce94);
        t301 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t302 = (*out_edx);
    eax = t301;
    edx = t302;
E_1029ecd7:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ece4:;
E_1029ece4:;
    l_2c.f_0 = (uintptr_t)(&g_103bce88);
    t303 = l_18;
    l_30.f_0 = t303;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t304 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t303, (struct o_10108b50_v680 *)(&g_103bce88), (*out_eax), (*out_ebx), edx, t303, out_ecx, out_edx));
    }
    t305 = (*out_ecx);
    t306 = (*out_edx);
    eax = t304;
    ecx = t305;
    edx = t306;
E_1029ecf3:;
    if (eax != 0)
    {
        goto L_1029ed3e;
    }
E_1029ecfa:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[1]);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[1]);
    t307 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[1]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t308 = (*out_ecx);
    t309 = (*out_edx);
    eax = t307;
    ecx = t308;
    edx = t309;
E_1029ed03:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ed0e:;
    l_2c.f_0 = 0x27du;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t310 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t311 = (*out_ecx);
    t312 = (*out_edx);
    eax = t310;
    ecx = t311;
    edx = t312;
E_1029ed22:;
    l_38.f_0 = (uintptr_t)(&g_103bce88);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce88);
        t313 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t314 = (*out_edx);
    eax = t313;
    edx = t314;
E_1029ed31:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ed3e:;
E_1029ed3e:;
    l_2c.f_0 = (uintptr_t)(&g_103bce7c);
    t315 = l_18;
    l_30.f_0 = t315;
    *out_ebx = ebx;
    *out_eax = t315;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t316 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce7c), (*out_eax), (*out_ebx), edx, t315, out_ecx, out_edx));
    }
    t317 = ((struct o_1026ea20_2 *)(*out_ecx));
    t318 = (*out_edx);
    eax = t316;
    ecx = (uintptr_t)t317;
    edx = t318;
E_1029ed4d:;
    if (eax != 0)
    {
        goto L_1029ed98;
    }
E_1029ed54:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[2]);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t319 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[2]), (*out_eax), (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[2]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t320 = (*out_ecx);
    t321 = (*out_edx);
    eax = t319;
    ecx = t320;
    edx = t321;
E_1029ed5d:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ed68:;
    l_2c.f_0 = 0x27eu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t322 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t323 = (*out_ecx);
    t324 = (*out_edx);
    eax = t322;
    ecx = t323;
    edx = t324;
E_1029ed7c:;
    l_38.f_0 = (uintptr_t)(&g_103bce7c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce7c);
        t325 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t326 = (*out_edx);
    eax = t325;
    edx = t326;
E_1029ed8b:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ed98:;
E_1029ed98:;
    l_2c.f_0 = (uintptr_t)(&g_103bce6c);
    t327 = l_18;
    l_30.f_0 = t327;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t328 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce6c), (*out_eax), (*out_ebx), t327, t327, out_ecx, out_edx));
    }
    t329 = (*out_ecx);
    t330 = (*out_edx);
    eax = t328;
    ecx = t329;
    edx = t330;
E_1029eda7:;
    if (eax != 0)
    {
        goto L_1029edf2;
    }
E_1029edae:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[3]);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[3]);
    *out_edx = edx;
    t331 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[3]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t332 = (*out_ecx);
    t333 = (*out_edx);
    eax = t331;
    ecx = t332;
    edx = t333;
E_1029edb7:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029edc2:;
    l_2c.f_0 = 0x27fu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t334 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t335 = (*out_ecx);
    t336 = (*out_edx);
    eax = t334;
    ecx = t335;
    edx = t336;
E_1029edd6:;
    l_38.f_0 = (uintptr_t)(&g_103bce6c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce6c);
        t337 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t338 = (*out_edx);
    eax = t337;
    edx = t338;
E_1029ede5:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029edf2:;
E_1029edf2:;
    l_2c.f_0 = (uintptr_t)(&g_103bce60);
    t339 = l_18;
    l_30.f_0 = t339;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t340 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t339, (struct o_10108b50_v680 *)(&g_103bce60), (*out_eax), (*out_ebx), edx, t339, out_ecx, out_edx));
    }
    t341 = ((struct o_1026ea20_2 *)(*out_ecx));
    t342 = (*out_edx);
    eax = t340;
    ecx = (uintptr_t)t341;
    edx = t342;
E_1029ee01:;
    if (eax != 0)
    {
        goto L_1029ee4c;
    }
E_1029ee08:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[4]);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[4]);
    t343 = (XI_AT(-48) sqParserReadBool((*out_eax), ((struct o_1026ea20_2 *)ecx), (*out_edx), (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[4]), out_ecx, (*out_esi)));
    t344 = (*out_ecx);
    t345 = (*out_edx);
    eax = t343;
    ecx = t344;
    edx = t345;
E_1029ee11:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ee1c:;
    l_2c.f_0 = 0x280u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t346 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t347 = (*out_ecx);
    t348 = (*out_edx);
    eax = t346;
    ecx = t347;
    edx = t348;
E_1029ee30:;
    l_38.f_0 = (uintptr_t)(&g_103bce60);
    l_3c.f_0 = (uintptr_t)(&g_103bce3c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce60);
        t349 = sq_debug_printf(-64, (uintptr_t)(&g_103bce3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bce3c));
    }
    t350 = (*out_edx);
    eax = t349;
    edx = t350;
E_1029ee3f:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ee4c:;
E_1029ee4c:;
    l_2c.f_0 = (uintptr_t)(&g_103bce2c);
    t351 = l_18;
    l_30.f_0 = t351;
    *out_ebx = ebx;
    *out_eax = t351;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t352 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce2c), (*out_eax), (*out_ebx), edx, t351, out_ecx, out_edx));
    }
    t353 = ((struct o_1026ea20_2 *)(*out_ecx));
    t354 = (*out_edx);
    eax = t352;
    ecx = (uintptr_t)t353;
    edx = t354;
E_1029ee5b:;
    if (eax != 0)
    {
        goto L_1029eeaa;
    }
E_1029ee62:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = ebx;
    *out_eax = eax;
    t355 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t356 = (*out_ecx);
    t357 = (*out_edx);
    eax = t355;
    ecx = t356;
    edx = t357;
E_1029ee6c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f17f;
    }
E_1029ee77:;
    l_2c.f_0 = 0u;
    t358 = l_18;
    l_30.f_0 = t358;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t358;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t359 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t358, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t360 = (*out_ecx);
    t361 = (*out_edx);
    eax = t359;
    ecx = t360;
    edx = t361;
E_1029ee84:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f1af;
    }
E_1029ee8f:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t362 = l_18;
    l_30.f_0 = t362;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = (uintptr_t)(&l_14);
    *out_ecx = t362;
    t363 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t362, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t364 = (*out_ecx);
    eax = t363;
    ecx = t364;
E_1029ee9f:;
    ((struct o_1029d730_v7904 *)esi)->f_50 = eax;
L_1029f13e:;
E_1029f13e:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = ebx;
    *out_eax = eax;
    t468 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t469 = (*out_edx);
    eax = t468;
    edx = t469;
E_1029f148:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029ebd6;
    }
    goto L_1029f153;
L_1029eeaa:;
E_1029eeaa:;
    l_2c.f_0 = (uintptr_t)(&g_103bce04);
    t370 = l_18;
    l_30.f_0 = t370;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t371 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce04), (*out_eax), (*out_ebx), t370, t370, out_ecx, out_edx));
    }
    t372 = (*out_ecx);
    t373 = (*out_edx);
    eax = t371;
    ecx = t372;
    edx = t373;
E_1029eeb9:;
    if (eax != 0)
    {
        goto L_1029ef08;
    }
E_1029eec0:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_18);
    t374 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t375 = (*out_ecx);
    t376 = (*out_edx);
    eax = t374;
    ecx = t375;
    edx = t376;
E_1029eeca:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f1b9;
    }
E_1029eed5:;
    l_2c.f_0 = 0u;
    t377 = l_18;
    l_30.f_0 = t377;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = t377;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t378 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t377, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t379 = (*out_ecx);
    t380 = (*out_edx);
    eax = t378;
    ecx = t379;
    edx = t380;
E_1029eee2:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f1e9;
    }
E_1029eeed:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t381 = l_18;
    l_30.f_0 = t381;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t381;
    *out_ecx = ecx;
    t382 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t381, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t383 = (*out_ecx);
    eax = t382;
    ecx = t383;
E_1029eefd:;
    ((struct o_1029d730_v7904 *)esi)->f_54 = eax;
    goto L_1029f13e;
L_1029ef08:;
E_1029ef08:;
    l_2c.f_0 = (uintptr_t)(&g_103bcca8);
    t389 = l_18;
    l_30.f_0 = t389;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t390 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t389, (struct o_10108b50_v680 *)(&g_103bcca8), (*out_eax), (*out_ebx), edx, t389, out_ecx, out_edx));
    }
    t391 = (*out_ecx);
    t392 = (*out_edx);
    eax = t390;
    ecx = t391;
    edx = t392;
E_1029ef17:;
    if (eax != 0)
    {
        goto L_1029ef62;
    }
E_1029ef1e:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_58[0]);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_58[0]);
    t393 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_58[0]), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t394 = (*out_ecx);
    t395 = (*out_edx);
    eax = t393;
    ecx = t394;
    edx = t395;
E_1029ef27:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029ef32:;
    l_2c.f_0 = 0x285u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t396 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t397 = (*out_ecx);
    t398 = (*out_edx);
    eax = t396;
    ecx = t397;
    edx = t398;
E_1029ef46:;
    l_38.f_0 = (uintptr_t)(&g_103bcca8);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcca8);
        t399 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t400 = (*out_edx);
    eax = t399;
    edx = t400;
E_1029ef55:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029ef62:;
E_1029ef62:;
    l_2c.f_0 = (uintptr_t)(&g_103bcc98);
    t401 = l_18;
    l_30.f_0 = t401;
    *out_ebx = ebx;
    *out_eax = t401;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t402 = (XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcc98), (*out_eax), (*out_ebx), edx, t401, out_ecx, out_edx));
    }
    t403 = ((struct o_1026ea20_2 *)(*out_ecx));
    t404 = (*out_edx);
    eax = t402;
    ecx = (uintptr_t)t403;
    edx = t404;
E_1029ef71:;
    if (eax != 0)
    {
        goto L_1029efa0;
    }
E_1029ef78:;
    ebx = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_58[1]);
    edi = 0u;
L_1029ef7d:;
E_1029ef7d:;
    l_2c.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t405 = (XI_AT(-48) sqmdParseFloat_wrapper(0u, ((struct o_1026ea20_2 *)ecx), ebx, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t406 = ((struct o_1026ea20_2 *)(*out_ecx));
    t407 = (*out_edx);
    eax = t405;
    ecx = (uintptr_t)t406;
    edx = t407;
E_1029ef83:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f1f3;
    }
E_1029ef8e:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < 16)
    {
        ebx = (uint32_t)ebx + 0x10u;
        edi = ((uint32_t)edi) + 1u;
        goto L_1029ef7d;
    }
    ebx = (uint32_t)ebx + 0x10u;
E_1029ef97:;
    ebp = (uintptr_t)((struct o_1029d730_8 *)arg_0x4);
    goto L_1029f13e;
L_1029efa0:;
E_1029efa0:;
    l_2c.f_0 = (uintptr_t)(&g_103bcda8);
    t413 = l_18;
    l_30.f_0 = t413;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t414 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t413, (struct o_10108b50_v680 *)(&g_103bcda8), (*out_eax), (*out_ebx), edx, t413, out_ecx, out_edx));
    }
    t415 = (*out_ecx);
    t416 = (*out_edx);
    eax = t414;
    ecx = t415;
    edx = t416;
E_1029efaf:;
    if (eax != 0)
    {
        goto L_1029effd;
    }
E_1029efb6:;
    l_2c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x15c, 0x1c8)));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x15c, 0x1c8)));
    t417 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x15c, 0x1c8))), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t418 = (*out_ecx);
    t419 = (*out_edx);
    eax = t417;
    ecx = t418;
    edx = t419;
E_1029efc2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029efcd:;
    l_2c.f_0 = 0x28bu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t420 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t421 = (*out_ecx);
    t422 = (*out_edx);
    eax = t420;
    ecx = t421;
    edx = t422;
E_1029efe1:;
    l_38.f_0 = (uintptr_t)(&g_103bcda8);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcda8);
        t423 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
E_1029eff0:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029effd:;
E_1029effd:;
    l_2c.f_0 = (uintptr_t)(&g_103bcdb4);
    t425 = l_18;
    l_30.f_0 = t425;
    *out_ebx = ebx;
    *out_eax = t425;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t426 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcdb4), (*out_eax), (*out_ebx), edx, t425, out_ecx, out_edx));
    }
    t427 = ((struct o_1026ea20_2 *)(*out_ecx));
    t428 = (*out_edx);
    eax = t426;
    ecx = (uintptr_t)t427;
    edx = t428;
E_1029f00c:;
    if (eax != 0)
    {
        goto L_1029f05a;
    }
E_1029f013:;
    l_2c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x160, 0x1d0)));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t429 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x160, 0x1d0))), (*out_eax), (uintptr_t)(((unsigned char *)((struct o_1029d730_v7904 *)esi) + XI_BY(0x160, 0x1d0))), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t430 = (*out_ecx);
    t431 = (*out_edx);
    eax = t429;
    ecx = t430;
    edx = t431;
E_1029f01f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029f02a:;
    l_2c.f_0 = 0x28cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t432 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t433 = (*out_ecx);
    t434 = (*out_edx);
    eax = t432;
    ecx = t433;
    edx = t434;
E_1029f03e:;
    l_38.f_0 = (uintptr_t)(&g_103bcdb4);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcdb4);
        t435 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t436 = (*out_edx);
    eax = t435;
    edx = t436;
E_1029f04d:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f05a:;
E_1029f05a:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd78);
    t437 = l_18;
    l_30.f_0 = t437;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t438 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd78), (*out_eax), (*out_ebx), t437, t437, out_ecx, out_edx));
    }
    t439 = (*out_ecx);
    t440 = (*out_edx);
    eax = t438;
    ecx = t439;
    edx = t440;
E_1029f069:;
    if (eax != 0)
    {
        goto L_1029f0b4;
    }
E_1029f070:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[5]);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[5]);
    *out_edx = edx;
    t441 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->a_38[5]), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t442 = (*out_ecx);
    t443 = (*out_edx);
    eax = t441;
    ecx = t442;
    edx = t443;
E_1029f079:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029f084:;
    l_2c.f_0 = 0x28du;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t444 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t445 = (*out_ecx);
    t446 = (*out_edx);
    eax = t444;
    ecx = t445;
    edx = t446;
E_1029f098:;
    l_38.f_0 = (uintptr_t)(&g_103bcd78);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd78);
        t447 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t448 = (*out_edx);
    eax = t447;
    edx = t448;
E_1029f0a7:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f0b4:;
E_1029f0b4:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd70);
    t449 = l_18;
    l_30.f_0 = t449;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t450 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t449, (struct o_10108b50_v680 *)(&g_103bcd70), (*out_eax), (*out_ebx), edx, t449, out_ecx, out_edx));
    }
    t451 = (*out_ecx);
    t452 = (*out_edx);
    eax = t450;
    ecx = t451;
    edx = t452;
E_1029f0c3:;
    if (eax != 0)
    {
        goto L_1029f10d;
    }
E_1029f0ca:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->p_168);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->p_168);
    t453 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->p_168), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t454 = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
    t455 = (*out_edx);
    eax = t453;
    ecx = t454;
    edx = t455;
E_1029f0d6:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f13e;
    }
E_1029f0dd:;
    l_2c.f_0 = 0x28eu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t456 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t457 = (*out_ecx);
    t458 = (*out_edx);
    eax = t456;
    ecx = t457;
    edx = t458;
E_1029f0f1:;
    l_38.f_0 = (uintptr_t)(&g_103bcd70);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd70);
        t459 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t460 = (*out_edx);
    eax = t459;
    edx = t460;
E_1029f100:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f10d:;
E_1029f10d:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd2c);
    t461 = l_18;
    l_30.f_0 = t461;
    *out_ebx = ebx;
    *out_eax = t461;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t462 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd2c), (*out_eax), (*out_ebx), edx, t461, out_ecx, out_edx));
    }
    t463 = (*out_ecx);
    t464 = (*out_edx);
    eax = t462;
    ecx = t463;
    edx = t464;
E_1029f11c:;
    if (eax != 0)
    {
        goto L_1029f253;
    }
E_1029f127:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->p_164);
    *out_eax = eax;
    *out_edx = edx;
    t465 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v7904 *)esi)->p_164), (*out_eax), (uintptr_t)(&((struct o_1029d730_v7904 *)esi)->p_164), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t466 = (*out_ecx);
    t467 = (*out_edx);
    eax = t465;
    ecx = t466;
    edx = t467;
E_1029f133:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f223;
    }
    goto L_1029f13e;
L_1029f17f:;
E_1029f17f:;
    l_2c.f_0 = 0x282u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t365 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t366 = (*out_ecx);
    t367 = (*out_edx);
    eax = t365;
    ecx = t366;
    edx = t367;
E_1029f193:;
    l_38.f_0 = (uintptr_t)(&g_103bce2c);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce2c);
        t368 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_1029f1a2:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f1af:;
E_1029f1af:;
    l_2c.f_0 = 0x282u;
    goto L_1029e419;
L_1029f1b9:;
E_1029f1b9:;
    l_2c.f_0 = 0x283u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t384 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t385 = (*out_ecx);
    t386 = (*out_edx);
    eax = t384;
    ecx = t385;
    edx = t386;
E_1029f1cd:;
    l_38.f_0 = (uintptr_t)(&g_103bce04);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce04);
        t387 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t388 = (*out_edx);
    eax = t387;
    edx = t388;
E_1029f1dc:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f1e9:;
E_1029f1e9:;
    l_2c.f_0 = 0x283u;
    goto L_1029f83d;
L_1029f1f3:;
E_1029f1f3:;
    l_2c.f_0 = 0x288u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t408 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t409 = (*out_ecx);
    t410 = (*out_edx);
    eax = t408;
    ecx = t409;
    edx = t410;
E_1029f207:;
    l_38.f_0 = (uintptr_t)(&g_103bcc88);
    l_3c.f_0 = (uintptr_t)(&g_103bcea4);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcc88);
        t411 = sq_debug_printf(-64, (uintptr_t)(&g_103bcea4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcea4));
    }
    t412 = (*out_edx);
    eax = t411;
    edx = t412;
E_1029f216:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f223:;
E_1029f223:;
    l_2c.f_0 = 0x28fu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t470 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t471 = (*out_ecx);
    t472 = (*out_edx);
    eax = t470;
    ecx = t471;
    edx = t472;
E_1029f237:;
    l_38.f_0 = (uintptr_t)(&g_103bcd2c);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd2c);
        t473 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t474 = (*out_edx);
    eax = t473;
    edx = t474;
E_1029f246:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f253:;
E_1029f253:;
    l_2c.f_0 = 0x290u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t475 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t476 = (*out_ecx);
    eax = t475;
    ecx = t476;
E_1029f267:;
    t477 = l_18;
    l_38.f_0 = t477;
    l_3c.f_0 = (uintptr_t)(&g_103bcc5c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t477;
    {
        l_38.f_0 = t477;
        t478 = sq_debug_printf(-64, (uintptr_t)(&g_103bcc5c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcc5c));
    }
    t479 = (*out_edx);
    eax = t478;
    edx = t479;
E_1029f276:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f283:;
E_1029f283:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t208 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t209 = (*out_edx);
    eax = t208;
    edx = t209;
E_1029f28d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f153;
    }
L_1029f298:;
E_1029f298:;
    l_2c.f_0 = (uintptr_t)(&g_103bcc58);
    t210 = l_18;
    l_30.f_0 = t210;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t211 = (XI_AT(-52) sqScript_TokenEquals(t210, (struct o_10108b50_v680 *)(&g_103bcc58), (*out_eax), (*out_ebx), edx, t210, out_ecx, out_edx));
    }
    t212 = ((struct o_1026ea20_2 *)(*out_ecx));
    t213 = (*out_edx);
    eax = t211;
    ecx = (uintptr_t)t212;
    edx = t213;
E_1029f2a7:;
    if (eax != 0)
    {
        goto L_1029f2f2;
    }
E_1029f2ae:;
    l_2c.f_0 = (uint32_t)((uint32_t)esi + 0x4cu);
    *out_eax = eax;
    *out_edx = (uint32_t)esi + 0x4cu;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t214 = (XI_AT(-48) sqmdParseFloat_wrapper(0u, ((struct o_1026ea20_2 *)ecx), (uint32_t)esi + 0x4cu, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t215 = (*out_ecx);
    t216 = (*out_edx);
    eax = t214;
    ecx = t215;
    edx = t216;
E_1029f2b7:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f3c8;
    }
E_1029f2c2:;
    l_2c.f_0 = 0x29bu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t217 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t218 = (*out_ecx);
    t219 = (*out_edx);
    eax = t217;
    ecx = t218;
    edx = t219;
E_1029f2d6:;
    l_38.f_0 = (uintptr_t)(&g_103bcc58);
    l_3c.f_0 = (uintptr_t)(&g_103bcea4);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcc58);
        t220 = sq_debug_printf(-64, (uintptr_t)(&g_103bcea4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcea4));
    }
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
E_1029f2e5:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f2f2:;
E_1029f2f2:;
    l_2c.f_0 = (uintptr_t)(&g_103bcc4c);
    t222 = l_18;
    l_30.f_0 = t222;
    *out_eax = t222;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t223 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcc4c), (*out_eax), (*out_ebx), edx, t222, out_ecx, out_edx));
    }
    t224 = ((struct o_1026ea20_2 *)(*out_ecx));
    t225 = (*out_edx);
    eax = t223;
    ecx = (uintptr_t)t224;
    edx = t225;
E_1029f301:;
    if (eax != 0)
    {
        goto L_1029f34c;
    }
E_1029f308:;
    l_2c.f_0 = (uint32_t)((uint32_t)esi + 0x58u);
    *out_eax = eax;
    *out_edx = edx;
    t226 = (XI_AT(-48) sqmdParseFloat((uint32_t)esi + 0x58u, (*out_eax), (uint32_t)esi + 0x58u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t227 = (*out_ecx);
    t228 = (*out_edx);
    eax = t226;
    ecx = t227;
    edx = t228;
E_1029f311:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f3c8;
    }
E_1029f31c:;
    l_2c.f_0 = 0x29cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t229 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t230 = (*out_ecx);
    t231 = (*out_edx);
    eax = t229;
    ecx = t230;
    edx = t231;
E_1029f330:;
    l_38.f_0 = (uintptr_t)(&g_103bcc4c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcc4c);
        t232 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t233 = (*out_edx);
    eax = t232;
    edx = t233;
E_1029f33f:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f34c:;
E_1029f34c:;
    l_2c.f_0 = (uintptr_t)(&g_103bcc44);
    t234 = l_18;
    l_30.f_0 = t234;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t235 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcc44), (*out_eax), (*out_ebx), t234, t234, out_ecx, out_edx));
    }
    t236 = (*out_ecx);
    t237 = (*out_edx);
    eax = t235;
    ecx = t236;
    edx = t237;
E_1029f35b:;
    if (eax != 0)
    {
        goto L_1029f3a2;
    }
E_1029f362:;
    l_2c.f_0 = (uint32_t)((uint32_t)esi + 0x5cu);
    *out_eax = (uint32_t)esi + 0x5cu;
    *out_edx = edx;
    t238 = (XI_AT(-48) sqmdParseInt((uint32_t)esi + 0x5cu, (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t239 = (*out_ecx);
    t240 = (*out_edx);
    eax = t238;
    ecx = t239;
    edx = t240;
E_1029f36b:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f3c8;
    }
E_1029f372:;
    l_2c.f_0 = 0x29du;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t241 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t242 = (*out_ecx);
    t243 = (*out_edx);
    eax = t241;
    ecx = t242;
    edx = t243;
E_1029f386:;
    l_38.f_0 = (uintptr_t)(&g_103bcc44);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcc44);
        t244 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t245 = (*out_edx);
    eax = t244;
    edx = t245;
E_1029f395:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f3a2:;
E_1029f3a2:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd78);
    t246 = l_18;
    l_30.f_0 = t246;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t247 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t246, (struct o_10108b50_v680 *)(&g_103bcd78), (*out_eax), (*out_ebx), edx, t246, out_ecx, out_edx));
    }
    t248 = (*out_ecx);
    t249 = (*out_edx);
    eax = t247;
    ecx = t248;
    edx = t249;
E_1029f3b1:;
    if (eax != 0)
    {
        goto L_1029f412;
    }
E_1029f3b8:;
    l_2c.f_0 = (uint32_t)((uint32_t)esi + 0x60u);
    *out_eax = eax;
    *out_edx = (uint32_t)esi + 0x60u;
    t250 = (XI_AT(-48) sqmdParseInt((uint32_t)esi + 0x60u, (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t251 = (*out_ecx);
    t252 = (uint32_t)(*out_edx);
    eax = t250;
    ecx = t251;
    edx = t252;
E_1029f3c1:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f3e2;
    }
L_1029f3c8:;
E_1029f3c8:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t253 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t254 = (*out_edx);
    eax = t253;
    edx = t254;
E_1029f3d2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f298;
    }
E_1029f3dd:;
    goto L_1029f153;
L_1029f3e2:;
E_1029f3e2:;
    l_2c.f_0 = 0x29eu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t255 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t256 = (*out_ecx);
    t257 = (*out_edx);
    eax = t255;
    ecx = t256;
    edx = t257;
E_1029f3f6:;
    l_38.f_0 = (uintptr_t)(&g_103bcd78);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd78);
        t258 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_1029f405:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f412:;
E_1029f412:;
    l_2c.f_0 = 0x29fu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t260 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t261 = (*out_edx);
    eax = t260;
    edx = t261;
E_1029f426:;
    t262 = l_18;
    l_38.f_0 = t262;
    l_3c.f_0 = (uintptr_t)(&g_103bcc1c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = t262;
        t263 = sq_debug_printf(-64, (uintptr_t)(&g_103bcc1c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcc1c));
    }
    t264 = (*out_edx);
    eax = t263;
    edx = t264;
E_1029f435:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f442:;
E_1029f442:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = eax;
    t63 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t64 = ((struct o_1026ea20_2 *)(*out_ecx));
    t65 = (*out_edx);
    eax = t63;
    ecx = (uintptr_t)t64;
    edx = t65;
E_1029f44c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f153;
    }
L_1029f457:;
E_1029f457:;
    l_2c.f_0 = (uintptr_t)(&g_10390108);
    t66 = l_18;
    l_30.f_0 = t66;
    *out_eax = t66;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t67 = (XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_10390108), (*out_eax), (*out_ebx), edx, t66, out_ecx, out_edx));
    }
    t68 = ((struct o_1026ea20_2 *)(*out_ecx));
    t69 = (*out_edx);
    eax = t67;
    ecx = (uintptr_t)t68;
    edx = t69;
E_1029f466:;
    if (eax != 0)
    {
        goto L_1029f4b1;
    }
E_1029f46d:;
    l_2c.f_0 = (uintptr_t)(((unsigned char *)((struct o_1029d730_v9124 *)esi) + XI_BY(0x28, 0x44)));
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t70 = (XI_AT(-48) sqmdParseFloat_wrapper(0u, (struct o_1026ea20_2 *)(((unsigned char *)((struct o_1029d730_v9124 *)esi) + XI_BY(0x28, 0x44))), (uintptr_t)(((unsigned char *)((struct o_1029d730_v9124 *)esi) + XI_BY(0x28, 0x44))), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_1029f476:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f481:;
    l_2c.f_0 = 0x2adu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t73 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
E_1029f495:;
    l_38.f_0 = (uintptr_t)(&g_10390108);
    l_3c.f_0 = (uintptr_t)(&g_103bcea4);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_10390108);
        t76 = sq_debug_printf(-64, (uintptr_t)(&g_103bcea4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcea4));
    }
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_1029f4a4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f4b1:;
E_1029f4b1:;
    l_2c.f_0 = (uintptr_t)(&g_103bce9c);
    t78 = l_18;
    l_30.f_0 = t78;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t79 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce9c), (*out_eax), (*out_ebx), t78, t78, out_ecx, out_edx));
    }
    t80 = ((struct o_1026ea20_2 *)(*out_ecx));
    t81 = (*out_edx);
    eax = t79;
    ecx = (uintptr_t)t80;
    edx = t81;
E_1029f4c0:;
    if (eax != 0)
    {
        goto L_1029f50b;
    }
E_1029f4c7:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[0]);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[0]);
    *out_edx = edx;
    t82 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[0]), (*out_eax), (uintptr_t)((struct o_1026ea20_2 *)ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_1029f4d0:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f4db:;
    l_2c.f_0 = 0x2aeu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t85 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
E_1029f4ef:;
    l_38.f_0 = (uintptr_t)(&g_103bce9c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce9c);
        t88 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_1029f4fe:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f50b:;
E_1029f50b:;
    l_2c.f_0 = (uintptr_t)(&g_103bce94);
    t90 = l_18;
    l_30.f_0 = t90;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t91 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t90, (struct o_10108b50_v680 *)(&g_103bce94), (*out_eax), (*out_ebx), edx, t90, out_ecx, out_edx));
    }
    t92 = ((struct o_1026ea20_2 *)(*out_ecx));
    t93 = (*out_edx);
    eax = t91;
    ecx = (uintptr_t)t92;
    edx = t93;
E_1029f51a:;
    if (eax != 0)
    {
        goto L_1029f565;
    }
E_1029f521:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[1]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[1]);
    t94 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[1]), (*out_eax), (uintptr_t)((struct o_1026ea20_2 *)ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t95 = (*out_ecx);
    t96 = (*out_edx);
    eax = t94;
    ecx = t95;
    edx = t96;
E_1029f52a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f535:;
    l_2c.f_0 = 0x2afu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t97 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
E_1029f549:;
    l_38.f_0 = (uintptr_t)(&g_103bce94);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce94);
        t100 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_1029f558:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f565:;
E_1029f565:;
    l_2c.f_0 = (uintptr_t)(&g_103bce88);
    t102 = l_18;
    l_30.f_0 = t102;
    *out_eax = t102;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t103 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce88), (*out_eax), (*out_ebx), edx, t102, out_ecx, out_edx));
    }
    t104 = ((struct o_1026ea20_2 *)(*out_ecx));
    t105 = (*out_edx);
    eax = t103;
    ecx = (uintptr_t)t104;
    edx = t105;
E_1029f574:;
    if (eax != 0)
    {
        goto L_1029f5bf;
    }
E_1029f57b:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[2]);
    *out_eax = eax;
    *out_edx = edx;
    t106 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[2]), (*out_eax), (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[2]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_1029f584:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f58f:;
    l_2c.f_0 = 0x2b0u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t109 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    eax = t109;
    ecx = t110;
    edx = t111;
E_1029f5a3:;
    l_38.f_0 = (uintptr_t)(&g_103bce88);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce88);
        t112 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_1029f5b2:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f5bf:;
E_1029f5bf:;
    l_2c.f_0 = (uintptr_t)(&g_103bce7c);
    t114 = l_18;
    l_30.f_0 = t114;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t115 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce7c), (*out_eax), (*out_ebx), t114, t114, out_ecx, out_edx));
    }
    t116 = ((struct o_1026ea20_2 *)(*out_ecx));
    t117 = (*out_edx);
    eax = t115;
    ecx = (uintptr_t)t116;
    edx = t117;
E_1029f5ce:;
    if (eax != 0)
    {
        goto L_1029f619;
    }
E_1029f5d5:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[3]);
    *out_eax = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[3]);
    *out_edx = edx;
    t118 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[3]), (*out_eax), (uintptr_t)((struct o_1026ea20_2 *)ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t119 = (*out_ecx);
    t120 = (*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
E_1029f5de:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f5e9:;
    l_2c.f_0 = 0x2b1u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t121 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t122 = (*out_ecx);
    t123 = (*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
E_1029f5fd:;
    l_38.f_0 = (uintptr_t)(&g_103bce7c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce7c);
        t124 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
E_1029f60c:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f619:;
E_1029f619:;
    l_2c.f_0 = (uintptr_t)(&g_103bce6c);
    t126 = l_18;
    l_30.f_0 = t126;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t127 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t126, (struct o_10108b50_v680 *)(&g_103bce6c), (*out_eax), (*out_ebx), edx, t126, out_ecx, out_edx));
    }
    t128 = ((struct o_1026ea20_2 *)(*out_ecx));
    t129 = (*out_edx);
    eax = t127;
    ecx = (uintptr_t)t128;
    edx = t129;
E_1029f628:;
    if (eax != 0)
    {
        goto L_1029f673;
    }
E_1029f62f:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[4]);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[4]);
    t130 = (XI_AT(-48) sqmdParseFloat((uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[4]), (*out_eax), (uintptr_t)((struct o_1026ea20_2 *)ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
E_1029f638:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f643:;
    l_2c.f_0 = 0x2b2u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t133 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t134 = (*out_ecx);
    t135 = (*out_edx);
    eax = t133;
    ecx = t134;
    edx = t135;
E_1029f657:;
    l_38.f_0 = (uintptr_t)(&g_103bce6c);
    l_3c.f_0 = (uintptr_t)(&g_103bca98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce6c);
        t136 = sq_debug_printf(-64, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t137 = (*out_edx);
    eax = t136;
    edx = t137;
E_1029f666:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f673:;
E_1029f673:;
    l_2c.f_0 = (uintptr_t)(&g_103bce60);
    t138 = l_18;
    l_30.f_0 = t138;
    *out_eax = t138;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t139 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bce60), (*out_eax), (*out_ebx), edx, t138, out_ecx, out_edx));
    }
    t140 = ((struct o_1026ea20_2 *)(*out_ecx));
    t141 = (*out_edx);
    eax = t139;
    ecx = (uintptr_t)t140;
    edx = t141;
E_1029f682:;
    if (eax != 0)
    {
        goto L_1029f6cd;
    }
E_1029f689:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[5]);
    *out_eax = eax;
    *out_edx = edx;
    t142 = (XI_AT(-48) sqParserReadBool((*out_eax), (struct o_1026ea20_2 *)(&((struct o_1029d730_v9124 *)esi)->a_34[5]), (*out_edx), (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->a_34[5]), out_ecx, (*out_esi)));
    t143 = (*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
E_1029f692:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f7b4;
    }
E_1029f69d:;
    l_2c.f_0 = 0x2b3u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t145 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_1029f6b1:;
    l_38.f_0 = (uintptr_t)(&g_103bce60);
    l_3c.f_0 = (uintptr_t)(&g_103bce3c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bce60);
        t148 = sq_debug_printf(-64, (uintptr_t)(&g_103bce3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bce3c));
    }
    t149 = (*out_edx);
    eax = t148;
    edx = t149;
E_1029f6c0:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f6cd:;
E_1029f6cd:;
    l_2c.f_0 = (uintptr_t)(&g_103bcc0c);
    t150 = l_18;
    l_30.f_0 = t150;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t151 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcc0c), (*out_eax), (*out_ebx), t150, t150, out_ecx, out_edx));
    }
    t152 = (*out_ecx);
    t153 = (*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
E_1029f6dc:;
    if (eax != 0)
    {
        goto L_1029f72b;
    }
E_1029f6e3:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t154 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t155 = (*out_ecx);
    t156 = (*out_edx);
    eax = t154;
    ecx = t155;
    edx = t156;
E_1029f6ed:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f7ce;
    }
E_1029f6f8:;
    l_2c.f_0 = 0u;
    t157 = l_18;
    l_30.f_0 = t157;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = t157;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t158 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t157, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
E_1029f705:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f7fe;
    }
E_1029f710:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t161 = l_18;
    l_30.f_0 = t161;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t161;
    *out_ecx = ecx;
    t162 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t161, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t163 = (*out_ecx);
    eax = t162;
    ecx = t163;
E_1029f720:;
    ((struct o_1029d730_v9124 *)esi)->f_4c = eax;
L_1029f7b4:;
E_1029f7b4:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = eax;
    t195 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t196 = ((struct o_1026ea20_2 *)(*out_ecx));
    t197 = (*out_edx);
    eax = t195;
    ecx = (uintptr_t)t196;
    edx = t197;
E_1029f7be:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f457;
    }
E_1029f7c9:;
    goto L_1029f153;
L_1029f72b:;
E_1029f72b:;
    l_2c.f_0 = (uintptr_t)(&g_103bcbfc);
    t169 = l_18;
    l_30.f_0 = t169;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t170 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals(t169, (struct o_10108b50_v680 *)(&g_103bcbfc), (*out_eax), (*out_ebx), edx, t169, out_ecx, out_edx));
    }
    t171 = ((struct o_1026ea20_2 *)(*out_ecx));
    t172 = (*out_edx);
    eax = t170;
    ecx = (uintptr_t)t171;
    edx = t172;
E_1029f73a:;
    if (eax != 0)
    {
        goto L_1029f786;
    }
E_1029f741:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = eax;
    t173 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
E_1029f74b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f808;
    }
E_1029f756:;
    l_2c.f_0 = 0u;
    t176 = l_18;
    l_30.f_0 = t176;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = t176;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t177 = ((XI_AT(-56) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t176, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t178 = (*out_ecx);
    t179 = (*out_edx);
    eax = t177;
    ecx = t178;
    edx = t179;
E_1029f763:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f838;
    }
E_1029f76e:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t180 = l_18;
    l_30.f_0 = t180;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_14);
    t181 = ((XI_AT(-56) sqmdModelFindObjectByName_wrapper(((struct o_10279d30_0 *)ebp), (struct o_100384b0_1 *)t180, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t182 = (*out_ecx);
    eax = t181;
    ecx = t182;
E_1029f77e:;
    ((struct o_1029d730_v9124 *)esi)->f_50 = eax;
    goto L_1029f7b4;
L_1029f786:;
E_1029f786:;
    l_2c.f_0 = (uintptr_t)(&g_103bcd78);
    t188 = l_18;
    l_30.f_0 = t188;
    *out_eax = t188;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t189 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcd78), (*out_eax), (*out_ebx), edx, t188, out_ecx, out_edx));
    }
    t190 = (*out_ecx);
    t191 = (*out_edx);
    eax = t189;
    ecx = t190;
    edx = t191;
E_1029f795:;
    if (eax != 0)
    {
        goto L_1029f8a6;
    }
E_1029f7a0:;
    l_2c.f_0 = (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->p_54);
    *out_eax = eax;
    *out_edx = edx;
    t192 = (XI_AT(-48) sqmdParseInt((uintptr_t)(&((struct o_1029d730_v9124 *)esi)->p_54), (*out_eax), (uintptr_t)(&((struct o_1029d730_v9124 *)esi)->p_54), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t193 = (*out_ecx);
    t194 = (*out_edx);
    eax = t192;
    ecx = t193;
    edx = t194;
E_1029f7a9:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1029f876;
    }
    goto L_1029f7b4;
L_1029f7ce:;
E_1029f7ce:;
    l_2c.f_0 = 0x2b5u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t164 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t165 = (*out_ecx);
    t166 = (*out_edx);
    eax = t164;
    ecx = t165;
    edx = t166;
E_1029f7e2:;
    l_38.f_0 = (uintptr_t)(&g_103bcc0c);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcc0c);
        t167 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_1029f7f1:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f7fe:;
E_1029f7fe:;
    l_2c.f_0 = 0x2b5u;
    ebx = in_ebx;
    goto L_1029e419;
L_1029f808:;
E_1029f808:;
    l_2c.f_0 = 0x2b6u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t183 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t184 = (*out_ecx);
    t185 = (*out_edx);
    eax = t183;
    ecx = t184;
    edx = t185;
E_1029f81c:;
    l_38.f_0 = (uintptr_t)(&g_103bcbfc);
    l_3c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcbfc);
        t186 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t187 = (*out_edx);
    eax = t186;
    edx = t187;
E_1029f82b:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f838:;
E_1029f838:;
    l_2c.f_0 = 0x2b6u;
    ebx = in_ebx;
    goto L_1029f83d;
L_1029f876:;
E_1029f876:;
    l_2c.f_0 = 0x2b8u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t198 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t199 = (*out_ecx);
    t200 = (*out_edx);
    eax = t198;
    ecx = t199;
    edx = t200;
E_1029f88a:;
    l_38.f_0 = (uintptr_t)(&g_103bcd78);
    l_3c.f_0 = (uintptr_t)(&g_103bca3c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcd78);
        t201 = sq_debug_printf(-64, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t202 = (*out_edx);
    eax = t201;
    edx = t202;
E_1029f899:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f8a6:;
E_1029f8a6:;
    l_2c.f_0 = 0x2b9u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t203 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t204 = (*out_ecx);
    eax = t203;
    ecx = t204;
E_1029f8ba:;
    t205 = l_18;
    l_38.f_0 = t205;
    l_3c.f_0 = (uintptr_t)(&g_103bcbc0);
    *out_eax = eax;
    *out_edx = t205;
    {
        l_38.f_0 = t205;
        t206 = sq_debug_printf(-64, (uintptr_t)(&g_103bcbc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbc0));
    }
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_1029f8c9:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f8d6:;
E_1029f8d6:;
    l_2c.f_0 = (uintptr_t)(&g_1034f918);
    t1125 = l_10;
    l_30.f_0 = (uintptr_t)t1125;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        t1126 = (uint32_t)(XI_AT(-52) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_1034f918), (*out_eax), (*out_ebx), (uintptr_t)t1125, (uintptr_t)t1125, out_ecx, out_edx));
    }
    t1127 = (*out_ecx);
    t1128 = (uint32_t)(*out_edx);
    eax = t1126;
    ecx = t1127;
    edx = t1128;
E_1029f8e5:;
    if (eax != 0)
    {
        goto L_1029fa14;
    }
E_1029f8f0:;
    l_2c.f_0 = (uintptr_t)(&l_8);
    *out_ebx = in_ebx;
    *out_eax = (uintptr_t)(&l_8);
    t1129 = (XI_AT(-48) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_8), (*out_eax), &pnx_callee_eax, out_ecx));
    t1130 = (*out_ecx);
    t1131 = (uint32_t)(*out_edx);
    eax = t1129;
    ecx = t1130;
    edx = t1131;
E_1029f8fa:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1029f931;
    }
E_1029f901:;
    l_2c.f_0 = 0x1edu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1132 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1133 = (*out_ecx);
    t1134 = (*out_edx);
    eax = t1132;
    ecx = t1133;
    edx = t1134;
E_1029f915:;
    l_38.f_0 = (uintptr_t)(&g_103bcbac);
    l_3c.f_0 = (uintptr_t)(&g_103bc94c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103bcbac);
        t1135 = sq_debug_printf(-64, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t1136 = (*out_edx);
    eax = t1135;
    edx = t1136;
E_1029f924:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f931:;
E_1029f931:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    t1137 = l_8;
    l_30.f_0 = (uintptr_t)t1137;
    l_34.f_0 = (uintptr_t)((struct o_10279d30_0 *)ebp);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_14);
    *out_edx = (uintptr_t)t1137;
    t1138 = ((XI_AT(-56) sqmdModelFindShapeByName(((struct o_10279d30_0 *)ebp), t1137, (struct x_XiDateTime *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    t1139 = (*out_ecx);
    t1140 = (*out_edx);
    eax = (uintptr_t)t1138;
    ecx = t1139;
    edx = t1140;
E_1029f941:;
    if (((struct o_10002760_0 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_10002760_0 *)eax);
        goto L_1029f97a;
    }
E_1029f94a:;
    l_2c.f_0 = 0x1f0u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1141 = (*out_ecx);
    t1142 = (*out_edx);
    ecx = t1141;
    edx = t1142;
E_1029f95e:;
    t1143 = (uintptr_t)l_8;
    l_38.f_0 = t1143;
    l_3c.f_0 = (uintptr_t)(&g_103bcb94);
    *out_ebx = in_ebx;
    *out_eax = t1143;
    *out_edx = edx;
    {
        l_38.f_0 = t1143;
        t1144 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb94), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb94));
    }
    t1145 = (*out_edx);
    eax = t1144;
    edx = t1145;
E_1029f96d:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029f97a:;
E_1029f97a:;
    if (((uint32_t)(*((uintptr_t *)esi)) - 0xf0001u) > 4u)
    {
        eax = (uint32_t)(*((uintptr_t *)esi)) - 0xf0001u;
        goto L_1029f9f9;
    }
    eax = (uint32_t)(*((uintptr_t *)esi)) - 0xf0001u;
E_1029f986:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1029f98d;
        case 4:
            goto L_1029f999;
        case 1:
            goto L_1029f9a5;
        case 2:
            goto L_1029f9b1;
        case 3:
            goto L_1029f9bd;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1029f98d:;
E_1029f98d:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1151 = ((XI_AT(-44) sqsdGenericNew((uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1151;
E_1029f992:;
    ecx = 0x60u;
L_1029f9c7:;
E_1029f9c7:;
    edi = (uintptr_t)((struct o_10002760_0 *)eax);
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1152 = ((struct o_1029d730_v9827 *)ebp)->f_34;
    l_2c.f_0 = t1152;
    l_30.f_0 = 1u;
    t1153 = l_c;
    l_34.f_0 = (uintptr_t)t1153;
    l_38.f_0 = (uintptr_t)((struct o_1029d730_v9827 *)ebp);
    *out_eax = (uintptr_t)((struct o_10002760_0 *)eax);
    *out_edx = (uintptr_t)t1153;
    t1154 = ((XI_AT(-60) sqmdModel_ptr_list_append((void *)t1152, t1152, (struct o_102799e0_2 *)((struct o_1029d730_v9827 *)ebp), (uintptr_t)t1153, 1u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t1155 = ((void *)(*out_ecx));
    t1156 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)t1155;
    edx = t1156;
    ebx = (uintptr_t)((struct o_10002760_0 *)eax);
    eax = t1154;
E_1029f9de:;
    l_3c.f_0 = ebx;
    l_40.f_0 = (uintptr_t)((struct o_1029d730_v5504 *)ebp);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = 1u;
        t1157 = ((XI_AT(-68) sqmdParseShaderTag_in_file_sqmdModel(((void *)ecx), (struct o_102794e0_1 *)((struct o_1029d730_v5504 *)ebp), (struct o_102794e0_2 *)ebx, (*out_eax), (*out_ebp), (*out_edi), (uint32_t)(*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t1158 = ((void *)(*out_ecx));
    t1159 = (uint32_t)(*out_edx);
    eax = t1157;
    ecx = (uintptr_t)t1158;
    edx = t1159;
E_1029f9e5:;
    l_44.f_0 = ebx;
    l_48.f_0 = (uintptr_t)((struct o_1029d730_v5524 *)ebp);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_40.f_0 = l_40.f_0;
        t1160 = (XI_AT(-76) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)((struct o_1029d730_v5524 *)ebp), ebx));
    }
    t1161 = (uint32_t)(*out_edx);
    eax = t1160;
    edx = t1161;
E_1029f9ec:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1029f999:;
E_1029f999:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1150 = ((XI_AT(-44) sqsdAnisoNew((uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1150;
E_1029f99e:;
    ecx = 0x1bu;
    goto L_1029f9c7;
L_1029f9a5:;
E_1029f9a5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1149 = ((XI_AT(-44) sqsdSamplingNew((uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1149;
E_1029f9aa:;
    ecx = 0x5bu;
    goto L_1029f9c7;
L_1029f9b1:;
E_1029f9b1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1148 = ((XI_AT(-44) sqsdGlowNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1148;
E_1029f9b6:;
    ecx = 0x19u;
    goto L_1029f9c7;
L_1029f9bd:;
E_1029f9bd:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1147 = ((XI_AT(-44) sqsdCartoon_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1147;
E_1029f9c2:;
    ecx = 0x16u;
    goto L_1029f9c7;
L_1029f9f9:;
E_1029f9f9:;
    l_2c.f_0 = 0x20cu;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1162 = (*out_ecx);
    t1163 = (*out_edx);
    ecx = t1162;
    edx = t1163;
E_1029fa0d:;
    t1164 = (uintptr_t)l_10;
    l_38.f_0 = t1164;
    eax = t1164;
    loc_38 = t1164;
L_1029fa2d:;
E_1029fa2d:;
    l_3c.f_0 = (uintptr_t)(&g_103bcb68);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = loc_38;
        t1168 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb68), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb68));
    }
    t1169 = (*out_edx);
    eax = t1168;
    edx = t1169;
E_1029fa37:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1029fa14:;
E_1029fa14:;
    l_2c.f_0 = 0x215u;
    l_30.f_0 = (uintptr_t)(&g_103bc974);
    l_34.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bc974);
        t1165 = sq_debug_printf(-56, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1166 = (*out_edx);
    eax = t1165;
    edx = t1166;
E_1029fa28:;
    t1167 = (uintptr_t)l_10;
    l_38.f_0 = t1167;
    ecx = t1167;
    loc_38 = t1167;
    goto L_1029fa2d;
    return 0u;
}

#undef sq_debug_printf
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseShaderTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) sqmdParseShaderTag(((a0) == 0x1029d741u ? 1u : (a0) == 0x1029d748u ? 2u : (a0) == 0x1029d75cu ? 3u : (a0) == 0x1029d76bu ? 4u : (a0) == 0x1029d778u ? 5u : (a0) == 0x1029d78du ? 6u : (a0) == 0x1029d794u ? 7u : (a0) == 0x1029d7a8u ? 8u : (a0) == 0x1029d7bcu ? 9u : (a0) == 0x1029d7c9u ? 10u : (a0) == 0x1029d7d3u ? 11u : (a0) == 0x1029d7dau ? 12u : (a0) == 0x1029d7eeu ? 13u : (a0) == 0x1029d7fdu ? 14u : (a0) == 0x1029d80au ? 15u : (a0) == 0x1029d819u ? 16u : (a0) == 0x1029d820u ? 17u : (a0) == 0x1029d825u ? 18u : (a0) == 0x1029d827u ? 19u : (a0) == 0x1029d836u ? 20u : (a0) == 0x1029d83du ? 21u : (a0) == 0x1029d842u ? 22u : (a0) == 0x1029d844u ? 23u : (a0) == 0x1029d853u ? 24u : (a0) == 0x1029d85au ? 25u : (a0) == 0x1029d85fu ? 26u : (a0) == 0x1029d861u ? 27u : (a0) == 0x1029d870u ? 28u : (a0) == 0x1029d877u ? 29u : (a0) == 0x1029d87cu ? 30u : (a0) == 0x1029d87eu ? 31u : (a0) == 0x1029d88du ? 32u : (a0) == 0x1029d898u ? 33u : (a0) == 0x1029d89du ? 34u : (a0) == 0x1029d8afu ? 35u : (a0) == 0x1029d8b6u ? 36u : (a0) == 0x1029d8c8u ? 37u : (a0) == 0x1029d8d3u ? 38u : (a0) == 0x1029d8e2u ? 39u : (a0) == 0x1029d8e9u ? 40u : (a0) == 0x1029d8f2u ? 41u : (a0) == 0x1029d8fdu ? 42u : (a0) == 0x1029d911u ? 43u : (a0) == 0x1029d920u ? 44u : (a0) == 0x1029d92du ? 45u : (a0) == 0x1029d93cu ? 46u : (a0) == 0x1029d943u ? 47u : (a0) == 0x1029d94cu ? 48u : (a0) == 0x1029d957u ? 49u : (a0) == 0x1029d96bu ? 50u : (a0) == 0x1029d97au ? 51u : (a0) == 0x1029d987u ? 52u : (a0) == 0x1029d996u ? 53u : (a0) == 0x1029d99du ? 54u : (a0) == 0x1029d9a6u ? 55u : (a0) == 0x1029d9b1u ? 56u : (a0) == 0x1029d9c5u ? 57u : (a0) == 0x1029d9d4u ? 58u : (a0) == 0x1029d9e1u ? 59u : (a0) == 0x1029d9f0u ? 60u : (a0) == 0x1029d9f7u ? 61u : (a0) == 0x1029da00u ? 62u : (a0) == 0x1029da0bu ? 63u : (a0) == 0x1029da1fu ? 64u : (a0) == 0x1029da2eu ? 65u : (a0) == 0x1029da3bu ? 66u : (a0) == 0x1029da4au ? 67u : (a0) == 0x1029da51u ? 68u : (a0) == 0x1029da5au ? 69u : (a0) == 0x1029da65u ? 70u : (a0) == 0x1029da79u ? 71u : (a0) == 0x1029da88u ? 72u : (a0) == 0x1029da95u ? 73u : (a0) == 0x1029daa4u ? 74u : (a0) == 0x1029daabu ? 75u : (a0) == 0x1029dab4u ? 76u : (a0) == 0x1029dabfu ? 77u : (a0) == 0x1029dad3u ? 78u : (a0) == 0x1029dae2u ? 79u : (a0) == 0x1029daefu ? 80u : (a0) == 0x1029dafeu ? 81u : (a0) == 0x1029db05u ? 82u : (a0) == 0x1029db0eu ? 83u : (a0) == 0x1029db19u ? 84u : (a0) == 0x1029db2du ? 85u : (a0) == 0x1029db3cu ? 86u : (a0) == 0x1029db49u ? 87u : (a0) == 0x1029db58u ? 88u : (a0) == 0x1029db5fu ? 89u : (a0) == 0x1029db69u ? 90u : (a0) == 0x1029db74u ? 91u : (a0) == 0x1029db81u ? 92u : (a0) == 0x1029db8cu ? 93u : (a0) == 0x1029db9cu ? 94u : (a0) == 0x1029dba7u ? 95u : (a0) == 0x1029dbb6u ? 96u : (a0) == 0x1029dbbdu ? 97u : (a0) == 0x1029dbc7u ? 98u : (a0) == 0x1029dbd2u ? 99u : (a0) == 0x1029dbdfu ? 100u : (a0) == 0x1029dbeau ? 101u : (a0) == 0x1029dbfau ? 102u : (a0) == 0x1029dc05u ? 103u : (a0) == 0x1029dc14u ? 104u : (a0) == 0x1029dc1bu ? 105u : (a0) == 0x1029dc25u ? 106u : (a0) == 0x1029dc30u ? 107u : (a0) == 0x1029dc3du ? 108u : (a0) == 0x1029dc48u ? 109u : (a0) == 0x1029dc58u ? 110u : (a0) == 0x1029dc63u ? 111u : (a0) == 0x1029dc72u ? 112u : (a0) == 0x1029dc79u ? 113u : (a0) == 0x1029dc83u ? 114u : (a0) == 0x1029dc8eu ? 115u : (a0) == 0x1029dc9bu ? 116u : (a0) == 0x1029dca6u ? 117u : (a0) == 0x1029dcb6u ? 118u : (a0) == 0x1029dcc1u ? 119u : (a0) == 0x1029dcd0u ? 120u : (a0) == 0x1029dcd7u ? 121u : (a0) == 0x1029dce1u ? 122u : (a0) == 0x1029dcecu ? 123u : (a0) == 0x1029dcf9u ? 124u : (a0) == 0x1029dd04u ? 125u : (a0) == 0x1029dd14u ? 126u : (a0) == 0x1029dd1fu ? 127u : (a0) == 0x1029dd2eu ? 128u : (a0) == 0x1029dd35u ? 129u : (a0) == 0x1029dd3fu ? 130u : (a0) == 0x1029dd4au ? 131u : (a0) == 0x1029dd57u ? 132u : (a0) == 0x1029dd62u ? 133u : (a0) == 0x1029dd72u ? 134u : (a0) == 0x1029dd7du ? 135u : (a0) == 0x1029dd8cu ? 136u : (a0) == 0x1029dd93u ? 137u : (a0) == 0x1029dd9cu ? 138u : (a0) == 0x1029dda7u ? 139u : (a0) == 0x1029ddbbu ? 140u : (a0) == 0x1029ddcau ? 141u : (a0) == 0x1029ddd7u ? 142u : (a0) == 0x1029dde6u ? 143u : (a0) == 0x1029ddedu ? 144u : (a0) == 0x1029ddf6u ? 145u : (a0) == 0x1029de01u ? 146u : (a0) == 0x1029de15u ? 147u : (a0) == 0x1029de24u ? 148u : (a0) == 0x1029de31u ? 149u : (a0) == 0x1029de40u ? 150u : (a0) == 0x1029de47u ? 151u : (a0) == 0x1029de50u ? 152u : (a0) == 0x1029de5bu ? 153u : (a0) == 0x1029de6fu ? 154u : (a0) == 0x1029de7eu ? 155u : (a0) == 0x1029de8bu ? 156u : (a0) == 0x1029de9au ? 157u : (a0) == 0x1029dea1u ? 158u : (a0) == 0x1029deadu ? 159u : (a0) == 0x1029deb8u ? 160u : (a0) == 0x1029deccu ? 161u : (a0) == 0x1029dedbu ? 162u : (a0) == 0x1029dee8u ? 163u : (a0) == 0x1029def7u ? 164u : (a0) == 0x1029defeu ? 165u : (a0) == 0x1029df07u ? 166u : (a0) == 0x1029df12u ? 167u : (a0) == 0x1029df26u ? 168u : (a0) == 0x1029df35u ? 169u : (a0) == 0x1029df42u ? 170u : (a0) == 0x1029df51u ? 171u : (a0) == 0x1029df58u ? 172u : (a0) == 0x1029df61u ? 173u : (a0) == 0x1029df6cu ? 174u : (a0) == 0x1029df80u ? 175u : (a0) == 0x1029df8fu ? 176u : (a0) == 0x1029df9cu ? 177u : (a0) == 0x1029dfabu ? 178u : (a0) == 0x1029dfb2u ? 179u : (a0) == 0x1029dfbeu ? 180u : (a0) == 0x1029dfc9u ? 181u : (a0) == 0x1029dfddu ? 182u : (a0) == 0x1029dfecu ? 183u : (a0) == 0x1029dff9u ? 184u : (a0) == 0x1029e008u ? 185u : (a0) == 0x1029e00fu ? 186u : (a0) == 0x1029e01bu ? 187u : (a0) == 0x1029e026u ? 188u : (a0) == 0x1029e03au ? 189u : (a0) == 0x1029e049u ? 190u : (a0) == 0x1029e056u ? 191u : (a0) == 0x1029e065u ? 192u : (a0) == 0x1029e06cu ? 193u : (a0) == 0x1029e078u ? 194u : (a0) == 0x1029e083u ? 195u : (a0) == 0x1029e097u ? 196u : (a0) == 0x1029e0a6u ? 197u : (a0) == 0x1029e0b3u ? 198u : (a0) == 0x1029e0c2u ? 199u : (a0) == 0x1029e0c9u ? 200u : (a0) == 0x1029e0d5u ? 201u : (a0) == 0x1029e0e0u ? 202u : (a0) == 0x1029e0f4u ? 203u : (a0) == 0x1029e103u ? 204u : (a0) == 0x1029e110u ? 205u : (a0) == 0x1029e11fu ? 206u : (a0) == 0x1029e126u ? 207u : (a0) == 0x1029e132u ? 208u : (a0) == 0x1029e13du ? 209u : (a0) == 0x1029e151u ? 210u : (a0) == 0x1029e160u ? 211u : (a0) == 0x1029e16du ? 212u : (a0) == 0x1029e17cu ? 213u : (a0) == 0x1029e183u ? 214u : (a0) == 0x1029e18fu ? 215u : (a0) == 0x1029e19au ? 216u : (a0) == 0x1029e1aeu ? 217u : (a0) == 0x1029e1bdu ? 218u : (a0) == 0x1029e1cau ? 219u : (a0) == 0x1029e1d9u ? 220u : (a0) == 0x1029e1e0u ? 221u : (a0) == 0x1029e1ecu ? 222u : (a0) == 0x1029e1f7u ? 223u : (a0) == 0x1029e20bu ? 224u : (a0) == 0x1029e21au ? 225u : (a0) == 0x1029e227u ? 226u : (a0) == 0x1029e236u ? 227u : (a0) == 0x1029e23du ? 228u : (a0) == 0x1029e249u ? 229u : (a0) == 0x1029e254u ? 230u : (a0) == 0x1029e268u ? 231u : (a0) == 0x1029e277u ? 232u : (a0) == 0x1029e284u ? 233u : (a0) == 0x1029e293u ? 234u : (a0) == 0x1029e29au ? 235u : (a0) == 0x1029e2a6u ? 236u : (a0) == 0x1029e2b1u ? 237u : (a0) == 0x1029e2c5u ? 238u : (a0) == 0x1029e2d4u ? 239u : (a0) == 0x1029e2e1u ? 240u : (a0) == 0x1029e2f0u ? 241u : (a0) == 0x1029e2f7u ? 242u : (a0) == 0x1029e301u ? 243u : (a0) == 0x1029e308u ? 244u : (a0) == 0x1029e31cu ? 245u : (a0) == 0x1029e32bu ? 246u : (a0) == 0x1029e338u ? 247u : (a0) == 0x1029e347u ? 248u : (a0) == 0x1029e352u ? 249u : (a0) == 0x1029e35cu ? 250u : (a0) == 0x1029e367u ? 251u : (a0) == 0x1029e371u ? 252u : (a0) == 0x1029e37cu ? 253u : (a0) == 0x1029e388u ? 254u : (a0) == 0x1029e393u ? 255u : (a0) == 0x1029e3a7u ? 256u : (a0) == 0x1029e3b6u ? 257u : (a0) == 0x1029e3c3u ? 258u : (a0) == 0x1029e3c8u ? 259u : (a0) == 0x1029e3d7u ? 260u : (a0) == 0x1029e3e4u ? 261u : (a0) == 0x1029e3f8u ? 262u : (a0) == 0x1029e407u ? 263u : (a0) == 0x1029e414u ? 264u : (a0) == 0x1029e419u ? 265u : (a0) == 0x1029e428u ? 266u : (a0) == 0x1029e435u ? 267u : (a0) == 0x1029e449u ? 268u : (a0) == 0x1029e458u ? 269u : (a0) == 0x1029e465u ? 270u : (a0) == 0x1029e46fu ? 271u : (a0) == 0x1029e483u ? 272u : (a0) == 0x1029e492u ? 273u : (a0) == 0x1029e49fu ? 274u : (a0) == 0x1029e4a9u ? 275u : (a0) == 0x1029e4bdu ? 276u : (a0) == 0x1029e4ccu ? 277u : (a0) == 0x1029e4d9u ? 278u : (a0) == 0x1029e4e3u ? 279u : (a0) == 0x1029e4f7u ? 280u : (a0) == 0x1029e506u ? 281u : (a0) == 0x1029e513u ? 282u : (a0) == 0x1029e51du ? 283u : (a0) == 0x1029e531u ? 284u : (a0) == 0x1029e540u ? 285u : (a0) == 0x1029e54du ? 286u : (a0) == 0x1029e561u ? 287u : (a0) == 0x1029e570u ? 288u : (a0) == 0x1029e57du ? 289u : (a0) == 0x1029e593u ? 290u : (a0) == 0x1029e59eu ? 291u : (a0) == 0x1029e5adu ? 292u : (a0) == 0x1029e5b4u ? 293u : (a0) == 0x1029e5bdu ? 294u : (a0) == 0x1029e5c8u ? 295u : (a0) == 0x1029e5dcu ? 296u : (a0) == 0x1029e5ebu ? 297u : (a0) == 0x1029e5f8u ? 298u : (a0) == 0x1029e607u ? 299u : (a0) == 0x1029e60eu ? 300u : (a0) == 0x1029e617u ? 301u : (a0) == 0x1029e622u ? 302u : (a0) == 0x1029e636u ? 303u : (a0) == 0x1029e645u ? 304u : (a0) == 0x1029e652u ? 305u : (a0) == 0x1029e661u ? 306u : (a0) == 0x1029e668u ? 307u : (a0) == 0x1029e671u ? 308u : (a0) == 0x1029e67cu ? 309u : (a0) == 0x1029e690u ? 310u : (a0) == 0x1029e69fu ? 311u : (a0) == 0x1029e6acu ? 312u : (a0) == 0x1029e6bbu ? 313u : (a0) == 0x1029e6c2u ? 314u : (a0) == 0x1029e6cbu ? 315u : (a0) == 0x1029e6d6u ? 316u : (a0) == 0x1029e6eau ? 317u : (a0) == 0x1029e6f9u ? 318u : (a0) == 0x1029e706u ? 319u : (a0) == 0x1029e715u ? 320u : (a0) == 0x1029e71cu ? 321u : (a0) == 0x1029e725u ? 322u : (a0) == 0x1029e730u ? 323u : (a0) == 0x1029e744u ? 324u : (a0) == 0x1029e753u ? 325u : (a0) == 0x1029e760u ? 326u : (a0) == 0x1029e76fu ? 327u : (a0) == 0x1029e776u ? 328u : (a0) == 0x1029e77fu ? 329u : (a0) == 0x1029e78au ? 330u : (a0) == 0x1029e79eu ? 331u : (a0) == 0x1029e7adu ? 332u : (a0) == 0x1029e7bau ? 333u : (a0) == 0x1029e7c9u ? 334u : (a0) == 0x1029e7d0u ? 335u : (a0) == 0x1029e7d9u ? 336u : (a0) == 0x1029e7e4u ? 337u : (a0) == 0x1029e7f8u ? 338u : (a0) == 0x1029e807u ? 339u : (a0) == 0x1029e814u ? 340u : (a0) == 0x1029e823u ? 341u : (a0) == 0x1029e82au ? 342u : (a0) == 0x1029e834u ? 343u : (a0) == 0x1029e83fu ? 344u : (a0) == 0x1029e84cu ? 345u : (a0) == 0x1029e857u ? 346u : (a0) == 0x1029e867u ? 347u : (a0) == 0x1029e872u ? 348u : (a0) == 0x1029e881u ? 349u : (a0) == 0x1029e888u ? 350u : (a0) == 0x1029e892u ? 351u : (a0) == 0x1029e89du ? 352u : (a0) == 0x1029e8aau ? 353u : (a0) == 0x1029e8b5u ? 354u : (a0) == 0x1029e8c5u ? 355u : (a0) == 0x1029e8d0u ? 356u : (a0) == 0x1029e8dfu ? 357u : (a0) == 0x1029e8e6u ? 358u : (a0) == 0x1029e8efu ? 359u : (a0) == 0x1029e8fau ? 360u : (a0) == 0x1029e90eu ? 361u : (a0) == 0x1029e91du ? 362u : (a0) == 0x1029e92au ? 363u : (a0) == 0x1029e939u ? 364u : (a0) == 0x1029e940u ? 365u : (a0) == 0x1029e949u ? 366u : (a0) == 0x1029e954u ? 367u : (a0) == 0x1029e968u ? 368u : (a0) == 0x1029e977u ? 369u : (a0) == 0x1029e984u ? 370u : (a0) == 0x1029e993u ? 371u : (a0) == 0x1029e99au ? 372u : (a0) == 0x1029e9a3u ? 373u : (a0) == 0x1029e9aeu ? 374u : (a0) == 0x1029e9c2u ? 375u : (a0) == 0x1029e9d1u ? 376u : (a0) == 0x1029e9deu ? 377u : (a0) == 0x1029e9edu ? 378u : (a0) == 0x1029e9f4u ? 379u : (a0) == 0x1029e9fdu ? 380u : (a0) == 0x1029ea08u ? 381u : (a0) == 0x1029ea1cu ? 382u : (a0) == 0x1029ea2bu ? 383u : (a0) == 0x1029ea38u ? 384u : (a0) == 0x1029ea47u ? 385u : (a0) == 0x1029ea4eu ? 386u : (a0) == 0x1029ea58u ? 387u : (a0) == 0x1029ea5fu ? 388u : (a0) == 0x1029ea73u ? 389u : (a0) == 0x1029ea82u ? 390u : (a0) == 0x1029ea8fu ? 391u : (a0) == 0x1029ea9eu ? 392u : (a0) == 0x1029eaa9u ? 393u : (a0) == 0x1029eab3u ? 394u : (a0) == 0x1029eabeu ? 395u : (a0) == 0x1029eac8u ? 396u : (a0) == 0x1029ead3u ? 397u : (a0) == 0x1029eadau ? 398u : (a0) == 0x1029eae5u ? 399u : (a0) == 0x1029eaedu ? 400u : (a0) == 0x1029eb01u ? 401u : (a0) == 0x1029eb10u ? 402u : (a0) == 0x1029eb1du ? 403u : (a0) == 0x1029eb27u ? 404u : (a0) == 0x1029eb3bu ? 405u : (a0) == 0x1029eb4au ? 406u : (a0) == 0x1029eb57u ? 407u : (a0) == 0x1029eb61u ? 408u : (a0) == 0x1029eb75u ? 409u : (a0) == 0x1029eb84u ? 410u : (a0) == 0x1029eb91u ? 411u : (a0) == 0x1029eba5u ? 412u : (a0) == 0x1029ebb4u ? 413u : (a0) == 0x1029ebc1u ? 414u : (a0) == 0x1029ebcbu ? 415u : (a0) == 0x1029ebd6u ? 416u : (a0) == 0x1029ebe5u ? 417u : (a0) == 0x1029ebecu ? 418u : (a0) == 0x1029ebf5u ? 419u : (a0) == 0x1029ec00u ? 420u : (a0) == 0x1029ec14u ? 421u : (a0) == 0x1029ec23u ? 422u : (a0) == 0x1029ec30u ? 423u : (a0) == 0x1029ec3fu ? 424u : (a0) == 0x1029ec46u ? 425u : (a0) == 0x1029ec4fu ? 426u : (a0) == 0x1029ec5au ? 427u : (a0) == 0x1029ec6eu ? 428u : (a0) == 0x1029ec7du ? 429u : (a0) == 0x1029ec8au ? 430u : (a0) == 0x1029ec99u ? 431u : (a0) == 0x1029eca0u ? 432u : (a0) == 0x1029eca9u ? 433u : (a0) == 0x1029ecb4u ? 434u : (a0) == 0x1029ecc8u ? 435u : (a0) == 0x1029ecd7u ? 436u : (a0) == 0x1029ece4u ? 437u : (a0) == 0x1029ecf3u ? 438u : (a0) == 0x1029ecfau ? 439u : (a0) == 0x1029ed03u ? 440u : (a0) == 0x1029ed0eu ? 441u : (a0) == 0x1029ed22u ? 442u : (a0) == 0x1029ed31u ? 443u : (a0) == 0x1029ed3eu ? 444u : (a0) == 0x1029ed4du ? 445u : (a0) == 0x1029ed54u ? 446u : (a0) == 0x1029ed5du ? 447u : (a0) == 0x1029ed68u ? 448u : (a0) == 0x1029ed7cu ? 449u : (a0) == 0x1029ed8bu ? 450u : (a0) == 0x1029ed98u ? 451u : (a0) == 0x1029eda7u ? 452u : (a0) == 0x1029edaeu ? 453u : (a0) == 0x1029edb7u ? 454u : (a0) == 0x1029edc2u ? 455u : (a0) == 0x1029edd6u ? 456u : (a0) == 0x1029ede5u ? 457u : (a0) == 0x1029edf2u ? 458u : (a0) == 0x1029ee01u ? 459u : (a0) == 0x1029ee08u ? 460u : (a0) == 0x1029ee11u ? 461u : (a0) == 0x1029ee1cu ? 462u : (a0) == 0x1029ee30u ? 463u : (a0) == 0x1029ee3fu ? 464u : (a0) == 0x1029ee4cu ? 465u : (a0) == 0x1029ee5bu ? 466u : (a0) == 0x1029ee62u ? 467u : (a0) == 0x1029ee6cu ? 468u : (a0) == 0x1029ee77u ? 469u : (a0) == 0x1029ee84u ? 470u : (a0) == 0x1029ee8fu ? 471u : (a0) == 0x1029ee9fu ? 472u : (a0) == 0x1029eeaau ? 473u : (a0) == 0x1029eeb9u ? 474u : (a0) == 0x1029eec0u ? 475u : (a0) == 0x1029eecau ? 476u : (a0) == 0x1029eed5u ? 477u : (a0) == 0x1029eee2u ? 478u : (a0) == 0x1029eeedu ? 479u : (a0) == 0x1029eefdu ? 480u : (a0) == 0x1029ef08u ? 481u : (a0) == 0x1029ef17u ? 482u : (a0) == 0x1029ef1eu ? 483u : (a0) == 0x1029ef27u ? 484u : (a0) == 0x1029ef32u ? 485u : (a0) == 0x1029ef46u ? 486u : (a0) == 0x1029ef55u ? 487u : (a0) == 0x1029ef62u ? 488u : (a0) == 0x1029ef71u ? 489u : (a0) == 0x1029ef78u ? 490u : (a0) == 0x1029ef7du ? 491u : (a0) == 0x1029ef83u ? 492u : (a0) == 0x1029ef8eu ? 493u : (a0) == 0x1029ef97u ? 494u : (a0) == 0x1029efa0u ? 495u : (a0) == 0x1029efafu ? 496u : (a0) == 0x1029efb6u ? 497u : (a0) == 0x1029efc2u ? 498u : (a0) == 0x1029efcdu ? 499u : (a0) == 0x1029efe1u ? 500u : (a0) == 0x1029eff0u ? 501u : (a0) == 0x1029effdu ? 502u : (a0) == 0x1029f00cu ? 503u : (a0) == 0x1029f013u ? 504u : (a0) == 0x1029f01fu ? 505u : (a0) == 0x1029f02au ? 506u : (a0) == 0x1029f03eu ? 507u : (a0) == 0x1029f04du ? 508u : (a0) == 0x1029f05au ? 509u : (a0) == 0x1029f069u ? 510u : (a0) == 0x1029f070u ? 511u : (a0) == 0x1029f079u ? 512u : (a0) == 0x1029f084u ? 513u : (a0) == 0x1029f098u ? 514u : (a0) == 0x1029f0a7u ? 515u : (a0) == 0x1029f0b4u ? 516u : (a0) == 0x1029f0c3u ? 517u : (a0) == 0x1029f0cau ? 518u : (a0) == 0x1029f0d6u ? 519u : (a0) == 0x1029f0ddu ? 520u : (a0) == 0x1029f0f1u ? 521u : (a0) == 0x1029f100u ? 522u : (a0) == 0x1029f10du ? 523u : (a0) == 0x1029f11cu ? 524u : (a0) == 0x1029f127u ? 525u : (a0) == 0x1029f133u ? 526u : (a0) == 0x1029f13eu ? 527u : (a0) == 0x1029f148u ? 528u : (a0) == 0x1029f153u ? 529u : (a0) == 0x1029f164u ? 530u : (a0) == 0x1029f16bu ? 531u : (a0) == 0x1029f172u ? 532u : (a0) == 0x1029f17fu ? 533u : (a0) == 0x1029f193u ? 534u : (a0) == 0x1029f1a2u ? 535u : (a0) == 0x1029f1afu ? 536u : (a0) == 0x1029f1b9u ? 537u : (a0) == 0x1029f1cdu ? 538u : (a0) == 0x1029f1dcu ? 539u : (a0) == 0x1029f1e9u ? 540u : (a0) == 0x1029f1f3u ? 541u : (a0) == 0x1029f207u ? 542u : (a0) == 0x1029f216u ? 543u : (a0) == 0x1029f223u ? 544u : (a0) == 0x1029f237u ? 545u : (a0) == 0x1029f246u ? 546u : (a0) == 0x1029f253u ? 547u : (a0) == 0x1029f267u ? 548u : (a0) == 0x1029f276u ? 549u : (a0) == 0x1029f283u ? 550u : (a0) == 0x1029f28du ? 551u : (a0) == 0x1029f298u ? 552u : (a0) == 0x1029f2a7u ? 553u : (a0) == 0x1029f2aeu ? 554u : (a0) == 0x1029f2b7u ? 555u : (a0) == 0x1029f2c2u ? 556u : (a0) == 0x1029f2d6u ? 557u : (a0) == 0x1029f2e5u ? 558u : (a0) == 0x1029f2f2u ? 559u : (a0) == 0x1029f301u ? 560u : (a0) == 0x1029f308u ? 561u : (a0) == 0x1029f311u ? 562u : (a0) == 0x1029f31cu ? 563u : (a0) == 0x1029f330u ? 564u : (a0) == 0x1029f33fu ? 565u : (a0) == 0x1029f34cu ? 566u : (a0) == 0x1029f35bu ? 567u : (a0) == 0x1029f362u ? 568u : (a0) == 0x1029f36bu ? 569u : (a0) == 0x1029f372u ? 570u : (a0) == 0x1029f386u ? 571u : (a0) == 0x1029f395u ? 572u : (a0) == 0x1029f3a2u ? 573u : (a0) == 0x1029f3b1u ? 574u : (a0) == 0x1029f3b8u ? 575u : (a0) == 0x1029f3c1u ? 576u : (a0) == 0x1029f3c8u ? 577u : (a0) == 0x1029f3d2u ? 578u : (a0) == 0x1029f3ddu ? 579u : (a0) == 0x1029f3e2u ? 580u : (a0) == 0x1029f3f6u ? 581u : (a0) == 0x1029f405u ? 582u : (a0) == 0x1029f412u ? 583u : (a0) == 0x1029f426u ? 584u : (a0) == 0x1029f435u ? 585u : (a0) == 0x1029f442u ? 586u : (a0) == 0x1029f44cu ? 587u : (a0) == 0x1029f457u ? 588u : (a0) == 0x1029f466u ? 589u : (a0) == 0x1029f46du ? 590u : (a0) == 0x1029f476u ? 591u : (a0) == 0x1029f481u ? 592u : (a0) == 0x1029f495u ? 593u : (a0) == 0x1029f4a4u ? 594u : (a0) == 0x1029f4b1u ? 595u : (a0) == 0x1029f4c0u ? 596u : (a0) == 0x1029f4c7u ? 597u : (a0) == 0x1029f4d0u ? 598u : (a0) == 0x1029f4dbu ? 599u : (a0) == 0x1029f4efu ? 600u : (a0) == 0x1029f4feu ? 601u : (a0) == 0x1029f50bu ? 602u : (a0) == 0x1029f51au ? 603u : (a0) == 0x1029f521u ? 604u : (a0) == 0x1029f52au ? 605u : (a0) == 0x1029f535u ? 606u : (a0) == 0x1029f549u ? 607u : (a0) == 0x1029f558u ? 608u : (a0) == 0x1029f565u ? 609u : (a0) == 0x1029f574u ? 610u : (a0) == 0x1029f57bu ? 611u : (a0) == 0x1029f584u ? 612u : (a0) == 0x1029f58fu ? 613u : (a0) == 0x1029f5a3u ? 614u : (a0) == 0x1029f5b2u ? 615u : (a0) == 0x1029f5bfu ? 616u : (a0) == 0x1029f5ceu ? 617u : (a0) == 0x1029f5d5u ? 618u : (a0) == 0x1029f5deu ? 619u : (a0) == 0x1029f5e9u ? 620u : (a0) == 0x1029f5fdu ? 621u : (a0) == 0x1029f60cu ? 622u : (a0) == 0x1029f619u ? 623u : (a0) == 0x1029f628u ? 624u : (a0) == 0x1029f62fu ? 625u : (a0) == 0x1029f638u ? 626u : (a0) == 0x1029f643u ? 627u : (a0) == 0x1029f657u ? 628u : (a0) == 0x1029f666u ? 629u : (a0) == 0x1029f673u ? 630u : (a0) == 0x1029f682u ? 631u : (a0) == 0x1029f689u ? 632u : (a0) == 0x1029f692u ? 633u : (a0) == 0x1029f69du ? 634u : (a0) == 0x1029f6b1u ? 635u : (a0) == 0x1029f6c0u ? 636u : (a0) == 0x1029f6cdu ? 637u : (a0) == 0x1029f6dcu ? 638u : (a0) == 0x1029f6e3u ? 639u : (a0) == 0x1029f6edu ? 640u : (a0) == 0x1029f6f8u ? 641u : (a0) == 0x1029f705u ? 642u : (a0) == 0x1029f710u ? 643u : (a0) == 0x1029f720u ? 644u : (a0) == 0x1029f72bu ? 645u : (a0) == 0x1029f73au ? 646u : (a0) == 0x1029f741u ? 647u : (a0) == 0x1029f74bu ? 648u : (a0) == 0x1029f756u ? 649u : (a0) == 0x1029f763u ? 650u : (a0) == 0x1029f76eu ? 651u : (a0) == 0x1029f77eu ? 652u : (a0) == 0x1029f786u ? 653u : (a0) == 0x1029f795u ? 654u : (a0) == 0x1029f7a0u ? 655u : (a0) == 0x1029f7a9u ? 656u : (a0) == 0x1029f7b4u ? 657u : (a0) == 0x1029f7beu ? 658u : (a0) == 0x1029f7c9u ? 659u : (a0) == 0x1029f7ceu ? 660u : (a0) == 0x1029f7e2u ? 661u : (a0) == 0x1029f7f1u ? 662u : (a0) == 0x1029f7feu ? 663u : (a0) == 0x1029f808u ? 664u : (a0) == 0x1029f81cu ? 665u : (a0) == 0x1029f82bu ? 666u : (a0) == 0x1029f838u ? 667u : (a0) == 0x1029f83du ? 668u : (a0) == 0x1029f84cu ? 669u : (a0) == 0x1029f854u ? 670u : (a0) == 0x1029f85bu ? 671u : (a0) == 0x1029f869u ? 672u : (a0) == 0x1029f876u ? 673u : (a0) == 0x1029f88au ? 674u : (a0) == 0x1029f899u ? 675u : (a0) == 0x1029f8a6u ? 676u : (a0) == 0x1029f8bau ? 677u : (a0) == 0x1029f8c9u ? 678u : (a0) == 0x1029f8d6u ? 679u : (a0) == 0x1029f8e5u ? 680u : (a0) == 0x1029f8f0u ? 681u : (a0) == 0x1029f8fau ? 682u : (a0) == 0x1029f901u ? 683u : (a0) == 0x1029f915u ? 684u : (a0) == 0x1029f924u ? 685u : (a0) == 0x1029f931u ? 686u : (a0) == 0x1029f941u ? 687u : (a0) == 0x1029f94au ? 688u : (a0) == 0x1029f95eu ? 689u : (a0) == 0x1029f96du ? 690u : (a0) == 0x1029f97au ? 691u : (a0) == 0x1029f986u ? 692u : (a0) == 0x1029f98du ? 693u : (a0) == 0x1029f992u ? 694u : (a0) == 0x1029f999u ? 695u : (a0) == 0x1029f99eu ? 696u : (a0) == 0x1029f9a5u ? 697u : (a0) == 0x1029f9aau ? 698u : (a0) == 0x1029f9b1u ? 699u : (a0) == 0x1029f9b6u ? 700u : (a0) == 0x1029f9bdu ? 701u : (a0) == 0x1029f9c2u ? 702u : (a0) == 0x1029f9c7u ? 703u : (a0) == 0x1029f9deu ? 704u : (a0) == 0x1029f9e5u ? 705u : (a0) == 0x1029f9ecu ? 706u : (a0) == 0x1029f9f9u ? 707u : (a0) == 0x1029fa0du ? 708u : (a0) == 0x1029fa14u ? 709u : (a0) == 0x1029fa28u ? 710u : (a0) == 0x1029fa2du ? 711u : (a0) == 0x1029fa37u ? 712u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_1029d730_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_1029d730_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
