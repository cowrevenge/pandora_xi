/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "GameSystems_InitializeAll_10163640.h"
#include "Allocator_Generic_10311bfb.h"
#include "CIwHnList_Constructor_1023e850.h"
#include "CIwHnName_ctor_1023f8b0.h"
#include "CIwNameMenu_ctor_102380c0.h"
#include "CIwPatchSub4_init_10163f30.h"
#include "CIwPatch_init_10163fa0.h"
#include "CIwServMenu_ctor_10238b50.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "GameSystems_wraps_ClearWords_10164af0.h"
#include "GameSystems_wraps_ClearWords_a_10164a30.h"
#include "GameSystems_wraps_ClearWords_b_10164660.h"
#include "GameSystems_wraps_ClearWords_c_101641b0.h"
#include "LobbyUi_ConstructBase_1023d630.h"
#include "LobbyUi_ConstructNamed_102388e0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkZip_Construct_10244e10.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "ZoneMapLoad_ResetFieldsC_10164560.h"
#include "ZoneMapLoad_ResetFieldsD_10164800.h"
#include "ZoneMapLoad_ResetFieldsE_10164980.h"
#include "menu_chswin_ctor_10244f50.h"
#include "pol_viewer_api_slot_73c_wrapper_10164530.h"

void GameSystems_InitializeAll(uint32_t pnx_entry, struct o_100013c0_t3 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10071270_v407 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10071270_v407 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct x_XiDateTime *t1;
    uint32_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uint32_t t116;
    uintptr_t t117;
    uint32_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    uintptr_t t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uint32_t t130;
    uintptr_t t131;
    uint32_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uint32_t t136;
    uintptr_t t137;
    uint32_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uint32_t t142;
    uintptr_t t143;
    uint32_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uint32_t t156;
    uintptr_t t157;
    uint32_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uint32_t t162;
    uintptr_t t163;
    uint32_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uint32_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uint32_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uint32_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uint32_t t178;
    uintptr_t t179;
    uint32_t t18;
    uint32_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uint32_t t189;
    uintptr_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uintptr_t t199;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uint32_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uint32_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uint32_t t214;
    uintptr_t t215;
    uint32_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uint32_t t22;
    uint32_t t220;
    uintptr_t t221;
    uint32_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uint32_t t226;
    uintptr_t t227;
    uint32_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uint32_t t230;
    uintptr_t t231;
    uint32_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uint32_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uint32_t t238;
    uintptr_t t239;
    uint32_t t24;
    uint32_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uint32_t t244;
    uintptr_t t245;
    uint32_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uint32_t t249;
    uintptr_t t25;
    uint32_t t250;
    uintptr_t t251;
    uint32_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uint32_t t256;
    uintptr_t t257;
    uint32_t t258;
    uintptr_t t259;
    uint32_t t26;
    uintptr_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uint32_t t268;
    uint32_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10071270_v407 *t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    struct o_100013c0_t3 *t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10163683;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10163698;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1016369e;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101636af;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101636d6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101636dc;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101636ec;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163713;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163719;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016372c;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016374d;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163753;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163763;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163778;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016377e;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016378e;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101637ac;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101637b2;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101637c2;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101637e0;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101637e6;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101637f6;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163814;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016381a;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016382a;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163848;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016384e;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016385c;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016386a;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163870;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016387e;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1016388c;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10163892;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101638a2;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101638c3;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101638c9;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101638dd;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101638f9;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101638ff;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016390d;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016391b;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163921;
        case 43:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016392f;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016393d;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163943;
        case 46:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163953;
        case 47:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163968;
        case 48:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016396e;
        case 49:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163981;
        case 50:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163999;
        case 51:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016399f;
        case 52:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101639af;
        case 53:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101639c7;
        case 54:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101639cd;
        case 55:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101639e0;
        case 56:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101639fc;
        case 57:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a02;
        case 58:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a12;
        case 59:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a27;
        case 60:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a2d;
        case 61:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a40;
        case 62:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a5e;
        case 63:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a64;
        case 64:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a77;
        case 65:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a92;
        case 66:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163a98;
        case 67:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163aab;
        case 68:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163ad3;
        case 69:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163ad9;
        case 70:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163aec;
        case 71:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b08;
        case 72:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b0e;
        case 73:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b21;
        case 74:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b42;
        case 75:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b48;
        case 76:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b58;
        case 77:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b76;
        case 78:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b7c;
        case 79:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163b8f;
        case 80:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163bb2;
        case 81:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163bb8;
        case 82:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163bc8;
        case 83:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163be6;
        case 84:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163bec;
        case 85:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163bfd;
        case 86:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c0b;
        case 87:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c11;
        case 88:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c1f;
        case 89:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c2d;
        case 90:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c33;
        case 91:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c41;
        case 92:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c4f;
        case 93:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c55;
        case 94:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c63;
        case 95:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c71;
        case 96:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c77;
        case 97:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163c87;
        case 98:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163ca5;
        case 99:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163cab;
        case 100:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163cbb;
        case 101:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163cd9;
        case 102:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163cdf;
        case 103:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163cef;
        case 104:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d0d;
        case 105:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d13;
        case 106:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d23;
        case 107:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d4b;
        case 108:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d51;
        case 109:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d64;
        case 110:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d80;
        case 111:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d86;
        case 112:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163d94;
        case 113:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163da2;
        case 114:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163da8;
        case 115:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163db6;
        case 116:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163dc4;
        case 117:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163dca;
        case 118:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163dd8;
        case 119:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163de6;
        case 120:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163dec;
        case 121:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163dfa;
        case 122:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e08;
        case 123:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e0e;
        case 124:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e1c;
        case 125:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e2a;
        case 126:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e30;
        case 127:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e3e;
        case 128:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10163e4f;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = 1u;
    t1 = ((struct x_XiDateTime *)Scene_GetTableValue(1u, in_edx, out_edx));
    t2 = (uint32_t)(*out_edx);
    l_14.f_0 = (uintptr_t)t1;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_10071270_v407 *)(XI_AT(-28) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), (uintptr_t)t1, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_edx);
    t5 = t3->f_0;
    g_1062194c = (uintptr_t)t5;
    *out_edx = t4;
    t6 = t5->f_0;
    t7 = (YmResource_AddRef(t6, (uintptr_t)t5, t6, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_14.f_0 = 0x14u;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = t9;
        t10 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10163698:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_424) = 0;
    }
    else
    {
        eax = t10;
        edx = t12;
        esi = t10;
    E_10163683:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t13 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335ca0;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_424) = (struct o_10164b80_v4 *)((struct o_1013aab0_0 *)esi);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_1016369e:;
    l_14.f_0 = in_edi;
    l_18.f_0 = 0x3cu;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t16 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if (t16 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    E_101636d6:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_428) = 0u;
        edi = in_edi;
    }
    else
    {
        eax = t16;
        edx = t18;
        esi = t16;
    E_101636af:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v700 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t19 = (*out_edx);
        ((struct o_10163640_v700 *)esi)->f_0 = (uintptr_t)c_10335c58;
        ((struct o_10163640_v700 *)esi)->f_18 = 0u;
        ((struct o_10163640_v700 *)esi)->f_14 = 0u;
        edi = (uintptr_t)(&((struct o_10163640_v700 *)esi)->p_1c);
        eax = 1u;
        ecx = 8u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *((uintptr_t *)&g_10668c78.a_0[0].p_428) = (uintptr_t)((struct o_10163640_v700 *)esi);
        edx = t19;
    }
