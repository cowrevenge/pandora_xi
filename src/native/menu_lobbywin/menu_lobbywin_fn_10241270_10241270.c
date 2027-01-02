/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241270 */
#define XI_TYPED
#include "menu_lobbywin_fn_10241270_10241270.h"
#include "CIwPatchSub4_menu_lobbywin_1023aef0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "Font_MeasureTextAll_1011d000.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t menu_lobbywin_fn_10241270(uint32_t pnx_entry, struct o_10241270_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10241270_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_554 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1364)))
#define l_550 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1360)))
#define l_54c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1356)))
#define l_548 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1352)))
#define l_544 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1348)))
#define l_540 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1344)))
#define l_53c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1340)))
#define l_538 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1336)))
#define l_534 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1332)))
#define l_530 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1328)))
#define l_52c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1324)))
#define l_528 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1320)))
#define l_524 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1316)))
#define l_520 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1312)))
#define l_51c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1308)))
#define l_518 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1304)))
#define l_514 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1300)))
#define l_510 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1296)))
#define l_50c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1292)))
#define l_508 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-1288)))
#define l_504 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-1284)))
#define l_500 ((uintptr_t *)(uintptr_t)(xi_my + (-1280)))
#define l_4fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1276)))
#define l_4f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1272)))
#define l_4f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1268)))
#define l_4f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1264)))
#define l_4ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1260)))
#define l_4e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1256)))
#define l_4e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1252)))
#define l_4e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1248)))
#define l_4dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1244)))
#define l_4d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1240)))
#define l_4d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1236)))
#define l_4d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1232)))
#define l_4cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1228)))
#define l_4c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1224)))
#define l_4c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1220)))
#define l_4c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1216)))
#define l_4bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1212)))
#define l_4b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1208)))
#define l_4b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1204)))
#define l_4b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1200)))
#define l_4ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1196)))
#define l_4a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1192)))
#define l_4a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1188)))
#define l_4a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1184)))
#define l_49c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1180)))
#define l_498 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1176)))
#define l_494 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1172)))
#define l_490 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1168)))
#define l_48c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1164)))
#define l_488 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1160)))
#define l_484 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1156)))
#define l_480 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1152)))
#define l_47c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1148)))
#define l_478 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1144)))
#define l_474 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1140)))
#define l_470 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1136)))
#define l_46c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1132)))
#define l_468 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1128)))
#define l_464 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1124)))
#define l_460 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1120)))
#define l_45c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1116)))
#define l_458 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1112)))
#define l_454 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1108)))
#define l_450 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1104)))
#define l_44c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1100)))
#define l_448 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1096)))
#define l_444 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1092)))
#define l_440 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_100a3f10_v110 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_100013c0_t3 l_554;
    struct o_100013c0_t3 l_550;
    struct o_100013c0_t3 l_54c;
    struct o_100013c0_t3 l_548;
    struct o_100013c0_t3 l_544;
    struct o_100013c0_t3 l_540;
    struct o_100013c0_t3 l_53c;
    struct o_100013c0_t3 l_538;
    struct o_100013c0_t3 l_534;
    struct o_100013c0_t3 l_530;
    struct o_100013c0_t3 l_52c;
    struct o_10005a40_v6732 l_528;
    struct o_10005a40_v6732 l_524;
    struct o_10005a40_v6732 l_520;
    struct o_10005a40_v6732 l_51c;
    struct o_10005a40_v6732 l_518;
    struct o_10005a40_v6146 l_514;
    struct o_100013c0_t3 l_510;
    struct o_10005a40_v6146 l_50c;
    struct o_10008020_v122 l_508;
    struct o_10008020_v122 l_504;
    uintptr_t l_500[1];
    struct o_10005a40_v6732 l_4fc;
    struct o_10005a40_v6732 l_4f8;
    struct o_10005a40_v6732 l_4f4;
    struct o_10005a40_v6732 l_4f0;
    struct o_10005a40_v6732 l_4ec;
    struct o_10005a40_v6732 l_4e8;
    struct o_10005a40_v6732 l_4e4;
    struct o_10005a40_v6732 l_4e0;
    struct o_10005a40_v6732 l_4dc;
    struct o_10005a40_v6732 l_4d8;
    struct o_10005a40_v6732 l_4d4;
    struct o_10005a40_v6732 l_4d0;
    struct o_10005a40_v6732 l_4cc;
    struct o_10005a40_v6732 l_4c8;
    struct o_10005a40_v6732 l_4c4;
    struct o_10005a40_v6732 l_4c0;
    struct o_10005a40_v6732 l_4bc;
    struct o_10005a40_v6732 l_4b8;
    struct o_10005a40_v6732 l_4b4;
    struct o_10005a40_v6732 l_4b0;
    struct o_10005a40_v6732 l_4ac;
    struct o_10005a40_v6732 l_4a8;
    struct o_10005a40_v6732 l_4a4;
    struct o_10005a40_v6732 l_4a0;
    struct o_10005a40_v6732 l_49c;
    struct o_10005a40_v6732 l_498;
    struct o_10005a40_v6732 l_494;
    struct o_10005a40_v6732 l_490;
    struct o_10005a40_v6732 l_48c;
    struct o_10005a40_v6732 l_488;
    struct o_10005a40_v6732 l_484;
    struct o_10005a40_v6732 l_480;
    struct o_10005a40_v6732 l_47c;
    struct o_10005a40_v6732 l_478;
    struct o_10005a40_v6732 l_474;
    struct o_10005a40_v6732 l_470;
    struct o_10005a40_v6732 l_46c;
    struct o_10005a40_v6732 l_468;
    struct o_10005a40_v6732 l_464;
    struct o_10005a40_v6732 l_460;
    struct o_10005a40_v6732 l_45c;
    struct o_10005a40_v6732 l_458;
    struct o_10005a40_v6732 l_454;
    struct o_10005a40_v6732 l_450;
    struct o_10005a40_v6732 l_44c;
    struct o_10005a40_v6732 l_448;
    struct o_10005a40_v6732 l_444;
    struct o_10005a40_v6732 l_440;
    struct o_10005a40_v6732 l_43c;
    struct o_10005a40_v6732 l_438;
    struct o_10005a40_v6732 l_434;
    struct o_10005a40_v6732 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6732 l_420;
    struct o_10005a40_v6732 l_41c;
    struct o_10005a40_v6732 l_418;
    struct o_10005a40_v6732 l_414;
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_10005a40_v6732 l_408;
    struct o_10005a40_v6732 l_404;
    struct o_100a3f10_v110 l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_50c;
    uint32_t loc_510;
    uintptr_t loc_514;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_10241270_1 *t101;
    uintptr_t t102;
    uintptr_t t103;
    struct o_10241270_1 *t104;
    uintptr_t t105;
    uintptr_t t106;
    struct o_10241270_1 *t107;
    uintptr_t t108;
    uintptr_t t109;
    struct o_10241270_1 *t11;
    struct o_10241270_1 *t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_10241270_1 *t113;
    uintptr_t t114;
    uintptr_t t115;
    struct o_10241270_1 *t116;
    uintptr_t t117;
    uintptr_t t118;
    struct o_10241270_1 *t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    struct o_10241270_1 *t122;
    uintptr_t t123;
    uintptr_t t124;
    struct o_10241270_1 *t125;
    uintptr_t t126;
    uintptr_t t127;
    struct o_10241270_1 *t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    struct o_10241270_1 *t131;
    uintptr_t t132;
    uintptr_t t133;
    struct o_10241270_1 *t134;
    uintptr_t t135;
    uintptr_t t136;
    struct o_10241270_1 *t137;
    uintptr_t t138;
    uintptr_t t139;
    struct o_10241270_1 *t14;
    struct o_10241270_1 *t140;
    uintptr_t t141;
    uintptr_t t142;
    struct o_10241270_1 *t143;
    uintptr_t t144;
    uintptr_t t145;
    struct o_10241270_1 *t146;
    uintptr_t t147;
    uintptr_t t148;
    struct o_10241270_1 *t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    struct o_10241270_1 *t152;
    uintptr_t t153;
    uintptr_t t154;
    struct o_10241270_1 *t155;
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
    struct o_10241270_1 *t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uint32_t t176;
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
    uintptr_t t19;
    struct o_10241270_1 *t2;
    struct o_10241270_1 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10241270_1 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10241270_1 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10241270_1 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10241270_1 *t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10241270_1 *t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10241270_1 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_10241270_1 *t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10241270_1 *t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10241270_1 *t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10241270_1 *t5;
    struct o_10241270_1 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_10241270_1 *t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_10241270_1 *t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10241270_1 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10241270_1 *t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_10241270_1 *t65;
    uintptr_t t66;
    uintptr_t t67;
    struct o_10241270_1 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_10241270_1 *t71;
    uintptr_t t72;
    uintptr_t t73;
    struct o_10241270_1 *t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_10241270_1 *t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_10241270_1 *t8;
    struct o_10241270_1 *t80;
    uintptr_t t81;
    uintptr_t t82;
    struct o_10241270_1 *t83;
    uintptr_t t84;
    uintptr_t t85;
    struct o_10241270_1 *t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_10241270_1 *t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_10241270_1 *t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_10241270_1 *t95;
    uintptr_t t96;
    uintptr_t t97;
    struct o_10241270_1 *t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_514.f_0;
            in_esi = l_510.f_0;
            in_ebx = l_50c.f_0;
            *out_ebx = l_50c.f_0;
            *out_edi = l_514.f_0;
            *out_esi = l_510.f_0;
            goto E_10241686;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_514.f_0;
            in_esi = l_510.f_0;
            in_ebx = l_50c.f_0;
            *out_ebx = l_50c.f_0;
            *out_edi = l_514.f_0;
            *out_esi = l_510.f_0;
            goto E_10241693;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_514.f_0;
            in_esi = l_510.f_0;
            in_ebx = l_50c.f_0;
            *out_ebx = l_50c.f_0;
            *out_edi = l_514.f_0;
            *out_esi = l_510.f_0;
            goto E_102416a7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_514.f_0;
            in_esi = l_510.f_0;
            in_ebx = l_50c.f_0;
            *out_ebx = l_50c.f_0;
            *out_edi = l_514.f_0;
            *out_esi = l_510.f_0;
            goto E_102416ad;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_514.f_0;
            in_esi = l_510.f_0;
            in_ebx = l_50c.f_0;
            *out_ebx = l_50c.f_0;
            *out_edi = l_514.f_0;
            *out_esi = l_510.f_0;
            goto E_102416c9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102416f8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024172e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024174d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10241751;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10241758;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10241763;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10241788;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102417a8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102417d5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_514 = l_514.f_0;
            loc_510 = l_510.f_0;
            loc_50c = l_50c.f_0;
            goto E_10241804;
        default:
            break;
    }
    l_50c.f_0 = in_ebx;
    l_510.f_0 = in_esi;
    l_514.f_0 = in_edi;
    l_518.f_0 = 0x5fu;
    l_51c.f_0 = 8u;
    l_500[0] = (uintptr_t)(&g_103d3c84);
    l_4fc.f_0 = (uintptr_t)(&g_103d3c84);
    l_4f8.f_0 = (uintptr_t)(&g_103d3c84);
    l_4f4.f_0 = (uintptr_t)(&g_103d3c84);
    l_4f0.f_0 = (uintptr_t)(&g_103d3c84);
    l_4ec.f_0 = (uintptr_t)(&g_103d3c84);
    l_4e8.f_0 = (uintptr_t)(&g_103d3c84);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x5fu, (*out_edx), 8u, 0x5fu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_10241270_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_520.f_0 = 0x62u;
    l_524.f_0 = 8u;
    l_4e4.f_0 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x62u, (*out_edx), 8u, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_10241270_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_528.f_0 = 0x63u;
    l_52c.f_0 = 8u;
    l_4e0.f_0 = t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x63u, (*out_edx), 8u, 0x63u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_10241270_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_530.f_0 = 0x64u;
    l_534.f_0 = 8u;
    l_4dc.f_0 = t7;
    l_4d8.f_0 = (uintptr_t)(&g_103d3c84);
    l_4d4.f_0 = (uintptr_t)(&g_103d3c84);
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x64u, (*out_edx), 8u, 0x64u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((struct o_10241270_1 *)(*out_ecx));
    t12 = (*out_edx);
    l_538.f_0 = 0x65u;
    l_53c.f_0 = 8u;
    l_4d0.f_0 = t10;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x65u, (*out_edx), 8u, 0x65u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = ((struct o_10241270_1 *)(*out_ecx));
    t15 = (*out_edx);
    l_540.f_0 = 0x66u;
    l_544.f_0 = 8u;
    l_4cc.f_0 = t13;
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x66u, (*out_edx), 8u, 0x66u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = ((struct o_10241270_1 *)(*out_ecx));
    t18 = (*out_edx);
    l_548.f_0 = 0x67u;
    l_54c.f_0 = 8u;
    l_4c8.f_0 = t16;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x67u, (*out_edx), 8u, 0x67u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = ((struct o_10241270_1 *)(*out_ecx));
    t21 = (*out_edx);
    l_550.f_0 = 0x68u;
    l_554.f_0 = 8u;
    l_4c4.f_0 = t19;
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x68u, (*out_edx), 8u, 0x68u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = ((struct o_10241270_1 *)(*out_ecx));
    t24 = (*out_edx);
    l_4c0.f_0 = t22;
    l_518.f_0 = 0x69u;
    l_51c.f_0 = 8u;
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x69u, (*out_edx), 8u, 0x69u, &pnx_callee_eax, out_ecx, out_edx);
    t26 = ((struct o_10241270_1 *)(*out_ecx));
    t27 = (*out_edx);
    l_520.f_0 = 0x6au;
    l_524.f_0 = 8u;
    l_4bc.f_0 = t25;
    *out_ecx = (uintptr_t)t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x6au, (*out_edx), 8u, 0x6au, &pnx_callee_eax, out_ecx, out_edx);
    t29 = ((struct o_10241270_1 *)(*out_ecx));
    t30 = (*out_edx);
    l_528.f_0 = 0x6bu;
    l_52c.f_0 = 8u;
    l_4b8.f_0 = t28;
    *out_ecx = (uintptr_t)t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x6bu, (*out_edx), 8u, 0x6bu, &pnx_callee_eax, out_ecx, out_edx);
    t32 = ((struct o_10241270_1 *)(*out_ecx));
    t33 = (*out_edx);
    l_530.f_0 = 0x6cu;
    l_534.f_0 = 8u;
    l_4b4.f_0 = t31;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x6cu, (*out_edx), 8u, 0x6cu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = ((struct o_10241270_1 *)(*out_ecx));
    t36 = (*out_edx);
    l_538.f_0 = 0x6du;
    l_53c.f_0 = 8u;
    l_4b0.f_0 = t34;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x6du, (*out_edx), 8u, 0x6du, &pnx_callee_eax, out_ecx, out_edx);
    t38 = ((struct o_10241270_1 *)(*out_ecx));
    t39 = (*out_edx);
    l_540.f_0 = 0x6eu;
    l_544.f_0 = 8u;
    l_4ac.f_0 = t37;
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x6eu, (*out_edx), 8u, 0x6eu, &pnx_callee_eax, out_ecx, out_edx);
    t41 = ((struct o_10241270_1 *)(*out_ecx));
    t42 = (*out_edx);
    l_548.f_0 = 0x6fu;
    l_54c.f_0 = 8u;
    l_4a8.f_0 = t40;
    *out_ecx = (uintptr_t)t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x6fu, (*out_edx), 8u, 0x6fu, &pnx_callee_eax, out_ecx, out_edx);
    t44 = ((struct o_10241270_1 *)(*out_ecx));
    t45 = (*out_edx);
    l_550.f_0 = 4u;
    l_554.f_0 = 0x1bu;
    l_4a4.f_0 = t43;
    *out_ecx = (uintptr_t)t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 4u, (*out_edx), 0x1bu, 4u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = ((struct o_10241270_1 *)(*out_ecx));
    t48 = (*out_edx);
    l_4a0.f_0 = t46;
    l_518.f_0 = 0x70u;
    l_51c.f_0 = 8u;
    *out_ecx = (uintptr_t)t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x70u, (*out_edx), 8u, 0x70u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = ((struct o_10241270_1 *)(*out_ecx));
    t51 = (*out_edx);
    l_520.f_0 = 0x72u;
    l_524.f_0 = 8u;
    l_49c.f_0 = t49;
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x72u, (*out_edx), 8u, 0x72u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = ((struct o_10241270_1 *)(*out_ecx));
    t54 = (*out_edx);
    l_528.f_0 = 0x73u;
    l_52c.f_0 = 8u;
    l_498.f_0 = t52;
    *out_ecx = (uintptr_t)t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x73u, (*out_edx), 8u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t56 = ((struct o_10241270_1 *)(*out_ecx));
    t57 = (*out_edx);
    l_530.f_0 = 0x74u;
    l_534.f_0 = 8u;
    l_494.f_0 = t55;
    *out_ecx = (uintptr_t)t56;
    *out_edx = t57;
    t58 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x74u, (*out_edx), 8u, 0x74u, &pnx_callee_eax, out_ecx, out_edx);
    t59 = ((struct o_10241270_1 *)(*out_ecx));
    t60 = (*out_edx);
    l_538.f_0 = 0x75u;
    l_53c.f_0 = 8u;
    l_490.f_0 = t58;
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x75u, (*out_edx), 8u, 0x75u, &pnx_callee_eax, out_ecx, out_edx);
    t62 = ((struct o_10241270_1 *)(*out_ecx));
    t63 = (*out_edx);
    l_540.f_0 = 0x76u;
    l_544.f_0 = 8u;
    l_48c.f_0 = t61;
    *out_ecx = (uintptr_t)t62;
    *out_edx = t63;
    t64 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x76u, (*out_edx), 8u, 0x76u, &pnx_callee_eax, out_ecx, out_edx);
    t65 = ((struct o_10241270_1 *)(*out_ecx));
    t66 = (*out_edx);
    l_548.f_0 = 0x77u;
    l_54c.f_0 = 8u;
    l_488.f_0 = t64;
    *out_ecx = (uintptr_t)t65;
    *out_edx = t66;
    t67 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x77u, (*out_edx), 8u, 0x77u, &pnx_callee_eax, out_ecx, out_edx);
    t68 = ((struct o_10241270_1 *)(*out_ecx));
    t69 = (*out_edx);
    l_550.f_0 = 0x78u;
    l_554.f_0 = 8u;
    l_484.f_0 = t67;
    *out_ecx = (uintptr_t)t68;
    *out_edx = t69;
    t70 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x78u, (*out_edx), 8u, 0x78u, &pnx_callee_eax, out_ecx, out_edx);
    t71 = ((struct o_10241270_1 *)(*out_ecx));
    t72 = (*out_edx);
    l_480.f_0 = t70;
    l_518.f_0 = 0x79u;
    l_51c.f_0 = 8u;
    *out_ecx = (uintptr_t)t71;
    *out_edx = t72;
    t73 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x79u, (*out_edx), 8u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t74 = ((struct o_10241270_1 *)(*out_ecx));
    t75 = (*out_edx);
    l_520.f_0 = 0x71u;
    l_524.f_0 = 8u;
    l_47c.f_0 = t73;
    *out_ecx = (uintptr_t)t74;
    *out_edx = t75;
    t76 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x71u, (*out_edx), 8u, 0x71u, &pnx_callee_eax, out_ecx, out_edx);
    t77 = ((struct o_10241270_1 *)(*out_ecx));
    t78 = (*out_edx);
    l_528.f_0 = 0xf4u;
    l_52c.f_0 = 8u;
    l_478.f_0 = t76;
    *out_ecx = (uintptr_t)t77;
    *out_edx = t78;
    t79 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xf4u, (*out_edx), 8u, 0xf4u, &pnx_callee_eax, out_ecx, out_edx);
    t80 = ((struct o_10241270_1 *)(*out_ecx));
    t81 = (*out_edx);
    l_530.f_0 = 0xf5u;
    l_534.f_0 = 8u;
    l_474.f_0 = t79;
    *out_ecx = (uintptr_t)t80;
    *out_edx = t81;
    t82 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xf5u, (*out_edx), 8u, 0xf5u, &pnx_callee_eax, out_ecx, out_edx);
    t83 = ((struct o_10241270_1 *)(*out_ecx));
    t84 = (*out_edx);
    l_538.f_0 = 0xf6u;
    l_53c.f_0 = 8u;
    l_470.f_0 = t82;
    *out_ecx = (uintptr_t)t83;
    *out_edx = t84;
    t85 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xf6u, (*out_edx), 8u, 0xf6u, &pnx_callee_eax, out_ecx, out_edx);
    t86 = ((struct o_10241270_1 *)(*out_ecx));
    t87 = (*out_edx);
    l_540.f_0 = 0xf7u;
    l_544.f_0 = 8u;
    l_46c.f_0 = t85;
    *out_ecx = (uintptr_t)t86;
    *out_edx = t87;
    t88 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xf7u, (*out_edx), 8u, 0xf7u, &pnx_callee_eax, out_ecx, out_edx);
    t89 = ((struct o_10241270_1 *)(*out_ecx));
    t90 = (*out_edx);
    l_548.f_0 = 0xf8u;
    l_54c.f_0 = 8u;
    l_468.f_0 = t88;
    *out_ecx = (uintptr_t)t89;
    *out_edx = t90;
    t91 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xf8u, (*out_edx), 8u, 0xf8u, &pnx_callee_eax, out_ecx, out_edx);
    t92 = ((struct o_10241270_1 *)(*out_ecx));
    t93 = (*out_edx);
    l_550.f_0 = 0xf9u;
    l_554.f_0 = 8u;
    l_464.f_0 = t91;
    *out_ecx = (uintptr_t)t92;
    *out_edx = t93;
    t94 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xf9u, (*out_edx), 8u, 0xf9u, &pnx_callee_eax, out_ecx, out_edx);
    t95 = ((struct o_10241270_1 *)(*out_ecx));
    t96 = (*out_edx);
    l_460.f_0 = t94;
    l_518.f_0 = 0xfau;
    l_51c.f_0 = 8u;
    *out_ecx = (uintptr_t)t95;
    *out_edx = t96;
    t97 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xfau, (*out_edx), 8u, 0xfau, &pnx_callee_eax, out_ecx, out_edx);
    t98 = ((struct o_10241270_1 *)(*out_ecx));
    t99 = (*out_edx);
    l_520.f_0 = 0xfbu;
    l_524.f_0 = 8u;
    l_45c.f_0 = t97;
    *out_ecx = (uintptr_t)t98;
    *out_edx = t99;
    t100 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xfbu, (*out_edx), 8u, 0xfbu, &pnx_callee_eax, out_ecx, out_edx);
    t101 = ((struct o_10241270_1 *)(*out_ecx));
    t102 = (*out_edx);
    l_528.f_0 = 0xfcu;
    l_52c.f_0 = 8u;
    l_458.f_0 = t100;
    *out_ecx = (uintptr_t)t101;
    *out_edx = t102;
    t103 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xfcu, (*out_edx), 8u, 0xfcu, &pnx_callee_eax, out_ecx, out_edx);
    t104 = ((struct o_10241270_1 *)(*out_ecx));
    t105 = (*out_edx);
    l_530.f_0 = 0xfdu;
    l_534.f_0 = 8u;
    l_454.f_0 = t103;
    *out_ecx = (uintptr_t)t104;
    *out_edx = t105;
    t106 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xfdu, (*out_edx), 8u, 0xfdu, &pnx_callee_eax, out_ecx, out_edx);
    t107 = ((struct o_10241270_1 *)(*out_ecx));
    t108 = (*out_edx);
    l_450.f_0 = t106;
    l_538.f_0 = 0xfeu;
    l_53c.f_0 = 8u;
    *out_ecx = (uintptr_t)t107;
    *out_edx = t108;
    t109 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xfeu, (*out_edx), 8u, 0xfeu, &pnx_callee_eax, out_ecx, out_edx);
    t110 = ((struct o_10241270_1 *)(*out_ecx));
    t111 = (*out_edx);
    l_540.f_0 = 0xffu;
    l_544.f_0 = 8u;
    l_44c.f_0 = t109;
    *out_ecx = (uintptr_t)t110;
    *out_edx = t111;
    t112 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0xffu, (*out_edx), 8u, 0xffu, &pnx_callee_eax, out_ecx, out_edx);
    t113 = ((struct o_10241270_1 *)(*out_ecx));
    t114 = (*out_edx);
    l_548.f_0 = 0x100u;
    l_54c.f_0 = 8u;
    l_448.f_0 = t112;
    *out_ecx = (uintptr_t)t113;
    *out_edx = t114;
    t115 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x100u, (*out_edx), 8u, 0x100u, &pnx_callee_eax, out_ecx, out_edx);
    t116 = ((struct o_10241270_1 *)(*out_ecx));
    t117 = (*out_edx);
    l_550.f_0 = 0x101u;
    l_554.f_0 = 8u;
    l_444.f_0 = t115;
    *out_ecx = (uintptr_t)t116;
    *out_edx = t117;
    t118 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x101u, (*out_edx), 8u, 0x101u, &pnx_callee_eax, out_ecx, out_edx);
    t119 = ((struct o_10241270_1 *)(*out_ecx));
    t120 = (*out_edx);
    l_440.f_0 = t118;
    l_518.f_0 = 0x102u;
    l_51c.f_0 = 8u;
    *out_ecx = (uintptr_t)t119;
    *out_edx = t120;
    t121 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x102u, (*out_edx), 8u, 0x102u, &pnx_callee_eax, out_ecx, out_edx);
    t122 = ((struct o_10241270_1 *)(*out_ecx));
    t123 = (*out_edx);
    l_520.f_0 = 0x103u;
    l_524.f_0 = 8u;
    l_43c.f_0 = t121;
    *out_ecx = (uintptr_t)t122;
    *out_edx = t123;
    t124 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x103u, (*out_edx), 8u, 0x103u, &pnx_callee_eax, out_ecx, out_edx);
    t125 = ((struct o_10241270_1 *)(*out_ecx));
    t126 = (*out_edx);
    l_528.f_0 = 0x104u;
    l_52c.f_0 = 8u;
    l_438.f_0 = t124;
    *out_ecx = (uintptr_t)t125;
    *out_edx = t126;
    t127 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x104u, (*out_edx), 8u, 0x104u, &pnx_callee_eax, out_ecx, out_edx);
    t128 = ((struct o_10241270_1 *)(*out_ecx));
    t129 = (*out_edx);
    l_530.f_0 = 0x105u;
    l_534.f_0 = 8u;
    l_434.f_0 = t127;
    *out_ecx = (uintptr_t)t128;
    *out_edx = t129;
    t130 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x105u, (*out_edx), 8u, 0x105u, &pnx_callee_eax, out_ecx, out_edx);
    t131 = ((struct o_10241270_1 *)(*out_ecx));
    t132 = (*out_edx);
    l_538.f_0 = 0x106u;
    l_53c.f_0 = 8u;
    l_430.f_0 = t130;
    *out_ecx = (uintptr_t)t131;
    *out_edx = t132;
    t133 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x106u, (*out_edx), 8u, 0x106u, &pnx_callee_eax, out_ecx, out_edx);
    t134 = ((struct o_10241270_1 *)(*out_ecx));
    t135 = (*out_edx);
    l_540.f_0 = 0x107u;
    l_544.f_0 = 8u;
    l_42c.f_0 = t133;
    *out_ecx = (uintptr_t)t134;
    *out_edx = t135;
    t136 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x107u, (*out_edx), 8u, 0x107u, &pnx_callee_eax, out_ecx, out_edx);
    t137 = ((struct o_10241270_1 *)(*out_ecx));
    t138 = (*out_edx);
    l_548.f_0 = 0x108u;
    l_54c.f_0 = 8u;
    l_428.f_0 = t136;
    *out_ecx = (uintptr_t)t137;
    *out_edx = t138;
    t139 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x108u, (*out_edx), 8u, 0x108u, &pnx_callee_eax, out_ecx, out_edx);
    t140 = ((struct o_10241270_1 *)(*out_ecx));
    t141 = (*out_edx);
    l_550.f_0 = 0x109u;
    l_554.f_0 = 8u;
    l_424.f_0 = t139;
    *out_ecx = (uintptr_t)t140;
    *out_edx = t141;
    t142 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x109u, (*out_edx), 8u, 0x109u, &pnx_callee_eax, out_ecx, out_edx);
    t143 = ((struct o_10241270_1 *)(*out_ecx));
    t144 = (*out_edx);
    l_420.f_0 = t142;
    l_518.f_0 = 0x10au;
    l_51c.f_0 = 8u;
    *out_ecx = (uintptr_t)t143;
    *out_edx = t144;
    t145 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x10au, (*out_edx), 8u, 0x10au, &pnx_callee_eax, out_ecx, out_edx);
    t146 = ((struct o_10241270_1 *)(*out_ecx));
    t147 = (*out_edx);
    l_520.f_0 = 0x10bu;
    l_524.f_0 = 8u;
    l_41c.f_0 = t145;
    *out_ecx = (uintptr_t)t146;
    *out_edx = t147;
    t148 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x10bu, (*out_edx), 8u, 0x10bu, &pnx_callee_eax, out_ecx, out_edx);
    t149 = ((struct o_10241270_1 *)(*out_ecx));
    t150 = (*out_edx);
    l_528.f_0 = 0x10cu;
    l_52c.f_0 = 8u;
    l_418.f_0 = t148;
    *out_ecx = (uintptr_t)t149;
    *out_edx = t150;
    t151 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x10cu, (*out_edx), 8u, 0x10cu, &pnx_callee_eax, out_ecx, out_edx);
    t152 = ((struct o_10241270_1 *)(*out_ecx));
    t153 = (*out_edx);
    l_530.f_0 = 0x10du;
    l_534.f_0 = 8u;
    l_414.f_0 = t151;
    *out_ecx = (uintptr_t)t152;
    *out_edx = t153;
    t154 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x10du, (*out_edx), 8u, 0x10du, &pnx_callee_eax, out_ecx, out_edx);
    t155 = ((struct o_10241270_1 *)(*out_ecx));
    t156 = (*out_edx);
    l_538.f_0 = 0x10eu;
    l_53c.f_0 = 8u;
    l_410.f_0 = t154;
    *out_ecx = (uintptr_t)t155;
    *out_edx = t156;
    t157 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x10eu, (*out_edx), 8u, 0x10eu, &pnx_callee_eax, out_ecx, out_edx);
    t158 = (uintptr_t)((struct o_10241270_1 *)(*out_ecx));
    t159 = (*out_edx);
    l_540.f_0 = 0x444u;
    l_544.f_0 = 0xeu;
    l_40c.f_0 = t157;
    *out_edx = t159;
    t160 = StringPageDestroyAll((void *)((struct o_10241270_1 *)(*out_ecx)), 0x444u, (*out_edx), 0xeu, 0x444u, &pnx_callee_eax, out_ecx, out_edx);
    t161 = (*out_edx);
    l_408.f_0 = t160;
    l_404.f_0 = (uintptr_t)(&g_103d3c84);
    l_508.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_508.f_0_4 + 2)) = (uint16_t)0u;
    l_504.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_504.f_0_4 + 2)) = (uint16_t)0u;
    l_518.f_0 = (uintptr_t)(&l_508);
    *out_edx = t161;
    t162 = (XI_AT(-1308) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_508), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t163 = (*out_edx);
    if (self->f_14 == 0xffffffffu)
    {
        eax = t162;
        edx = t163;
        loc_50c = in_ebx;
        loc_510 = in_esi;
        loc_514 = in_edi;
        goto L_10241804;
    }
    edx = t163;
