/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102203b0 */
#define XI_TYPED
#include "Draw_9KaCompassFv_native_102203b0.h"
#include "ActerBuff_DrawNearby_1021fce0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Camera_GetWrappedYaw_10220c20.h"
#include "GetMonsterName_1008a8e0.h"
#include "KaCompass_DrawTime_102201f0.h"
#include "KaCompass_SearchNearestYell_1021f030.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "MenuPanels_DrawPanelForActor_1021f410.h"
#include "MenuPanels_DrawStrongholdPanel_1021fe10.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiAtelBuff_IsCompassAct_10098210.h"
#include "XiEvent_IsIdOutsideList_100ad7c0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "get_font_by_index_101c8c30.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void Draw_9KaCompassFv_native(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(float *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-152)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100d59a0_1 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_104;
    struct o_100013c0_t3 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6146 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6146 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_10005a40_v6732 l_a0;
    float l_9c;
    struct o_1003e0d0_5 l_98;
    uintptr_t l_88;
    struct o_10005a40_v6146 l_84;
    uintptr_t l_80;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_78;
    uintptr_t l_6c;
    struct o_10005a40_v6146 l_68;
    uint32_t l_64;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100d59a0_1 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d121;
    double d122;
    double d123;
    double d125;
    double d129;
    double d130;
    double d131;
    double d138;
    double d143;
    double d16;
    double d165;
    double d166;
    double d17;
    double d170;
    double d171;
    double d172;
    double d173;
    double d174;
    double d175;
    double d176;
    double d177;
    double d182;
    double d188;
    double d202;
    double d210;
    double d211;
    double d214;
    double d215;
    double d216;
    double d217;
    double d222;
    double d228;
    double d23;
    double d24;
    double d37;
    double d41;
    double d51;
    double d55;
    double d65;
    double d69;
    double d78;
    double d82;
    double d92;
    double d94;
    double d95;
    double d96;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_64;
    uintptr_t loc_80;
    uintptr_t loc_88;
    double loc_88_f;
    double loc_94_f;
    double loc_98_f;
    double loc_9c_f;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uintptr_t loc_b8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t12;
    uint32_t t124;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t13;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uint32_t t139;
    uintptr_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t144;
    uintptr_t t145;
    uint32_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t167;
    uintptr_t t168;
    uint32_t t169;
    uintptr_t t178;
    uintptr_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t183;
    uintptr_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t212;
    uint32_t t213;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t223;
    uintptr_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t229;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t240;
    uintptr_t t241;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t93;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ac.f_0;
            in_esi = l_a8.f_0;
            in_ebp = l_a4.f_0;
            in_ebx = l_a0.f_0;
            *out_ebp = l_a4.f_0;
            *out_ebx = l_a0.f_0;
            *out_edi = l_ac.f_0;
            *out_esi = l_a8.f_0;
            goto E_102203c5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102203cc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102203d3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102203de;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102203f9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102203fd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220406;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220411;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220416;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_9c_f = l_9c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220450;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_9c_f = l_9c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220458;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_9c_f = l_9c;
            goto E_10220465;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_9c_f = l_9c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1022046f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_9c_f = l_9c;
            goto E_10220473;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022047c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220485;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102204b1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_102204bf;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102204f4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102204fe;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220531;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022053f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022054b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220557;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220561;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220584;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220592;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022059e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102205aa;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102205b4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102205d7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102205e5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102205f1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102205fd;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220607;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022062a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220638;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220644;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220650;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022065a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220663;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220688;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220696;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102206a0;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102206aa;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102206b4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102206c4;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102206d5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102206e6;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            loc_80 = l_80;
            loc_64 = l_64;
            goto E_102206ec;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            loc_80 = l_80;
            loc_64 = l_64;
            goto E_102206fb;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            loc_80 = l_80;
            loc_64 = l_64;
            goto E_1022070e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220717;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_1022071f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220729;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220737;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_1022073b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220748;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220756;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102207c9;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102207e0;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102207f6;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102207fd;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022082f;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_10220831;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1022084a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220877;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1022087b;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_1022087d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_10220882;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_1022088c;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208a1;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208a6;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208ad;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208b2;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208bb;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208c2;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208c9;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208d4;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208de;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_102208e3;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102208f6;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220909;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220919;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220927;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_10220931;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            goto E_10220939;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            loc_80 = l_80;
            loc_64 = l_64;
            goto E_1022093d;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_88_f = *(float *)&l_88;
            loc_80 = l_80;
            loc_64 = l_64;
            goto E_1022094d;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022095a;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022095f;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_88 = l_88;
            goto E_1022096b;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_88 = l_88;
            goto E_10220974;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_1022097b;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220988;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1022099d;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102209a6;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102209ad;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102209b9;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102209c7;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102209d8;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220a23;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220a57;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220a73;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220a96;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220aa2;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220aa4;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_98_f = l_98.f_0;
            loc_94_f = ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            goto E_10220aa6;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220ab9;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_88 = l_88;
            goto E_10220aca;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220adb;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_9c_f = l_9c;
            goto E_10220af0;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220af7;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10220b04;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220b19;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220b22;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220b29;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220b35;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220b43;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220b54;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220b8c;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220ba8;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220bcb;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10220bd7;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220beb;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10220bf7;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220c00;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_9c_f = l_9c;
            goto E_10220c03;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10220c0c;
        default:
            break;
    }
    l_a0.f_0 = in_ebx;
    l_a4.f_0 = in_ebp;
    l_a8.f_0 = in_esi;
    l_ac.f_0 = in_edi;
    l_6c = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-176) MenuPanels_DrawPanelForActor(self, (*out_ebp), (*out_ebx), self, (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102203c5:;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((XI_AT(-176) ActerBuff_DrawNearby((struct o_1021fce0_0 *)self, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_102203cc:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-176) MenuPanels_DrawStrongholdPanel((void *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102203d3:;
    if (((struct o_102203b0_1 *)self)->f_d == 0u)
    {
        goto L_10220c0c;
    }
E_102203de:;
    t8 = (uint32_t)((int16_t)((struct o_102203b0_1 *)self)->f_28);
    l_68.f_0 = t8;
    t9 = ((uint32_t)((int16_t)((struct o_102203b0_1 *)self)->f_2a)) - ((uint32_t)((int16_t)((struct o_102203b0_1 *)self)->f_2c));
    l_84.f_0 = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = ((struct o_102203b0_1 *)self)->f_2c;
    t11 = XiEvent_IsIdOutsideList((uint32_t)((int16_t)t10));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t9;
    edi = t8;
E_102203f9:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10220411;
    }
E_102203fd:;
    l_b0.f_0 = esi;
    l_b4.f_0 = edi;
    *out_ebx = self;
    ((XI_AT(-184) KaCompass_DrawTime(0u, (struct o_102201f0_1 *)self, edi, esi, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_zf, (*out_ebx), (*out_edi), (struct o_102201f0_14 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10220406:;
    *out_ebx = l_a0.f_0;
    *out_esi = l_a8.f_0;
    *out_edi = l_ac.f_0;
    *out_ebp = l_a4.f_0;
    return;
L_10220411:;
E_10220411:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_ac.f_0 = l_ac.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = Camera_GetWrappedYaw(0u, ((void *)ecx), (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    }
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    eax = t14;
    edx = t15;
    x0 = d16;
E_10220416:;
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((struct o_102203b0_1 *)self)->f_24)) * ((double)g_1032df98)) + xi_fr(pnx_fcw, ((double)((struct o_102203b0_1 *)self)->f_24) * ((double)g_103295d8))) + x0);
    l_9c = (float)((float)((double)((float)d17)));
    if ((xi_fsw((double)((float)d17), (double)g_1032df98, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)((float)d17), (double)g_1032df98, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        loc_9c_f = (double)((float)d17);
        x0 = (double)((float)d17);
        goto L_10220458;
    }
    eax = xi_fsw((double)((float)d17), (double)g_1032df98, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    x0 = (double)((float)d17);
E_10220450:;
    x0 = xi_fr(pnx_fcw, x0 - ((double)g_1032df90));
L_1022046f:;
E_1022046f:;
    l_9c = (float)((float)((double)((float)x0)));
    loc_9c_f = (double)((float)x0);
L_10220473:;
E_10220473:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1022047c:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_10220485:;
    t22 = *(uint32_t *)&l_9c;
    d23 = xi_fr(pnx_fcw, ((double)((struct o_102203b0_1 *)self)->f_30) * ((double)((struct o_102203b0_1 *)self)->f_24));
    l_b0.f_0 = t22;
    d24 = xi_fr(pnx_fcw, d23 * ((double)g_1032df40));
    ((struct o_10005a40_v6653 *)&l_40.f_28)->f_0 = (float)((float)((double)((float)d24)));
    ((struct o_10005a40_v6653 *)&l_40.f_14)->f_0 = (float)((float)((double)((float)d24)));
    l_40.f_0 = (float)((float)((double)((float)d24)));
    *out_eax = eax;
    *out_edx = edx;
    t25 = (XI_AT(-180) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t22), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t26 = (uint32_t)(*out_edx);
    eax = t25;
    edx = t26;
E_102204b1:;
    l_b0.f_0 = 0xbf8cbe4cu;
    *out_eax = eax;
    *out_edx = edx;
    t27 = (XI_AT(-180) matrix44_rotate_x((void *)(&l_40), xi_as_f32(0xbf8cbe4cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t28 = (uint32_t)(*out_edx);
    eax = t27;
    edx = t28;
E_102204bf:;
    l_b0.f_0 = 0u;
    t29 = (((struct o_102203b0_1 *)self)->f_20 << 0x18u) + 0x808080u;
    l_b4.f_0 = t29;
    esi = (uintptr_t)(&l_40);
    edi = (uintptr_t)(&l_f4);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t30 = l_84.f_0;
    l_f8.f_0 = t30;
    t31 = l_68.f_0;
    l_fc.f_0 = t31;
    l_100.f_0 = 0u;
    l_104.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t32 = (uintptr_t)Menu_GetTableEntry(1u, 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    ebp = t29;
    esi = t30;
    edi = t31;
E_102204f4:;
    XI_CALL_AT(-172, (uintptr_t)c_1011ff70, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)eax, (uintptr_t)(*out_edx), 20u, (uintptr_t)l_fc.f_0, (uintptr_t)l_f8.f_0, (uintptr_t)l_f4.f_0, (uintptr_t)l_f0.f_0, (uintptr_t)l_ec.f_0, (uintptr_t)l_e8.f_0, (uintptr_t)l_e4.f_0, (uintptr_t)l_e0.f_0, (uintptr_t)l_dc.f_0, (uintptr_t)l_d8.f_0, (uintptr_t)l_d4.f_0, (uintptr_t)l_d0.f_0, (uintptr_t)l_cc.f_0, (uintptr_t)l_c8.f_0, (uintptr_t)l_c4.f_0, (uintptr_t)l_c0.f_0, (uintptr_t)l_bc.f_0, (uintptr_t)l_b8.f_0, (uintptr_t)l_b4.f_0, (uintptr_t)0u);
E_102204fe:;
    l_b0.f_0 = (uintptr_t)(&l_98);
    l_b4.f_0 = (uintptr_t)(&l_7c);
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_98.p_c)->f_0 = 0x3f800000u;
    *(uint32_t *)&l_98.f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = 0x430c0000u;
    *out_eax = (uintptr_t)(&l_7c);
    *out_edx = (uintptr_t)(&l_98);
    t34 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_10220531:;
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_b8.f_0 = ebp;
    *out_ecx = ecx;
    *out_edx = edx;
    d37 = (double)l_78.f_0;
    xi_fpush(pnx_st, pnx_top, d37);
    t38 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_1022053f:;
    l_bc.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
    *out_ecx = ecx;
    *out_edx = edx;
    d41 = (double)l_7c.f_0;
    xi_fpush(pnx_st, pnx_top, d41);
    t42 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1022054b:;
    l_c0.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_c4.f_0 = 4u;
    l_c8.f_0 = 1u;
    *out_eax = (uint32_t)eax + (uint32_t)edi;
    *out_edx = edx;
    t45 = (uintptr_t)Menu_GetTableEntry(1u, 4u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10220557:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (XI_AT(-196) YmMenuShape_Draw(0u, eax, l_b4.f_0, l_c0.f_0, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t47;
E_10220561:;
    l_b0.f_0 = (uintptr_t)(&l_98);
    l_b4.f_0 = (uintptr_t)(&l_7c);
    *(uint32_t *)&l_98.f_0 = 0xc30c0000u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_7c);
    t48 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_10220584:;
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_b8.f_0 = ebp;
    *out_ecx = ecx;
    *out_edx = edx;
    d51 = (double)l_78.f_0;
    xi_fpush(pnx_st, pnx_top, d51);
    t52 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t53 = (*out_ecx);
    t54 = (uint32_t)(*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_10220592:;
    l_bc.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
    *out_ecx = ecx;
    *out_edx = edx;
    d55 = (double)l_7c.f_0;
    xi_fpush(pnx_st, pnx_top, d55);
    t56 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t57 = (*out_ecx);
    t58 = (uint32_t)(*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_1022059e:;
    l_c0.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_c4.f_0 = 1u;
    l_c8.f_0 = 1u;
    *out_eax = (uint32_t)eax + (uint32_t)edi;
    *out_edx = edx;
    t59 = (uintptr_t)Menu_GetTableEntry(1u, 1u);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_102205aa:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-196) YmMenuShape_Draw(0u, eax, l_b4.f_0, l_c0.f_0, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t61 = (*out_edx);
    edx = t61;
E_102205b4:;
    l_b0.f_0 = (uintptr_t)(&l_98);
    l_b4.f_0 = (uintptr_t)(&l_7c);
    *(uint32_t *)&l_98.f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = 0xc30c0000u;
    *out_eax = (uintptr_t)(&l_98);
    *out_edx = edx;
    t62 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_102205d7:;
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_b8.f_0 = ebp;
    *out_ecx = ecx;
    *out_edx = edx;
    d65 = (double)l_78.f_0;
    xi_fpush(pnx_st, pnx_top, d65);
    t66 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t67 = (*out_ecx);
    t68 = (uint32_t)(*out_edx);
    eax = t66;
    ecx = t67;
    edx = t68;
E_102205e5:;
    l_bc.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
    *out_ecx = ecx;
    *out_edx = edx;
    d69 = (double)l_7c.f_0;
    xi_fpush(pnx_st, pnx_top, d69);
    t70 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t71 = (*out_ecx);
    t72 = (uint32_t)(*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_102205f1:;
    l_c0.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_c4.f_0 = 3u;
    l_c8.f_0 = 1u;
    *out_eax = (uint32_t)eax + (uint32_t)edi;
    *out_edx = edx;
    t73 = (uintptr_t)Menu_GetTableEntry(1u, 3u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_102205fd:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-196) YmMenuShape_Draw(0u, eax, l_b4.f_0, l_c0.f_0, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10220607:;
    l_b0.f_0 = (uintptr_t)(&l_98);
    l_b4.f_0 = (uintptr_t)(&l_7c);
    *(uint32_t *)&l_98.f_0 = 0x430c0000u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = 0u;
    *out_eax = (uintptr_t)(&l_7c);
    *out_edx = (uintptr_t)(&l_98);
    t75 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_1022062a:;
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_b8.f_0 = ebp;
    *out_ecx = ecx;
    *out_edx = edx;
    d78 = (double)l_78.f_0;
    xi_fpush(pnx_st, pnx_top, d78);
    t79 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t80 = (*out_ecx);
    t81 = (uint32_t)(*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
E_10220638:;
    l_bc.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
    *out_ecx = ecx;
    *out_edx = edx;
    d82 = (double)l_7c.f_0;
    xi_fpush(pnx_st, pnx_top, d82);
    t83 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t84 = (*out_ecx);
    t85 = (uint32_t)(*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_10220644:;
    l_c0.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    l_c4.f_0 = 2u;
    l_c8.f_0 = 1u;
    *out_eax = (uint32_t)eax + (uint32_t)edi;
    *out_edx = edx;
    t86 = (uintptr_t)Menu_GetTableEntry(1u, 2u);
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
E_10220650:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t88 = (XI_AT(-196) YmMenuShape_Draw(0u, eax, l_b4.f_0, l_c0.f_0, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_1022065a:;
    *out_eax = eax;
    *out_edx = edx;
    t90 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_10220663:;
    d92 = (double)((struct o_102203b0_1 *)self)->f_24;
    t93 = *(uint32_t *)&l_9c;
    l_b0.f_0 = t93;
    d94 = (double)((float)xi_fr(pnx_fcw, d92 + d92));
    ((struct o_10005a40_v6653 *)&l_40.f_28)->f_0 = (float)((float)d94);
    d95 = (double)((float)xi_fr(pnx_fcw, d92 + d92));
    ((struct o_10005a40_v6653 *)&l_40.f_14)->f_0 = (float)((float)d95);
    d96 = (double)((float)xi_fr(pnx_fcw, d92 + d92));
    l_40.f_0 = (float)((float)d96);
    *out_eax = eax;
    *out_edx = edx;
    t97 = (XI_AT(-180) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t93), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t98 = (uint32_t)(*out_edx);
    eax = t97;
    edx = t98;
E_10220688:;
    l_b0.f_0 = 0xbf8cbe4cu;
    *out_eax = eax;
    *out_edx = edx;
    t99 = (XI_AT(-180) matrix44_rotate_x((void *)(&l_40), xi_as_f32(0xbf8cbe4cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_10220696:;
    *out_eax = eax;
    *out_edx = edx;
    t101 = (XI_AT(-176) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_102206a0:;
    if (eax != 0)
    {
        esi = eax;
    E_102206aa:;
        *out_eax = eax;
        t103 = XI_CALL_AT(-172, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
        eax = t103;
    E_102206b4:;
        *(uint32_t *)&l_60.f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
        *out_eax = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
        t104 = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
        t105 = XI_CALL_AT(-172, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
        eax = t105;
    E_102206c4:;
        t106 = *(uint32_t *)&((struct o_10020ba0_v534 *)eax)->f_4;
        *(uint32_t *)&l_5c.f_0 = t106;
        *out_eax = t106;
        t107 = XI_CALL_AT(-172, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
        eax = t107;
    E_102206d5:;
        t108 = *(uint32_t *)&((struct o_10036c70_v370 *)eax)->f_8;
        *(uint32_t *)&l_58.f_0 = t108;
        *out_edx = *((uintptr_t *)esi);
        t109 = *((uintptr_t *)esi);
        XI_CALL_AT(-172, (uintptr_t)(*(uint32_t *)((unsigned char *)t109 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
        t110 = (*out_edx);
        edx = t110;
    E_102206e6:;
        l_64 = 0u;
        eax = 0u;
        ebx = self;
        loc_64 = 0u;
        loc_80 = l_80;
        loc_98_f = (double)l_98.f_0;
        loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
        loc_9c_f = (double)l_9c;
    L_102206ec:;
    E_102206ec:;
        if (eax != (uint32_t)((int16_t)g_10485f7a.f_0_2))
        {
        E_102206fb:;
            t111 = g_10480af0.a_0[(int32_t)((uint32_t)eax)];
            l_80 = t111;
            if (g_10480af0.a_0[(int32_t)((uint32_t)eax)] == 0)
            {
                loc_80 = t111;
            }
            else
            {
                ebp = t111;
                loc_80 = t111;
            E_1022070e:;
                l_b0.f_0 = 0u;
                t112 = XiAtelBuff_IsCompassAct((struct o_10098210_0 *)((struct o_1008db40_v732 *)ebp), 0u, eax, edx, out_ecx, out_edx);
                t113 = (*out_ecx);
                t114 = (*out_edx);
                eax = t112;
                ecx = t113;
                edx = t114;
            E_10220717:;
                if (((uint8_t)eax) == 0u)
                {
                    loc_98_f = (double)l_98.f_0;
                    loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                    loc_9c_f = (double)l_9c;
                }
                else
                {
                E_1022071f:;
                    if (((struct o_1004e8d0_v14810 *)ebp)->f_a0 == 0u)
                    {
                        eax = ((struct o_1004e8d0_v14810 *)ebp)->f_a0;
                        goto L_10220748;
                    }
                    eax = ((struct o_1004e8d0_v14810 *)ebp)->f_a0;
                E_10220729:;
                    if (((int8_t)((struct o_100575a0_v1090 *)eax)->f_b2) < 0)
                    {
                        loc_98_f = (double)l_98.f_0;
                        loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                        loc_9c_f = (double)l_9c;
                        goto L_10220939;
                    }
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100575a0_v1090 *)eax)->f_b2;
                E_10220737:;
                    if (eax == 0)
                    {
                        goto L_10220748;
                    }
                E_1022073b:;
                    if (((struct o_102203b0_v1345 *)eax)->f_b3 & 1u)
                    {
                        loc_98_f = (double)l_98.f_0;
                        loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                        loc_9c_f = (double)l_9c;
                        goto L_10220939;
                    }
                L_10220748:;
                E_10220748:;
                    if (((struct o_10083430_v295 *)ebp)->f_1d0 == 0)
                    {
                        loc_98_f = (double)l_98.f_0;
                        loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                        loc_9c_f = (double)l_9c;
                    }
                    else
                    {
                        ebx = ((struct o_10083430_v295 *)ebp)->f_1d0;
                    E_10220756:;
                        d115 = xi_fr(pnx_fcw, ((double)l_60.f_0) - ((double)((struct o_1003e0d0_v15 *)ebp)->f_4));
                        l_98.f_0 = (float)((float)((double)((float)d115)));
                        d116 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_58.f_0) - ((double)((struct o_1003e0d0_v15 *)ebp)->f_c)) * ((double)g_1032a3f0));
                        ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = (float)((float)((double)((float)d116)));
                        d117 = (double)((struct o_10005a40_v6653 *)&l_98.p_8)->f_0;
                        d118 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d116)) * ((double)((float)d116))) + xi_fr(pnx_fcw, ((double)((float)d115)) * ((double)((float)d115)))) + xi_fr(pnx_fcw, d117 * d117)))));
                        l_9c = (float)((float)d118);
                        d119 = xi_fr(pnx_fcw, ((double)l_5c.f_0) - ((double)((struct o_1003e0d0_v15 *)ebp)->f_8));
                        d120 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d119 * d119))));
                        *(float *)&l_88 = (float)((float)d120);
                        d121 = (double)((struct o_n23268 *)l_6c)->f_34;
                        if ((xi_fsw(d118, d121, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                        {
                            edx = l_6c;
                            loc_98_f = (double)((float)d115);
                            loc_94_f = (double)((float)d116);
                            loc_9c_f = d118;
                        }
                        else
                        {
                            eax = xi_fsw(d118, d121, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            edx = l_6c;
                            loc_98_f = (double)((float)d115);
                            loc_94_f = (double)((float)d116);
                            loc_9c_f = d118;
                            loc_88_f = d120;
                        E_102207c9:;
                            if ((xi_fsw(loc_88_f, (double)g_1032a3a0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(loc_88_f, (double)g_1032a3a0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            E_102207e0:;
                                d122 = xi_fr(pnx_fcw, loc_9c_f - ((double)((struct o_10046070_v340 *)edx)->f_38));
                                if (!(d122 <= ((double)g_103295d8)))
                                {
                                    edi = (uintptr_t)((struct o_10046070_v340 *)edx);
                                    x0 = d122;
                                E_102207fd:;
                                    d123 = xi_fr(pnx_fcw, ((double)((struct o_102203b0_v1357 *)edi)->f_34) - ((double)((struct o_102203b0_v1357 *)edi)->f_38));
                                    l_44.f_0 = 0u;
                                    t124 = ((struct o_102203b0_v1357 *)edi)->f_20;
                                    l_48.f_0 = t124;
                                    *out_ecx = ecx;
                                    *out_edx = edx;
                                    d125 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / d123)) * ((double)((int32_t)t124))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 / d123) * ((double)g_103295d8)));
                                    xi_fpush(pnx_st, pnx_top, d125);
                                    t126 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                    t127 = (*out_ecx);
                                    t128 = (*out_edx);
                                    eax = t126;
                                    ecx = t127;
                                    edx = t128;
                                E_1022082f:;
                                    esi = eax;
                                    loc_98_f = (double)l_98.f_0;
                                    loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                                    loc_9c_f = (double)l_9c;
                                    loc_88_f = (double)(*(float *)&l_88);
                                }
                                else
                                {
                                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d122, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                                    edi = (uintptr_t)((struct o_10046070_v340 *)edx);
                                    x0 = d122;
                                E_102207f6:;
                                    esi = ((struct o_10047ce0_v479 *)edi)->f_20;
                                }
                            E_10220831:;
                                d129 = xi_fr(pnx_fcw, loc_88_f - ((double)g_10329990));
                                if ((xi_fsw(d129, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                                {
                                    eax = xi_fsw(d129, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                    x0 = d129;
                                E_1022087b:;
                                }
                                else
                                {
                                    eax = xi_fsw(d129, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                    x0 = d129;
                                E_1022084a:;
                                    d130 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
                                    l_50.f_0 = esi;
                                    l_4c.f_0 = 0u;
                                    *out_edx = edx;
                                    d131 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - d130) * ((double)((int32_t)esi))) + xi_fr(pnx_fcw, d130 * ((double)g_103295d8)));
                                    xi_fpush(pnx_st, pnx_top, d131);
                                    t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                    t133 = (*out_edx);
                                    eax = t132;
                                    edx = t133;
                                E_10220877:;
                                    esi = eax;
                                    loc_98_f = (double)l_98.f_0;
                                    loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                                    loc_9c_f = (double)l_9c;
                                }
                            E_1022087d:;
                                if (!((uint32_t)ebx & 1u))
                                {
                                    goto L_102208a1;
                                }
                            E_10220882:;
                                if (((struct o_10076ff0_v1707 *)ebp)->f_210 != 0u)
                                {
                                    goto L_102208a1;
                                }
                            E_1022088c:;
                                ebx = ((-(((uint32_t)ebx & 0xcu) != 0u)) & 0x301ff0u) + 0x40f0u;
                            L_102208e3:;
                            E_102208e3:;
                                l_b0.f_0 = (uintptr_t)(&l_98);
                                l_b4.f_0 = (uintptr_t)(&l_7c);
                                *out_eax = eax;
                                *out_edx = (uintptr_t)(&l_7c);
                                t134 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
                                t135 = (*out_ecx);
                                t136 = (*out_edx);
                                eax = t134;
                                ecx = t135;
                                edx = t136;
                            E_102208f6:;
                                l_b0.f_0 = 0u;
                                l_b4.f_0 = 0u;
                                t137 = ((uint32_t)esi << 0x18u) | (uint32_t)ebx;
                                l_b8.f_0 = t137;
                                *out_edx = edx;
                                d138 = (double)l_78.f_0;
                                xi_fpush(pnx_st, pnx_top, d138);
                                t139 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                                t140 = (uint32_t)(*out_edx);
                                eax = t139;
                                edx = t140;
                            E_10220909:;
                                t141 = (uint32_t)eax + (uint32_t)l_84.f_0;
                                l_bc.f_0 = t141;
                                *out_ecx = l_84.f_0;
                                *out_edx = edx;
                                t142 = l_84.f_0;
                                d143 = (double)l_7c.f_0;
                                xi_fpush(pnx_st, pnx_top, d143);
                                t144 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                                t145 = (*out_ecx);
                                t146 = (uint32_t)(*out_edx);
                                eax = t144;
                                ecx = t145;
                                edx = t146;
                            E_10220919:;
                                t147 = (uint32_t)eax + (uint32_t)l_68.f_0;
                                l_c0.f_0 = t147;
                                l_c4.f_0 = 5u;
                                l_c8.f_0 = 1u;
                                *out_eax = t147;
                                *out_edx = edx;
                                t148 = (uintptr_t)Menu_GetTableEntry(1u, 5u);
                                t149 = (*out_edx);
                                eax = t148;
                                edx = t149;
                            E_10220927:;
                                *out_edx = edx;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    (XI_AT(-196) YmMenuShape_Draw(0u, eax, l_b4.f_0, l_c0.f_0, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                }
                                t150 = (*out_edx);
                                edx = t150;
                                loc_98_f = (double)l_98.f_0;
                                loc_94_f = (double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
                                loc_9c_f = (double)l_9c;
                            }
                        }
                    }
                L_10220931:;
                E_10220931:;
                    ebx = l_6c;
                    edi = l_68.f_0;
                }
            L_10220939:;
            E_10220939:;
                eax = l_64;
                loc_80 = l_80;
            }
        }
    E_1022093d:;
        l_64 = (uint32_t)((uint32_t)eax + 1u);
        if (((int32_t)((uint32_t)eax + 1u)) < 2304)
        {
            loc_64 = (uint32_t)eax + 1u;
            eax = (uint32_t)eax + 1u;
            goto L_102206ec;
        }
    E_1022094d:;
        t151 = l_84.f_0;
        l_b0.f_0 = t151;
        l_b4.f_0 = edi;
        *out_ebx = ebx;
        *out_edx = edx;
        t152 = ((XI_AT(-184) KaCompass_DrawTime(0u, (struct o_102201f0_1 *)ebx, edi, t151, t151, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_zf, (*out_ebx), (*out_edi), (struct o_102201f0_14 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t153 = (*out_ecx);
        t154 = (*out_edx);
        eax = t152;
        ecx = t153;
        edx = t154;
    E_1022095a:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t155 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax);
        }
        t156 = (*out_ecx);
        t157 = (*out_edx);
        eax = t155;
        ecx = t156;
        edx = t157;
    E_1022095f:;
        l_88 = (uintptr_t)((struct o_1002b390_4 *)eax);
        if (((struct o_1002b390_4 *)eax) == 0)
        {
            goto L_10220aca;
        }
        loc_88 = (uintptr_t)((struct o_1002b390_4 *)eax);
    E_1022096b:;
        if ((*((uint32_t *)eax)) != 1u)
        {
            goto L_10220aca;
        }
    E_10220974:;
        l_b0.f_0 = 0xcu;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t158 = (get_font_by_index(0xcu, &pnx_callee_eax), pnx_callee_eax);
        t159 = (*out_ecx);
        t160 = (*out_edx);
        eax = t158;
        ecx = t159;
        edx = t160;
    E_1022097b:;
        if (eax != 0)
        {
            ebp = eax;
        E_10220988:;
            t161 = (uint32_t)((int8_t)((struct o_100224d0_v1188 *)ebx)->f_f);
            l_80 = t161;
            *(float *)&l_80 = (float)((float)((double)((float)((double)((int32_t)t161)))));
            *out_ecx = t161;
            *out_edx = edx;
            t162 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t163 = (*out_ecx);
            t164 = (*out_edx);
            d165 = xi_fpop(pnx_st, pnx_top);
            eax = t162;
            ecx = t163;
            edx = t164;
            x0 = d165;
        E_1022099d:;
            *out_ecx = ecx;
            d166 = xi_fr(pnx_fcw, ((double)(*(float *)&l_80)) - x0);
            xi_fpush(pnx_st, pnx_top, d166);
            t167 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t168 = (*out_ecx);
            eax = t167;
            ecx = t168;
        E_102209a6:;
            ((struct o_100224d0_v1188 *)ebx)->f_f = (uint8_t)((uint8_t)eax);
            if (((int8_t)eax) < 0)
            {
            E_102209ad:;
                t169 = ((struct o_10217480_0 *)ebx)->f_e;
                ((struct o_10217480_0 *)ebx)->f_f = (uint8_t)5u;
                ((struct o_10217480_0 *)ebx)->f_e = (uint8_t)((uint8_t)(((uint8_t)t169) + 1u));
            }
        E_102209b9:;
            if (((uint32_t *)(*((uintptr_t *)ebp)))[(int32_t)((uint32_t)((int8_t)((struct o_1005e2d0_0 *)ebx)->f_e))] != 0u)
            {
                esi = ((uint32_t *)(*((uintptr_t *)ebp)))[(int32_t)((uint32_t)((int8_t)((struct o_1005e2d0_0 *)ebx)->f_e))];
                goto L_102209d8;
            }
            eax = *((uintptr_t *)ebp);
        E_102209c7:;
            ((struct o_1005e2d0_0 *)ebx)->f_e = (uint8_t)0u;
            if (((struct o_100013c0_v109 *)ebp)->f_0->f_0 == 0u)
            {
                ecx = (uintptr_t)((struct o_100013c0_v109 *)ebp)->f_0;
                goto L_10220aa6;
            }
            ecx = (uintptr_t)((struct o_100013c0_v109 *)ebp)->f_0;
            esi = ((struct o_100013c0_v109 *)ebp)->f_0->f_0;
        L_102209d8:;
        E_102209d8:;
            d170 = xi_fr(pnx_fcw, ((double)l_60.f_0) - ((double)((struct o_102203b0_v1598 *)l_88)->f_4));
            l_98.f_0 = (float)((float)((double)((float)d170)));
            d171 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_58.f_0) - ((double)((struct o_102203b0_v1598 *)l_88)->f_c)) * ((double)g_1032a3f0));
            ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = (float)((float)((double)((float)d171)));
            d172 = (double)((struct o_10005a40_v6653 *)&l_98.p_8)->f_0;
            d173 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d171 * ((double)((float)d171))) + xi_fr(pnx_fcw, ((double)((float)d170)) * ((double)((float)d170)))) + xi_fr(pnx_fcw, d172 * d172))));
            if (d173 == ((double)g_103295d8))
            {
                eax = ((uint32_t)l_88 & 0xffff0000u) | ((uint16_t)xi_fsw(d173, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = d173;
            E_10220aa4:;
            }
            else
            {
                loc_98_f = (double)((float)d170);
                loc_94_f = (double)((float)d171);
                x0 = d173;
            E_10220a23:;
                d174 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
                l_b0.f_0 = (uintptr_t)(&l_98);
                l_b4.f_0 = (uintptr_t)(&l_7c);
                d175 = xi_fr(pnx_fcw, loc_98_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d174 * ((double)((struct o_100496f0_v3017 *)ebx)->f_34)) * ((double)g_10329a34)));
                d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d174 * ((double)((struct o_100496f0_v3017 *)ebx)->f_34)) * ((double)g_10329a34));
                l_98.f_0 = (float)((float)((double)((float)d175)));
                d177 = (double)((float)xi_fr(pnx_fcw, d176 * loc_94_f));
                ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = (float)((float)d177);
                *out_eax = (uintptr_t)(&l_7c);
                *out_edx = (uintptr_t)(&l_98);
                t178 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
                t179 = (*out_edx);
                eax = t178;
                edx = t179;
            E_10220a57:;
                l_b0.f_0 = 0u;
                l_b4.f_0 = 0u;
                l_b8.f_0 = 0x802080f0u;
                t180 = ((struct o_101177d0_v775 *)esi)->f_24;
                t181 = ((struct o_101177d0_v775 *)esi)->f_26;
                d182 = (double)l_78.f_0;
                xi_fpush(pnx_st, pnx_top, d182);
                t183 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                eax = t183;
                ebx = ((uint32_t)((int16_t)t180)) - ((uint32_t)((int16_t)t181));
            E_10220a73:;
                t184 = ((uint32_t)eax + (uint32_t)ebx) + (uint32_t)l_84.f_0;
                l_bc.f_0 = t184;
                t185 = (((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20)))) >> 0x1fu));
                *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20)))) >> 0x1fu);
                t186 = ((struct o_10018d00_v90 *)esi)->f_22;
                t187 = ((struct o_10018d00_v90 *)esi)->f_20;
                d188 = (double)l_7c.f_0;
                xi_fpush(pnx_st, pnx_top, d188);
                t189 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t190 = (*out_edx);
                eax = t189;
                edx = t190;
                ebx = (uint32_t)(((int32_t)t185) >> 1u);
            E_10220a96:;
                t191 = ((uint32_t)eax + (uint32_t)edi) - (uint32_t)ebx;
                l_c0.f_0 = t191;
                *out_eax = t191;
                {
                    pnx_callee_eax = (*out_eax);
                    t192 = (XI_AT(-196) YmMenuShape_Draw(0u, esi, l_b4.f_0, t191, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t193 = (*out_ecx);
                eax = t192;
                ecx = t193;
            E_10220aa2:;
            }
        }
    L_10220aa6:;
    E_10220aa6:;
        l_b0.f_0 = 0x80808080u;
        t194 = ((uint32_t)eax & 0xffff0000u) | ((struct o_102203b0_v1598 *)l_88)->f_10;
        l_b4.f_0 = t194;
        *out_eax = t194;
        *out_edx = l_88;
        t195 = l_88;
        {
            pnx_callee_eax = (*out_eax);
            t196 = (GetMonsterName(t194, &pnx_callee_eax), pnx_callee_eax);
        }
        t197 = (*out_edx);
        eax = t196;
        edx = t197;
    E_10220ab9:;
        l_b4.f_0 = eax;
        t198 = (uint32_t)l_84.f_0 + 0x1au;
        l_b8.f_0 = t198;
        ecx = t198;
        loc_b0 = 0x80808080u;
        loc_b4 = eax;
        loc_b8 = t198;
    L_10220bf7:;
    E_10220bf7:;
        l_bc.f_0 = (uint32_t)((uint32_t)edi + 0x24u);
        *out_eax = eax;
        *out_edx = edx;
        {
            l_ac.f_0 = l_ac.f_0;
            l_a8.f_0 = l_a8.f_0;
            l_a4.f_0 = l_a4.f_0;
            l_a0.f_0 = l_a0.f_0;
            *(uint32_t *)&l_9c = *(uint32_t *)&l_9c;
            pnx_callee_eax = (*out_eax);
            t240 = ((XI_AT(-192) draw_string((uint32_t)edi + 0x24u, loc_b8, loc_b4, loc_b0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t241 = (*out_edx);
        eax = t240;
        edx = t241;
    E_10220c00:;
    }
L_10220c03:;
E_10220c03:;
    MathVector_Nop();
L_10220c0c:;
E_10220c0c:;
    *out_ebx = l_a0.f_0;
    *out_esi = l_a8.f_0;
    *out_edi = l_ac.f_0;
    *out_ebp = l_a4.f_0;
    return;
L_10220458:;
E_10220458:;
    if (!(x0 < ((double)g_1033bf74)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1033bf74, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10220473;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1033bf74, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10220465:;
    x0 = xi_fr(pnx_fcw, loc_9c_f + ((double)g_1032df90));
    goto L_1022046f;
L_102208a1:;
E_102208a1:;
    if (!(((uint32_t)ebx >> 8u) & 1u))
    {
        goto L_102208ad;
    }
E_102208a6:;
    ebx = 0x30d000u;
    goto L_102208e3;
L_102208ad:;
E_102208ad:;
    if (((uint32_t)ebx & 2u) == 0u)
    {
        goto L_102208c2;
    }
E_102208b2:;
    if (((struct o_10084370_v0 *)ebp)->f_170 == 0x31u)
    {
        goto L_10220931;
    }
E_102208bb:;
    ebx = 0xb040u;
    goto L_102208e3;
L_102208c2:;
E_102208c2:;
    if (((struct o_101d2b10_v213 *)edi)->f_2f == 0u)
    {
        goto L_10220931;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101d2b10_v213 *)edi)->f_2f;
E_102208c9:;
    if (((struct o_10096640_v1255 *)ebp)->f_170 == 2u)
    {
        goto L_102208de;
    }
    ebp = ((struct o_10096640_v1255 *)ebp)->f_170;
E_102208d4:;
    if (ebp != 3u)
    {
        ebx = 0x808080u;
        goto L_102208e3;
    }
L_102208de:;
E_102208de:;
    ebx = 0x206060u;
    goto L_102208e3;
L_10220aca:;
E_10220aca:;
    l_b0.f_0 = (uintptr_t)(&l_80);
    l_b4.f_0 = (uintptr_t)(&l_98);
    *out_eax = (uintptr_t)(&l_98);
    *out_ecx = ebx;
    *out_edx = (uintptr_t)(&l_80);
    t199 = KaCompass_SearchNearestYell(0u, (struct o_1021f030_1 *)(&l_98), (struct o_10004ed0_0 *)(&l_80), (*out_eax), (*out_ecx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t200 = (*out_ecx);
    t201 = (*out_edx);
    d202 = xi_fpop(pnx_st, pnx_top);
    eax = t199;
    ecx = t200;
    edx = t201;
    x0 = d202;
E_10220adb:;
    l_9c = (float)((float)((double)((float)x0)));
    if (x0 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10220c03;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_9c_f = (double)((float)x0);
E_10220af0:;
    l_b0.f_0 = 0xcu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t203 = (get_font_by_index(0xcu, &pnx_callee_eax), pnx_callee_eax);
    t204 = (*out_ecx);
    t205 = (*out_edx);
    eax = t203;
    ecx = t204;
    edx = t205;
E_10220af7:;
    if (eax != 0)
    {
        ebp = eax;
    E_10220b04:;
        t206 = (uint32_t)((int8_t)((struct o_100224d0_v1188 *)ebx)->f_f);
        l_88 = t206;
        *(float *)&l_88 = (float)((float)((double)((float)((double)((int32_t)t206)))));
        *out_ecx = t206;
        *out_edx = edx;
        t207 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t208 = (*out_ecx);
        t209 = (*out_edx);
        d210 = xi_fpop(pnx_st, pnx_top);
        eax = t207;
        ecx = t208;
        edx = t209;
        x0 = d210;
    E_10220b19:;
        d211 = xi_fr(pnx_fcw, ((double)(*(float *)&l_88)) - x0);
        xi_fpush(pnx_st, pnx_top, d211);
        t212 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t212;
    E_10220b22:;
        ((struct o_100224d0_v1188 *)ebx)->f_f = (uint8_t)((uint8_t)eax);
        if (((int8_t)eax) < 0)
        {
        E_10220b29:;
            t213 = ((struct o_10217480_0 *)ebx)->f_e;
            ((struct o_10217480_0 *)ebx)->f_f = (uint8_t)5u;
            ((struct o_10217480_0 *)ebx)->f_e = (uint8_t)((uint8_t)(((uint8_t)t213) + 1u));
        }
    E_10220b35:;
        if ((*((uint32_t **)ebp))[(int32_t)((uint32_t)((int8_t)((struct o_1005e2d0_0 *)ebx)->f_e))] != 0u)
        {
            esi = (*((uint32_t **)ebp))[(int32_t)((uint32_t)((int8_t)((struct o_1005e2d0_0 *)ebx)->f_e))];
            goto L_10220b54;
        }
    E_10220b43:;
        ((struct o_1005e2d0_0 *)ebx)->f_e = (uint8_t)0u;
        if (((struct o_100013c0_t3 *)(*((uintptr_t *)ebp)))->f_0 == 0u)
        {
            ecx = *((uintptr_t *)ebp);
            goto L_10220bd7;
        }
        esi = ((struct o_100013c0_t3 *)(*((uintptr_t *)ebp)))->f_0;
    L_10220b54:;
    E_10220b54:;
        d214 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_9c));
        l_b0.f_0 = (uintptr_t)(&l_98);
        l_b4.f_0 = (uintptr_t)(&l_7c);
        d215 = xi_fr(pnx_fcw, ((double)l_98.f_0) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d214 * ((double)((struct o_100496f0_v3017 *)ebx)->f_34)) * ((double)g_10329a34)));
        d216 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d214 * ((double)((struct o_100496f0_v3017 *)ebx)->f_34)) * ((double)g_10329a34));
        l_98.f_0 = (float)((float)((double)((float)d215)));
        d217 = xi_fr(pnx_fcw, d216 * ((double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0));
        ((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = (float)((float)((double)((float)d217)));
        *out_eax = (uintptr_t)(&l_7c);
        *out_edx = (uintptr_t)(&l_98);
        t218 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_40), (struct o_10026ef0_0 *)(&l_7c), (struct o_10026ef0_0 *)(&l_98), pnx_st, pnx_top, pnx_fcw);
        t219 = (*out_edx);
        eax = t218;
        edx = t219;
    E_10220b8c:;
        l_b0.f_0 = 0u;
        l_b4.f_0 = 0u;
        l_b8.f_0 = 0x80802020u;
        t220 = ((struct o_101177d0_v775 *)esi)->f_24;
        t221 = ((struct o_101177d0_v775 *)esi)->f_26;
        d222 = (double)l_78.f_0;
        xi_fpush(pnx_st, pnx_top, d222);
        t223 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        eax = t223;
        ebx = ((uint32_t)((int16_t)t220)) - ((uint32_t)((int16_t)t221));
    E_10220ba8:;
        t224 = ((uint32_t)eax + (uint32_t)ebx) + (uint32_t)l_84.f_0;
        l_bc.f_0 = t224;
        t225 = (((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20)))) >> 0x1fu));
        *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20)))) >> 0x1fu);
        t226 = ((struct o_10018d00_v90 *)esi)->f_22;
        t227 = ((struct o_10018d00_v90 *)esi)->f_20;
        d228 = (double)l_7c.f_0;
        xi_fpush(pnx_st, pnx_top, d228);
        t229 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t230 = (*out_edx);
        eax = t229;
        edx = t230;
        ebx = (uint32_t)(((int32_t)t225) >> 1u);
    E_10220bcb:;
        t231 = ((uint32_t)eax + (uint32_t)edi) - (uint32_t)ebx;
        l_c0.f_0 = t231;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-196) YmMenuShape_Draw(0u, esi, l_b4.f_0, t231, l_bc.f_0, l_b8.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_b0.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t232 = (*out_ecx);
        ecx = t232;
    }