E_101636dc:;
    l_18.f_0 = 0x40u;
    *out_eax = (uint32_t)eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t20 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x40u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
    E_10163713:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_3d8) = 0u;
    }
    else
    {
        eax = t20;
        edx = t22;
        esi = t20;
    E_101636ec:;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v732 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t23 = (*out_edx);
        ((struct o_10163640_v732 *)esi)->f_0 = (uintptr_t)c_10335c10;
        ((struct o_10163640_v732 *)esi)->f_18 = 0u;
        ((struct o_10163640_v732 *)esi)->f_1c = 0u;
        edi = (uintptr_t)(&((struct o_10163640_v732 *)esi)->a_20[0]);
        eax = 0u;
        ecx = 8u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *((uintptr_t *)&g_10668c78.a_0[0].p_3d8) = (uintptr_t)((struct o_10163640_v732 *)esi);
        edx = t23;
    }
E_10163719:;
    l_18.f_0 = 0x24u;
    *out_eax = (uint32_t)eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t24 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
    E_1016374d:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_334) = 0u;
    }
    else
    {
        eax = t24;
        edx = t26;
        esi = t24;
    E_1016372c:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t27 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v765 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        ((struct o_10163640_v765 *)esi)->f_0 = (struct o_100013c0_v172 *)c_10335bc8;
        ((struct o_10163640_v765 *)esi)->f_20 = 0u;
        ((struct o_10163640_v765 *)esi)->f_18 = 0u;
        ((struct o_10163640_v765 *)esi)->f_1c = 0xffffffffu;
        ((struct o_10163640_v765 *)esi)->f_14 = 0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_334) = (uintptr_t)((struct o_10163640_v765 *)esi);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_10163753:;
    l_18.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t30 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    if (t30 == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
    E_10163778:;
        *((uintptr_t **)&g_10668c78.a_0[0].p_338) = 0;
    }
    else
    {
        eax = t30;
        edx = t32;
        esi = t30;
    E_10163763:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t33 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v794 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        ((struct o_10163640_v794 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335b80;
        *((uintptr_t **)&g_10668c78.a_0[0].p_338) = (uintptr_t *)((struct o_10163640_v794 *)esi);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_1016377e:;
    l_18.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t36 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t37 = (*out_ecx);
    t38 = (uint32_t)(*out_edx);
    if (t36 == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
    E_101637ac:;
        *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c) = 0;
    }
    else
    {
        eax = t36;
        edx = t38;
        esi = t36;
    E_1016378e:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t39 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v821 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        ((struct o_10163640_v821 *)esi)->f_0 = (struct o_100013c0_v172 *)c_10335b38;
        ((struct o_10163640_v821 *)esi)->f_1c = 0u;
        ((struct o_10163640_v821 *)esi)->f_18 = 0u;
        ((struct o_10163640_v821 *)esi)->f_14 = 0u;
        *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c) = (struct o_10164b80_v44 *)((struct o_10163640_v821 *)esi);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
E_101637b2:;
    l_18.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t42 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    if (t42 == 0u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
    E_101637e0:;
        *((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340) = 0;
    }
    else
    {
        eax = t42;
        edx = t44;
        esi = t42;
    E_101637c2:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t45 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v821 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t46 = (*out_ecx);
        t47 = (*out_edx);
        ((struct o_10163640_v821 *)esi)->f_0 = (struct o_100013c0_v172 *)c_10335af0;
        ((struct o_10163640_v821 *)esi)->f_1c = 0u;
        ((struct o_10163640_v821 *)esi)->f_18 = 0u;
        ((struct o_10163640_v821 *)esi)->f_14 = 0u;
        *((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340) = (struct o_10164b80_v51 *)((struct o_10163640_v821 *)esi);
        eax = t45;
        ecx = t46;
        edx = t47;
    }
E_101637e6:;
    l_18.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t48 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t49 = (*out_ecx);
    t50 = (uint32_t)(*out_edx);
    if (t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
    E_10163814:;
        *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344) = 0;
    }
    else
    {
        eax = t48;
        edx = t50;
        esi = t48;
    E_101637f6:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t51 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v881 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t52 = (*out_ecx);
        t53 = (*out_edx);
        ((struct o_10163640_v881 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335aa8;
        ((struct o_10163640_v881 *)esi)->a_0[0].f_1c_4 = 0u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v881 *)esi) + XI_BY(0x18, 0x30)) = 0u;
        ((struct o_10163640_v881 *)esi)->a_0[0].f_14_4 = 0u;
        *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344) = (struct o_10164b80_v44 *)((struct o_10163640_v881 *)esi);
        eax = t51;
        ecx = t52;
        edx = t53;
    }
E_1016381a:;
    l_18.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t54 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t55 = (*out_ecx);
    t56 = (uint32_t)(*out_edx);
    if (t54 == 0u)
    {
        eax = t54;
        ecx = t55;
        edx = t56;
    E_10163848:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_348) = 0u;
    }
    else
    {
        eax = t54;
        edx = t56;
        esi = t54;
    E_1016382a:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t57 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v881 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ((struct o_10163640_v881 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335a60;
        ((struct o_10163640_v881 *)esi)->a_0[0].f_1c_4 = 0u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v881 *)esi) + XI_BY(0x18, 0x30)) = 0u;
        ((struct o_10163640_v881 *)esi)->a_0[0].f_14_4 = 0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_348) = (uintptr_t)((struct o_10163640_v881 *)esi);
        eax = t57;
        ecx = t58;
        edx = t59;
    }