E_10241686:;
    if (self->f_2c != self->f_130)
    {
        eax = self->f_2c;
    E_10241693:;
        self->f_134 = 0x1eu;
        self->f_130 = eax;
        self->a_30[(int32_t)((uint32_t)eax)] = 0u;
    }
E_102416a7:;
    if (self->f_14 == 1u)
    {
    E_102416ad:;
        t164 = self->f_28;
        l_518.f_0 = t164;
        t165 = self->f_24;
        l_51c.f_0 = t165;
        t166 = self->f_20;
        l_520.f_0 = t166;
        t167 = self->f_1c;
        l_524.f_0 = t167;
        t168 = self->f_18;
        l_528.f_0 = t168;
        *out_edx = t168;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-1324) CIwPatchSub4_menu_lobbywin(0u, ((void *)(*out_ecx)), 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (struct o_1023aef0_v252 **)(*out_esi), t168, t167, t166, t165, t164, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t169 = (*out_edx);
        edx = t169;
    }
E_102416c9:;
    t170 = l_500[(int32_t)((uint32_t)self->f_2c)];
    l_518.f_0 = t170;
    *out_eax = self->f_2c;
    t171 = self->f_2c;
    {
        pnx_callee_eax = (*out_eax);
        t172 = ((XI_AT(-1308) Font_MeasureTextAll((struct o_100a3f10_v110 *)t170, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((int32_t)t172) <= ((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x10u)))
    {
        eax = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        ecx = t172;
        edx = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        goto L_102417d5;
    }
E_102416f8:;
    t173 = l_500[(int32_t)((uint32_t)self->f_2c)];
    l_518.f_0 = t173;
    l_51c.f_0 = (uintptr_t)(&g_103886f0);
    l_520.f_0 = (uintptr_t)(&l_400);
    *out_ebx = 0u;
    *out_eax = t173;
    *out_ecx = (uintptr_t)(&l_400);
    {
        l_518.f_0 = t173;
        l_514.f_0 = l_514.f_0;
        l_510.f_0 = l_510.f_0;
        pnx_callee_eax = (*out_eax);
        t174 = ((uint32_t)fn_10312031(-1316, 0x0u, (*out_ecx), (uintptr_t)(&l_400), (uintptr_t)(&g_103886f0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), (uintptr_t)(&g_103886f0)));
    }
    t175 = (*out_ecx);
    l_524.f_0 = (uintptr_t)(&l_400);
    {
        pnx_callee_eax = (*out_eax);
        t176 = ((XI_AT(-1320) Font_MeasureTextAll(&l_400, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    if (self->f_134 != 0u)
    {
        eax = self->f_134;
        edi = t176;
    E_10241751:;
        self->f_134 = (uint32_t)((uint32_t)eax - 1u);
    }
    else
    {
        edi = t176;
    E_1024172e:;
        t177 = (uint32_t)self->a_30[(int32_t)((uint32_t)self->f_2c)] + 2u;
        self->a_30[(int32_t)((uint32_t)self->f_2c)] = t177;
        if (((int32_t)self->a_30[(int32_t)((uint32_t)self->f_2c)]) >= ((int32_t)edi))
        {
            eax = (uintptr_t)(&self->a_30[(int32_t)((uint32_t)self->f_2c)]);
        E_1024174d:;
            ((struct o_10004ed0_0 *)eax)->f_0 = 0u;
        }
    }
E_10241758:;
    if (((int32_t)self->a_30[(int32_t)((uint32_t)self->f_2c)]) < ((int32_t)edi))
    {
        eax = self->a_30[(int32_t)((uint32_t)self->f_2c)];
    E_10241763:;
        l_518.f_0 = 0x80808080u;
        l_51c.f_0 = 0u;
        l_520.f_0 = (uintptr_t)(&l_400);
        t178 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_508.f_0_4 + 2))))) + 0xa0u;
        l_524.f_0 = t178;
        l_528.f_0 = (uint32_t)(-(uint32_t)eax);
        {
            l_514.f_0 = l_514.f_0;
            l_510.f_0 = l_510.f_0;
            l_50c.f_0 = l_50c.f_0;
            l_508.f_0_4 = l_508.f_0_4;
            l_504.f_0_4 = l_504.f_0_4;
            l_500[0] = l_500[0];
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-1324) mojishadow(-(uint32_t)eax, t178, (uintptr_t)(&l_400), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
E_10241788:;
    if (((int32_t)(edi - (uint32_t)self->a_30[(int32_t)((uint32_t)self->f_2c)])) >= ((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))
    {
        eax = edi - (uint32_t)self->a_30[(int32_t)((uint32_t)self->f_2c)];
        edx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        loc_50c = l_50c.f_0;
        loc_510 = l_510.f_0;
        loc_514 = l_514.f_0;
        goto L_10241804;
    }
    eax = edi - (uint32_t)self->a_30[(int32_t)((uint32_t)self->f_2c)];
E_102417a8:;
    l_518.f_0 = 0x80808080u;
    l_51c.f_0 = 0u;
    l_520.f_0 = (uintptr_t)(&l_400);
    t179 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_508.f_0_4 + 2))))) + 0xa0u;
    l_524.f_0 = t179;
    l_528.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_400);
    {
        l_514.f_0 = l_514.f_0;
        l_510.f_0 = l_510.f_0;
        l_50c.f_0 = l_50c.f_0;
        l_508.f_0_4 = l_508.f_0_4;
        l_504.f_0_4 = l_504.f_0_4;
        l_500[0] = l_500[0];
        pnx_callee_eax = (*out_eax);
        t180 = ((XI_AT(-1324) mojishadow(eax, t179, (uintptr_t)(&l_400), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t181 = (*out_edx);
    *out_ebx = l_50c.f_0;
    *out_esi = l_510.f_0;
    *out_edi = l_514.f_0;
    *out_edx = t181;
    return t180;
L_102417d5:;
E_102417d5:;
    l_518.f_0 = 0x80808080u;
    l_51c.f_0 = 0u;
    t182 = l_500[(int32_t)((uint32_t)self->f_2c)];
    l_520.f_0 = t182;
    t183 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_508.f_0_4 + 2))))) + 0xa0u;
    l_524.f_0 = t183;
    t184 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)eax - (uint32_t)edx))) - (uint32_t)ecx) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)eax - (uint32_t)edx))) - (uint32_t)ecx)) >> 0x1fu)))) >> 1u);
    l_528.f_0 = t184;
    *out_eax = t184;
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)eax - (uint32_t)edx))) - (uint32_t)ecx)) >> 0x1fu);
    {
        l_514.f_0 = l_514.f_0;
        l_510.f_0 = l_510.f_0;
        l_50c.f_0 = l_50c.f_0;
        l_508.f_0_4 = l_508.f_0_4;
        l_504.f_0_4 = l_504.f_0_4;
        l_500[0] = l_500[0];
        pnx_callee_eax = (*out_eax);
        t185 = ((XI_AT(-1324) mojishadow(t184, t183, t182, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t186 = (*out_edx);
    eax = t185;
    edx = t186;
    loc_50c = l_50c.f_0;
    loc_510 = l_510.f_0;
    loc_514 = l_514.f_0;
L_10241804:;
E_10241804:;
    *out_ebx = loc_50c;
    *out_esi = loc_510;
    *out_edi = loc_514;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c
#undef l_440
#undef l_444
#undef l_448
#undef l_44c
#undef l_450
#undef l_454
#undef l_458
#undef l_45c
#undef l_460
#undef l_464
#undef l_468
#undef l_46c
#undef l_470
#undef l_474
#undef l_478
#undef l_47c
#undef l_480
#undef l_484
#undef l_488
#undef l_48c
#undef l_490
#undef l_494
#undef l_498
#undef l_49c
#undef l_4a0
#undef l_4a4
#undef l_4a8
#undef l_4ac
#undef l_4b0
#undef l_4b4
#undef l_4b8
#undef l_4bc
#undef l_4c0
#undef l_4c4
#undef l_4c8
#undef l_4cc
#undef l_4d0
#undef l_4d4
#undef l_4d8
#undef l_4dc
#undef l_4e0
#undef l_4e4
#undef l_4e8
#undef l_4ec
#undef l_4f0
#undef l_4f4
#undef l_4f8
#undef l_4fc
#undef l_500
#undef l_504
#undef l_508
#undef l_50c
#undef l_510
#undef l_514
#undef l_518
#undef l_51c
#undef l_520
#undef l_524
#undef l_528
#undef l_52c
#undef l_530
#undef l_534
#undef l_538
#undef l_53c
#undef l_540
#undef l_544
#undef l_548
#undef l_54c
#undef l_550
#undef l_554

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_fn_10241270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) menu_lobbywin_fn_10241270(((a0) == 0x10241686u ? 1u : (a0) == 0x10241693u ? 2u : (a0) == 0x102416a7u ? 3u : (a0) == 0x102416adu ? 4u : (a0) == 0x102416c9u ? 5u : (a0) == 0x102416f8u ? 6u : (a0) == 0x1024172eu ? 7u : (a0) == 0x1024174du ? 8u : (a0) == 0x10241751u ? 9u : (a0) == 0x10241758u ? 10u : (a0) == 0x10241763u ? 11u : (a0) == 0x10241788u ? 12u : (a0) == 0x102417a8u ? 13u : (a0) == 0x102417d5u ? 14u : (a0) == 0x10241804u ? 15u : 0u), (struct o_10241270_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (struct o_10241270_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
