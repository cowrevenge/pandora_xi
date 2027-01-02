/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ef0a0 */
#define XI_TYPED
#include "OnDrawCalc_10YkWndImageFc_native_101ef0a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "YkWndImage_CalcAlpha_101eef90.h"
#include "YkWndImage_CalcLimit_101edee0.h"
#include "YkWndImage_CheckMagnet_101ed9e0.h"
#include "YkWndImage_MovePos_101edaf0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndImage_SetScaleAuto_101efac0.h"
#include "YkWndImage_Zoom_101ede30.h"
#include "input_action_value_get_10123970.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void OnDrawCalc_10YkWndImageFc_native(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    float l_34;
    float l_30;
    float l_2c;
    float l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    float l_14;
    struct o_10005a40_v6653 l_10;
    float l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d103;
    double d104;
    double d110;
    double d114;
    double d115;
    double d121;
    double d125;
    double d126;
    double d127;
    double d131;
    double d132;
    double d136;
    double d140;
    double d144;
    double d145;
    double d148;
    double d151;
    double d158;
    double d159;
    double d160;
    double d164;
    double d168;
    double d169;
    double d170;
    double d174;
    double d175;
    double d179;
    double d180;
    double d181;
    double d182;
    double d183;
    double d186;
    double d187;
    double d19;
    double d191;
    double d192;
    double d193;
    double d194;
    double d195;
    double d219;
    double d220;
    double d23;
    double d24;
    double d27;
    double d28;
    double d29;
    double d47;
    double d48;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d66;
    double d72;
    double d73;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d89;
    double d90;
    double d91;
    double d94;
    double d95;
    double d96;
    double d98;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_14_f;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t111;
    uint32_t t112;
    uintptr_t t113;
    uint32_t t116;
    struct o_101ee580_v26 *t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uintptr_t t157;
    uintptr_t t16;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t17;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t18;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t190;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uint32_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    struct o_10024a70_8 *t207;
    uint32_t t208;
    uintptr_t t209;
    uintptr_t t21;
    struct o_10024a70_8 *t210;
    uintptr_t t211;
    struct o_10024a70_8 *t212;
    uint32_t t213;
    uintptr_t t214;
    uint32_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t22;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t25;
    uintptr_t t26;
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
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t8;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t97;
    uintptr_t t99;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0bd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0c3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0c7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0d4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0d8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0e5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0ed;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_101ef0fa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101ef109;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef124;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef130;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef14a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef14e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef150;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef162;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef172;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef177;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef186;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef194;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef19c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef1cc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef1ce;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef1f0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef1fa;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef20b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_28;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = *(uint32_t *)&l_28;
            goto E_101ef213;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef22b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef242;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef259;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef278;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef282;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef2ac;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef2b7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef2c7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef34e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef356;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef37c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef38b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef38d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef38f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef3ab;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef400;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef489;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef4d1;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef4e4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef4ec;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef4fa;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_101ef52b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_101ef533;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef55d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef570;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef57f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef590;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef5ac;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef5bf;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef5ce;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef5df;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef5ec;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef5f0;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef61a;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef624;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef62d;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef63a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef64f;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef651;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef660;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef675;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef677;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef686;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef69e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_101ef6ca;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_101ef6d2;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef6e6;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef6ec;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef6f0;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef6f5;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef6fe;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef724;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef739;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef73b;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef748;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef750;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef765;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101ef767;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef774;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef77c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef78d;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef79e;
        case 89:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101ef7ac;
        case 90:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101ef7b8;
        case 91:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101ef7ce;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef7d3;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef7e4;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef7ee;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef7ff;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef809;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef80f;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef820;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef831;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14_f = l_14;
            goto E_101ef83d;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef851;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef87c;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef886;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef88d;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef897;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef8a1;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef8a9;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef8ab;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef8c7;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef8df;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101ef8eb;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef8ed;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef90c;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef91b;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef91f;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef952;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ef963;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef970;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef97b;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101ef982;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    l_20.f_0 = 0xffffffffu;
    l_24.f_0 = 4u;
    *(uint32_t *)&l_28 = 0x9au;
    *(uint32_t *)&l_2c = 0x26u;
    *out_edx = in_edx;
    {
        *(uint32_t *)&l_2c = 0x26u;
        l_1c.f_0 = in_esi;
        l_18.f_0 = l_18.f_0;
        *(uint32_t *)&l_14 = *(uint32_t *)&l_14;
        t1 = (XI_AT(-48) CTkInputCtrl_fn_10123a70(4u, in_eax, (*out_ebx), (*out_edx), 0x9au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101ef0c3:;
        ((struct o_101ef0a0_1 *)self)->f_15_1 = (uint8_t)(((struct o_101ef0a0_1 *)self)->f_15_1 & 0xfdu);
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101ef0bd:;
        ((struct o_101ef0a0_1 *)self)->f_15_1 = (uint8_t)(((struct o_101ef0a0_1 *)self)->f_15_1 | 2u);
    }
E_101ef0c7:;
    t4 = ((struct o_101ef0a0_1 *)self)->f_14_2;
    *((uint8_t *)((unsigned char *)&l_18.f_0 + 3)) = (uint8_t)0u;
    if ((t4 & 0x40u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t4;
    E_101ef0fa:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = g_10578478;
        t9 = (XI_AT(-32) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t8, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            loc_1c = in_esi;
        }
        else
        {
            edx = t11;
        E_101ef109:;
            l_20.f_0 = 0u;
            l_24.f_0 = 0u;
            *(uint32_t *)&l_28 = 1u;
            *(uint32_t *)&l_2c = 1u;
            t12 = *(uint32_t *)&((struct o_100b0a00_v133 *)g_10578478)->f_8;
            *(uint32_t *)&l_30 = (uint32_t)t12;
            *out_eax = g_10578478;
            *out_edx = edx;
            t13 = g_10578478;
            t14 = (XI_AT(-52) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t12, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
            loc_1c = l_1c.f_0;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t4;
    E_101ef0d4:;
        if (((uint32_t)eax & 0x38u) == 0u)
        {
            goto L_101ef0e5;
        }
    E_101ef0d8:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-32) xiGetTime(0u, (void *)ecx, (*out_edx), out_ecx, out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if ((uint32_t)t5 < (uint32_t)((struct o_101ef0a0_1 *)self)->f_b0)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            loc_1c = in_esi;
            goto L_101ef124;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
    L_101ef0e5:;
    E_101ef0e5:;
        if (((int8_t)((struct o_101ef0a0_1 *)self)->f_14_2) < 0)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
            loc_1c = in_esi;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
        E_101ef0ed:;
            *((uint8_t *)((unsigned char *)&l_18.f_0 + 3)) = (uint8_t)1u;
            ((struct o_101ef0a0_1 *)self)->f_14_2 = (uint16_t)((uint16_t)(((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x80u))));
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x80u));
            loc_1c = in_esi;
        }
    }
L_101ef124:;
E_101ef124:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    *(uint32_t *)&l_28 = (uint32_t)in_edi;
    if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 0x20u) == 0u)
    {
        ebx = ((uint32_t)in_ebx & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
    E_101ef130:;
        t17 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_a6_2);
        if (((int32_t)((uint32_t)t17 - ((uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_a8_2)))) >= 0)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_a6_2;
            edx = t17;
            ebp = ((uint32_t)in_ebp & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_a8_2;
            edi = (uint32_t)t17 - ((uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_a8_2));
        E_101ef14e:;
            ecx = edi;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_a6_2;
            ecx = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_a8_2);
            edx = t17;
            ebp = ((uint32_t)in_ebp & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_a8_2;
        E_101ef14a:;
            ecx = (uint32_t)ecx - (uint32_t)edx;
        }
    E_101ef150:;
        t18 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ef0a0_1 *)self)->f_a4_1;
        if (((int32_t)ecx) >= ((int32_t)((uint8_t)t18)))
        {
            edx = t18;
            edi = (uint8_t)t18;
        E_101ef172:;
            if (((int16_t)eax) <= ((int16_t)ebp))
            {
            E_101ef186:;
                ((struct o_101ef0a0_1 *)self)->f_a6_2 = (uint16_t)((uint16_t)((uint32_t)eax + (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)edx))));
                ecx = (uint32_t)eax + (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)edx));
            }
            else
            {
            E_101ef177:;
                ((struct o_101ef0a0_1 *)self)->f_a6_2 = (uint16_t)((uint16_t)((uint32_t)eax - (((uint32_t)edx & 0xffff0000u) | ((uint8_t)edx))));
                eax = (uint32_t)eax - (((uint32_t)edx & 0xffff0000u) | ((uint8_t)edx));
                edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)edx);
            }
        }
        else
        {
            edx = t18;
            edi = (uint8_t)t18;
        E_101ef162:;
            ((struct o_101ef0a0_1 *)self)->f_a6_2 = (uint16_t)((uint16_t)ebp);
            ((struct o_101ef0a0_1 *)self)->f_14_2 = (uint16_t)((uint32_t)ebx & 0xffdfu);
            ebx = (uint32_t)ebx & 0xffffffdfu;
        }
    }
