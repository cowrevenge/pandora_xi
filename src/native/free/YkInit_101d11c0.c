/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d11c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkInit_101d11c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "BlueMagicSetListMenu_ctor_101fd000.h"
#include "MogLayout1Menu_ctor_101f43f0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommonInit_101c8950.h"
#include "YkCommon_Init_101c8260.h"
#include "YkInit_step_ClearWords_10209300.h"
#include "YkInit_step_ClearWords_a_10207730.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkPolData_ctor_10201020.h"
#include "YkWindows_InitFromTablesB_10201130.h"
#include "YkWindows_Init_10210da0.h"
#include "YkWndAuctionMain_ctor_101d9b10.h"
#include "YkWndBank_ctor_101dc460.h"
#include "YkWndBazarMenu_ctor_101dce20.h"
#include "YkWndBlackMain_ctor_101dedc0.h"
#include "YkWndClinkItem_ctor_101e3f50.h"
#include "YkWndClinkList_ctor_101e4a20.h"
#include "YkWndCombine_ctor_101e0a90.h"
#include "YkWndConquestMain_ctor_101e6fb0.h"
#include "YkWndFriendMain_ctor_101eb390.h"
#include "YkWndGuildMain_ctor_101ed450.h"
#include "YkWndItem_ctor_101f17c0.h"
#include "YkWndList_Init_101df210.h"
#include "YkWndList_create_101ebe00.h"
#include "YkWndMapMain_ctor_101f86c0.h"
#include "YkWndMessage_ctor_101ff000.h"
#include "YkWndPartyLeader1_ctor_102017a0.h"
#include "YkWndPasswd_Clear_10206420.h"
#include "YkWndSearchMain_ctor_1020b500.h"
#include "YkWndShop_Constructor_10210310.h"
#include "Yk_InitBase_wrapper_10209b90.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void YkInit(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uint32_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uint32_t t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uint32_t t131;
    uint32_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    uint32_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t143;
    uint32_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uint32_t t155;
    uint32_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t160;
    uint32_t t161;
    uint32_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uint32_t t173;
    uint32_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uint32_t t179;
    uintptr_t t18;
    uint32_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uint32_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uint32_t t191;
    uint32_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uint32_t t197;
    uint32_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uint32_t t203;
    uint32_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uint32_t t215;
    uint32_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uint32_t t22;
    uintptr_t t220;
    uint32_t t221;
    uint32_t t222;
    uintptr_t t223;
    uint32_t t224;
    uint32_t t225;
    uintptr_t t226;
    uint32_t t227;
    uint32_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uint32_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    struct o_100b0a00_v340 *t241;
    uintptr_t t242;
    uintptr_t t243;
    uint32_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    struct o_100b0a00_v340 *t250;
    uint32_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uint32_t t254;
    uintptr_t t255;
    uint32_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uint32_t t260;
    uint32_t t261;
    uintptr_t t262;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_10003710_v59 *t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d11d3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d11e4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d11f2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d11f8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1200;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1211;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d121f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1225;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d122d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d123b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1249;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d124f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1257;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1268;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1276;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d127c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1284;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1295;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12a3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12a9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12b1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12bf;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12cd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12d3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12db;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12ec;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d12fa;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1300;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d130c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d131c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d135d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1363;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d136b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d137c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d138a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1390;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1398;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13a6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13bb;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13c1;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13c9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13d9;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13f3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d13f9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1401;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1411;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d143c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1442;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d144a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1458;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1466;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d146c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1474;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1482;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1490;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1496;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d149e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14af;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14bd;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14c3;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14cb;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14d9;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14e7;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14ed;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d14f5;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1503;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1511;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1517;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d151f;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d152d;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d153b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1541;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1549;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1557;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1565;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d156b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1573;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1581;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d158f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1595;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d159d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15ab;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15b9;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15bf;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15c7;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15d8;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15e6;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15ec;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d15f4;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1602;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1610;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1616;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d161e;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d162f;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d163d;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1643;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d164b;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d165c;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d166a;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1670;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1678;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1688;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16a9;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16af;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16b7;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16c5;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16d3;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16d9;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16e1;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d16f1;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1712;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1718;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1720;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1730;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1751;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1757;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d175f;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d176f;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1790;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1796;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d179e;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d17ae;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d17cf;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d17d5;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d17dd;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d17ed;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d180e;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1814;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d181c;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d182c;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d184d;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1853;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d185b;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d186b;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d188c;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1892;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d189a;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d18aa;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d18cb;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d18d1;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d18d9;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d18e7;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1905;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d190b;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1913;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1921;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1939;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d193f;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1947;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1955;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d196d;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1973;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1981;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d198f;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1998;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d199a;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d199f;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d19c7;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d19d5;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d19de;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d19e0;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d19e5;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a06;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a16;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a37;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a3d;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a45;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a55;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a78;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d1a7e;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) YkCommonInit(0u, 0u, (*out_edi), (*out_edx), 0u, 0u, 0u, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (g_10663888 != 0)
    {
        eax = g_10663888;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = g_10663888;
        ecx = t1;
        edx = t2;
    E_101d11d3:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xa54u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
        E_101d11f2:;
            g_10663888 = 0u;
        }
        else
        {
            eax = t3;
            edx = t5;
        E_101d11e4:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v734 *)eax);
            *out_edx = edx;
            t6 = (XI_AT(-16) YkWndMapMain_ctor((struct o_101f86c0_0 *)((struct o_101d11c0_v734 *)eax), 0u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            g_10663888 = t6;
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
E_101d11f8:;
    if (g_10663648 == 0)
    {
    E_101d1200:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t9 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x178u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
        E_101d121f:;
            g_10663648 = 0u;
        }
        else
        {
            eax = t9;
            edx = t11;
        E_101d1211:;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t12 = (XI_AT(-16) YkWndConquestMain_ctor(0u, (struct o_101e6fb0_1 *)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            g_10663648 = t12;
            eax = t12;
            ecx = t13;
            edx = t14;
        }
    }
E_101d1225:;
    if (g_10663520 == 0)
    {
    E_101d122d:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t15 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x7cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
        E_101d1249:;
            g_10663520 = 0u;
        }
        else
        {
            eax = t15;
            edx = t17;
        E_101d123b:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v800 *)eax);
            *out_edx = edx;
            t18 = (XI_AT(-16) YkWndClinkItem_ctor((struct o_101e3f50_0 *)((struct o_101d11c0_v800 *)eax), reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
            t19 = (*out_ecx);
            t20 = (*out_edx);
            g_10663520 = t18;
            eax = t18;
            ecx = t19;
            edx = t20;
        }
    }
E_101d124f:;
    if (g_10663524 == 0)
    {
    E_101d1257:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t21 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x898u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t22 = (uint32_t)(*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            ecx = t22;
            edx = t23;
        E_101d1276:;
            g_10663524 = 0;
        }
        else
        {
            eax = t21;
            edx = t23;
        E_101d1268:;
            *out_ebx = 0u;
            *out_eax = (uintptr_t)((struct o_101d11c0_v829 *)eax);
            *out_edx = edx;
            t24 = (XI_AT(-16) YkWndClinkList_ctor(((struct o_101d11c0_v829 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            t25 = (*out_ecx);
            t26 = (*out_edx);
            g_10663524 = (struct o_101d1e90_v162 *)t24;
            eax = t24;
            ecx = t25;
            edx = t26;
        }
    }
E_101d127c:;
    if (g_10663684 == 0)
    {
    E_101d1284:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t27 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xacu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t28 = (uint32_t)(*out_ecx);
        t29 = (*out_edx);
        if (t27 == 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
        E_101d12a3:;
            g_10663684 = 0u;
        }
        else
        {
            eax = t27;
            edx = t29;
        E_101d1295:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v858 *)eax);
            *out_edx = edx;
            t30 = (XI_AT(-16) YkWndFriendMain_ctor((struct o_101eb390_0 *)((struct o_101d11c0_v858 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            g_10663684 = t30;
            eax = t30;
            ecx = t31;
            edx = t32;
        }
    }
E_101d12a9:;
    if (g_10663494 == 0)
    {
    E_101d12b1:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t33 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x5cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t34 = (uint32_t)(*out_ecx);
        t35 = (*out_edx);
        if (t33 == 0u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
        E_101d12cd:;
            g_10663494 = 0;
        }
        else
        {
            eax = t33;
            edx = t35;
        E_101d12bf:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v886 *)eax);
            *out_edx = edx;
            t36 = (XI_AT(-16) YkWndBlackMain_ctor((struct o_101dedc0_0 *)((struct o_101d11c0_v886 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            t37 = (*out_ecx);
            t38 = (*out_edx);
            g_10663494 = (struct o_101d1e90_v178 *)t36;
            eax = t36;
            ecx = t37;
            edx = t38;
        }
    }
E_101d12d3:;
    if (g_10664494 == 0)
    {
    E_101d12db:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t39 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x928u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t40 = (uint32_t)(*out_ecx);
        t41 = (*out_edx);
        if (t39 == 0u)
        {
            ecx = t40;
            edx = t41;
        E_101d12fa:;
            g_10664494 = 0u;
        }
        else
        {
            eax = t39;
            edx = t41;
        E_101d12ec:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v914 *)eax);
            *out_edx = edx;
            t42 = (XI_AT(-16) YkWndSearchMain_ctor((struct o_1020b500_0 *)((struct o_101d11c0_v914 *)eax), 0u, reg_ebp, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            g_10664494 = t42;
            ecx = t43;
            edx = t44;
        }
    }
E_101d1300:;
    if (g_10663acc != 0)
    {
        eax = (uintptr_t)g_10663acc;
    }
    else
    {
        eax = (uintptr_t)g_10663acc;
    E_101d130c:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t45 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x7cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t46 = (uint32_t)(*out_ecx);
        t47 = (*out_edx);
        if (t45 == 0u)
        {
            eax = t45;
            ecx = t46;
            edx = t47;
        E_101d135d:;
            g_10663acc = 0;
        }
        else
        {
            eax = t45;
            edx = t47;
            esi = t45;
        E_101d131c:;
            *out_eax = eax;
            *out_edx = edx;
            t48 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101d11c0_v946 *)esi)->a_0[0].f_4_4));
            t49 = (*out_edx);
            ((struct o_101d11c0_v946 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10333360;
            ((struct o_101d11c0_v946 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            *(struct o_1012bf60_v5 **)((unsigned char *)((struct o_101d11c0_v946 *)esi) + XI_BY(0x8, 0x10)) = 0;
            ((struct o_101d11c0_v946 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            *out_edx = t49;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_edi = (*out_edi);
                pnx_callee_esi = (*out_esi);
                t50 = (YkPolData_ctor((struct o_10201020_0 *)(&((struct o_101d11c0_v946 *)esi)->a_0[0].f_1c_4), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t51 = (*out_edx);
            *out_edx = t51;
            {
                pnx_callee_eax = (*out_eax);
                t52 = (YkWindows_InitFromTablesB((struct o_10201130_0 *)(&((struct o_101d11c0_v946 *)esi)->a_0[0].f_44_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t53 = (*out_ecx);
            t54 = (*out_edx);
            ((struct o_101d11c0_v946 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338368;
            ((struct o_101d11c0_v946 *)esi)->a_0[0].f_14_4 = 1u;
            *(uintptr_t *)((unsigned char *)((struct o_101d11c0_v946 *)esi) + XI_BY(0x18, 0x30)) = 0u;
            g_10663acc = (struct o_101d1e90_v194 *)((struct o_101d11c0_v946 *)esi);
            eax = t52;
            ecx = t53;
            edx = t54;
        }
    }
E_101d1363:;
    if (g_10663ab8 == 0)
    {
    E_101d136b:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t55 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x210u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t56 = (uint32_t)(*out_ecx);
        t57 = (*out_edx);
        if (t55 == 0u)
        {
            eax = t55;
            ecx = t56;
            edx = t57;
        E_101d138a:;
            g_10663ab8 = 0;
        }
        else
        {
            eax = t55;
            edx = t57;
        E_101d137c:;
            *out_edi = 0xffffffffu;
            *out_eax = (uintptr_t)((struct o_101d11c0_v992 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t58 = (XI_AT(-16) YkWndMessage_ctor(0u, (struct o_101ff000_1 *)((struct o_101d11c0_v992 *)eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_101ff000_7 *)(*out_edi), (struct o_101ff000_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t59 = (*out_ecx);
            t60 = (*out_edx);
            g_10663ab8 = (struct o_101d1e90_v203 *)t58;
            eax = t58;
            ecx = t59;
            edx = t60;
        }
    }
E_101d1390:;
    if (g_10664520 == 0)
    {
    E_101d1398:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t61 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t62 = (uint32_t)(*out_ecx);
        t63 = (*out_edx);
        if (t61 == 0u)
        {
            eax = t61;
            ecx = t62;
            edx = t63;
        E_101d13bb:;
            g_10664520 = 0u;
        }
        else
        {
            eax = t61;
            edx = t63;
        E_101d13a6:;
            *out_eax = (uintptr_t)((struct o_10146340_v539 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t64 = ((XI_AT(-24) YkWindows_Init((struct o_10210da0_0 *)((struct o_10146340_v539 *)eax), (struct o_1000f790_1 *)(&g_1037e8e0), 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t65 = (*out_ecx);
            t66 = (*out_edx);
            g_10664520 = t64;
            eax = t64;
            ecx = t65;
            edx = t66;
        }
    }
E_101d13c1:;
    if (g_10664524 == 0)
    {
    E_101d13c9:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t67 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t68 = (uint32_t)(*out_ecx);
        t69 = (*out_edx);
        if (t67 == 0u)
        {
            eax = t67;
            ecx = t68;
            edx = t69;
        E_101d13f3:;
            g_10664524 = 0;
        }
        else
        {
            eax = t67;
            ecx = t68;
            edx = t69;
            esi = t67;
        E_101d13d9:;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            t70 = ((struct o_10003710_v59 *)YkMyroom_SetJobChange(2u));
            t71 = (*out_edx);
            *out_edx = t71;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t72 = ((XI_AT(-24) YkWindows_Init((struct o_10210da0_0 *)((struct o_10146340_v539 *)esi), (struct o_1000f790_1 *)t70, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t73 = (*out_ecx);
            t74 = (*out_edx);
            g_10664524 = (struct o_101d1e90_v219 *)t72;
            eax = t72;
            ecx = t73;
            edx = t74;
        }
    }
E_101d13f9:;
    if (g_10664404 == 0)
    {
    E_101d1401:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t75 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t76 = (uint32_t)(*out_ecx);
        t77 = (*out_edx);
        if (t75 == 0u)
        {
            eax = t75;
            ecx = t76;
            edx = t77;
        E_101d143c:;
            g_10664404 = 0;
        }
        else
        {
            eax = t75;
            edx = t77;
            esi = t75;
        E_101d1411:;
            *out_eax = eax;
            *out_edx = edx;
            t78 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101d11c0_v1095 *)esi)->a_0[0].f_4_4));
            t79 = (*out_edx);
            ((struct o_101d11c0_v1095 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            *(struct o_10131b70_v120 **)((unsigned char *)((struct o_101d11c0_v1095 *)esi) + XI_BY(0x8, 0x10)) = 0;
            ((struct o_101d11c0_v1095 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_101d11c0_v1095 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338320;
            *out_edx = t79;
            t80 = (uint32_t)YkWndPasswd_Clear((struct o_10206420_0 *)((struct o_101d11c0_v1095 *)esi));
            t81 = (*out_ecx);
            t82 = (*out_edx);
            *(struct o_1012d7f0_v71 **)((unsigned char *)((struct o_101d11c0_v1095 *)esi) + XI_BY(0x38, 0x70)) = 0;
            g_10664404 = (struct o_100b7e10_v372 *)((struct o_101d11c0_v1095 *)esi);
            eax = t80;
            ecx = t81;
            edx = t82;
        }
    }
E_101d1442:;
    if (g_106634ac == 0)
    {
    E_101d144a:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t83 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x78u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t84 = (uint32_t)(*out_ecx);
        t85 = (*out_edx);
        if (t83 == 0u)
        {
            eax = t83;
            ecx = t84;
            edx = t85;
        E_101d1466:;
            g_106634ac = 0u;
        }
        else
        {
            eax = t83;
            edx = t85;
        E_101d1458:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1123 *)eax);
            *out_edx = edx;
            t86 = (XI_AT(-16) YkWndCombine_ctor((struct o_101e0a90_0 *)((struct o_101d11c0_v1123 *)eax), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t87 = (*out_ecx);
            t88 = (*out_edx);
            g_106634ac = t86;
            eax = t86;
            ecx = t87;
            edx = t88;
        }
    }
E_101d146c:;
    if (g_10663468 == 0)
    {
    E_101d1474:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t89 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x74u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t90 = (uint32_t)(*out_ecx);
        t91 = (*out_edx);
        if (t89 == 0u)
        {
            eax = t89;
            ecx = t90;
            edx = t91;
        E_101d1490:;
            g_10663468 = 0u;
        }
        else
        {
            eax = t89;
            edx = t91;
        E_101d1482:;
            *out_edi = 0xffffffffu;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1150 *)eax);
            *out_edx = edx;
            t92 = (XI_AT(-16) YkWndBank_ctor((struct o_101dc460_0 *)((struct o_101d11c0_v1150 *)eax), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t93 = (*out_ecx);
            t94 = (*out_edx);
            g_10663468 = t92;
            eax = t92;
            ecx = t93;
            edx = t94;
        }
    }
E_101d1496:;
    if (g_10663740 == 0)
    {
    E_101d149e:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t95 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x9cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t96 = (uint32_t)(*out_ecx);
        t97 = (*out_edx);
        if (t95 == 0u)
        {
            eax = t95;
            ecx = t96;
            edx = t97;
        E_101d14bd:;
            g_10663740 = 0u;
        }
        else
        {
            eax = t95;
            edx = t97;
        E_101d14af:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1178 *)eax);
            *out_edx = edx;
            t98 = (XI_AT(-16) YkWndItem_ctor((struct o_101f17c0_0 *)((struct o_101d11c0_v1178 *)eax), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
            t99 = (*out_ecx);
            t100 = (*out_edx);
            g_10663740 = t98;
            eax = t98;
            ecx = t99;
            edx = t100;
        }
    }
E_101d14c3:;
    if (g_10664508 == 0)
    {
    E_101d14cb:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t101 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t102 = (uint32_t)(*out_ecx);
        t103 = (*out_edx);
        if (t101 == 0u)
        {
            eax = t101;
            ecx = t102;
            edx = t103;
        E_101d14e7:;
            g_10664508 = 0u;
        }
        else
        {
            eax = t101;
            edx = t103;
        E_101d14d9:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1206 *)eax);
            *out_edx = edx;
            t104 = (XI_AT(-16) YkWndShop_Constructor((struct o_10210310_0 *)((struct o_101d11c0_v1206 *)eax), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
            t105 = (*out_ecx);
            t106 = (*out_edx);
            g_10664508 = t104;
            eax = t104;
            ecx = t105;
            edx = t106;
        }
    }
E_101d14ed:;
    if (g_10663480 == 0)
    {
    E_101d14f5:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t107 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t108 = (uint32_t)(*out_ecx);
        t109 = (*out_edx);
        if (t107 == 0u)
        {
            eax = t107;
            ecx = t108;
            edx = t109;
        E_101d1511:;
            g_10663480 = 0;
        }
        else
        {
            eax = t107;
            edx = t109;
        E_101d1503:;
            *out_eax = (uintptr_t)((struct x_menu_album *)eax);
            *out_edx = edx;
            t110 = (XI_AT(-16) YkWndBazarMenu_ctor((struct o_10146340_v267 *)((struct x_menu_album *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t111 = (*out_ecx);
            t112 = (*out_edx);
            g_10663480 = (struct o_1010afc0_v24 *)t110;
            eax = t110;
            ecx = t111;
            edx = t112;
        }
    }
E_101d1517:;
    if (g_106636ac == 0)
    {
    E_101d151f:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t113 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t114 = (uint32_t)(*out_ecx);
        t115 = (*out_edx);
        if (t113 == 0u)
        {
            eax = t113;
            ecx = t114;
            edx = t115;
        E_101d153b:;
            g_106636ac = 0;
        }
        else
        {
            eax = t113;
            edx = t115;
        E_101d152d:;
            *out_eax = (uintptr_t)((struct o_10165070_v3460 *)eax);
            *out_edx = edx;
            t116 = (XI_AT(-16) YkWndGuildMain_ctor((struct o_101ed450_0 *)((struct o_10165070_v3460 *)eax), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t117 = (*out_ecx);
            t118 = (*out_edx);
            g_106636ac = (struct o_101d1e90_v274 *)t116;
            eax = t116;
            ecx = t117;
            edx = t118;
        }
    }
E_101d1541:;
    if (g_10663400 == 0)
    {
    E_101d1549:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t119 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t120 = (uint32_t)(*out_ecx);
        t121 = (*out_edx);
        if (t119 == 0u)
        {
            eax = t119;
            ecx = t120;
            edx = t121;
        E_101d1565:;
            g_10663400 = 0;
        }
        else
        {
            eax = t119;
            edx = t121;
        E_101d1557:;
            *out_eax = (uintptr_t)((struct x_menu_album *)eax);
            *out_edx = edx;
            t122 = (XI_AT(-16) YkWndAuctionMain_ctor((struct o_10146340_v267 *)((struct x_menu_album *)eax), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
            t123 = (*out_ecx);
            t124 = (*out_edx);
            g_10663400 = (struct o_101d1e90_v283 *)t122;
            eax = t122;
            ecx = t123;
            edx = t124;
        }
    }
E_101d156b:;
    if (g_10664444 == 0)
    {
    E_101d1573:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t125 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x64u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t126 = (uint32_t)(*out_ecx);
        t127 = (*out_edx);
        if (t125 == 0u)
        {
            eax = t125;
            ecx = t126;
            edx = t127;
        E_101d158f:;
            g_10664444 = 0;
        }
        else
        {
            eax = t125;
            edx = t127;
        E_101d1581:;
            *out_edi = 0xffffffffu;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1318 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t128 = (Yk_InitBase_wrapper((struct o_10209b90_0 *)((struct o_101d11c0_v1318 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t129 = (*out_ecx);
            t130 = (*out_edx);
            g_10664444 = (struct o_100bbaf0_v307 *)t128;
            eax = t128;
            ecx = t129;
            edx = t130;
        }
    }
E_101d1595:;
    if (g_1066369c == 0)
    {
    E_101d159d:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t131 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x5cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t132 = (uint32_t)(*out_ecx);
        t133 = (*out_edx);
        if (t131 == 0u)
        {
            eax = t131;
            ecx = t132;
            edx = t133;
        E_101d15b9:;
            g_1066369c = 0u;
        }
        else
        {
            eax = t131;
            edx = t133;
        E_101d15ab:;
            *out_edi = 0xffffffffu;
            *out_eax = (uintptr_t)((struct o_10166670_0 *)eax);
            *out_edx = edx;
            t134 = (XI_AT(-16) YkWndList_create((struct o_101e2b10_0 *)((struct o_10166670_0 *)eax), (*out_edx), out_ecx, out_edx));
            t135 = (*out_ecx);
            t136 = (*out_edx);
            g_1066369c = t134;
            eax = t134;
            ecx = t135;
            edx = t136;
        }
    }
E_101d15bf:;
    if (g_1066349c == 0)
    {
    E_101d15c7:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t137 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xa0u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t138 = (uint32_t)(*out_ecx);
        t139 = (*out_edx);
        if (t137 == 0u)
        {
            eax = t137;
            ecx = t138;
            edx = t139;
        E_101d15e6:;
            g_1066349c = 0u;
        }
        else
        {
            eax = t137;
            edx = t139;
        E_101d15d8:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1369 *)eax);
            *out_edx = edx;
            t140 = (XI_AT(-16) YkWndList_Init((struct o_101df210_0 *)((struct o_101d11c0_v1369 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            t141 = (*out_ecx);
            t142 = (*out_edx);
            g_1066349c = t140;
            eax = t140;
            ecx = t141;
            edx = t142;
        }
    }
E_101d15ec:;
    if (g_1066442c == 0)
    {
    E_101d15f4:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t143 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t144 = (uint32_t)(*out_ecx);
        t145 = (*out_edx);
        if (t143 == 0u)
        {
            eax = t143;
            ecx = t144;
            edx = t145;
        E_101d1610:;
            g_1066442c = 0u;
        }
        else
        {
            eax = t143;
            edx = t145;
        E_101d1602:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1398 *)eax);
            *out_edx = edx;
            t146 = (XI_AT(-16) YkInit_step_ClearWords_a((struct o_10207730_0 *)((struct o_101d11c0_v1398 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t147 = (*out_ecx);
            t148 = (*out_edx);
            g_1066442c = t146;
            eax = t146;
            ecx = t147;
            edx = t148;
        }
    }
E_101d1616:;
    if (g_1066443c == 0)
    {
    E_101d161e:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t149 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x88u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t150 = (uint32_t)(*out_ecx);
        t151 = (*out_edx);
        if (t149 == 0u)
        {
            eax = t149;
            ecx = t150;
            edx = t151;
        E_101d163d:;
            g_1066443c = 0;
        }
        else
        {
            eax = t149;
            edx = t151;
        E_101d162f:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1426 *)eax);
            *out_edx = edx;
            t152 = (XI_AT(-16) YkInit_step_ClearWords((struct o_10209300_0 *)((struct o_101d11c0_v1426 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t153 = (*out_ecx);
            t154 = (*out_edx);
            g_1066443c = (struct o_101d1e90_v322 *)t152;
            eax = t152;
            ecx = t153;
            edx = t154;
        }
    }
E_101d1643:;
    if (g_10663aac == 0)
    {
    E_101d164b:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t155 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x118u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t156 = (uint32_t)(*out_ecx);
        t157 = (*out_edx);
        if (t155 == 0u)
        {
            eax = t155;
            ecx = t156;
            edx = t157;
        E_101d166a:;
            g_10663aac = 0u;
        }
        else
        {
            eax = t155;
            edx = t157;
        E_101d165c:;
            *out_eax = (uintptr_t)((struct o_101d11c0_v1454 *)eax);
            *out_edx = edx;
            t158 = (XI_AT(-16) BlueMagicSetListMenu_ctor((struct o_101fd000_0 *)((struct o_101d11c0_v1454 *)eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t159 = (*out_ecx);
            t160 = (*out_edx);
            g_10663aac = t158;
            eax = t158;
            ecx = t159;
            edx = t160;
        }
    }
E_101d1670:;
    if (g_10663698 == 0)
    {
    E_101d1678:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t161 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t162 = (uint32_t)(*out_ecx);
        t163 = (*out_edx);
        if (t161 == 0u)
        {
            eax = t161;
            ecx = t162;
            edx = t163;
        E_101d16a9:;
            g_10663698 = 0;
        }
        else
        {
            eax = t161;
            edx = t163;
            esi = t161;
        E_101d1688:;
            *out_eax = eax;
            *out_edx = edx;
            t164 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t165 = (*out_ecx);
            t166 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103382d8;
            g_10663698 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t164;
            ecx = t165;
            edx = t166;
        }
    }
E_101d16af:;
    if (g_10663784 == 0)
    {
    E_101d16b7:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t167 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t168 = (uint32_t)(*out_ecx);
        t169 = (*out_edx);
        if (t167 == 0u)
        {
            eax = t167;
            ecx = t168;
            edx = t169;
        E_101d16d3:;
            g_10663784 = 0;
        }
        else
        {
            eax = t167;
            edx = t169;
        E_101d16c5:;
            *out_eax = (uintptr_t)((struct x_menu_album *)eax);
            *out_edx = edx;
            t170 = (XI_AT(-16) MogLayout1Menu_ctor((struct o_101f43f0_0 *)((struct x_menu_album *)eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t171 = (*out_ecx);
            t172 = (*out_edx);
            g_10663784 = (struct o_101d1e90_v114 *)t170;
            eax = t170;
            ecx = t171;
            edx = t172;
        }
    }
E_101d16d9:;
    if (g_10663788 == 0)
    {
    E_101d16e1:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t173 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t174 = (uint32_t)(*out_ecx);
        t175 = (*out_edx);
        if (t173 == 0u)
        {
            eax = t173;
            ecx = t174;
            edx = t175;
        E_101d1712:;
            g_10663788 = 0;
        }
        else
        {
            eax = t173;
            edx = t175;
            esi = t173;
        E_101d16f1:;
            *out_eax = eax;
            *out_edx = edx;
            t176 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t177 = (*out_ecx);
            t178 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338290;
            g_10663788 = (struct o_101d1e90_v123 *)((struct o_10146340_v267 *)esi);
            eax = t176;
            ecx = t177;
            edx = t178;
        }
    }
E_101d1718:;
    if (g_1066378c == 0)
    {
    E_101d1720:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t179 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t180 = (uint32_t)(*out_ecx);
        t181 = (*out_edx);
        if (t179 == 0u)
        {
            eax = t179;
            ecx = t180;
            edx = t181;
        E_101d1751:;
            g_1066378c = 0;
        }
        else
        {
            eax = t179;
            edx = t181;
            esi = t179;
        E_101d1730:;
            *out_eax = eax;
            *out_edx = edx;
            t182 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t183 = (*out_ecx);
            t184 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338248;
            g_1066378c = (struct o_101d1e90_v114 *)((struct o_10146340_v267 *)esi);
            eax = t182;
            ecx = t183;
            edx = t184;
        }
    }
E_101d1757:;
    if (g_10664408 == 0)
    {
    E_101d175f:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t185 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t186 = (uint32_t)(*out_ecx);
        t187 = (*out_edx);
        if (t185 == 0u)
        {
            eax = t185;
            ecx = t186;
            edx = t187;
        E_101d1790:;
            g_10664408 = 0;
        }
        else
        {
            eax = t185;
            edx = t187;
            esi = t185;
        E_101d176f:;
            *out_eax = eax;
            *out_edx = edx;
            t188 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t189 = (*out_ecx);
            t190 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338200;
            g_10664408 = (struct o_1010afc0_v24 *)((struct o_10146340_v267 *)esi);
            eax = t188;
            ecx = t189;
            edx = t190;
        }
    }
E_101d1796:;
    if (g_1066440c == 0)
    {
    E_101d179e:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t191 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t192 = (uint32_t)(*out_ecx);
        t193 = (*out_edx);
        if (t191 == 0u)
        {
            eax = t191;
            ecx = t192;
            edx = t193;
        E_101d17cf:;
            g_1066440c = 0;
        }
        else
        {
            eax = t191;
            edx = t193;
            esi = t191;
        E_101d17ae:;
            *out_eax = eax;
            *out_edx = edx;
            t194 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t195 = (*out_ecx);
            t196 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103381b8;
            g_1066440c = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t194;
            ecx = t195;
            edx = t196;
        }
    }
E_101d17d5:;
    if (g_10664410 == 0)
    {
    E_101d17dd:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t197 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t198 = (uint32_t)(*out_ecx);
        t199 = (*out_edx);
        if (t197 == 0u)
        {
            eax = t197;
            ecx = t198;
            edx = t199;
        E_101d180e:;
            g_10664410 = 0;
        }
        else
        {
            eax = t197;
            edx = t199;
            esi = t197;
        E_101d17ed:;
            *out_eax = eax;
            *out_edx = edx;
            t200 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t201 = (*out_ecx);
            t202 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338170;
            g_10664410 = (struct o_1010afc0_v24 *)((struct o_10146340_v267 *)esi);
            eax = t200;
            ecx = t201;
            edx = t202;
        }
    }
E_101d1814:;
    if (g_10664414 == 0)
    {
    E_101d181c:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t203 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t204 = (uint32_t)(*out_ecx);
        t205 = (*out_edx);
        if (t203 == 0u)
        {
            eax = t203;
            ecx = t204;
            edx = t205;
        E_101d184d:;
            g_10664414 = 0;
        }
        else
        {
            eax = t203;
            edx = t205;
            esi = t203;
        E_101d182c:;
            *out_eax = eax;
            *out_edx = edx;
            t206 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t207 = (*out_ecx);
            t208 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338128;
            g_10664414 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t206;
            ecx = t207;
            edx = t208;
        }
    }
E_101d1853:;
    if (g_10664418 == 0)
    {
    E_101d185b:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t209 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t210 = (uint32_t)(*out_ecx);
        t211 = (*out_edx);
        if (t209 == 0u)
        {
            eax = t209;
            ecx = t210;
            edx = t211;
        E_101d188c:;
            g_10664418 = 0;
        }
        else
        {
            eax = t209;
            edx = t211;
            esi = t209;
        E_101d186b:;
            *out_eax = eax;
            *out_edx = edx;
            t212 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t213 = (*out_ecx);
            t214 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103380e0;
            g_10664418 = (struct o_1010afc0_v24 *)((struct o_10146340_v267 *)esi);
            eax = t212;
            ecx = t213;
            edx = t214;
        }
    }
E_101d1892:;
    if (g_1066441c == 0)
    {
    E_101d189a:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t215 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t216 = (uint32_t)(*out_ecx);
        t217 = (*out_edx);
        if (t215 == 0u)
        {
            eax = t215;
            ecx = t216;
            edx = t217;
        E_101d18cb:;
            g_1066441c = 0;
        }
        else
        {
            eax = t215;
            edx = t217;
            esi = t215;
        E_101d18aa:;
            *out_eax = eax;
            *out_edx = edx;
            t218 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t219 = (*out_ecx);
            t220 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10338098;
            g_1066441c = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            eax = t218;
            ecx = t219;
            edx = t220;
        }
    }
E_101d18d1:;
    if (g_10664420 == 0)
    {
    E_101d18d9:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t221 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t222 = (uint32_t)(*out_ecx);
        t223 = (*out_edx);
        if (t221 == 0u)
        {
            eax = t221;
            ecx = t222;
            edx = t223;
        E_101d1905:;
            g_10664420 = 0u;
        }
        else
        {
            eax = t221;
            ecx = t222;
            edx = t223;
        E_101d18e7:;
            ((struct o_101d11c0_v1752 *)eax)->f_0 = (struct o_1002dc10_v2434 *)c_10338030;
            ((struct o_101d11c0_v1752 *)eax)->f_4 = 1u;
            ((struct o_101d11c0_v1752 *)eax)->f_c = 0u;
            ((struct o_101d11c0_v1752 *)eax)->f_8 = (uint8_t)0u;
            ((struct o_101d11c0_v1752 *)eax)->f_a = (uint16_t)0u;
            g_10664420 = (uintptr_t)((struct o_101d11c0_v1752 *)eax);
        }
    }
E_101d190b:;
    if (g_10664428 == 0)
    {
    E_101d1913:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t224 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t225 = (uint32_t)(*out_ecx);
        t226 = (*out_edx);
        if (t224 == 0u)
        {
            eax = t224;
            ecx = t225;
            edx = t226;
        E_101d1939:;
            g_10664428 = 0u;
        }
        else
        {
            eax = t224;
            ecx = t225;
            edx = t226;
        E_101d1921:;
            ((struct o_10028a50_v2 *)eax)->f_0 = (uintptr_t)c_10337fc8;
            ((struct o_10028a50_v2 *)eax)->f_4 = 1u;
            ((struct o_10028a50_v2 *)eax)->f_8 = (uint16_t)0u;
            g_10664428 = (uintptr_t)((struct o_10028a50_v2 *)eax);
        }
    }
E_101d193f:;
    if (g_10664424 == 0)
    {
    E_101d1947:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t227 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t228 = (uint32_t)(*out_ecx);
        t229 = (*out_edx);
        if (t227 == 0u)
        {
            eax = t227;
            ecx = t228;
            edx = t229;
        E_101d196d:;
            g_10664424 = 0u;
        }
        else
        {
            eax = t227;
            ecx = t228;
            edx = t229;
        E_101d1955:;
            ((struct o_10028a50_v2 *)eax)->f_0 = (uintptr_t)c_10337f60;
            ((struct o_10028a50_v2 *)eax)->f_4 = 1u;
            ((struct o_10028a50_v2 *)eax)->f_8 = (uint16_t)0u;
            g_10664424 = (uintptr_t)((struct o_10028a50_v2 *)eax);
        }
    }
E_101d1973:;
    *out_edi = 0xffffffffu;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    (XI_AT(-16) YkWndPartyLeader1_ctor(((void *)(*out_ecx)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t230 = (*out_ecx);
    t231 = (*out_edx);
    if (g_10663180 != 0)
    {
        eax = (uintptr_t)g_10663180;
        edx = t231;
    }
    else
    {
        eax = (uintptr_t)g_10663180;
        ecx = t230;
        edx = t231;
    E_101d1981:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t232 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t233 = (*out_edx);
        if (t232 == 0u)
        {
            edx = t233;
        E_101d1998:;
            eax = 0u;
        }
        else
        {
            eax = t232;
            edx = t233;
        E_101d198f:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t234 = ((XI_AT(-16) YkCommon_Init((struct o_101c8260_0 *)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t235 = (*out_edx);
            eax = t234;
            edx = t235;
        }
    E_101d199a:;
        g_10663180 = (struct o_100b0a00_v340 *)eax;
    }
E_101d199f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t236 = (XI_AT(-20) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_101c8290_1 *)(*out_esi), 0xau, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t237 = (*out_ecx);
    t238 = (*out_edx);
    t239 = Scene_GetTableValue(0x21u, t238, out_edx);
    t240 = (*out_edx);
    *out_edx = t240;
    t241 = g_10663180;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) file_read_whole_now(0u, (struct o_101c8380_1 *)t241, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8380_1 *)(*out_esi), t239, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t242 = (*out_ecx);
    t243 = (*out_edx);
    if (g_10663184 != 0)
    {
        eax = (uintptr_t)g_10663184;
        edx = t243;
    }
    else
    {
        eax = (uintptr_t)g_10663184;
        ecx = t242;
        edx = t243;
    E_101d19c7:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t244 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t245 = (*out_edx);
        if (t244 == 0u)
        {
            edx = t245;
        E_101d19de:;
            eax = 0u;
        }
        else
        {
            eax = t244;
            edx = t245;
        E_101d19d5:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t246 = ((XI_AT(-16) YkCommon_Init((struct o_101c8260_0 *)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t247 = (*out_edx);
            eax = t246;
            edx = t247;
        }
    E_101d19e0:;
        g_10663184 = (struct o_100b0a00_v340 *)eax;
    }
E_101d19e5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t248 = (XI_AT(-20) file_buffer_alloc_and_read(0u, (struct o_101c8290_1 *)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_101c8290_1 *)(*out_esi), 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t249 = (*out_edx);
    *out_edx = t249;
    t250 = g_10663184;
    {
        pnx_callee_eax = (*out_eax);
        t251 = (uint32_t)(XI_AT(-20) file_read_whole_now(0u, (struct o_101c8380_1 *)t250, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8380_1 *)(*out_esi), 0xd8b1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t252 = (*out_ecx);
    t253 = (*out_edx);
    if (g_106634bc != 0)
    {
        eax = t251;
        ecx = t252;
        edx = t253;
    }
    else
    {
        eax = t251;
        ecx = t252;
        edx = t253;
    E_101d1a06:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t254 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t255 = (*out_ecx);
        t256 = (uint32_t)(*out_edx);
        if (t254 == 0u)
        {
            eax = t254;
            ecx = t255;
            edx = t256;
        E_101d1a37:;
            g_106634bc = 0u;
        }
        else
        {
            eax = t254;
            edx = t256;
            esi = t254;
        E_101d1a16:;
            *out_eax = eax;
            *out_edx = edx;
            t257 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t258 = (*out_ecx);
            t259 = (*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10337f18;
            g_106634bc = (uintptr_t)((struct o_10146340_v267 *)esi);
            eax = t257;
            ecx = t258;
            edx = t259;
        }
    }
E_101d1a3d:;
    if (g_106634cc != 0)
    {
        goto L_101d1a7e;
    }
E_101d1a45:;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t260 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t261 = (uint32_t)(*out_edx);
    if (t260 == 0u)
    {
        eax = t260;
        goto L_101d1a78;
    }
    eax = t260;
    edx = t261;
    esi = t260;
E_101d1a55:;
    *out_eax = eax;
    t262 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101d11c0_v1997 *)esi)->a_0[0].f_4_4));
    ((struct o_101d11c0_v1997 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_101e30c0_v1 **)((unsigned char *)((struct o_101d11c0_v1997 *)esi) + XI_BY(0x8, 0x10)) = 0;
    ((struct o_101d11c0_v1997 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
    ((struct o_101d11c0_v1997 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10337ed0;
    g_106634cc = (struct o_101d1e90_v31 *)((struct o_101d11c0_v1997 *)esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = t262;
        return;
    }
L_101d1a78:;
E_101d1a78:;
    g_106634cc = 0;
L_101d1a7e:;
E_101d1a7e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkInit(((a0) == 0x101d11d3u ? 1u : (a0) == 0x101d11e4u ? 2u : (a0) == 0x101d11f2u ? 3u : (a0) == 0x101d11f8u ? 4u : (a0) == 0x101d1200u ? 5u : (a0) == 0x101d1211u ? 6u : (a0) == 0x101d121fu ? 7u : (a0) == 0x101d1225u ? 8u : (a0) == 0x101d122du ? 9u : (a0) == 0x101d123bu ? 10u : (a0) == 0x101d1249u ? 11u : (a0) == 0x101d124fu ? 12u : (a0) == 0x101d1257u ? 13u : (a0) == 0x101d1268u ? 14u : (a0) == 0x101d1276u ? 15u : (a0) == 0x101d127cu ? 16u : (a0) == 0x101d1284u ? 17u : (a0) == 0x101d1295u ? 18u : (a0) == 0x101d12a3u ? 19u : (a0) == 0x101d12a9u ? 20u : (a0) == 0x101d12b1u ? 21u : (a0) == 0x101d12bfu ? 22u : (a0) == 0x101d12cdu ? 23u : (a0) == 0x101d12d3u ? 24u : (a0) == 0x101d12dbu ? 25u : (a0) == 0x101d12ecu ? 26u : (a0) == 0x101d12fau ? 27u : (a0) == 0x101d1300u ? 28u : (a0) == 0x101d130cu ? 29u : (a0) == 0x101d131cu ? 30u : (a0) == 0x101d135du ? 31u : (a0) == 0x101d1363u ? 32u : (a0) == 0x101d136bu ? 33u : (a0) == 0x101d137cu ? 34u : (a0) == 0x101d138au ? 35u : (a0) == 0x101d1390u ? 36u : (a0) == 0x101d1398u ? 37u : (a0) == 0x101d13a6u ? 38u : (a0) == 0x101d13bbu ? 39u : (a0) == 0x101d13c1u ? 40u : (a0) == 0x101d13c9u ? 41u : (a0) == 0x101d13d9u ? 42u : (a0) == 0x101d13f3u ? 43u : (a0) == 0x101d13f9u ? 44u : (a0) == 0x101d1401u ? 45u : (a0) == 0x101d1411u ? 46u : (a0) == 0x101d143cu ? 47u : (a0) == 0x101d1442u ? 48u : (a0) == 0x101d144au ? 49u : (a0) == 0x101d1458u ? 50u : (a0) == 0x101d1466u ? 51u : (a0) == 0x101d146cu ? 52u : (a0) == 0x101d1474u ? 53u : (a0) == 0x101d1482u ? 54u : (a0) == 0x101d1490u ? 55u : (a0) == 0x101d1496u ? 56u : (a0) == 0x101d149eu ? 57u : (a0) == 0x101d14afu ? 58u : (a0) == 0x101d14bdu ? 59u : (a0) == 0x101d14c3u ? 60u : (a0) == 0x101d14cbu ? 61u : (a0) == 0x101d14d9u ? 62u : (a0) == 0x101d14e7u ? 63u : (a0) == 0x101d14edu ? 64u : (a0) == 0x101d14f5u ? 65u : (a0) == 0x101d1503u ? 66u : (a0) == 0x101d1511u ? 67u : (a0) == 0x101d1517u ? 68u : (a0) == 0x101d151fu ? 69u : (a0) == 0x101d152du ? 70u : (a0) == 0x101d153bu ? 71u : (a0) == 0x101d1541u ? 72u : (a0) == 0x101d1549u ? 73u : (a0) == 0x101d1557u ? 74u : (a0) == 0x101d1565u ? 75u : (a0) == 0x101d156bu ? 76u : (a0) == 0x101d1573u ? 77u : (a0) == 0x101d1581u ? 78u : (a0) == 0x101d158fu ? 79u : (a0) == 0x101d1595u ? 80u : (a0) == 0x101d159du ? 81u : (a0) == 0x101d15abu ? 82u : (a0) == 0x101d15b9u ? 83u : (a0) == 0x101d15bfu ? 84u : (a0) == 0x101d15c7u ? 85u : (a0) == 0x101d15d8u ? 86u : (a0) == 0x101d15e6u ? 87u : (a0) == 0x101d15ecu ? 88u : (a0) == 0x101d15f4u ? 89u : (a0) == 0x101d1602u ? 90u : (a0) == 0x101d1610u ? 91u : (a0) == 0x101d1616u ? 92u : (a0) == 0x101d161eu ? 93u : (a0) == 0x101d162fu ? 94u : (a0) == 0x101d163du ? 95u : (a0) == 0x101d1643u ? 96u : (a0) == 0x101d164bu ? 97u : (a0) == 0x101d165cu ? 98u : (a0) == 0x101d166au ? 99u : (a0) == 0x101d1670u ? 100u : (a0) == 0x101d1678u ? 101u : (a0) == 0x101d1688u ? 102u : (a0) == 0x101d16a9u ? 103u : (a0) == 0x101d16afu ? 104u : (a0) == 0x101d16b7u ? 105u : (a0) == 0x101d16c5u ? 106u : (a0) == 0x101d16d3u ? 107u : (a0) == 0x101d16d9u ? 108u : (a0) == 0x101d16e1u ? 109u : (a0) == 0x101d16f1u ? 110u : (a0) == 0x101d1712u ? 111u : (a0) == 0x101d1718u ? 112u : (a0) == 0x101d1720u ? 113u : (a0) == 0x101d1730u ? 114u : (a0) == 0x101d1751u ? 115u : (a0) == 0x101d1757u ? 116u : (a0) == 0x101d175fu ? 117u : (a0) == 0x101d176fu ? 118u : (a0) == 0x101d1790u ? 119u : (a0) == 0x101d1796u ? 120u : (a0) == 0x101d179eu ? 121u : (a0) == 0x101d17aeu ? 122u : (a0) == 0x101d17cfu ? 123u : (a0) == 0x101d17d5u ? 124u : (a0) == 0x101d17ddu ? 125u : (a0) == 0x101d17edu ? 126u : (a0) == 0x101d180eu ? 127u : (a0) == 0x101d1814u ? 128u : (a0) == 0x101d181cu ? 129u : (a0) == 0x101d182cu ? 130u : (a0) == 0x101d184du ? 131u : (a0) == 0x101d1853u ? 132u : (a0) == 0x101d185bu ? 133u : (a0) == 0x101d186bu ? 134u : (a0) == 0x101d188cu ? 135u : (a0) == 0x101d1892u ? 136u : (a0) == 0x101d189au ? 137u : (a0) == 0x101d18aau ? 138u : (a0) == 0x101d18cbu ? 139u : (a0) == 0x101d18d1u ? 140u : (a0) == 0x101d18d9u ? 141u : (a0) == 0x101d18e7u ? 142u : (a0) == 0x101d1905u ? 143u : (a0) == 0x101d190bu ? 144u : (a0) == 0x101d1913u ? 145u : (a0) == 0x101d1921u ? 146u : (a0) == 0x101d1939u ? 147u : (a0) == 0x101d193fu ? 148u : (a0) == 0x101d1947u ? 149u : (a0) == 0x101d1955u ? 150u : (a0) == 0x101d196du ? 151u : (a0) == 0x101d1973u ? 152u : (a0) == 0x101d1981u ? 153u : (a0) == 0x101d198fu ? 154u : (a0) == 0x101d1998u ? 155u : (a0) == 0x101d199au ? 156u : (a0) == 0x101d199fu ? 157u : (a0) == 0x101d19c7u ? 158u : (a0) == 0x101d19d5u ? 159u : (a0) == 0x101d19deu ? 160u : (a0) == 0x101d19e0u ? 161u : (a0) == 0x101d19e5u ? 162u : (a0) == 0x101d1a06u ? 163u : (a0) == 0x101d1a16u ? 164u : (a0) == 0x101d1a37u ? 165u : (a0) == 0x101d1a3du ? 166u : (a0) == 0x101d1a45u ? 167u : (a0) == 0x101d1a55u ? 168u : (a0) == 0x101d1a78u ? 169u : (a0) == 0x101d1a7eu ? 170u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