E_1016384e:;
    l_18.f_0 = 0x34u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t60 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t61 = (*out_ecx);
    t62 = (uint32_t)(*out_edx);
    if (t60 == 0u)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
    E_1016386a:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_34c) = 0u;
    }
    else
    {
        eax = t60;
        edx = t62;
    E_1016385c:;
        *out_eax = (uintptr_t)((struct o_10163640_v937 *)eax);
        *out_edx = edx;
        t63 = (XI_AT(-24) CIwNameMenu_ctor((struct o_102380c0_0 *)((struct o_10163640_v937 *)eax), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t64 = (*out_ecx);
        t65 = (uint32_t)(*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_34c) = t63;
        eax = t63;
        ecx = t64;
        edx = t65;
    }
E_10163870:;
    l_18.f_0 = 0x54u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t66 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x54u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t67 = (*out_ecx);
    t68 = (uint32_t)(*out_edx);
    if (t66 == 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
    E_1016388c:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_354) = 0u;
    }
    else
    {
        eax = t66;
        edx = t68;
    E_1016387e:;
        *out_eax = (uintptr_t)((struct o_10163640_v962 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t69 = (LobbyUi_ConstructNamed((struct o_102388e0_0 *)((struct o_10163640_v962 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t70 = (*out_ecx);
        t71 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_354) = t69;
        eax = t69;
        ecx = t70;
        edx = t71;
    }
E_10163892:;
    l_18.f_0 = 0x24u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t72 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t73 = (*out_ecx);
    t74 = (uint32_t)(*out_edx);
    if (t72 == 0u)
    {
        eax = t72;
        ecx = t73;
        edx = t74;
    E_101638c3:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_350) = 0u;
    }
    else
    {
        eax = t72;
        edx = t74;
        esi = t72;
    E_101638a2:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t75 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v993 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t76 = (*out_ecx);
        t77 = (*out_edx);
        ((struct o_10163640_v993 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335a18;
        ((struct o_10163640_v993 *)esi)->a_0[0].f_20_4 = 0u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v993 *)esi) + XI_BY(0x18, 0x30)) = 0u;
        ((struct o_10163640_v993 *)esi)->a_0[0].f_1c_4 = 0xffffffffu;
        ((struct o_10163640_v993 *)esi)->a_0[0].f_14_4 = 0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_350) = (uintptr_t)((struct o_10163640_v993 *)esi);
        eax = t75;
        ecx = t76;
        edx = t77;
    }
E_101638c9:;
    l_18.f_0 = 0xbd8u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t78 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0xbd8u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t79 = (*out_ecx);
    t80 = (uint32_t)(*out_edx);
    if (t78 == 0u)
    {
        eax = t78;
        ecx = t79;
        edx = t80;
        edi = l_14.f_0;
    E_101638f9:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_408) = 0u;
    }
    else
    {
        eax = t78;
        edx = t80;
        esi = t78;
        edi = l_14.f_0;
    E_101638dd:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t81 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1024 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t82 = (*out_edx);
        ((struct o_10163640_v1024 *)esi)->f_0 = (uintptr_t)c_103359d0;
        *out_edx = t82;
        t83 = (ZoneMapLoad_ResetFieldsD((struct o_10164800_0 *)((struct o_10163640_v1024 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t84 = (*out_ecx);
        t85 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_408) = (uintptr_t)((struct o_10163640_v1024 *)esi);
        eax = t83;
        ecx = t84;
        edx = t85;
    }
E_101638ff:;
    l_14.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t86 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t87 = (uint32_t)(*out_ecx);
    t88 = (uint32_t)(*out_edx);
    if (t86 == 0u)
    {
        eax = t86;
        ecx = t87;
        edx = t88;
    E_1016391b:;
        *((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c) = 0;
    }
    else
    {
        eax = t86;
        edx = t88;
    E_1016390d:;
        *out_eax = (uintptr_t)((struct o_10163640_v1054 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t89 = (YkZip_Construct((struct o_10244e10_0 *)((struct o_10163640_v1054 *)eax), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t90 = (*out_ecx);
        t91 = (*out_edx);
        *((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c) = (struct o_10164b80_v98 *)t89;
        eax = t89;
        ecx = t90;
        edx = t91;
    }
E_10163921:;
    l_14.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t92 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t93 = (uint32_t)(*out_ecx);
    t94 = (uint32_t)(*out_edx);
    if (t92 == 0u)
    {
        eax = t92;
        ecx = t93;
        edx = t94;
    E_1016393d:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410) = 0;
    }
    else
    {
        eax = t92;
        edx = t94;
    E_1016392f:;
        *out_eax = (uintptr_t)((struct o_10163640_v1081 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t95 = (menu_chswin_ctor((struct o_10244f50_0 *)((struct o_10163640_v1081 *)eax), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t96 = (*out_ecx);
        t97 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410) = (struct o_10164b80_v107 *)t95;
        eax = t95;
        ecx = t96;
        edx = t97;
    }
E_10163943:;
    l_14.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t98 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t99 = (*out_ecx);
    t100 = (uint32_t)(*out_edx);
    if (t98 == 0u)
    {
        eax = t98;
        ecx = t99;
        edx = t100;
    E_10163968:;
        *((uintptr_t **)&g_10668c78.a_0[0].p_378) = 0;
    }
    else
    {
        eax = t98;
        edx = t100;
        esi = t98;
    E_10163953:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t101 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1112 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t102 = (*out_ecx);
        t103 = (*out_edx);
        ((struct o_10163640_v1112 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335988;
        *((uintptr_t **)&g_10668c78.a_0[0].p_378) = (uintptr_t *)((struct o_10163640_v1112 *)esi);
        eax = t101;
        ecx = t102;
        edx = t103;
    }
E_1016396e:;
    l_14.f_0 = 0x214u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t104 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x214u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t105 = (*out_ecx);
    t106 = (uint32_t)(*out_edx);
    if (t104 == 0u)
    {
        eax = t104;
        ecx = t105;
        edx = t106;
    E_10163999:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_3e0) = 0u;
    }
    else
    {
        eax = t104;
        edx = t106;
        esi = t104;
    E_10163981:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t107 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1139 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t108 = (*out_ecx);
        t109 = (*out_edx);
        ((struct o_10163640_v1139 *)esi)->f_0 = (uintptr_t)c_10335940;
        ((struct o_10163640_v1139 *)esi)->f_14 = (uint8_t)0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_3e0) = (uintptr_t)((struct o_10163640_v1139 *)esi);
        eax = t107;
        ecx = t108;
        edx = t109;
    }
E_1016399f:;
    l_14.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t110 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t111 = (*out_ecx);
    t112 = (uint32_t)(*out_edx);
    if (t110 == 0u)
    {
        eax = t110;
        ecx = t111;
        edx = t112;
    E_101639c7:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_3e4) = 0u;
    }
    else
    {
        eax = t110;
        edx = t112;
        esi = t110;
    E_101639af:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t113 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1167 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t114 = (*out_ecx);
        t115 = (*out_edx);
        ((struct o_10163640_v1167 *)esi)->f_0 = (uintptr_t)c_103358f8;
        ((struct o_10163640_v1167 *)esi)->f_14 = 0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_3e4) = (uintptr_t)((struct o_10163640_v1167 *)esi);
        eax = t113;
        ecx = t114;
        edx = t115;
    }
E_101639cd:;
    l_14.f_0 = 0xab0u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t116 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0xab0u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t117 = (*out_ecx);
    t118 = (uint32_t)(*out_edx);
    if (t116 == 0u)
    {
        eax = t116;
        ecx = t117;
        edx = t118;
    E_101639fc:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f0) = 0;
    }
    else
    {
        eax = t116;
        edx = t118;
        esi = t116;
    E_101639e0:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t119 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1195 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t120 = (*out_edx);
        ((struct o_10163640_v1195 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103358b0;
        *out_edx = t120;
        t121 = CIwPatch_init((struct o_10163fa0_0 *)((struct o_10163640_v1195 *)esi));
        t122 = (*out_ecx);
        t123 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f0) = (struct o_10164b80_v4 *)((struct o_10163640_v1195 *)esi);
        eax = t121;
        ecx = t122;
        edx = t123;
    }
E_10163a02:;
    l_14.f_0 = 0x14u;
    *out_eax = (uint32_t)eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t124 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t125 = (*out_ecx);
    t126 = (uint32_t)(*out_edx);
    if (t124 == 0u)
    {
        eax = t124;
        ecx = t125;
        edx = t126;
    E_10163a27:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_404) = 0;
    }
    else
    {
        eax = t124;
        edx = t126;
        esi = t124;
    E_10163a12:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t127 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t128 = (*out_ecx);
        t129 = (*out_edx);
        ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335868;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_404) = (struct o_10164b80_v107 *)((struct o_1013aab0_0 *)esi);
        eax = t127;
        ecx = t128;
        edx = t129;
    }
E_10163a2d:;
    l_14.f_0 = 0x614u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t130 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x614u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t131 = (*out_ecx);
    t132 = (uint32_t)(*out_edx);
    if (t130 == 0u)
    {
        eax = t130;
        ecx = t131;
        edx = t132;
    E_10163a5e:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f4) = 0;
    }
    else
    {
        eax = t130;
        edx = t132;
        esi = t130;
    E_10163a40:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t133 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1252 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t134 = (*out_ecx);
        t135 = (*out_edx);
        ((struct o_10163640_v1252 *)esi)->f_0 = (uintptr_t)c_10335820;
        ((struct o_10163640_v1252 *)esi)->f_14 = (uint8_t)0u;
        ((struct o_10163640_v1252 *)esi)->f_214 = (uint8_t)0u;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3f4) = (struct o_10164b80_v4 *)((struct o_10163640_v1252 *)esi);
        eax = t133;
        ecx = t134;
        edx = t135;
    }
E_10163a64:;
    l_14.f_0 = 0x118u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t136 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x118u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t137 = (*out_ecx);
    t138 = (uint32_t)(*out_edx);
    if (t136 == 0u)
    {
        eax = t136;
        ecx = t137;
        edx = t138;
    E_10163a92:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3f8) = 0;
    }
    else
    {
        eax = t136;
        edx = t138;
        esi = t136;
    E_10163a77:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t139 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1281 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t140 = (*out_ecx);
        t141 = (*out_edx);
        ((struct o_10163640_v1281 *)esi)->f_0 = (uintptr_t)c_103357d8;
        ((struct o_10163640_v1281 *)esi)->f_14 = 0u;
        ((struct o_10163640_v1281 *)esi)->f_18_1 = (uint8_t)0u;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3f8) = (struct o_10164b80_v107 *)((struct o_10163640_v1281 *)esi);
        eax = t139;
        ecx = t140;
        edx = t141;
    }
E_10163a98:;
    l_14.f_0 = 0x124u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t142 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x124u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t143 = (*out_ecx);
    t144 = (uint32_t)(*out_edx);
    if (t142 == 0u)
    {
        eax = t142;
        ecx = t143;
        edx = t144;
    E_10163ad3:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3fc) = 0;
    }
    else
    {
        eax = t142;
        edx = t144;
        esi = t142;
    E_10163aab:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t145 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1310 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t146 = (*out_ecx);
        t147 = (*out_edx);
        ((struct o_10163640_v1310 *)esi)->f_0 = (uintptr_t)c_10335790;
        ((struct o_10163640_v1310 *)esi)->f_14 = 0u;
        ((struct o_10163640_v1310 *)esi)->f_1c = 0u;
        ((struct o_10163640_v1310 *)esi)->f_20 = 0u;
        ((struct o_10163640_v1310 *)esi)->f_18 = 0xfffffffeu;
        ((struct o_10163640_v1310 *)esi)->f_24_1 = (uint8_t)0u;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3fc) = (struct o_10164b80_v4 *)((struct o_10163640_v1310 *)esi);
        eax = t145;
        ecx = t146;
        edx = t147;
    }
E_10163ad9:;
    l_14.f_0 = 0x138u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t148 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x138u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t149 = (*out_ecx);
    t150 = (uint32_t)(*out_edx);
    if (t148 == 0u)
    {
        eax = t148;
        ecx = t149;
        edx = t150;
    E_10163b08:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_400) = 0u;
    }
    else
    {
        eax = t148;
        edx = t150;
        esi = t148;
    E_10163aec:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t151 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1342 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t152 = (*out_edx);
        ((struct o_10163640_v1342 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335748;
        *out_edx = t152;
        t153 = (CIwPatchSub4_init((struct o_10163f30_0 *)((struct o_10163640_v1342 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t154 = (*out_ecx);
        t155 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_400) = (uintptr_t)((struct o_10163640_v1342 *)esi);
        eax = t153;
        ecx = t154;
        edx = t155;
    }
E_10163b0e:;
    l_14.f_0 = 0x120u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t156 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x120u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t157 = (*out_ecx);
    t158 = (uint32_t)(*out_edx);
    if (t156 == 0u)
    {
        eax = t156;
        ecx = t157;
        edx = t158;
    E_10163b42:;
        *((uintptr_t **)&g_10668c78.a_0[0].p_384) = 0;
    }
    else
    {
        eax = t156;
        edx = t158;
        esi = t156;
    E_10163b21:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t159 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1377 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t160 = (*out_ecx);
        t161 = (*out_edx);
        ((struct o_10163640_v1377 *)esi)->f_0 = (uintptr_t)c_10335700;
        ((struct o_10163640_v1377 *)esi)->f_1c = 0u;
        ((struct o_10163640_v1377 *)esi)->f_18 = 0u;
        ((struct o_10163640_v1377 *)esi)->f_14 = 0u;
        ((struct o_10163640_v1377 *)esi)->f_20 = (uint8_t)0u;
        *((uintptr_t **)&g_10668c78.a_0[0].p_384) = (uintptr_t *)((struct o_10163640_v1377 *)esi);
        eax = t159;
        ecx = t160;
        edx = t161;
    }
E_10163b48:;
    l_14.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t162 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t163 = (*out_ecx);
    t164 = (uint32_t)(*out_edx);
    if (t162 == 0u)
    {
        eax = t162;
        ecx = t163;
        edx = t164;
    E_10163b76:;
        *((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388) = 0;
    }
    else
    {
        eax = t162;
        edx = t164;
        esi = t162;
    E_10163b58:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t165 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1408 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t166 = (*out_ecx);
        t167 = (*out_edx);
        ((struct o_10163640_v1408 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103356b8;
        ((struct o_10163640_v1408 *)esi)->a_0[0].f_1c_4 = 0u;
        ((struct o_10163640_v1408 *)esi)->a_0[0].f_14_4 = 0u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v1408 *)esi) + XI_BY(0x18, 0x30)) = 1u;
        *((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388) = (struct o_10164b80_v203 *)((struct o_10163640_v1408 *)esi);
        eax = t165;
        ecx = t166;
        edx = t167;
    }
E_10163b7c:;
    l_14.f_0 = 0xa794u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t168 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0xa794u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t169 = (*out_ecx);
    t170 = (uint32_t)(*out_edx);
    if (t168 == 0u)
    {
        eax = t168;
        ecx = t169;
        edx = t170;
    E_10163bb2:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_38c) = 0u;
    }
    else
    {
        eax = t168;
        edx = t170;
        esi = t168;
    E_10163b8f:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t171 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1438 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t172 = (*out_edx);
        ((struct o_10163640_v1438 *)esi)->f_0 = (struct o_100013c0_v172 *)c_10335670;
        *out_edx = t172;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t173 = (ZoneMapLoad_ResetFieldsC((struct o_10164560_0 *)((struct o_10163640_v1438 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t174 = (*out_edx);
        *out_edx = t174;
        t175 = pol_viewer_api_slot_73c_wrapper((uintptr_t)((struct o_10163640_v1438 *)esi), t173, out_ecx, out_edx);
        t176 = (*out_ecx);
        t177 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_38c) = (uintptr_t)((struct o_10163640_v1438 *)esi);
        eax = t175;
        ecx = t176;
        edx = t177;
    }
E_10163bb8:;
    l_14.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t178 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t179 = (*out_ecx);
    t180 = (uint32_t)(*out_edx);
    if (t178 == 0u)
    {
        eax = t178;
        ecx = t179;
        edx = t180;
    E_10163be6:;
        *((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394) = 0;
    }
    else
    {
        eax = t178;
        edx = t180;
        esi = t178;
    E_10163bc8:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t181 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1408 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t182 = (*out_ecx);
        t183 = (*out_edx);
        ((struct o_10163640_v1408 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335628;
        ((struct o_10163640_v1408 *)esi)->a_0[0].f_1c_4 = 0u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v1408 *)esi) + XI_BY(0x18, 0x30)) = 0u;
        ((struct o_10163640_v1408 *)esi)->a_0[0].f_14_4 = 0u;
        *((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394) = (struct o_10164b80_v219 *)((struct o_10163640_v1408 *)esi);
        eax = t181;
        ecx = t182;
        edx = t183;
    }
E_10163bec:;
    l_14.f_0 = 0xa5fcu;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t184 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0xa5fcu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t185 = (uint32_t)(*out_ecx);
    t186 = (uint32_t)(*out_edx);
    if (t184 == 0u)
    {
        eax = t184;
        ecx = t185;
        edx = t186;
    E_10163c0b:;
        *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4) = 0;
    }
    else
    {
        eax = t184;
        edx = t186;
    E_10163bfd:;
        *out_edi = edi;
        *out_eax = (uintptr_t)((struct o_10163640_v1504 *)eax);
        *out_edx = edx;
        t187 = (LobbyUi_ConstructBase((struct o_1023d630_0 *)((struct o_10163640_v1504 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t188 = (*out_ecx);
        t189 = (uint32_t)(*out_edx);
        *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4) = (struct o_10164b80_v226 *)t187;
        eax = t187;
        ecx = t188;
        edx = t189;
    }
E_10163c11:;
    l_14.f_0 = 0x78u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t190 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x78u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t191 = (uint32_t)(*out_ecx);
    t192 = (uint32_t)(*out_edx);
    if (t190 == 0u)
    {
        eax = t190;
        ecx = t191;
        edx = t192;
    E_10163c2d:;
        ((struct o_10669024 *)&g_10668c78.a_0[0].p_3ac)->f_0 = 0;
    }
    else
    {
        eax = t190;
        edx = t192;
    E_10163c1f:;
        *out_eax = (uintptr_t)((struct o_10163640_v1527 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t193 = (CIwHnList_Constructor((struct o_1023e850_0 *)((struct o_10163640_v1527 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t194 = (*out_ecx);
        t195 = (*out_edx);
        ((struct o_10669024 *)&g_10668c78.a_0[0].p_3ac)->f_0 = (struct o_1010afc0_v24 *)t193;
        eax = t193;
        ecx = t194;
        edx = t195;
    }
E_10163c33:;
    l_14.f_0 = 0x78u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t196 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x78u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t197 = (uint32_t)(*out_ecx);
    t198 = (uint32_t)(*out_edx);
    if (t196 == 0u)
    {
        eax = t196;
        ecx = t197;
        edx = t198;
    E_10163c4f:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3b0) = 0;
    }
    else
    {
        eax = t196;
        edx = t198;
    E_10163c41:;
        *out_eax = (uintptr_t)((struct o_10163640_v1527 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t199 = (CIwHnList_Constructor((struct o_1023e850_0 *)((struct o_10163640_v1527 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t200 = (*out_ecx);
        t201 = (*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3b0) = (struct o_10164b80_v4 *)t199;
        eax = t199;
        ecx = t200;
        edx = t201;
    }
E_10163c55:;
    l_14.f_0 = 0x78u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t202 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x78u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t203 = (uint32_t)(*out_ecx);
    t204 = (uint32_t)(*out_edx);
    if (t202 == 0u)
    {
        eax = t202;
        ecx = t203;
        edx = t204;
    E_10163c71:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3b4) = 0;
    }
    else
    {
        eax = t202;
        edx = t204;
    E_10163c63:;
        *out_eax = (uintptr_t)((struct o_10163640_v1527 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t205 = (CIwHnList_Constructor((struct o_1023e850_0 *)((struct o_10163640_v1527 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t206 = (*out_ecx);
        t207 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3b4) = (struct o_10164b80_v107 *)t205;
        eax = t205;
        ecx = t206;
        edx = t207;
    }
E_10163c77:;
    l_14.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t208 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t209 = (*out_ecx);
    t210 = (uint32_t)(*out_edx);
    if (t208 == 0u)
    {
        eax = t208;
        ecx = t209;
        edx = t210;
    E_10163ca5:;
        ((struct o_10669030 *)&g_10668c78.a_0[0].p_3b8)->f_0 = 0;
    }
    else
    {
        eax = t208;
        edx = t210;
        esi = t208;
    E_10163c87:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t211 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1612 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t212 = (*out_ecx);
        t213 = (*out_edx);
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103355e0;
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_14_4 = 1u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v1612 *)esi) + XI_BY(0x18, 0x30)) = 1u;
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_1c_4 = 0u;
        ((struct o_10669030 *)&g_10668c78.a_0[0].p_3b8)->f_0 = (struct o_10164b80_v4 *)((struct o_10163640_v1612 *)esi);
        eax = t211;
        ecx = t212;
        edx = t213;
    }
E_10163cab:;
    l_14.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t214 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t215 = (*out_ecx);
    t216 = (uint32_t)(*out_edx);
    if (t214 == 0u)
    {
        eax = t214;
        ecx = t215;
        edx = t216;
    E_10163cd9:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3bc) = 0;
    }
    else
    {
        eax = t214;
        edx = t216;
        esi = t214;
    E_10163cbb:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t217 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1612 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t218 = (*out_ecx);
        t219 = (*out_edx);
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103355e0;
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_14_4 = 1u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v1612 *)esi) + XI_BY(0x18, 0x30)) = 1u;
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_1c_4 = 0u;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3bc) = (struct o_10164b80_v107 *)((struct o_10163640_v1612 *)esi);
        eax = t217;
        ecx = t218;
        edx = t219;
    }
E_10163cdf:;
    l_14.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t220 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t221 = (*out_ecx);
    t222 = (uint32_t)(*out_edx);
    if (t220 == 0u)
    {
        eax = t220;
        ecx = t221;
        edx = t222;
    E_10163d0d:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3c0) = 0;
    }
    else
    {
        eax = t220;
        edx = t222;
        esi = t220;
    E_10163cef:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t223 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1612 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t224 = (*out_ecx);
        t225 = (*out_edx);
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103355e0;
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_14_4 = 1u;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v1612 *)esi) + XI_BY(0x18, 0x30)) = 1u;
        ((struct o_10163640_v1612 *)esi)->a_0[0].f_1c_4 = 0u;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3c0) = (struct o_10164b80_v4 *)((struct o_10163640_v1612 *)esi);
        eax = t223;
        ecx = t224;
        edx = t225;
    }
E_10163d13:;
    l_14.f_0 = 0x28u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t226 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t227 = (*out_ecx);
    t228 = (uint32_t)(*out_edx);
    if (t226 == 0u)
    {
        eax = t226;
        ecx = t227;
        edx = t228;
    E_10163d4b:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3c8) = 0;
    }
    else
    {
        eax = t226;
        edx = t228;
        esi = t226;
    E_10163d23:;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t229 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1701 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        ((struct o_10163640_v1701 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335598;
        *(uintptr_t *)((unsigned char *)((struct o_10163640_v1701 *)esi) + XI_BY(0x18, 0x30)) = 0u;
        ((struct o_10163640_v1701 *)esi)->a_0[0].f_1c_4 = 0u;
        ((struct o_10163640_v1701 *)esi)->a_0[0].f_20_4 = 0u;
        ((struct o_10163640_v1701 *)esi)->a_0[0].f_24_4 = 0u;
        ((struct o_10163640_v1701 *)esi)->a_0[0].f_14_4 = 0u;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3c8) = (struct o_10164b80_v107 *)((struct o_10163640_v1701 *)esi);
        eax = t229;
        ecx = 0u;
        edx = (uintptr_t)(&((struct o_10163640_v1701 *)esi)->a_0[0].f_18_4);
    }
E_10163d51:;
    l_14.f_0 = 0xc48u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t230 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0xc48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t231 = (*out_ecx);
    t232 = (uint32_t)(*out_edx);
    if (t230 == 0u)
    {
        eax = t230;
        ecx = t231;
        edx = t232;
    E_10163d80:;
        *((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4) = 0;
    }
    else
    {
        eax = t230;
        edx = t232;
        esi = t230;
    E_10163d64:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t233 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10163640_v1730 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t234 = (*out_edx);
        ((struct o_10163640_v1730 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10335550;
        *out_edx = t234;
        t235 = ZoneMapLoad_ResetFieldsE((struct o_10164980_0 *)((struct o_10163640_v1730 *)esi));
        t236 = (*out_ecx);
        t237 = (*out_edx);
        *((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4) = (struct o_10164b80_v290 *)((struct o_10163640_v1730 *)esi);
        eax = t235;
        ecx = t236;
        edx = t237;
    }
E_10163d86:;
    l_14.f_0 = 0x1cu;
    *out_eax = (uint32_t)eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t238 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t239 = (*out_ecx);
    t240 = (uint32_t)(*out_edx);
    if (t238 == 0u)
    {
        eax = t238;
        ecx = t239;
        edx = t240;
    E_10163da2:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3d0) = 0;
    }
    else
    {
        eax = t238;
        edx = t240;
    E_10163d94:;
        *out_eax = (uintptr_t)((struct o_10163640_v1756 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t241 = (GameSystems_wraps_ClearWords((struct o_10164af0_0 *)((struct o_10163640_v1756 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t242 = (*out_ecx);
        t243 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3d0) = (struct o_10164b80_v107 *)t241;
        eax = t241;
        ecx = t242;
        edx = t243;
    }
E_10163da8:;
    l_14.f_0 = 0x38u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t244 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t245 = (*out_ecx);
    t246 = (uint32_t)(*out_edx);
    if (t244 == 0u)
    {
        eax = t244;
        ecx = t245;
        edx = t246;
    E_10163dc4:;
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3d4) = 0;
    }
    else
    {
        eax = t244;
        edx = t246;
    E_10163db6:;
        *out_eax = (uintptr_t)((struct o_10163640_v1781 *)eax);
        *out_edx = edx;
        t247 = (XI_AT(-20) CIwHnName_ctor((struct o_1023f8b0_0 *)((struct o_10163640_v1781 *)eax), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t248 = (*out_ecx);
        t249 = (uint32_t)(*out_edx);
        *((struct o_10164b80_v4 **)&g_10668c78.a_0[0].p_3d4) = (struct o_10164b80_v4 *)t247;
        eax = t247;
        ecx = t248;
        edx = t249;
    }
E_10163dca:;
    l_14.f_0 = 0x54u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t250 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x54u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t251 = (*out_ecx);
    t252 = (uint32_t)(*out_edx);
    if (t250 == 0u)
    {
        eax = t250;
        ecx = t251;
        edx = t252;
    E_10163de6:;
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3cc) = 0;
    }
    else
    {
        eax = t250;
        edx = t252;
    E_10163dd8:;
        *out_eax = (uintptr_t)((struct o_10163640_v1806 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t253 = (GameSystems_wraps_ClearWords_a((struct o_10164a30_0 *)((struct o_10163640_v1806 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t254 = (*out_ecx);
        t255 = (*out_edx);
        *((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_3cc) = (struct o_10164b80_v107 *)t253;
        eax = t253;
        ecx = t254;
        edx = t255;
    }
E_10163dec:;
    l_14.f_0 = 0x3cu;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t256 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t257 = (*out_ecx);
    t258 = (uint32_t)(*out_edx);
    if (t256 == 0u)
    {
        eax = t256;
        ecx = t257;
        edx = t258;
    E_10163e08:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_358) = 0u;
    }
    else
    {
        eax = t256;
        edx = t258;
    E_10163dfa:;
        *out_eax = (uintptr_t)((struct o_10163640_v1831 *)eax);
        *out_edx = edx;
        t259 = (XI_AT(-20) CIwServMenu_ctor((struct o_10238b50_0 *)((struct o_10163640_v1831 *)eax), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t260 = (*out_ecx);
        t261 = (uint32_t)(*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_358) = t259;
        eax = t259;
        ecx = t260;
        edx = t261;
    }
E_10163e0e:;
    l_14.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t262 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t263 = (uint32_t)(*out_ecx);
    t264 = (uint32_t)(*out_edx);
    if (t262 == 0u)
    {
        eax = t262;
        ecx = t263;
        edx = t264;
    E_10163e2a:;
        *((struct o_1010afc0_v24 **)&g_10668c78.a_0[0].p_35c) = 0;
    }
    else
    {
        eax = t262;
        edx = t264;
    E_10163e1c:;
        *out_eax = (uintptr_t)((struct o_10163640_v1856 *)eax);
        *out_edx = edx;
        t265 = (GameSystems_wraps_ClearWords_c((struct o_101641b0_0 *)((struct o_10163640_v1856 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t266 = (*out_ecx);
        t267 = (*out_edx);
        *((struct o_1010afc0_v24 **)&g_10668c78.a_0[0].p_35c) = (struct o_1010afc0_v24 *)t265;
        eax = t265;
        ecx = t266;
        edx = t267;
    }
E_10163e30:;
    l_14.f_0 = 0x38u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t268 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t269 = (uint32_t)(*out_edx);
    if (t268 == 0u)
    {
        goto L_10163e4f;
    }
    eax = t268;
    edx = t269;
E_10163e3e:;
    *out_eax = (uintptr_t)((struct o_10163640_v1876 *)eax);
    t270 = (GameSystems_wraps_ClearWords_b((struct o_10164660_0 *)((struct o_10163640_v1876 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t271 = l_c.f_0;
    t272 = l_10.f_0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_390) = t270;
    *out_ebx = l_8.f_0;
    *out_esi = t272;
    *out_edi = edi;
    *out_ebp = t271;
    return;
L_10163e4f:;
E_10163e4f:;
    t273 = l_10.f_0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_390) = 0u;
    *out_ebx = l_8.f_0;
    *out_esi = t273;
    *out_edi = edi;
    *out_ebp = l_c.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GameSystems_InitializeAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) GameSystems_InitializeAll(((a0) == 0x10163683u ? 1u : (a0) == 0x10163698u ? 2u : (a0) == 0x1016369eu ? 3u : (a0) == 0x101636afu ? 4u : (a0) == 0x101636d6u ? 5u : (a0) == 0x101636dcu ? 6u : (a0) == 0x101636ecu ? 7u : (a0) == 0x10163713u ? 8u : (a0) == 0x10163719u ? 9u : (a0) == 0x1016372cu ? 10u : (a0) == 0x1016374du ? 11u : (a0) == 0x10163753u ? 12u : (a0) == 0x10163763u ? 13u : (a0) == 0x10163778u ? 14u : (a0) == 0x1016377eu ? 15u : (a0) == 0x1016378eu ? 16u : (a0) == 0x101637acu ? 17u : (a0) == 0x101637b2u ? 18u : (a0) == 0x101637c2u ? 19u : (a0) == 0x101637e0u ? 20u : (a0) == 0x101637e6u ? 21u : (a0) == 0x101637f6u ? 22u : (a0) == 0x10163814u ? 23u : (a0) == 0x1016381au ? 24u : (a0) == 0x1016382au ? 25u : (a0) == 0x10163848u ? 26u : (a0) == 0x1016384eu ? 27u : (a0) == 0x1016385cu ? 28u : (a0) == 0x1016386au ? 29u : (a0) == 0x10163870u ? 30u : (a0) == 0x1016387eu ? 31u : (a0) == 0x1016388cu ? 32u : (a0) == 0x10163892u ? 33u : (a0) == 0x101638a2u ? 34u : (a0) == 0x101638c3u ? 35u : (a0) == 0x101638c9u ? 36u : (a0) == 0x101638ddu ? 37u : (a0) == 0x101638f9u ? 38u : (a0) == 0x101638ffu ? 39u : (a0) == 0x1016390du ? 40u : (a0) == 0x1016391bu ? 41u : (a0) == 0x10163921u ? 42u : (a0) == 0x1016392fu ? 43u : (a0) == 0x1016393du ? 44u : (a0) == 0x10163943u ? 45u : (a0) == 0x10163953u ? 46u : (a0) == 0x10163968u ? 47u : (a0) == 0x1016396eu ? 48u : (a0) == 0x10163981u ? 49u : (a0) == 0x10163999u ? 50u : (a0) == 0x1016399fu ? 51u : (a0) == 0x101639afu ? 52u : (a0) == 0x101639c7u ? 53u : (a0) == 0x101639cdu ? 54u : (a0) == 0x101639e0u ? 55u : (a0) == 0x101639fcu ? 56u : (a0) == 0x10163a02u ? 57u : (a0) == 0x10163a12u ? 58u : (a0) == 0x10163a27u ? 59u : (a0) == 0x10163a2du ? 60u : (a0) == 0x10163a40u ? 61u : (a0) == 0x10163a5eu ? 62u : (a0) == 0x10163a64u ? 63u : (a0) == 0x10163a77u ? 64u : (a0) == 0x10163a92u ? 65u : (a0) == 0x10163a98u ? 66u : (a0) == 0x10163aabu ? 67u : (a0) == 0x10163ad3u ? 68u : (a0) == 0x10163ad9u ? 69u : (a0) == 0x10163aecu ? 70u : (a0) == 0x10163b08u ? 71u : (a0) == 0x10163b0eu ? 72u : (a0) == 0x10163b21u ? 73u : (a0) == 0x10163b42u ? 74u : (a0) == 0x10163b48u ? 75u : (a0) == 0x10163b58u ? 76u : (a0) == 0x10163b76u ? 77u : (a0) == 0x10163b7cu ? 78u : (a0) == 0x10163b8fu ? 79u : (a0) == 0x10163bb2u ? 80u : (a0) == 0x10163bb8u ? 81u : (a0) == 0x10163bc8u ? 82u : (a0) == 0x10163be6u ? 83u : (a0) == 0x10163becu ? 84u : (a0) == 0x10163bfdu ? 85u : (a0) == 0x10163c0bu ? 86u : (a0) == 0x10163c11u ? 87u : (a0) == 0x10163c1fu ? 88u : (a0) == 0x10163c2du ? 89u : (a0) == 0x10163c33u ? 90u : (a0) == 0x10163c41u ? 91u : (a0) == 0x10163c4fu ? 92u : (a0) == 0x10163c55u ? 93u : (a0) == 0x10163c63u ? 94u : (a0) == 0x10163c71u ? 95u : (a0) == 0x10163c77u ? 96u : (a0) == 0x10163c87u ? 97u : (a0) == 0x10163ca5u ? 98u : (a0) == 0x10163cabu ? 99u : (a0) == 0x10163cbbu ? 100u : (a0) == 0x10163cd9u ? 101u : (a0) == 0x10163cdfu ? 102u : (a0) == 0x10163cefu ? 103u : (a0) == 0x10163d0du ? 104u : (a0) == 0x10163d13u ? 105u : (a0) == 0x10163d23u ? 106u : (a0) == 0x10163d4bu ? 107u : (a0) == 0x10163d51u ? 108u : (a0) == 0x10163d64u ? 109u : (a0) == 0x10163d80u ? 110u : (a0) == 0x10163d86u ? 111u : (a0) == 0x10163d94u ? 112u : (a0) == 0x10163da2u ? 113u : (a0) == 0x10163da8u ? 114u : (a0) == 0x10163db6u ? 115u : (a0) == 0x10163dc4u ? 116u : (a0) == 0x10163dcau ? 117u : (a0) == 0x10163dd8u ? 118u : (a0) == 0x10163de6u ? 119u : (a0) == 0x10163decu ? 120u : (a0) == 0x10163dfau ? 121u : (a0) == 0x10163e08u ? 122u : (a0) == 0x10163e0eu ? 123u : (a0) == 0x10163e1cu ? 124u : (a0) == 0x10163e2au ? 125u : (a0) == 0x10163e30u ? 126u : (a0) == 0x10163e3eu ? 127u : (a0) == 0x10163e4fu ? 128u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