E_101ef194:;
    if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 0x10u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
    E_101ef20b:;
        if (((uint32_t)eax & 2u) == 0u)
        {
            loc_20 = in_ebx;
            loc_24 = in_ebp;
            loc_28 = in_edi;
        }
        else
        {
        E_101ef213:;
            *(uint32_t *)&l_2c = 0xffffffffu;
            *(uint32_t *)&l_30 = 1u;
            *(uint32_t *)&l_34 = 0x7du;
            l_38.f_0 = 0x26u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_38.f_0 = 0x26u;
                *(uint32_t *)&l_28 = (uint32_t)in_edi;
                l_24.f_0 = in_ebp;
                l_20.f_0 = in_ebx;
                t35 = (XI_AT(-60) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x7du, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t36 = (*out_ecx);
            t37 = (*out_edx);
            if (((uint8_t)t35) != 0u)
            {
                eax = t35;
                goto L_101ef2ac;
            }
            eax = t35;
            ecx = t36;
            edx = t37;
        E_101ef22b:;
            *(uint32_t *)&l_2c = 0xffffffffu;
            *(uint32_t *)&l_30 = 4u;
            *(uint32_t *)&l_34 = 0xa4u;
            l_38.f_0 = 0x26u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_38.f_0 = 0x26u;
                *(uint32_t *)&l_28 = *(uint32_t *)&l_28;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                t38 = (XI_AT(-60) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa4u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if (((uint8_t)t38) == 0u)
            {
                eax = t38;
                ecx = t39;
                edx = t40;
                goto L_101ef259;
            }
            eax = t38;
            ecx = t39;
            edx = t40;
        E_101ef242:;
            *(uint32_t *)&l_2c = 0xffffffffu;
            *(uint32_t *)&l_30 = 4u;
            *(uint32_t *)&l_34 = 0xa5u;
            l_38.f_0 = 0x26u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_38.f_0 = 0x26u;
                *(uint32_t *)&l_28 = *(uint32_t *)&l_28;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                t41 = (uint32_t)(XI_AT(-60) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa5u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if (((uint8_t)t41) != 0u)
            {
                eax = t41;
                goto L_101ef2ac;
            }
            eax = t41;
            ecx = t42;
            edx = t43;
        L_101ef259:;
        E_101ef259:;
            *(uint32_t *)&l_2c = 0x7cu;
            *(uint32_t *)&l_30 = 0x26u;
            *out_eax = eax;
            *out_edx = edx;
            {
                *(uint32_t *)&l_28 = *(uint32_t *)&l_28;
                l_24.f_0 = l_24.f_0;
                *out_ecx = ecx;
                t44 = (XI_AT(-52) input_action_value_get_10123970(0x26u, 0x7cu, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            }
            t45 = (*out_ecx);
            t46 = (*out_edx);
            d47 = xi_fpop(pnx_st, pnx_top);
            l_14 = (float)((float)((double)((float)d47)));
            if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u) == 0u)
            {
                eax = t44;
                ecx = ((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u;
                edx = t46;
                loc_14_f = (double)((float)d47);
            }
            else
            {
                eax = t44;
                ecx = ((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u;
                edx = t46;
                loc_14_f = (double)((float)d47);
            E_101ef278:;
                d48 = (double)((float)xi_fr(pnx_fcw, loc_14_f + loc_14_f));
                l_14 = (float)((float)d48);
                loc_14_f = d48;
            }
        E_101ef282:;
            *out_ecx = ecx;
            *out_edx = edx;
            t49 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            d52 = xi_fpop(pnx_st, pnx_top);
            d53 = xi_fr(pnx_fcw, ((double)l_14) * ((double)g_1033a060));
            d54 = xi_fr(pnx_fcw, d52 * ((double)g_10329a08));
            *(uint32_t *)&l_2c = (uint32_t)t50;
            d55 = (double)((float)xi_fr(pnx_fcw, d54 * d53));
            l_14 = (float)((float)d55);
            d56 = (double)((float)(-xi_fr(pnx_fcw, d54 * d53)));
            l_2c = (float)((float)d56);
            *out_ebx = ebx;
            *out_ebp = ebp;
            *out_edx = t51;
            t57 = (XI_AT(-48) YkWndImage_Zoom((struct o_101ede30_0 *)self, (*out_edx), in_fswx, cow_f2bits(d56), pnx_st, pnx_top, pnx_fcw, out_edx));
            t58 = (*out_ecx);
            t59 = (*out_edx);
            eax = t57;
            ecx = t58;
            edx = t59;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = *(uint32_t *)&l_28;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
    E_101ef19c:;
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101ef0a0_1 *)self)->f_5c) - ((double)((struct o_101ef0a0_1 *)self)->f_58)) * ((double)g_1032a39c));
        l_14 = (float)((float)((double)((float)d19)));
        *out_ecx = ecx;
        *out_edx = edx;
        t20 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        d23 = xi_fpop(pnx_st, pnx_top);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * ((double)g_10329a08)) * ((double)l_14));
        l_14 = (float)((float)((double)((float)d24)));
        if (!(d24 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)t20 & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            ecx = t21;
            edx = t22;
            loc_14_f = (double)((float)d24);
            x0 = d24;
        }
        else
        {
            eax = ((uint32_t)t20 & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            ecx = t21;
            edx = t22;
            loc_14_f = (double)((float)d24);
            x0 = d24;
        E_101ef1cc:;
            x0 = -x0;
        }
    E_101ef1ce:;
        l_10.f_0 = (float)((float)((double)((float)x0)));
        *out_edx = edx;
        t25 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t26 = (*out_edx);
        d27 = xi_fpop(pnx_st, pnx_top);
        d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 * ((double)g_10329a08)) * ((double)g_1033a064));
        d29 = (double)l_10.f_0;
        if ((xi_fsw(d28, d29, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            edx = t26;
        }
        else
        {
        E_101ef1f0:;
            t30 = *(uint32_t *)&((struct o_101ef0a0_1 *)self)->f_5c;
            ((struct o_101ef0a0_1 *)self)->f_14_1 = (uint8_t)(((struct o_101ef0a0_1 *)self)->f_14_1 & 0xefu);
            *(uint32_t *)&((struct o_101ef0a0_1 *)self)->f_58 = (uint32_t)t30;
            edx = t30;
        }
    E_101ef1fa:;
        t31 = *(uint32_t *)&l_14;
        *(uint32_t *)&l_2c = (uint32_t)t31;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_eax = t31;
        *out_edx = edx;
        t32 = (XI_AT(-48) YkWndImage_Zoom((struct o_101ede30_0 *)self, (*out_edx), in_fswx, t31, pnx_st, pnx_top, pnx_fcw, out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = *(uint32_t *)&l_28;
    }
L_101ef2b7:;
E_101ef2b7:;
    if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 8u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
    E_101ef4e4:;
        if (!((uint32_t)eax & 1u))
        {
        E_101ef87c:;
            if (((uint32_t)eax & 0x400u) == 0u)
            {
                eax = (uint32_t)eax & 0x400u;
            }
            else
            {
                eax = (uint32_t)eax & 0x400u;
            E_101ef886:;
                t205 = YkWndImage_CalcLimit((struct o_101edee0_0 *)self, eax, edx, in_fswx, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                t206 = (*out_edx);
                eax = t205;
                edx = t206;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
            }
        }
        else
        {
        E_101ef4ec:;
            if (((uint32_t)eax & 0x100u) == 0u)
            {
                eax = (uint32_t)eax & 0x100u;
                goto L_101ef69e;
            }
            eax = (uint32_t)eax & 0x100u;
        E_101ef4fa:;
            *(uint32_t *)&l_2c = 0x9du;
            *(uint32_t *)&l_30 = 0x26u;
            *out_eax = eax;
            *out_edx = edx;
            {
                *(uint32_t *)&l_28 = (uint32_t)loc_28;
                l_24.f_0 = loc_24;
                *out_ecx = ecx;
                t118 = (XI_AT(-52) input_action_value_get_10123970(0x26u, 0x9du, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            }
            t119 = (*out_ecx);
            t120 = (*out_edx);
            d121 = xi_fpop(pnx_st, pnx_top);
            arg_0x4 = xi_as_u32((float)((float)d121));
            *(uint32_t *)&l_34 = 0x9eu;
            l_38.f_0 = 0x26u;
            *out_edx = t120;
            {
                *(uint32_t *)&l_30 = 0x26u;
                *(uint32_t *)&l_2c = 0x9du;
                *out_ecx = t119;
                t122 = (XI_AT(-60) input_action_value_get_10123970(0x26u, 0x9eu, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            }
            t123 = (*out_ecx);
            t124 = (*out_edx);
            d125 = xi_fpop(pnx_st, pnx_top);
            if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u) == 0u)
            {
                eax = ((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u;
                ecx = t123;
                edx = t124;
                x1 = (double)xi_as_f32((uint32_t)arg_0x4);
                x0 = d125;
            }
            else
            {
                eax = ((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u;
                ecx = t123;
                edx = t124;
                x1 = (double)xi_as_f32((uint32_t)arg_0x4);
                x0 = d125;
            E_101ef52b:;
                x1 = xi_fr(pnx_fcw, x1 + x1);
                x0 = xi_fr(pnx_fcw, x0 + x0);
            }
        E_101ef533:;
            d126 = xi_fr(pnx_fcw, x1 * ((double)((struct o_101ef0a0_1 *)self)->f_70));
            arg_0x4 = xi_as_u32((float)((float)d126));
            d127 = xi_fr(pnx_fcw, x0 * ((double)((struct o_101ef0a0_1 *)self)->f_70));
            l_14 = (float)((float)((double)((float)d127)));
            *out_ecx = ecx;
            *out_edx = edx;
            t128 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t129 = (*out_ecx);
            t130 = (*out_edx);
            d131 = xi_fpop(pnx_st, pnx_top);
            d132 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d131 * ((double)g_10329a08)) * ((double)xi_as_f32((uint32_t)arg_0x4)));
            if (!(d132 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)t128 & 0xffff0000u) | ((uint16_t)xi_fsw(d132, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                ecx = t129;
                edx = t130;
            E_101ef570:;
                *out_ecx = ecx;
                *out_edx = edx;
                t137 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t138 = (*out_ecx);
                t139 = (*out_edx);
                d140 = xi_fpop(pnx_st, pnx_top);
                eax = t137;
                ecx = t138;
                edx = t139;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d140 * ((double)g_10329a08)) * ((double)xi_as_f32((uint32_t)arg_0x4)));
            }
            else
            {
                eax = ((uint32_t)t128 & 0xffff0000u) | ((uint16_t)xi_fsw(d132, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                ecx = t129;
                edx = t130;
            E_101ef55d:;
                *out_ecx = ecx;
                *out_edx = edx;
                t133 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t134 = (*out_ecx);
                t135 = (*out_edx);
                d136 = xi_fpop(pnx_st, pnx_top);
                eax = t133;
                ecx = t134;
                edx = t135;
                x0 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, d136 * ((double)g_10329a08)) * ((double)xi_as_f32((uint32_t)arg_0x4)));
            }
        E_101ef57f:;
            if (!(x0 < ((double)g_10329990)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_14_f = (double)l_14;
                goto L_101ef6e6;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_101ef590:;
            *out_ecx = ecx;
            *out_edx = edx;
            t141 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t142 = (*out_ecx);
            t143 = (*out_edx);
            d144 = xi_fpop(pnx_st, pnx_top);
            d145 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d144 * ((double)g_10329a08)) * ((double)l_14));
            if (!(d145 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)t141 & 0xffff0000u) | ((uint16_t)xi_fsw(d145, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                ecx = t142;
                edx = t143;
            E_101ef5bf:;
                *out_edx = edx;
                t149 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t150 = (*out_edx);
                d151 = xi_fpop(pnx_st, pnx_top);
                eax = t149;
                edx = t150;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d151 * ((double)g_10329a08)) * ((double)l_14));
            }
            else
            {
                eax = ((uint32_t)t141 & 0xffff0000u) | ((uint16_t)xi_fsw(d145, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                ecx = t142;
                edx = t143;
            E_101ef5ac:;
                *out_edx = edx;
                t146 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t147 = (*out_edx);
                d148 = xi_fpop(pnx_st, pnx_top);
                eax = t146;
                edx = t147;
                x0 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, d148 * ((double)g_10329a08)) * ((double)l_14));
            }
        E_101ef5ce:;
            if (!(x0 < ((double)g_10329990)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_14_f = (double)l_14;
                goto L_101ef6e6;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_101ef5df:;
            if (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4e == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4e;
                loc_14_f = (double)l_14;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4e;
                ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_101ef5ec:;
                if (((uint8_t)ebx) == 0u)
                {
                    loc_14_f = (double)l_14;
                }
                else
                {
                E_101ef5f0:;
                    t152 = ((struct o_101ef0a0_v1181 *)ecx)->f_4 - ((uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1c));
                    t153 = ((struct o_101ef0a0_v1181 *)ecx)->f_8;
                    t154 = ((struct o_101ef0a0_1 *)self)->f_1c;
                    arg_0x4 = t152;
                    t155 = ((struct o_101ef0a0_1 *)self)->f_1e;
                    t156 = (uint32_t)arg_0x4;
                    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t156))));
                    t157 = t153 - ((uint32_t)((int16_t)t155));
                    *(uint32_t *)&l_8 = (uint32_t)t157;
                    l_14 = (float)((float)((double)((float)((double)((int32_t)t157)))));
                    eax = (uint32_t)((int16_t)t155);
                    edx = (uint32_t)((int16_t)t154);
                    loc_14_f = (double)((float)((double)((int32_t)t157)));
                }
            }
        E_101ef61a:;
            if (g_10456a7c == 0)
            {
                ecx = g_10456a7c;
                goto L_101ef62d;
            }
            ecx = g_10456a7c;
        E_101ef624:;
            if (ecx != 3u)
            {
                goto L_101ef6ec;
            }
        L_101ef62d:;
        E_101ef62d:;
            if (g_10456bf8 != 0)
            {
                eax = g_10456bf8;
            }
            else
            {
                eax = g_10456bf8;
            E_101ef63a:;
                d158 = (double)xi_as_f32((uint32_t)arg_0x4);
                if (!(d158 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d158, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    x0 = (double)xi_as_f32((uint32_t)arg_0x4);
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d158, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    x0 = (double)xi_as_f32((uint32_t)arg_0x4);
                E_101ef64f:;
                    x0 = -x0;
                }
            E_101ef651:;
                if ((xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
                {
                    eax = xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                    goto L_101ef686;
                }
                eax = xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
            E_101ef660:;
                if (!(loc_14_f < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    x0 = loc_14_f;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    x0 = loc_14_f;
                E_101ef675:;
                    x0 = -x0;
                }
            E_101ef677:;
                if ((xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                {
                    eax = xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                    goto L_101ef6ec;
                }
                eax = xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
            L_101ef686:;
            E_101ef686:;
                d159 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_101ef0a0_1 *)self)->f_58));
                arg_0x4 = xi_as_u32((float)((float)d159));
                d160 = xi_fr(pnx_fcw, loc_14_f * ((double)((struct o_101ef0a0_1 *)self)->f_58));
                l_14 = (float)((float)((double)((float)d160)));
                loc_14_f = (double)((float)d160);
            }
        L_101ef6ec:;
        E_101ef6ec:;
            if (ecx == 0)
            {
                goto L_101ef6f5;
            }
        E_101ef6f0:;
            if (ecx != 3u)
            {
                goto L_101ef724;
            }
        L_101ef6f5:;
        E_101ef6f5:;
            if (g_10456bf8 != 0)
            {
                eax = g_10456bf8;
            }
            else
            {
                eax = g_10456bf8;
            E_101ef6fe:;
                *out_ecx = ecx;
                *out_edx = edx;
                t171 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t172 = (*out_ecx);
                t173 = (*out_edx);
                d174 = xi_fpop(pnx_st, pnx_top);
                d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d174 * ((double)g_10329a08)) * ((double)xi_as_f32((uint32_t)arg_0x4)));
                arg_0x4 = xi_as_u32((float)((float)d175));
                *out_ecx = t172;
                *out_edx = t173;
                t176 = CTkInputCtrl_fn_10014cf0(t171, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t177 = (*out_ecx);
                t178 = (*out_edx);
                d179 = xi_fpop(pnx_st, pnx_top);
                d180 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d179 * ((double)g_10329a08)) * ((double)l_14));
                l_14 = (float)((float)((double)((float)d180)));
                eax = t176;
                ecx = t177;
                edx = t178;
                loc_14_f = (double)((float)d180);
            }
        L_101ef724:;
        E_101ef724:;
            d181 = (double)xi_as_f32((uint32_t)arg_0x4);
            if (!(d181 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d181, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = (double)xi_as_f32((uint32_t)arg_0x4);
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d181, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = (double)xi_as_f32((uint32_t)arg_0x4);
            E_101ef739:;
                x0 = -x0;
            }
        E_101ef73b:;
            if (!(x0 < ((double)g_10329990)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_101ef748:;
                arg_0x4 = 0u;
            }
        E_101ef750:;
            if (!(loc_14_f < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = loc_14_f;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = loc_14_f;
            E_101ef765:;
                x0 = -x0;
            }
        E_101ef767:;
            if (!(x0 < ((double)g_10329990)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_101ef774:;
                *(uint32_t *)&l_14 = 0u;
            }
        E_101ef77c:;
            d182 = (double)xi_as_f32((uint32_t)arg_0x4);
            if (d182 != ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d182, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                goto L_101ef79e;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d182, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_101ef78d:;
            d183 = (double)l_14;
            if (d183 == ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d183, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                goto L_101ef7d3;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d183, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        L_101ef79e:;
        E_101ef79e:;
            *(uint32_t *)&l_2c = 0u;
            if (((struct o_101ef0a0_1 *)self)->f_a2_1 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101ef0a0_1 *)self)->f_a2_1;
            E_101ef7b8:;
                d186 = (double)((float)(-((double)l_14)));
                l_30 = (float)((float)d186);
                d187 = (double)((float)(-((double)xi_as_f32((uint32_t)arg_0x4))));
                l_34 = (float)((float)d187);
            }
            else
            {
            E_101ef7ac:;
                t184 = *(uint32_t *)&l_14;
                *(uint32_t *)&l_30 = (uint32_t)t184;
                t185 = arg_0x4;
                *(uint32_t *)&l_34 = (uint32_t)t185;
                eax = t185;
                edx = t184;
            }
        E_101ef7ce:;
            *out_ebx = ebx;
            *out_ebp = ebp;
            *out_edx = edx;
            t188 = (XI_AT(-56) YkWndImage_MovePos((struct o_101edaf0_0 *)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, *(uint32_t *)&l_34, xi_as_f32(*(uint32_t *)&l_30), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t189 = (*out_ecx);
            t190 = (*out_edx);
            eax = t188;
            ecx = t189;
            edx = t190;
        L_101ef7d3:;
        E_101ef7d3:;
            d191 = (double)xi_as_f32((uint32_t)arg_0x4);
            if (!(d191 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d191, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d191, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_101ef7e4:;
                d192 = (double)xi_as_f32((uint32_t)arg_0x4);
                arg_0x4 = xi_as_u32((float)((float)(-d192)));
            }
        E_101ef7ee:;
            d193 = (double)l_14;
            if (!(d193 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d193, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_14_f = (double)l_14;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d193, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_101ef7ff:;
                d194 = (double)l_14;
                l_14 = (float)((float)((double)((float)(-d194))));
                loc_14_f = (double)((float)(-d194));
            }
        E_101ef809:;
            if ((((struct o_101ef0a0_1 *)self)->f_14_1 & 4u) != 0u)
            {
            E_101ef80f:;
                d195 = (double)xi_as_f32((uint32_t)arg_0x4);
                if (!(d195 < ((double)g_1033a05c)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d195, (double)g_1033a05c, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d195, (double)g_1033a05c, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_101ef820:;
                    if (!(loc_14_f < ((double)g_1033a05c)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_1033a05c, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_1033a05c, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_101ef831:;
                        *(uint32_t *)&l_2c = 0x41000000u;
                        *out_eax = eax;
                        *out_edx = edx;
                        t196 = (XI_AT(-48) YkWndImage_CheckMagnet((struct o_101ed9e0_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0x41000000u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                        t197 = (*out_ecx);
                        t198 = (*out_edx);
                        eax = t196;
                        ecx = t197;
                        edx = t198;
                        loc_14_f = (double)l_14;
                    }
                }
            }
        E_101ef83d:;
            *(uint32_t *)&l_2c = 0xffffffffu;
            *(uint32_t *)&l_30 = 1u;
            *(uint32_t *)&l_34 = 0x7eu;
            l_38.f_0 = 0x26u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_38.f_0 = 0x26u;
                *(uint32_t *)&l_28 = *(uint32_t *)&l_28;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                t199 = (uint32_t)(XI_AT(-60) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x7eu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t200 = (*out_edx);
            if (((uint8_t)t199) == 0u)
            {
                eax = t199;
                edx = t200;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
            }
            else
            {
                eax = t199;
            E_101ef851:;
                t201 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_22);
                *(uint32_t *)&l_8 = (uint32_t)t201;
                t202 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_20);
                *(uint32_t *)&l_8 = (uint32_t)t202;
                l_2c = (float)((float)((double)((float)((double)((int32_t)t201)))));
                l_30 = (float)((float)((double)((float)((double)((int32_t)t202)))));
                *out_eax = eax;
                *out_edx = t202;
                t203 = YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, in_fswx, cow_f2bits((double)((float)((double)((int32_t)t202)))), cow_f2bits((double)((float)((double)((int32_t)t201)))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                t204 = (*out_edx);
                eax = t203;
                edx = t204;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
            }
        }
    }
    else
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
    E_101ef2c7:;
        t64 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1c);
        t65 = *(uint32_t *)&((struct o_101ef0a0_1 *)self)->f_24;
        d66 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_101ef0a0_1 *)self)->f_58));
        arg_0x4 = t64;
        *(uint32_t *)&l_8 = (uint32_t)t65;
        t67 = *(uint32_t *)&((struct o_101ef0a0_1 *)self)->f_28;
        *(uint32_t *)&l_c = (uint32_t)t67;
        t68 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1e);
        *(uint32_t *)&l_10.f_0 = t68;
        t69 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_6c);
        t70 = ((struct o_101ef0a0_1 *)self)->f_6e;
        t71 = (uint32_t)arg_0x4;
        arg_0x4 = t69;
        d72 = xi_fr(pnx_fcw, ((double)((struct o_101ef0a0_1 *)self)->f_2c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t71)) * d66) + ((double)((struct o_101ef0a0_1 *)self)->f_24)) + ((double)g_10329a08)) + ((double)((int32_t)arg_0x4))));
        arg_0x4 = xi_as_u32((float)((float)d72));
        *(uint32_t *)&l_10.f_0 = (uint32_t)((uint32_t)((int16_t)t70));
        d73 = xi_fr(pnx_fcw, ((double)((struct o_101ef0a0_1 *)self)->f_30) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t68)) * d66) + ((double)((struct o_101ef0a0_1 *)self)->f_28)) + ((double)g_10329a08)) + ((double)((int32_t)((uint32_t)((int16_t)t70))))));
        l_14 = (float)((float)((double)((float)d73)));
        *out_edx = (uint32_t)((int16_t)t70);
        t74 = CTkInputCtrl_fn_10014cf0(t69, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t75 = (uint32_t)(*out_edx);
        d76 = xi_fpop(pnx_st, pnx_top);
        d77 = xi_fr(pnx_fcw, d76 * ((double)g_10329a08));
        if ((xi_fsw(d77, (double)g_10329d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d77, (double)g_10329d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            edx = t75;
            x0 = d77;
        }
        else
        {
            eax = xi_fsw(d77, (double)g_10329d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            edx = t75;
            x0 = d77;
        E_101ef34e:;
            x0 = (double)g_10329d38;
        }
    E_101ef356:;
        d78 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * x0);
        arg_0x4 = xi_as_u32((float)((float)d78));
        d79 = xi_fr(pnx_fcw, x0 * ((double)l_14));
        l_14 = (float)((float)((double)((float)d79)));
        d80 = (double)((struct o_101ef0a0_1 *)self)->f_58;
        d81 = (double)xi_as_f32((uint32_t)arg_0x4);
        d82 = xi_fr(pnx_fcw, d80 + d80);
        if ((xi_fsw(d81, d82, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            loc_14_f = (double)((float)d79);
            x0 = xi_fr(pnx_fcw, d80 + d80);
            goto L_101ef38d;
        }
        eax = xi_fsw(d81, d82, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        loc_14_f = (double)((float)d79);
        x0 = xi_fr(pnx_fcw, d80 + d80);
    E_101ef37c:;
        if ((xi_fsw(loc_14_f, x0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            goto L_101ef3ab;
        }
    E_101ef38b:;
    L_101ef38f:;
    E_101ef38f:;
        d83 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_10329a08));
        arg_0x4 = xi_as_u32((float)((float)d83));
        d84 = xi_fr(pnx_fcw, loc_14_f * ((double)g_10329a08));
        l_14 = (float)((float)((double)((float)d84)));
        loc_14_f = (double)((float)d84);
    L_101ef3ab:;
    E_101ef3ab:;
        *(uint32_t *)&l_2c = 0u;
        *(uint32_t *)&l_30 = (uint32_t)cow_f2bits(loc_14_f);
        t85 = arg_0x4;
        *(uint32_t *)&l_34 = (uint32_t)t85;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_edx = edx;
        t86 = (XI_AT(-56) YkWndImage_MovePos((struct o_101edaf0_0 *)self, cow_f2bits(loc_14_f), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, t85, xi_as_f32(cow_f2bits(loc_14_f)), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t87 = (*out_ecx);
        t88 = (*out_edx);
        d89 = xi_fr(pnx_fcw, ((double)l_8) - ((double)((struct o_101ef0a0_1 *)self)->f_24));
        d90 = xi_fr(pnx_fcw, ((double)l_c) - ((double)((struct o_101ef0a0_1 *)self)->f_28));
        d91 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d89 * d89) + xi_fr(pnx_fcw, d90 * d90)));
        l_8 = (float)((float)d91);
        *out_edx = t88;
        t92 = CTkInputCtrl_fn_10014cf0(t86, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t93 = (*out_edx);
        d94 = xi_fpop(pnx_st, pnx_top);
        d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d94 * ((double)g_10329a08)) * ((double)g_10329a34));
        d96 = (double)l_8;
        if ((xi_fsw(d95, d96, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d95, d96, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            edx = t93;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = *(uint32_t *)&l_28;
        }
        else
        {
        E_101ef400:;
            t97 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1c);
            d98 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_101ef0a0_1 *)self)->f_58));
            arg_0x4 = t97;
            *(uint32_t *)&l_2c = 0u;
            t99 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1e);
            *(uint32_t *)&l_8 = (uint32_t)t99;
            t100 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_6c);
            t101 = ((struct o_101ef0a0_1 *)self)->f_6e;
            t102 = (uint32_t)arg_0x4;
            arg_0x4 = t100;
            d103 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101ef0a0_1 *)self)->f_2c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t102)) * d98) + ((double)((struct o_101ef0a0_1 *)self)->f_24)) + ((double)g_10329a08)) + ((double)((int32_t)((uint32_t)arg_0x4))))) * ((double)((struct o_101ef0a0_1 *)self)->f_58));
            arg_0x4 = xi_as_u32((float)((float)d103));
            *(uint32_t *)&l_8 = (uint32_t)((uint32_t)((int16_t)t101));
            d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101ef0a0_1 *)self)->f_30) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t99)) * d98) + ((double)((struct o_101ef0a0_1 *)self)->f_28)) + ((double)g_10329a08)) + ((double)((int32_t)((uint32_t)((int16_t)t101)))))) * ((double)((struct o_101ef0a0_1 *)self)->f_58));
            l_14 = (float)((float)((double)((float)d104)));
            *(uint32_t *)&l_30 = (uint32_t)cow_f2bits((double)((float)d104));
            t105 = arg_0x4;
            *(uint32_t *)&l_34 = (uint32_t)t105;
            *out_ebx = ebx;
            *out_ebp = ebp;
            t106 = (uint32_t)(XI_AT(-56) YkWndImage_MovePos((struct o_101edaf0_0 *)self, cow_f2bits((double)((float)d104)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, t105, xi_as_f32(cow_f2bits((double)((float)d104))), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t107 = (*out_ecx);
            t108 = ((uint32_t)edi & 0xffff0000u) | ((struct o_101ef0a0_1 *)self)->f_14_2;
            if (((uint32_t)t108 & 0x100u) == 0u)
            {
                eax = t106;
                edi = t108;
            }
            else
            {
                ecx = t107;
                edx = (uint32_t)t108 & 0x100u;
                edi = t108;
            E_101ef489:;
                t109 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_6c);
                *(uint32_t *)&l_8 = (uint32_t)t109;
                *out_edx = edx;
                d110 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101ef0a0_1 *)self)->f_2c) - ((double)((int32_t)t109))) - ((double)((struct o_101ef0a0_1 *)self)->f_24)) * ((double)((struct o_101ef0a0_1 *)self)->f_58)) + ((double)g_10329a08));
                xi_fpush(pnx_st, pnx_top, d110);
                t111 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t112 = (uint32_t)(*out_edx);
                t113 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_6e);
                *(uint32_t *)&l_8 = (uint32_t)t113;
                d114 = (double)((struct o_101ef0a0_1 *)self)->f_30;
                ((struct o_101ef0a0_1 *)self)->f_1c = (uint16_t)((uint16_t)t111);
                d115 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d114 - ((double)((int32_t)t113))) - ((double)((struct o_101ef0a0_1 *)self)->f_28)) * ((double)((struct o_101ef0a0_1 *)self)->f_58)) + ((double)g_10329a08));
                xi_fpush(pnx_st, pnx_top, d115);
                t116 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                ((struct o_101ef0a0_1 *)self)->f_1e = (uint16_t)((uint16_t)t116);
                eax = t116;
            }
        E_101ef4d1:;
            t117 = ((struct o_101ef0a0_1 *)self)->f_8;
            ((struct o_101ef0a0_1 *)self)->f_14_2 = (uint16_t)((uint32_t)edi & 0xfff7u);
            t117->f_62 = (uint8_t)1u;
            edx = (uintptr_t)t117;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = *(uint32_t *)&l_28;
        }
    }