L_10220bd7:;
E_10220bd7:;
    l_b0.f_0 = *((uintptr_t *)&g_104e1958.a_0[0].p_260);
    t233 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102203b0_v1762 *)l_80)->f_74_2;
    l_b4.f_0 = t233;
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_260);
    *out_ecx = t233;
    *out_edx = l_80;
    t234 = *((uintptr_t *)&g_104e1958.a_0[0].p_260);
    t235 = l_80;
    {
        pnx_callee_eax = (*out_eax);
        t236 = (GetMonsterName(t233, &pnx_callee_eax), pnx_callee_eax);
    }
    t237 = (*out_ecx);
    t238 = (*out_edx);
    eax = t236;
    ecx = t237;
    edx = t238;
E_10220beb:;
    l_b4.f_0 = eax;
    t239 = (uint32_t)l_84.f_0 + 0x1au;
    l_b8.f_0 = t239;
    loc_b0 = l_b0.f_0;
    loc_b4 = eax;
    eax = t239;
    loc_b8 = t239;
    goto L_10220bf7;
    return;
}

#undef free_ftol_10311c6c
#undef l_100
#undef l_104
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define Draw_9KaCompassFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) Draw_9KaCompassFv_native(((a0) == 0x102203c5u ? 1u : (a0) == 0x102203ccu ? 2u : (a0) == 0x102203d3u ? 3u : (a0) == 0x102203deu ? 4u : (a0) == 0x102203f9u ? 5u : (a0) == 0x102203fdu ? 6u : (a0) == 0x10220406u ? 7u : (a0) == 0x10220411u ? 8u : (a0) == 0x10220416u ? 9u : (a0) == 0x10220450u ? 10u : (a0) == 0x10220458u ? 11u : (a0) == 0x10220465u ? 12u : (a0) == 0x1022046fu ? 13u : (a0) == 0x10220473u ? 14u : (a0) == 0x1022047cu ? 15u : (a0) == 0x10220485u ? 16u : (a0) == 0x102204b1u ? 17u : (a0) == 0x102204bfu ? 18u : (a0) == 0x102204f4u ? 19u : (a0) == 0x102204feu ? 20u : (a0) == 0x10220531u ? 21u : (a0) == 0x1022053fu ? 22u : (a0) == 0x1022054bu ? 23u : (a0) == 0x10220557u ? 24u : (a0) == 0x10220561u ? 25u : (a0) == 0x10220584u ? 26u : (a0) == 0x10220592u ? 27u : (a0) == 0x1022059eu ? 28u : (a0) == 0x102205aau ? 29u : (a0) == 0x102205b4u ? 30u : (a0) == 0x102205d7u ? 31u : (a0) == 0x102205e5u ? 32u : (a0) == 0x102205f1u ? 33u : (a0) == 0x102205fdu ? 34u : (a0) == 0x10220607u ? 35u : (a0) == 0x1022062au ? 36u : (a0) == 0x10220638u ? 37u : (a0) == 0x10220644u ? 38u : (a0) == 0x10220650u ? 39u : (a0) == 0x1022065au ? 40u : (a0) == 0x10220663u ? 41u : (a0) == 0x10220688u ? 42u : (a0) == 0x10220696u ? 43u : (a0) == 0x102206a0u ? 44u : (a0) == 0x102206aau ? 45u : (a0) == 0x102206b4u ? 46u : (a0) == 0x102206c4u ? 47u : (a0) == 0x102206d5u ? 48u : (a0) == 0x102206e6u ? 49u : (a0) == 0x102206ecu ? 50u : (a0) == 0x102206fbu ? 51u : (a0) == 0x1022070eu ? 52u : (a0) == 0x10220717u ? 53u : (a0) == 0x1022071fu ? 54u : (a0) == 0x10220729u ? 55u : (a0) == 0x10220737u ? 56u : (a0) == 0x1022073bu ? 57u : (a0) == 0x10220748u ? 58u : (a0) == 0x10220756u ? 59u : (a0) == 0x102207c9u ? 60u : (a0) == 0x102207e0u ? 61u : (a0) == 0x102207f6u ? 62u : (a0) == 0x102207fdu ? 63u : (a0) == 0x1022082fu ? 64u : (a0) == 0x10220831u ? 65u : (a0) == 0x1022084au ? 66u : (a0) == 0x10220877u ? 67u : (a0) == 0x1022087bu ? 68u : (a0) == 0x1022087du ? 69u : (a0) == 0x10220882u ? 70u : (a0) == 0x1022088cu ? 71u : (a0) == 0x102208a1u ? 72u : (a0) == 0x102208a6u ? 73u : (a0) == 0x102208adu ? 74u : (a0) == 0x102208b2u ? 75u : (a0) == 0x102208bbu ? 76u : (a0) == 0x102208c2u ? 77u : (a0) == 0x102208c9u ? 78u : (a0) == 0x102208d4u ? 79u : (a0) == 0x102208deu ? 80u : (a0) == 0x102208e3u ? 81u : (a0) == 0x102208f6u ? 82u : (a0) == 0x10220909u ? 83u : (a0) == 0x10220919u ? 84u : (a0) == 0x10220927u ? 85u : (a0) == 0x10220931u ? 86u : (a0) == 0x10220939u ? 87u : (a0) == 0x1022093du ? 88u : (a0) == 0x1022094du ? 89u : (a0) == 0x1022095au ? 90u : (a0) == 0x1022095fu ? 91u : (a0) == 0x1022096bu ? 92u : (a0) == 0x10220974u ? 93u : (a0) == 0x1022097bu ? 94u : (a0) == 0x10220988u ? 95u : (a0) == 0x1022099du ? 96u : (a0) == 0x102209a6u ? 97u : (a0) == 0x102209adu ? 98u : (a0) == 0x102209b9u ? 99u : (a0) == 0x102209c7u ? 100u : (a0) == 0x102209d8u ? 101u : (a0) == 0x10220a23u ? 102u : (a0) == 0x10220a57u ? 103u : (a0) == 0x10220a73u ? 104u : (a0) == 0x10220a96u ? 105u : (a0) == 0x10220aa2u ? 106u : (a0) == 0x10220aa4u ? 107u : (a0) == 0x10220aa6u ? 108u : (a0) == 0x10220ab9u ? 109u : (a0) == 0x10220acau ? 110u : (a0) == 0x10220adbu ? 111u : (a0) == 0x10220af0u ? 112u : (a0) == 0x10220af7u ? 113u : (a0) == 0x10220b04u ? 114u : (a0) == 0x10220b19u ? 115u : (a0) == 0x10220b22u ? 116u : (a0) == 0x10220b29u ? 117u : (a0) == 0x10220b35u ? 118u : (a0) == 0x10220b43u ? 119u : (a0) == 0x10220b54u ? 120u : (a0) == 0x10220b8cu ? 121u : (a0) == 0x10220ba8u ? 122u : (a0) == 0x10220bcbu ? 123u : (a0) == 0x10220bd7u ? 124u : (a0) == 0x10220bebu ? 125u : (a0) == 0x10220bf7u ? 126u : (a0) == 0x10220c00u ? 127u : (a0) == 0x10220c03u ? 128u : (a0) == 0x10220c0cu ? 129u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
