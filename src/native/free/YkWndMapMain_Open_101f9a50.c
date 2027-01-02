/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_Open_101f9a50.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWindows_AddMessage32_101f86b0.h"
#include "YkWindows_GetEntryCode_101f7480.h"
#include "YkWindows_SetMapView_101f8360.h"
#include "YkWindows_ShowMapTitleIfAllowed_101faaf0.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndImage_fn_101efca0_101efca0.h"
#include "YkWndMapMain_ActorGroup_101f7db0.h"
#include "YkWndMapMain_Load_101f80b0.h"
#include "YkWndMapMain_SetKind_101fad70.h"
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "YkWndMapMain_fn_101f92e0_101f92e0.h"
#include "YkWndMapMain_fn_101f9370_101f9370.h"
#include "YkWndMapMain_fn_101f9a20_101f9a20.h"
#include "YkWndMapMain_load_shapes_101fb1b0.h"
#include "YkWndMapMain_request_map_markers_101f93d0.h"
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"
#include "YkWndMapMenu_OnInitialUpdatePrimitive_101f7c00.h"
#include "Yk_FindEntryIndex_101f7430.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkWndMapMain_Open(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_e (*(uint8_t *)(uintptr_t)(xi_my + (-14)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    float l_28;
    float l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    uint8_t l_e;
    uint8_t l_d;
    uint16_t l_c;
    uint16_t l_a;
    uint16_t l_8;
    struct o_101359c0_v40 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d100;
    double d105;
    double d122;
    double d128;
    double d145;
    double d154;
    double d169;
    double d183;
    double d42;
    double d70;
    double d74;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uint32_t t155;
    uintptr_t t156;
    uint32_t t157;
    uintptr_t t158;
    uint32_t t159;
    uint32_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uint32_t t163;
    uintptr_t t164;
    uint32_t t165;
    uint32_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uint32_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uint32_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uint32_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uint32_t t199;
    uintptr_t t2;
    uint32_t t20;
    struct o_101f9a50_v663 *t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    struct o_101f9a50_v663 *t204;
    uintptr_t t205;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_101f9a66;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101f9a77;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101f9a80;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f9a90;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f9aa2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_101f9abc;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_101f9ac5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9acc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9b87;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9b9a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9ba1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9ba5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9bab;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101f9bb9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9bd0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9be9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9bfe;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9c0f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9c20;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9c22;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9c3e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9c45;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9c61;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9cc5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9cce;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9cec;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9d19;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9d28;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9d2f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9d38;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9d47;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_101f9d5f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9d98;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9da1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101f9e01;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e0a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e21;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e25;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e2f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e38;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e47;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e4b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e55;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e5e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e6c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e71;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9e75;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9ed5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9f0d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9f16;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9f4a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9f95;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f9fc0;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f9ff9;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101fa002;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101fa075;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101fa085;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa08e;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa0ab;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa0d8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa149;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa150;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa159;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa168;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa1a2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa1a6;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa1af;
        case 68:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fa1bb;
        case 69:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fa1c2;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa1c7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_101fa20b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_101fa236;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa269;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa274;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa27a;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa283;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa28e;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa2a5;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa2ab;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa2af;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa2b8;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa2ce;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101fa2f4;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa317;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa31c;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa375;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa37d;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa381;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa385;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa38a;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa38c;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa3c5;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa3ca;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101fa3cf;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101fa3d8;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (((int32_t)arg3) >= 8)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