E_101ef88d:;
    if (((struct o_101ef0a0_1 *)self)->f_a6_2 == 0u)
    {
    E_101ef897:;
        if (((struct o_101ef0a0_1 *)self)->f_94 == 0)
        {
            eax = (uintptr_t)((struct o_101ef0a0_1 *)self)->f_94;
        }
        else
        {
            eax = (uintptr_t)((struct o_101ef0a0_1 *)self)->f_94;
        E_101ef8a1:;
            if (((int16_t)((struct o_101ef0a0_1 *)self)->f_7a) > 0)
            {
            E_101ef8a9:;
                ebp = 0u;
                edi = 0u;
            L_101ef8ab:;
            E_101ef8ab:;
                t207 = (struct o_10024a70_8 *)(((unsigned char *)(((struct o_101ef0a0_1 *)self)->f_94) + ((int32_t)((uint32_t)ebp))));
                *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)t207;
                *out_eax = (uintptr_t)t207;
                *out_edx = edx;
                t208 = YkWndImage_CalcAlpha((void *)self, (*out_edx), (uintptr_t)t207, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                t209 = (*out_edx);
                if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)((struct o_101ef0a0_1 *)self)->f_7a))
                {
                    edx = t209;
                    ebp = (uint32_t)ebp + 0x20u;
                    edi = (uint32_t)edi + 1u;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                    loc_24 = l_24.f_0;
                    loc_28 = *(uint32_t *)&l_28;
                    goto L_101ef8ab;
                }
                eax = t208;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
            }
        }
    E_101ef8c7:;
        t210 = ((struct o_101ef0a0_1 *)self)->f_98;
        *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)t210;
        *out_edx = (uintptr_t)t210;
        YkWndImage_CalcAlpha((void *)self, (*out_edx), (uintptr_t)t210, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t211 = (*out_edx);
        if (((struct o_101ef0a0_1 *)self)->f_9c == 0)
        {
            eax = ((struct o_101ef0a0_1 *)self)->f_9c;
            edx = t211;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = *(uint32_t *)&l_28;
        }
        else
        {
            eax = ((struct o_101ef0a0_1 *)self)->f_9c;
            edx = t211;
        E_101ef8df:;
            if (((int8_t)((struct o_101ef0a0_1 *)self)->f_a1_1) <= 0)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101ef0a0_1 *)self)->f_a1_1;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
            }
            else
            {
            E_101ef8eb:;
                ebp = 0u;
                edi = 0u;
            L_101ef8ed:;
            E_101ef8ed:;
                t212 = (struct o_10024a70_8 *)XI_NARROW((uint32_t)ebp + (uint32_t)((struct o_101ef0a0_1 *)self)->f_9c);
                *(uint32_t *)&l_2c = (uint32_t)(uintptr_t)t212;
                *out_eax = (uintptr_t)t212;
                *out_edx = edx;
                t213 = YkWndImage_CalcAlpha((void *)self, (*out_edx), (uintptr_t)t212, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                t214 = (*out_edx);
                if (((int32_t)((uint32_t)edi + 1u)) < ((int8_t)((struct o_101ef0a0_1 *)self)->f_a1_1))
                {
                    edx = t214;
                    ebp = (uint32_t)ebp + 0x20u;
                    edi = (uint32_t)edi + 1u;
                    goto L_101ef8ed;
                }
                eax = t213;
                edx = t214;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
            }
        }
    }
E_101ef90c:;
    if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 0x100u) == 0u)
    {
        edx = ((struct o_101ef0a0_1 *)self)->f_14_2 & 0x100u;
    }
    else
    {
        edx = ((struct o_101ef0a0_1 *)self)->f_14_2 & 0x100u;
    E_101ef91b:;
        if (((uint8_t)ebx) != 0u)
        {
        E_101ef91f:;
            t215 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1e);
            l_4.f_0 = t215;
            *(uint32_t *)&l_2c = 0u;
            *(uint32_t *)&l_30 = (uint32_t)(uintptr_t)(&l_8);
            t216 = (uint32_t)((int16_t)((struct o_101ef0a0_1 *)self)->f_1c);
            *(uint32_t *)&l_8 = (uint32_t)t216;
            *out_edx = (uintptr_t)(&l_8);
            t217 = (XI_AT(-52) CTkMouse_CTkMouse_SetMousePoint((struct o_10124700_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), t216, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t)(&l_8), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t218 = (*out_edx);
            d219 = (double)xi_as_f32((uint32_t)arg_0x4);
            if (d219 != ((double)g_103295d8))
            {
                eax = ((uint32_t)t217 & 0xffff0000u) | ((uint16_t)xi_fsw(d219, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                edx = t218;
                goto L_101ef963;
            }
            eax = ((uint32_t)t217 & 0xffff0000u) | ((uint16_t)xi_fsw(d219, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            edx = t218;
        E_101ef952:;
            d220 = (double)l_14;
            if (d220 == ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d220, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = *(uint32_t *)&l_28;
                goto L_101ef970;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d220, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        L_101ef963:;
        E_101ef963:;
            *(uint32_t *)&l_2c = 0u;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t221 = (XI_AT(-48) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), 0u, (*out_ebx), edx, (*out_esi), (*out_ebx), (struct o_101252f0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
            }
            t222 = (*out_edx);
            eax = t221;
            edx = t222;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = *(uint32_t *)&l_28;
        }
    }
L_101ef970:;
E_101ef970:;
    if ((*((uint8_t *)((unsigned char *)&l_18.f_0 + 3))) == 0u)
    {
        ebx = loc_20;
        ebp = loc_24;
        edi = loc_28;
    }
    else
    {
        ebx = loc_20;
        ebp = loc_24;
        edi = loc_28;
    E_101ef97b:;
        XI_CALL_AT(-28, (uintptr_t)((struct o_101ef0a0_1 *)self)->f_0->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        loc_1c = l_1c.f_0;
    }
E_101ef982:;
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_101ef2ac:;
E_101ef2ac:;
    t60 = *(uint32_t *)&((struct o_101ef0a0_1 *)self)->f_68;
    *(uint32_t *)&l_2c = (uint32_t)t60;
    *out_eax = eax;
    *out_edx = t60;
    t61 = YkWndImage_SetScaleAuto((struct o_101efac0_0 *)self, t60);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = *(uint32_t *)&l_28;
    goto L_101ef2b7;
L_101ef38d:;
E_101ef38d:;
    goto L_101ef38f;
L_101ef69e:;
E_101ef69e:;
    *(uint32_t *)&l_2c = 0x79u;
    *(uint32_t *)&l_30 = 0x26u;
    *out_eax = eax;
    *out_edx = edx;
    {
        *(uint32_t *)&l_28 = (uint32_t)loc_28;
        l_24.f_0 = loc_24;
        *out_ecx = ecx;
        t161 = (XI_AT(-52) input_action_value_get_10123970(0x26u, 0x79u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t162 = (*out_ecx);
    t163 = (*out_edx);
    d164 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d164));
    *(uint32_t *)&l_34 = 0x7au;
    l_38.f_0 = 0x26u;
    *out_edx = t163;
    {
        *(uint32_t *)&l_30 = 0x26u;
        *(uint32_t *)&l_2c = 0x79u;
        *out_ecx = t162;
        t165 = (XI_AT(-60) input_action_value_get_10123970(0x26u, 0x7au, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t166 = (*out_ecx);
    t167 = (*out_edx);
    d168 = xi_fpop(pnx_st, pnx_top);
    if ((((struct o_101ef0a0_1 *)self)->f_14_2 & 0x200u) == 0u)
    {
        eax = t165;
        edx = t167;
        x1 = (double)xi_as_f32((uint32_t)arg_0x4);
        x0 = d168;
    }
    else
    {
        eax = t165;
        edx = t167;
        x1 = (double)xi_as_f32((uint32_t)arg_0x4);
        x0 = d168;
    E_101ef6ca:;
        x1 = xi_fr(pnx_fcw, x1 + x1);
        x0 = xi_fr(pnx_fcw, x0 + x0);
    }
E_101ef6d2:;
    d169 = xi_fr(pnx_fcw, x1 * ((double)g_1033678c));
    arg_0x4 = xi_as_u32((float)((float)d169));
    d170 = xi_fr(pnx_fcw, x0 * ((double)g_1033678c));
    l_14 = (float)((float)((double)((float)d170)));
    loc_14_f = (double)((float)d170);
L_101ef6e6:;
E_101ef6e6:;
    ecx = g_10456a7c;
    goto L_101ef6ec;
    return;
}

#undef free_ftol_10311c6c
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawCalc_10YkWndImageFc_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) OnDrawCalc_10YkWndImageFc_native(((a0) == 0x101ef0bdu ? 1u : (a0) == 0x101ef0c3u ? 2u : (a0) == 0x101ef0c7u ? 3u : (a0) == 0x101ef0d4u ? 4u : (a0) == 0x101ef0d8u ? 5u : (a0) == 0x101ef0e5u ? 6u : (a0) == 0x101ef0edu ? 7u : (a0) == 0x101ef0fau ? 8u : (a0) == 0x101ef109u ? 9u : (a0) == 0x101ef124u ? 10u : (a0) == 0x101ef130u ? 11u : (a0) == 0x101ef14au ? 12u : (a0) == 0x101ef14eu ? 13u : (a0) == 0x101ef150u ? 14u : (a0) == 0x101ef162u ? 15u : (a0) == 0x101ef172u ? 16u : (a0) == 0x101ef177u ? 17u : (a0) == 0x101ef186u ? 18u : (a0) == 0x101ef194u ? 19u : (a0) == 0x101ef19cu ? 20u : (a0) == 0x101ef1ccu ? 21u : (a0) == 0x101ef1ceu ? 22u : (a0) == 0x101ef1f0u ? 23u : (a0) == 0x101ef1fau ? 24u : (a0) == 0x101ef20bu ? 25u : (a0) == 0x101ef213u ? 26u : (a0) == 0x101ef22bu ? 27u : (a0) == 0x101ef242u ? 28u : (a0) == 0x101ef259u ? 29u : (a0) == 0x101ef278u ? 30u : (a0) == 0x101ef282u ? 31u : (a0) == 0x101ef2acu ? 32u : (a0) == 0x101ef2b7u ? 33u : (a0) == 0x101ef2c7u ? 34u : (a0) == 0x101ef34eu ? 35u : (a0) == 0x101ef356u ? 36u : (a0) == 0x101ef37cu ? 37u : (a0) == 0x101ef38bu ? 38u : (a0) == 0x101ef38du ? 39u : (a0) == 0x101ef38fu ? 40u : (a0) == 0x101ef3abu ? 41u : (a0) == 0x101ef400u ? 42u : (a0) == 0x101ef489u ? 43u : (a0) == 0x101ef4d1u ? 44u : (a0) == 0x101ef4e4u ? 45u : (a0) == 0x101ef4ecu ? 46u : (a0) == 0x101ef4fau ? 47u : (a0) == 0x101ef52bu ? 48u : (a0) == 0x101ef533u ? 49u : (a0) == 0x101ef55du ? 50u : (a0) == 0x101ef570u ? 51u : (a0) == 0x101ef57fu ? 52u : (a0) == 0x101ef590u ? 53u : (a0) == 0x101ef5acu ? 54u : (a0) == 0x101ef5bfu ? 55u : (a0) == 0x101ef5ceu ? 56u : (a0) == 0x101ef5dfu ? 57u : (a0) == 0x101ef5ecu ? 58u : (a0) == 0x101ef5f0u ? 59u : (a0) == 0x101ef61au ? 60u : (a0) == 0x101ef624u ? 61u : (a0) == 0x101ef62du ? 62u : (a0) == 0x101ef63au ? 63u : (a0) == 0x101ef64fu ? 64u : (a0) == 0x101ef651u ? 65u : (a0) == 0x101ef660u ? 66u : (a0) == 0x101ef675u ? 67u : (a0) == 0x101ef677u ? 68u : (a0) == 0x101ef686u ? 69u : (a0) == 0x101ef69eu ? 70u : (a0) == 0x101ef6cau ? 71u : (a0) == 0x101ef6d2u ? 72u : (a0) == 0x101ef6e6u ? 73u : (a0) == 0x101ef6ecu ? 74u : (a0) == 0x101ef6f0u ? 75u : (a0) == 0x101ef6f5u ? 76u : (a0) == 0x101ef6feu ? 77u : (a0) == 0x101ef724u ? 78u : (a0) == 0x101ef739u ? 79u : (a0) == 0x101ef73bu ? 80u : (a0) == 0x101ef748u ? 81u : (a0) == 0x101ef750u ? 82u : (a0) == 0x101ef765u ? 83u : (a0) == 0x101ef767u ? 84u : (a0) == 0x101ef774u ? 85u : (a0) == 0x101ef77cu ? 86u : (a0) == 0x101ef78du ? 87u : (a0) == 0x101ef79eu ? 88u : (a0) == 0x101ef7acu ? 89u : (a0) == 0x101ef7b8u ? 90u : (a0) == 0x101ef7ceu ? 91u : (a0) == 0x101ef7d3u ? 92u : (a0) == 0x101ef7e4u ? 93u : (a0) == 0x101ef7eeu ? 94u : (a0) == 0x101ef7ffu ? 95u : (a0) == 0x101ef809u ? 96u : (a0) == 0x101ef80fu ? 97u : (a0) == 0x101ef820u ? 98u : (a0) == 0x101ef831u ? 99u : (a0) == 0x101ef83du ? 100u : (a0) == 0x101ef851u ? 101u : (a0) == 0x101ef87cu ? 102u : (a0) == 0x101ef886u ? 103u : (a0) == 0x101ef88du ? 104u : (a0) == 0x101ef897u ? 105u : (a0) == 0x101ef8a1u ? 106u : (a0) == 0x101ef8a9u ? 107u : (a0) == 0x101ef8abu ? 108u : (a0) == 0x101ef8c7u ? 109u : (a0) == 0x101ef8dfu ? 110u : (a0) == 0x101ef8ebu ? 111u : (a0) == 0x101ef8edu ? 112u : (a0) == 0x101ef90cu ? 113u : (a0) == 0x101ef91bu ? 114u : (a0) == 0x101ef91fu ? 115u : (a0) == 0x101ef952u ? 116u : (a0) == 0x101ef963u ? 117u : (a0) == 0x101ef970u ? 118u : (a0) == 0x101ef97bu ? 119u : (a0) == 0x101ef982u ? 120u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