E_101f9a66:;
    if (((int32_t)arg_0x10) < 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
    eax = arg_0x10;
E_101f9a77:;
    if (((int32_t)eax) >= 4)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
E_101f9a80:;
    *(uint32_t *)&l_24 = (uint32_t)arg3;
    *out_edx = in_edx;
    t1 = YkWndMapMain_fn_101f9a20((struct o_101f9a20_0 *)self, arg3, eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_101fa3d8;
    }
    eax = t1;
    edx = t2;
E_101f9a90:;
    *out_eax = eax;
    t3 = (XI_AT(-36) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t4 = (*out_ecx);
    if (t3 == 0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_101fa3d8;
    }
    eax = t3;
    ecx = t4;
E_101f9aa2:;
    l_e = (uint8_t)1u;
    l_d = (uint8_t)0u;
    if (arg3 == 2u)
    {
        edx = (uint32_t)arg3 - 2u;
        goto L_101f9bd0;
    }
E_101f9abc:;
    if (((uint32_t)arg3 - 2u) == 4u)
    {
        goto L_101f9ba1;
    }
E_101f9ac5:;
    if (arg3 != 7u)
    {
        edx = (uint32_t)arg3 - 7u;
        goto L_101f9ba5;
    }
    edx = (uint32_t)arg3 - 7u;
    edi = 0xffffffffu;
L_101f9acc:;
E_101f9acc:;
    t17 = (uint16_t)arg_0x8;
    t18 = (uint16_t)arg_0x10;
    ((struct o_101f9a50_1 *)self)->f_102 = (uint16_t)((uint16_t)t17);
    t19 = (uint8_t)arg_0x14;
    ((struct o_101f9a50_1 *)self)->f_108 = (uint16_t)0xffffu;
    ((struct o_101f9a50_1 *)self)->f_110 = (uint16_t)0xffffu;
    ((struct o_101f9a50_1 *)self)->f_112 = (uint16_t)0xffffu;
    ((struct o_101f9a50_1 *)self)->f_106 = (uint16_t)((uint16_t)t18);
    t20 = l_d;
    ((struct o_101f9a50_1 *)self)->f_10a = (uint8_t)((uint8_t)t19);
    *(uint32_t *)&l_24 = (uint32_t)arg3;
    *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc = (uint32_t)edi;
    ((struct o_101f9a50_1 *)self)->f_100 = (uint16_t)((uint16_t)arg1);
    ((struct o_101f9a50_1 *)self)->f_a44 = (uint8_t)0u;
    ((struct o_101f9a50_1 *)self)->f_10b = (uint8_t)0u;
    ((struct o_101f9a50_1 *)self)->f_10c = (uint8_t)0u;
    ((struct o_101f9a50_1 *)self)->f_10d = (uint8_t)0u;
    ((struct o_101f9a50_1 *)self)->f_a46 = (uint8_t)0u;
    ((struct o_101f9a50_1 *)self)->f_a47 = (uint8_t)((uint8_t)t20);
    (XI_AT(-40) YkWndMapMain_fn_101f92e0((struct o_101f92e0_0 *)self, arg3, ((((uint32_t)edx & 0xffff0000u) | t18) & 0xffffff00u) | t20, out_ecx, out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_15_1 = (uint8_t)(((struct o_101f9a50_1 *)self)->a_0_148[0].f_15_1 & 0xf7u);
    ((struct o_101f9a50_1 *)self)->f_94 = 0u;
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_7a_2 = (uint16_t)0u;
    ((struct o_101f9a50_1 *)self)->f_98 = 0u;
    ((struct o_101f9a50_1 *)self)->f_a0 = (uint8_t)0u;
    ((struct o_101f9a50_1 *)self)->f_9c = 0u;
    ((struct o_101f9a50_1 *)self)->f_a1 = (uint8_t)0u;
    t23 = g_104dfd98;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    arg_0x14 = (arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    arg_0x1c = (((uint32_t)arg_0x1c) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t23 == 0)
    {
        eax = t23;
        ecx = t21;
        edx = t22;
        goto L_101f9c20;
    }
    eax = t23;
    edx = t22;
E_101f9b87:;
    if (((uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100)) != ((struct o_100784a0_v155 *)eax)->f_3c350)
    {
        ecx = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
        goto L_101f9c20;
    }
    ecx = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
E_101f9b9a:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_101f9c22:;
E_101f9c22:;
    arg_0x10 = 0x44u;
    ((struct o_101f9a50_1 *)self)->f_104 = (uint16_t)((uint16_t)arg3);
    if ((uint32_t)arg3 > 7u)
    {
        goto L_101fa2f4;
    }
E_101f9c3e:;
    switch ((uint32_t)arg3)
    {
        case 4:
            goto L_101f9c45;
        case 3:
            goto L_101f9c61;
        case 6:
            goto L_101f9cec;
        case 1:
            goto L_101f9ed5;
        case 2:
            goto L_101f9fc0;
        case 5:
            goto L_101fa08e;
        case 0:
            goto L_101fa0ab;
        case 7:
            goto L_101fa2ce;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101f9ba1:;
E_101f9ba1:;
    l_e = (uint8_t)0u;
    edx = (uint32_t)arg3 - 6u;
L_101f9ba5:;
E_101f9ba5:;
    if (((uint8_t)((uint32_t)arg_0x1c)) == 0u)
    {
        goto L_101f9bd0;
    }
E_101f9bab:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)eax);
    t5 = *((uintptr_t *)eax);
    t6 = XI_CALL_AT(-32, (uintptr_t)((struct o_101f9a50_v542 *)t5)->f_19c, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_101f9bd0;
    }
    eax = t6;
    edx = t8;
E_101f9bb9:;
    *(uint32_t *)&l_24 = 0x1fu;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x1fu, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_101f9bd0:;
E_101f9bd0:;
    *(uint32_t *)&l_24 = 0u;
    t9 = arg_0x8;
    *(uint32_t *)&l_28 = (uint32_t)t9;
    l_2c.f_0 = arg1;
    *out_ebx = 0u;
    *out_eax = t9;
    t10 = Yk_FindEntryIndex(arg1, t9, 0u, (*out_ebx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((int32_t)t10) >= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        edi = t10;
        goto L_101f9acc;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_101f9be9:;
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 0u;
    l_2c.f_0 = arg1;
    *out_ebx = 0u;
    *out_eax = eax;
    t13 = Yk_FindEntryIndex(arg1, 0u, 0u, (*out_ebx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        edi = t13;
        goto L_101f9acc;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
E_101f9bfe:;
    t16 = l_e;
    l_d = (uint8_t)1u;
    if (((uint8_t)t16) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t16;
        goto L_101f9acc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t16;
E_101f9c0f:;
    *out_ebx = 0u;
    ((XI_AT(-36) YkWindows_AddMessage32(in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_101f9c20:;
E_101f9c20:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_101f9c22;
L_101f9c45:;
E_101f9c45:;
    t191 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_102);
    *(uint32_t *)&l_24 = (uint32_t)t191;
    t192 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    *(uint32_t *)&l_28 = (uint32_t)t192;
    *out_eax = t192;
    {
        pnx_callee_eax = (*out_eax);
        t193 = ((XI_AT(-44) YkWndMapMain_Load(0u, self, t192, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t191, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t193;
L_101fa2f4:;
E_101fa2f4:;
    t194 = arg_0x10;
    ((struct o_101f9a50_1 *)self)->f_ac = t194;
    *out_eax = eax;
    *out_edx = t194;
    YkWndImage_fn_101efca0((struct o_101efca0_0 *)self);
    t195 = 0u;
    t196 = (*out_edx);
    *out_edx = t196;
    (XI_AT(-36) YkWindows_ShowMapTitleIfAllowed((struct o_101faaf0_0 *)self, (*out_eax), out_ecx, out_edx));
    t197 = (*out_edx);
    if ((*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_101fa3d8;
    }
    eax = (uintptr_t)(*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    edx = t197;
E_101fa317:;
    if (arg3 != 6u)
    {
        goto L_101fa375;
    }
E_101fa31c:;
    ((struct o_10134250_v558 *)eax)->f_38 = (uint16_t)0u;
    t198 = l_20.f_0;
    (*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_30 = (uint8_t)((*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_30 & 0xfbu);
    t199 = (*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_34 | 1u;
    (*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_34 = t199;
    (*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_7c = 0u;
    t200 = *(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t201 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
    ((struct o_101f9a50_1 *)self)->f_f6 = (uint16_t)((uint16_t)arg3);
    ((struct o_101f9a50_1 *)self)->f_f8 = (uint16_t)0u;
    t202 = l_1c.f_0;
    ((struct o_101f9a50_1 *)self)->f_f4 = (uint8_t)(t201 != 0);
    t203 = l_18.f_0;
    t200->f_80 = self + 0xf4u;
    *out_ebx = l_14.f_0;
    *out_esi = t202;
    *out_edi = t198;
    *out_ebp = t203;
    return;
L_101f9c61:;
E_101f9c61:;
    t175 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_102);
    *(uint32_t *)&l_24 = (uint32_t)t175;
    t176 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    *(uint32_t *)&l_28 = (uint32_t)t176;
    *out_edx = t176;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) YkWndMapMain_Load(0u, self, t176, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t175, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t177 = (*out_edx);
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = 1u;
    t178 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    l_30.f_0 = t178;
    t179 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
    l_34.f_0 = t179;
    *out_ebx = 0u;
    *out_ebp = arg3;
    ((XI_AT(-56) YkWindows_SetMapView(0u, self, 0u, t179, t178, t178, (*out_ebp), (*out_ebx), (*out_edi), t177, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), 1u, 1u >> 16, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t180 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t181 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t182 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x1c = t180;
    d183 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x1c)) * ((double)g_1032ac88));
    ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d183);
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d183);
    *out_eax = t180;
    *out_edx = (uint32_t)t181 - (uint32_t)t182;
    t184 = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t185 = (*out_edx);
    if (((uint8_t)((uint32_t)arg_0x18)) == 0u)
    {
        eax = t184;
        edx = t185;
    }
    else
    {
        eax = t184;
        edx = t185;
    E_101f9cc5:;
        *(uint32_t *)&l_24 = 1u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t186 = ((XI_AT(-40) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)self, (*out_ebx), (*out_edx), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t187 = (*out_edx);
        eax = t186;
        edx = t187;
    }
E_101f9cce:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t188 = YkWndMapMain_request_map_markers((struct o_101f93d0_0 *)self, out_ecx, out_edx, &pnx_callee_esi, (*out_eax));
    }
    t189 = (*out_edx);
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t190 = (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t190;
    goto L_101fa2f4;
L_101f9cec:;
E_101f9cec:;
    t129 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_102);
    *(uint32_t *)&l_24 = (uint32_t)t129;
    t130 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    *(uint32_t *)&l_28 = (uint32_t)t130;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t131 = ((XI_AT(-44) YkWndMapMain_Load(0u, self, t130, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t129, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t132 = (*out_ecx);
    t133 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
    *(uint32_t *)&l_24 = (uint32_t)t133;
    *out_ecx = t132;
    *out_edx = t133;
    t134 = YkWindows_GetEntryCode(t133);
    t135 = (*out_ecx);
    t136 = (*out_edx);
    if (t134 != 0x180u)
    {
        eax = t134;
        ecx = t135;
        edx = t136;
    E_101f9d28:;
        if (eax != 0x17fu)
        {
        E_101f9d38:;
            *(uint32_t *)&l_24 = (uint32_t)eax;
            *out_eax = eax;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                t138 = (Acter_TestFlagBit(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t139 = (*out_ecx);
            ((struct o_101f9a50_1 *)self)->f_a46 = (uint8_t)((uint8_t)t138);
            ecx = t139;
        }
        else
        {
        E_101f9d2f:;
            ((struct o_101f9a50_1 *)self)->f_a46 = (uint8_t)1u;
        }
    E_101f9d47:;
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 0u;
        t140 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101f9a50_1 *)self)->f_a46;
        l_2c.f_0 = t140;
        t141 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
        l_30.f_0 = t141;
        t142 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
        l_34.f_0 = t142;
        eax = t142;
        edx = t141;
        loc_2c = t140;
        loc_30 = t141;
        loc_34 = t142;
    }
    else
    {
        edx = t136;
    E_101f9d19:;
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 0u;
        l_2c.f_0 = 1u;
        t137 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
        l_30.f_0 = t137;
        l_34.f_0 = edx;
        eax = t137;
        loc_2c = 1u;
        loc_30 = t137;
        loc_34 = edx;
    }
E_101f9d5f:;
    *out_ebx = 0u;
    *out_ebp = arg3;
    t143 = ((XI_AT(-56) YkWindows_SetMapView(0u, self, 0u, loc_34, loc_30, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), loc_2c, (uint32_t)loc_2c >> 16, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t144 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    arg_0x1c = t144;
    d145 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x1c)) * ((double)g_1032ac88));
    ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d145);
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d145);
    *out_edx = t144;
    t146 = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t147 = (*out_edx);
    if (((uint8_t)((uint32_t)arg_0x18)) == 0u)
    {
        eax = t146;
        edx = t147;
    }
    else
    {
        eax = t146;
        edx = t147;
    E_101f9d98:;
        *(uint32_t *)&l_24 = 1u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t148 = ((XI_AT(-40) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)self, (*out_ebx), (*out_edx), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t149 = (*out_edx);
        eax = t148;
        edx = t149;
    }
E_101f9da1:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        YkWndMapMain_request_map_markers((struct o_101f93d0_0 *)self, out_ecx, out_edx, &pnx_callee_esi, (*out_eax));
    }
    t150 = (*out_edx);
    t151 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t152 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t153 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x18 = t151;
    d154 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * ((double)g_1032ac88));
    ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d154);
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d154);
    *out_eax = (uint32_t)t152 - (uint32_t)t153;
    *out_edx = t150;
    t155 = (uint32_t)YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t156 = (*out_edx);
    t157 = ((struct o_101f9a50_1 *)self)->a_0_148[0].f_14_2;
    l_c = (uint16_t)0u;
    l_a = (uint16_t)0u;
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_14_2 = (uint16_t)((uint16_t)((t157 & 0xffff00fcu) | (((t157 >> 8u) | 8u) << 8u)));
    t158 = g_105781f8;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    if (t158 == 0)
    {
        eax = t155;
        edx = ((((uint32_t)t156 & 0xffff0000u) | t157) & 0xffff00fcu) | (((uint32_t)((uint8_t)((t157 >> 8u) | 8u))) << 8u);
        edi = 0u;
    }
    else
    {
        eax = t155;
        ecx = t158;
        edx = ((((uint32_t)t156 & 0xffff0000u) | t157) & 0xffff00fcu) | (((uint32_t)((uint8_t)((t157 >> 8u) | 8u))) << 8u);
    E_101f9e01:;
        *out_eax = eax;
        *out_edx = edx;
        t159 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t160 = (*out_edx);
        if (((uint8_t)t159) == 0u)
        {
            eax = t159;
            edx = t160;
            edi = 0u;
        }
        else
        {
            edx = t160;
        E_101f9e0a:;
            *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&l_c);
            *out_edx = edx;
            t161 = (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_100872c0_v16 *)g_105781f8)->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
            t162 = (*out_edx);
            eax = t161;
            edx = t162;
            edi = l_6.f_0_4;
        }
    E_101f9e21:;
    }
E_101f9e25:;
    if (g_1057845c == 0)
    {
        goto L_101f9e4b;
    }
    ecx = g_1057845c;
E_101f9e2f:;
    *out_eax = eax;
    *out_edx = edx;
    t163 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t164 = (*out_edx);
    if (((uint8_t)t163) == 0u)
    {
        eax = t163;
        edx = t164;
        goto L_101f9e47;
    }
E_101f9e38:;
    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&l_c);
    eax = g_1057845c;
    ecx = ((struct o_1012e6d0_v172 *)g_1057845c)->a_0[0].f_8_4;
    edx = (uintptr_t)(&l_c);
L_101f9e6c:;
E_101f9e6c:;
    (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
L_101f9e71:;
E_101f9e71:;
L_101f9e75:;
E_101f9e75:;
    t166 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t167 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t168 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x18 = t166;
    d169 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * ((double)g_1032ac88)) * ((double)g_10331390));
    xi_fpush(pnx_st, pnx_top, d169);
    t170 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_1c_2 = (uint16_t)((uint16_t)t170);
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
    t171 = l_a;
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_1e_2 = (uint16_t)((uint16_t)((uint32_t)edi + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)t171)) - ((uint32_t)((int16_t)edi))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)t171)) - ((uint32_t)((int16_t)edi)))) >> 0x1fu)))) >> 1u))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)edi + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)t171)) - ((uint32_t)((int16_t)edi))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)t171)) - ((uint32_t)((int16_t)edi)))) >> 0x1fu)))) >> 1u));
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)t171)) - ((uint32_t)((int16_t)edi)))) >> 0x1fu);
    {
        pnx_callee_eax = (*out_eax);
        t172 = (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t173 = (*out_edx);
    {
        *out_ecx = self;
        t174 = YkWndMapMain_wraps_SetAlphaAuto(t172, out_ecx, out_edx);
    }
    eax = t174;
    goto L_101fa2f4;
L_101f9e47:;
E_101f9e47:;
L_101f9e4b:;
E_101f9e4b:;
    if (g_1062193c == 0)
    {
        goto L_101f9e75;
    }
    ecx = g_1062193c;
E_101f9e55:;
    *out_eax = eax;
    t165 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    if (((uint8_t)t165) == 0u)
    {
        goto L_101f9e71;
    }
    eax = t165;
E_101f9e5e:;
    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&l_c);
    ecx = (uintptr_t)((struct o_1012bd10_v218 *)g_1062193c)->f_8;
    edx = g_1062193c;
    goto L_101f9e6c;
L_101f9ed5:;
E_101f9ed5:;
    t106 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_102);
    *(uint32_t *)&l_24 = (uint32_t)t106;
    t107 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    *(uint32_t *)&l_28 = (uint32_t)t107;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) YkWndMapMain_Load(0u, self, t107, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t106, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = 1u;
    t108 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    l_30.f_0 = t108;
    t109 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
    l_34.f_0 = t109;
    *out_ebx = 0u;
    *out_ebp = arg3;
    t110 = ((XI_AT(-56) YkWindows_SetMapView(0u, self, 0u, t109, t108, t109, (*out_ebp), (*out_ebx), (*out_edi), t108, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), 1u, 1u >> 16, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t111 = (*out_edx);
    if (((uint8_t)((uint32_t)arg_0x18)) == 0u)
    {
        eax = t110;
        edx = t111;
    }
    else
    {
        eax = t110;
        edx = t111;
    E_101f9f0d:;
        *(uint32_t *)&l_24 = 1u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t112 = ((XI_AT(-40) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)self, (*out_ebx), (*out_edx), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
    }
E_101f9f16:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t114 = YkWndMapMain_request_map_markers((struct o_101f93d0_0 *)self, out_ecx, out_edx, &pnx_callee_esi, (*out_eax));
    }
    t115 = (*out_edx);
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
    *out_ebx = 0u;
    *out_edx = t115;
    {
        pnx_callee_eax = (*out_eax);
        t116 = (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t117 = (*out_edx);
    t118 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
    *(uint32_t *)&l_24 = (uint32_t)t118;
    t119 = YkWindows_GetEntryCode(t118);
    if (t119 == 0x180u)
    {
        eax = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    E_101f9f95:;
        t127 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)eax));
        arg_0x18 = t127;
        d128 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * ((double)g_1032ac88));
        ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d128);
        ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d128);
        YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    }
    else
    {
        eax = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    E_101f9f4a:;
        t120 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)eax));
        t121 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        arg_0x18 = t120;
        d122 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x18)) * ((double)g_1032ac88)) * ((double)g_1033a910));
        ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d122);
        ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d122);
        *out_eax = t120;
        *out_edx = (uint32_t)t121 - (uint32_t)eax;
        t123 = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
        t124 = (*out_edx);
        *(uint32_t *)&l_24 = 0u;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = arg3;
        t125 = (YkWndMapMain_SetKind((struct o_101fad70_0 *)self, 0u, t123, t124, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t126 = (*out_edx);
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 1u;
        l_2c.f_0 = (uintptr_t)(&g_10384ff4);
        *out_ebx = 0u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10384ff4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_101fa075:;
E_101fa075:;
    if (((struct o_10123060_v9 *)g_1066388c)->f_8 == 0)
    {
        eax = ((struct o_10123060_v9 *)g_1066388c)->f_8;
    }
    else
    {
        eax = ((struct o_10123060_v9 *)g_1066388c)->f_8;
    E_101fa085:;
        ((struct o_1008db40_v808 *)eax)->f_34 = (uint32_t)(((struct o_1008db40_v808 *)eax)->f_34 | 1u);
    }
    goto L_101fa2f4;
L_101f9fc0:;
E_101f9fc0:;
    t88 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_102);
    *(uint32_t *)&l_24 = (uint32_t)t88;
    t89 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    *(uint32_t *)&l_28 = (uint32_t)t89;
    *out_edx = t89;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) YkWndMapMain_Load(0u, self, t89, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t88, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t90 = (*out_edx);
    *(uint32_t *)&l_24 = 1u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = 1u;
    t91 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    l_30.f_0 = t91;
    t92 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
    l_34.f_0 = t92;
    *out_ebx = 0u;
    *out_ebp = arg3;
    t93 = ((XI_AT(-56) YkWindows_SetMapView(0u, self, 1u, t92, t91, t91, (*out_ebp), (*out_ebx), (*out_edi), t90, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), 1u, 1u >> 16, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t94 = (*out_edx);
    if (((uint8_t)((uint32_t)arg_0x18)) == 0u)
    {
        eax = t93;
        edx = t94;
    }
    else
    {
        eax = t93;
        edx = t94;
    E_101f9ff9:;
        *(uint32_t *)&l_24 = 1u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t95 = ((XI_AT(-40) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)self, (*out_ebx), (*out_edx), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t96 = (*out_edx);
        eax = t95;
        edx = t96;
    }
E_101fa002:;
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t97 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t98 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t99 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x18 = t97;
    d100 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * ((double)g_1032ac88));
    ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d100);
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d100);
    *out_eax = t97;
    t101 = (uint32_t)YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t102 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->a_0_148[0].f_22_2);
    t103 = ((struct o_101f9a50_1 *)self)->a_0_148[0].f_20_2;
    arg_0x18 = t102;
    t104 = (uint32_t)arg_0x18;
    ((struct o_101f9a50_1 *)self)->a_0_148[0].f_14_1 = (uint8_t)(((struct o_101f9a50_1 *)self)->a_0_148[0].f_14_1 & 0xfcu);
    arg_0x18 = (uint32_t)((int16_t)t103);
    l_24 = (float)((float)((double)((float)((double)((int32_t)t104)))));
    d105 = (double)((float)((double)((int32_t)((uint32_t)arg_0x18))));
    l_28 = (float)((float)d105);
    YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, 0u, cow_f2bits(d105), cow_f2bits((double)((float)((double)((int32_t)t104)))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    arg_0x10 = 8u;
    goto L_101fa075;
L_101fa08e:;
E_101fa08e:;
    arg_0x18 = (((uint32_t)arg_0x18) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
    ((struct o_101f9a50_1 *)self)->f_10c = (uint8_t)(((uint8_t)eax) == 0u);
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
    arg_0x14 = (arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    arg_0x1c = (((uint32_t)arg_0x1c) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
L_101fa0ab:;
E_101fa0ab:;
    t30 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_102);
    *(uint32_t *)&l_24 = (uint32_t)t30;
    t31 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
    *(uint32_t *)&l_28 = (uint32_t)t31;
    *out_eax = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-44) YkWndMapMain_Load(0u, self, t31, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
    *(uint32_t *)&l_24 = (uint32_t)t34;
    *out_ecx = t33;
    *out_edx = t34;
    t35 = YkWindows_GetEntryCode(t34);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0x180u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
    E_101fa149:;
        if (eax != 0x17fu)
        {
        E_101fa159:;
            *(uint32_t *)&l_24 = (uint32_t)eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t47 = (Acter_TestFlagBit(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            ((struct o_101f9a50_1 *)self)->f_a46 = (uint8_t)((uint8_t)t47);
            eax = t47;
        }
        else
        {
        E_101fa150:;
            ((struct o_101f9a50_1 *)self)->f_a46 = (uint8_t)1u;
        }
    E_101fa168:;
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 1u;
        t48 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f9a50_1 *)self)->f_a46;
        l_2c.f_0 = t48;
        t49 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
        l_30.f_0 = t49;
        t50 = *(uint32_t *)&((struct o_101f9a50_1 *)self)->f_fc;
        l_34.f_0 = t50;
        *out_ebx = 0u;
        *out_ebp = arg3;
        ((XI_AT(-56) YkWindows_SetMapView(0u, self, 0u, t50, t49, t48, (*out_ebp), (*out_ebx), (*out_edi), t50, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), t48, (uint32_t)t48 >> 16, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t51 = (*out_edx);
        t52 = arg_0x8;
        *(uint32_t *)&l_24 = (uint32_t)t52;
        *out_eax = t52;
        *out_edx = t51;
        t53 = ((XI_AT(-40) YkWndMapMain_ActorGroup((struct o_101f7db0_0 *)self, t52, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t54 = (*out_edx);
        *(uint32_t *)&l_24 = 0u;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = arg3;
        t55 = (YkWndMapMain_SetKind((struct o_101fad70_0 *)self, 0u, t53, t54, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t56 = (*out_edx);
        if (((uint8_t)((uint32_t)arg_0x18)) != 0u)
        {
            eax = t55;
            edx = t56;
            goto L_101fa1a6;
        }
        eax = t55;
        edx = t56;
    E_101fa1a2:;
        if (arg3 != 0)
        {
            goto L_101fa1af;
        }
    L_101fa1a6:;
    E_101fa1a6:;
        *(uint32_t *)&l_24 = 1u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t57 = ((XI_AT(-40) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)self, (*out_ebx), (*out_edx), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    L_101fa1af:;
    E_101fa1af:;
        if (((struct o_101f9a50_1 *)self)->f_a46 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f9a50_1 *)self)->f_a46;
        E_101fa1c2:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                pnx_callee_esi = (*out_esi);
                t60 = ((XI_AT(-36) YkWndMapMain_fn_101f9370((struct o_101f9370_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            eax = t60;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101f9a50_1 *)self)->f_a46;
        E_101fa1bb:;
            *out_eax = eax;
            {
                pnx_callee_esi = (*out_esi);
                t59 = YkWndMapMain_request_map_markers((struct o_101f93d0_0 *)self, out_ecx, out_edx, &pnx_callee_esi, (*out_eax));
            }
            eax = t59;
        }
    E_101fa1c7:;
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 0u;
        l_2c.f_0 = 1u;
        l_30.f_0 = 1u;
        t61 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        l_34.f_0 = t61;
        *out_eax = eax;
        *out_edx = t61;
        t62 = (XI_AT(-56) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t61, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t63 = (*out_edx);
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 1u;
        l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
        *out_ebx = 0u;
        *out_edx = t63;
        {
            pnx_callee_eax = (*out_eax);
            t64 = (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t65 = (*out_edx);
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 1u;
        l_2c.f_0 = (uintptr_t)(&g_1038502c);
        *out_ebx = 0u;
        *out_edx = t65;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038502c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t66 = (*out_edx);
        if (((uint8_t)((uint32_t)arg_0x1c)) != 0u)
        {
            edx = t66;
        E_101fa20b:;
            t67 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
            t68 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
            t69 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
            arg_0x18 = t67;
            d70 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * ((double)g_1032ac88));
            ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d70);
            ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d70);
            YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
        }
    }
    else
    {
        eax = t35;
        edx = t37;
    E_101fa0d8:;
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 1u;
        l_2c.f_0 = 1u;
        t38 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->f_100);
        l_30.f_0 = t38;
        l_34.f_0 = edx;
        *out_ebx = 0u;
        *out_ebp = arg3;
        ((XI_AT(-56) YkWindows_SetMapView(0u, self, 0u, edx, t38, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), 1u, 1u >> 16, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t39 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        t40 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t41 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        arg_0x18 = t39;
        d42 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x18)) * ((double)g_1032ac88));
        ((struct o_101f9a50_1 *)self)->f_68_4 = (float)((float)d42);
        ((struct o_101f9a50_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d42);
        *out_eax = t39;
        t43 = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 0u;
        l_2c.f_0 = 1u;
        l_30.f_0 = 1u;
        t44 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        l_34.f_0 = t44;
        *out_edx = t44;
        t45 = (XI_AT(-56) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t44, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t46 = (*out_edx);
        *(uint32_t *)&l_24 = 0u;
        *(uint32_t *)&l_28 = 1u;
        l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
        *out_ebx = 0u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_101fa236:;
    t71 = (uint32_t)((int16_t)((struct o_101f9a50_1 *)self)->a_0_148[0].f_22_2);
    t72 = ((struct o_101f9a50_1 *)self)->a_0_148[0].f_20_2;
    arg_0x18 = t71;
    t73 = arg_0x18;
    arg_0x18 = (uint32_t)((int16_t)t72);
    l_24 = (float)((float)((double)((float)((double)((int32_t)t73)))));
    d74 = (double)((float)((double)((int32_t)((uint32_t)arg_0x18))));
    l_28 = (float)((float)d74);
    *out_eax = (uint32_t)((int16_t)t72);
    *out_edx = t71;
    t75 = YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, 0u, cow_f2bits(d74), cow_f2bits((double)((float)((double)((int32_t)t73)))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t76 = (*out_edx);
    if (g_10663884 == 0)
    {
        eax = t75;
        ecx = (uintptr_t)g_10663884;
        edx = t76;
    }
    else
    {
        eax = t75;
        ecx = (uintptr_t)g_10663884;
        edx = t76;
    E_101fa269:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            t77 = ((XI_AT(-36) YkWndMapMenu_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)((struct x_menu_lnowin *)ecx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t78 = (*out_edx);
        eax = t77;
        ecx = (uintptr_t)g_10663884;
        edx = t78;
    }
E_101fa274:;
    if (((uint8_t)arg_0x14) != 0u)
    {
    E_101fa27a:;
        if (g_1066389c == 0)
        {
            eax = g_1066389c;
            goto L_101fa2ab;
        }
        eax = g_1066389c;
    E_101fa283:;
        *out_eax = eax;
        *out_edx = edx;
        t79 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)eax, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t80 = (*out_edx);
        if (((uint8_t)t79) == 0u)
        {
            eax = t79;
            edx = t80;
            goto L_101fa2a5;
        }
        eax = t79;
    E_101fa28e:;
        *(uint32_t *)&l_24 = 0u;
        t81 = *(uint32_t *)&((struct o_101f8950_v51 *)g_1066389c)->f_8;
        *(uint32_t *)&l_28 = (uint32_t)t81;
        *out_eax = eax;
        t82 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t81, 0u, t81, out_edx);
        eax = t82;
    }
    goto L_101fa2f4;
L_101fa2a5:;
E_101fa2a5:;
    ecx = (uintptr_t)g_10663884;
L_101fa2ab:;
E_101fa2ab:;
    if (ecx != 0)
    {
    E_101fa2af:;
        *out_eax = eax;
        *out_edx = edx;
        t83 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t84 = (*out_edx);
        if (((uint8_t)t83) == 0u)
        {
            eax = t83;
        }
        else
        {
            edx = t84;
        E_101fa2b8:;
            *(uint32_t *)&l_24 = 0u;
            t85 = *(uint32_t *)&g_10663884->f_8;
            *(uint32_t *)&l_28 = (uint32_t)t85;
            *out_eax = (uintptr_t)g_10663884;
            t86 = (uintptr_t)g_10663884;
            t87 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t85, 0u, edx, out_edx);
            eax = t87;
        }
    }
    goto L_101fa2f4;
L_101fa2ce:;
E_101fa2ce:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = ((XI_AT(-36) YkWndMapMain_load_shapes((struct o_101fb1b0_0 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t26 = (*out_edx);
    *(uint32_t *)&l_24 = 0u;
    *(uint32_t *)&l_28 = 1u;
    l_2c.f_0 = (uintptr_t)(&g_1035d2c0);
    *out_ebx = 0u;
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-48) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035d2c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_edx);
    *(uint32_t *)&l_24 = 0xc28c0000u;
    *(uint32_t *)&l_28 = 0u;
    t29 = YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, 0u, 0u, 0xc28c0000u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    eax = t29;
    goto L_101fa2f4;
L_101fa375:;
E_101fa375:;
    if (((struct o_101f9a50_1 *)self)->f_10a == 0u)
    {
    E_101fa37d:;
        ((struct o_100231c0_0 *)eax)->f_30 = (uint8_t)(((struct o_100231c0_0 *)eax)->f_30 & 0xfbu);
    }
E_101fa381:;
    if (arg3 == 0)
    {
        goto L_101fa38c;
    }
E_101fa385:;
    if (arg3 == 5u)
    {
        goto L_101fa38c;
    }
E_101fa38a:;
L_101fa3c5:;
E_101fa3c5:;
    if (arg3 == 1u)
    {
        goto L_101fa3cf;
    }
E_101fa3ca:;
    if (arg3 != 2u)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_101fa3d8;
    }
L_101fa3cf:;
E_101fa3cf:;
    (*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_86 = (uint8_t)0u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_101fa3d8:;
E_101fa3d8:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_101fa38c:;
E_101fa38c:;
    (*(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_7c = (uintptr_t)c_101faff0;
    t204 = *(struct o_101f9a50_v663 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t205 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
    ((struct o_101f9a50_1 *)self)->f_f6 = (uint16_t)5u;
    ((struct o_101f9a50_1 *)self)->f_f4 = (uint8_t)(t205 != 0);
    ((struct o_101f9a50_1 *)self)->f_f8 = (uint16_t)0u;
    t204->f_80 = self + 0xf4u;
    goto L_101fa3c5;
    return;
}

#undef free_ftol_10311c6c
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_6
#undef l_8
#undef l_a
#undef l_c
#undef l_d
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (XI_SP(a18) YkWndMapMain_Open(((a0) == 0x101f9a66u ? 1u : (a0) == 0x101f9a77u ? 2u : (a0) == 0x101f9a80u ? 3u : (a0) == 0x101f9a90u ? 4u : (a0) == 0x101f9aa2u ? 5u : (a0) == 0x101f9abcu ? 6u : (a0) == 0x101f9ac5u ? 7u : (a0) == 0x101f9accu ? 8u : (a0) == 0x101f9b87u ? 9u : (a0) == 0x101f9b9au ? 10u : (a0) == 0x101f9ba1u ? 11u : (a0) == 0x101f9ba5u ? 12u : (a0) == 0x101f9babu ? 13u : (a0) == 0x101f9bb9u ? 14u : (a0) == 0x101f9bd0u ? 15u : (a0) == 0x101f9be9u ? 16u : (a0) == 0x101f9bfeu ? 17u : (a0) == 0x101f9c0fu ? 18u : (a0) == 0x101f9c20u ? 19u : (a0) == 0x101f9c22u ? 20u : (a0) == 0x101f9c3eu ? 21u : (a0) == 0x101f9c45u ? 22u : (a0) == 0x101f9c61u ? 23u : (a0) == 0x101f9cc5u ? 24u : (a0) == 0x101f9cceu ? 25u : (a0) == 0x101f9cecu ? 26u : (a0) == 0x101f9d19u ? 27u : (a0) == 0x101f9d28u ? 28u : (a0) == 0x101f9d2fu ? 29u : (a0) == 0x101f9d38u ? 30u : (a0) == 0x101f9d47u ? 31u : (a0) == 0x101f9d5fu ? 32u : (a0) == 0x101f9d98u ? 33u : (a0) == 0x101f9da1u ? 34u : (a0) == 0x101f9e01u ? 35u : (a0) == 0x101f9e0au ? 36u : (a0) == 0x101f9e21u ? 37u : (a0) == 0x101f9e25u ? 38u : (a0) == 0x101f9e2fu ? 39u : (a0) == 0x101f9e38u ? 40u : (a0) == 0x101f9e47u ? 41u : (a0) == 0x101f9e4bu ? 42u : (a0) == 0x101f9e55u ? 43u : (a0) == 0x101f9e5eu ? 44u : (a0) == 0x101f9e6cu ? 45u : (a0) == 0x101f9e71u ? 46u : (a0) == 0x101f9e75u ? 47u : (a0) == 0x101f9ed5u ? 48u : (a0) == 0x101f9f0du ? 49u : (a0) == 0x101f9f16u ? 50u : (a0) == 0x101f9f4au ? 51u : (a0) == 0x101f9f95u ? 52u : (a0) == 0x101f9fc0u ? 53u : (a0) == 0x101f9ff9u ? 54u : (a0) == 0x101fa002u ? 55u : (a0) == 0x101fa075u ? 56u : (a0) == 0x101fa085u ? 57u : (a0) == 0x101fa08eu ? 58u : (a0) == 0x101fa0abu ? 59u : (a0) == 0x101fa0d8u ? 60u : (a0) == 0x101fa149u ? 61u : (a0) == 0x101fa150u ? 62u : (a0) == 0x101fa159u ? 63u : (a0) == 0x101fa168u ? 64u : (a0) == 0x101fa1a2u ? 65u : (a0) == 0x101fa1a6u ? 66u : (a0) == 0x101fa1afu ? 67u : (a0) == 0x101fa1bbu ? 68u : (a0) == 0x101fa1c2u ? 69u : (a0) == 0x101fa1c7u ? 70u : (a0) == 0x101fa20bu ? 71u : (a0) == 0x101fa236u ? 72u : (a0) == 0x101fa269u ? 73u : (a0) == 0x101fa274u ? 74u : (a0) == 0x101fa27au ? 75u : (a0) == 0x101fa283u ? 76u : (a0) == 0x101fa28eu ? 77u : (a0) == 0x101fa2a5u ? 78u : (a0) == 0x101fa2abu ? 79u : (a0) == 0x101fa2afu ? 80u : (a0) == 0x101fa2b8u ? 81u : (a0) == 0x101fa2ceu ? 82u : (a0) == 0x101fa2f4u ? 83u : (a0) == 0x101fa317u ? 84u : (a0) == 0x101fa31cu ? 85u : (a0) == 0x101fa375u ? 86u : (a0) == 0x101fa37du ? 87u : (a0) == 0x101fa381u ? 88u : (a0) == 0x101fa385u ? 89u : (a0) == 0x101fa38au ? 90u : (a0) == 0x101fa38cu ? 91u : (a0) == 0x101fa3c5u ? 92u : (a0) == 0x101fa3cau ? 93u : (a0) == 0x101fa3cfu ? 94u : (a0) == 0x101fa3d8u ? 95u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (a24), (a25), (a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33)))
