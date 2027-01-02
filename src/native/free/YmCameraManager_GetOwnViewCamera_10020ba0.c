/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10020ba0 */
#define XI_TYPED
#include "YmCameraManager_GetOwnViewCamera_10020ba0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "config_get_value_10193850.h"
#include "input_action_value_get_10123970.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_10026fa0.h"

void YmCameraManager_GetOwnViewCamera(uint32_t pnx_entry, struct o_10020ba0_1 *arg1, struct o_10020ba0_2 *arg2, struct o_10020ba0_3 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(float *)(uintptr_t)(xi_my + (-172)))
#define l_a7 (*(uint8_t *)(uintptr_t)(xi_my + (-167)))
#define l_a6 (*(uint8_t *)(uintptr_t)(xi_my + (-166)))
#define l_a5 (*(uint8_t *)(uintptr_t)(xi_my + (-165)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_n23020 *)(uintptr_t)(xi_my + (-160)))
#define l_90 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-144)))
#define l_50 (*(struct o_1001e410_v3 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_100013c0_t3 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    float l_ac;
    uint8_t l_a7;
    uint8_t l_a6;
    uint8_t l_a5;
    struct o_10005a40_v6653 l_a4;
    struct o_n23020 l_a0;
    struct o_1016fb80_0 l_90;
    struct o_1001e410_v3 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d121;
    double d126;
    double d130;
    double d134;
    double d137;
    double d138;
    double d139;
    double d140;
    double d141;
    double d52;
    double d55;
    double d71;
    double d75;
    double d76;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_a4_f;
    uint32_t loc_ac;
    double loc_ac_f;
    uintptr_t loc_b0;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    struct o_10020ba0_v300 *t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    struct o_10014390_v530 *t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    struct o_10020ba0_v300 *t13;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t14;
    uint32_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uint32_t t146;
    uint32_t t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uint32_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uint32_t t156;
    uintptr_t t157;
    uint32_t t158;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_10020ba0_v300 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10020ba0_v300 *t28;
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
    uint32_t t40;
    uintptr_t t41;
    struct o_10020ba0_v300 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10020ba0_v300 *t47;
    uintptr_t t48;
    struct o_10020ba0_v300 *t49;
    struct o_10020ba0_v267 *t5;
    struct o_10020ba0_v534 *t50;
    uintptr_t t51;
    struct o_10020ba0_v300 *t53;
    uintptr_t t54;
    struct o_10020ba0_v300 *t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10020ba0_v300 *t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10020ba0_v300 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    struct o_10020ba0_v589 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_10020ba0_v589 *t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_10020ba0_v300 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uint32_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    struct o_10020ba0_v300 *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    struct o_10020ba0_v300 *t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_b0.f_0;
            *out_esi = l_b0.f_0;
            goto E_10020bb4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_b0.f_0;
            *out_esi = l_b0.f_0;
            goto E_10020bc3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10020bfa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020c0e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020c59;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020c68;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020c77;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020c90;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020ca4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020cb0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020cc7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020cde;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020ce2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020cf6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020d34;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020d47;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_10020d4f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020d65;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020d8f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020da3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020db3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020dcc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020dd4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020dde;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020de4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_a4_f = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020e05;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_a4_f = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020e07;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_a4_f = l_a4.f_0;
            goto E_10020e16;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020e1e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020e2f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10020e32;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020e45;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020eb7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020ecb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020eda;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020ee8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020ef7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_10020f05;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020f39;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020f51;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_10020f59;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_10020f76;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10020f87;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac_f = l_ac;
            goto E_10020f95;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020faa;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10020fb0;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac_f = l_ac;
            goto E_10021006;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac_f = l_ac;
            goto E_10021014;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac_f = l_ac;
            goto E_10021025;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_ac_f = l_ac;
            goto E_10021033;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_100210a6;
        default:
            break;
    }
    l_b0.f_0 = in_esi;
    if (g_10351220 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10351220;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_b0 = in_esi;
        goto L_100210a6;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10351220;
E_10020bb4:;
    if (arg1 == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_b0 = in_esi;
        goto L_100210a6;
    }
E_10020bc3:;
    l_b4.f_0 = in_ebx;
    l_b8.f_0 = in_ebp;
    l_bc.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = g_1057876c;
    {
        pnx_callee_eax = eax;
        *out_ecx = t1;
        t2 = ((XI_AT(-192) TargetMenu_IsCommand76Or77Active(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_a6 = (uint8_t)((uint8_t)t2);
    t5 = arg1->f_70;
    l_a5 = (uint8_t)((struct o_10020ba0_v258 *)g_1057876c)->f_22;
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        edx = t4;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = (uintptr_t)t5;
        if (!(((uint32_t)((struct o_10020ba0_v267 *)eax)->f_12c >> 0xdu) & 1u))
        {
            edx = (uint32_t)((struct o_10020ba0_v267 *)eax)->f_12c >> 0xdu;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            edx = (uint32_t)((struct o_10020ba0_v267 *)eax)->f_12c >> 0xdu;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
    }
E_10020bfa:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (MathVector_ReturnThis((uintptr_t)(((void *)&l_50.p_10)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((uint8_t)ebx) != 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_10020c0e:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (MathVector_ReturnThis((uintptr_t)(&l_90), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_edx);
        *out_edx = t9;
        matrix44_set_identity((struct o_10003890_v407 *)(&l_90));
        t10 = (*out_edx);
        t11 = *(uint32_t *)&arg1->f_48;
        l_c0.f_0 = t11;
        *out_eax = t11;
        t12 = (XI_AT(-196) matrix44_rotate_y((void *)(&l_90), xi_as_f32((uint32_t)t11), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = (uintptr_t)arg1->f_0;
        t13 = arg1->f_0;
        t14 = XI_CALL_AT(-188, (uintptr_t)t13->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t15 = (*out_edx);
        l_c0.f_0 = t14;
        *out_edx = t15;
        t16 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_90), (struct o_10027cf0_1 *)t14);
        t17 = (*out_edx);
        l_c0.f_0 = (uintptr_t)(&g_1035123c);
        l_c4.f_0 = (uintptr_t)arg2;
        *out_edx = t17;
        t18 = KzObject_SetPos((struct o_100235c0_2 *)(&l_90), (struct o_10003890_v392 *)arg2, (struct o_10003890_v392 *)(&g_1035123c), pnx_st, pnx_top, pnx_fcw, out_edx);
        t19 = (uint32_t)(*out_edx);
        *out_edx = t19;
        MathVector_Nop();
        t20 = 0u;
        t21 = (uint32_t)(*out_edx);
        eax = t20;
        edx = t21;
    }
E_10020c59:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XiActor_GetGameStatus((struct o_10084390_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (((uint32_t)t22 - 7u) > 0x4cu)
    {
        eax = (uint32_t)t22 - 7u;
        edx = t23;
        goto L_10020cb0;
    }
    eax = (uint32_t)t22 - 7u;
    edx = t23;
E_10020c68:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 26:
            ;
        case 37:
            ;
        case 40:
            ;
        case 41:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            goto L_10020c77;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 38:
            ;
        case 39:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            goto L_10020cb0;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10020c77:;
E_10020c77:;
    l_c0.f_0 = (uintptr_t)(&l_a0);
    l_c4.f_0 = 6u;
    *out_eax = (uintptr_t)(&l_a0);
    *out_edx = (uintptr_t)arg1->f_0;
    t25 = arg1->f_0;
    t26 = XI_CALL_AT(-188, (uintptr_t)t25->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)(&l_a0));
    t27 = (*out_edx);
    l_a7 = (uint8_t)((uint8_t)t26);
    if (((uint8_t)ebx) == 0u)
    {
        edx = t27;
    }
    else
    {
        eax = t26;
    E_10020c90:;
        *out_eax = eax;
        *out_edx = (uintptr_t)arg1->f_0;
        t28 = arg1->f_0;
        t29 = XI_CALL_AT(-188, (uintptr_t)t28->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        l_c0.f_0 = t29;
        l_c4.f_0 = (uintptr_t)arg2;
        *out_edx = t31;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg2, (struct o_10026eb0_1 *)t29, &pnx_callee_eax, out_edx);
        t32 = (*out_edx);
        edx = t32;
    }
E_10020ca4:;
    t33 = *(uint32_t *)&(*(&l_a0.f_4));
    *(uint32_t *)&arg2->f_4 = (uint32_t)t33;
    eax = t33;
L_10020e32:;
E_10020e32:;
    if (l_a7 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a7;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a7;
    E_10020e45:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t80 = (MathVector_ReturnThis((uintptr_t)(&l_90), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t81 = (*out_edx);
        *out_edx = t81;
        t82 = matrix44_set_identity((struct o_10003890_v407 *)(&l_90));
        t83 = (*out_edx);
        t84 = arg1->f_44;
        l_c0.f_0 = t84;
        t85 = (XI_AT(-196) matrix44_rotate_x((void *)(&l_90), xi_as_f32((uint32_t)t84), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        t86 = *(uint32_t *)&arg1->f_48;
        l_c0.f_0 = t86;
        *out_edx = t86;
        (XI_AT(-196) matrix44_rotate_y((void *)(&l_90), xi_as_f32((uint32_t)t86), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        t87 = (uint32_t)(*out_edx);
        t88 = arg1->f_4c;
        l_c0.f_0 = t88;
        *out_eax = t88;
        t89 = (XI_AT(-196) matrix44_rotate_z((void *)(&l_90), xi_as_f32((uint32_t)t88), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = (uintptr_t)arg1->f_0;
        t90 = arg1->f_0;
        t91 = XI_CALL_AT(-188, (uintptr_t)t90->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t92 = (*out_edx);
        l_c0.f_0 = t91;
        *out_edx = t92;
        KzObject_GetPos((struct o_10027cf0_0 *)(&l_90), (struct o_10027cf0_1 *)t91);
        t93 = (*out_ecx);
        t94 = (*out_edx);
        l_c0.f_0 = (uintptr_t)(&g_10351248);
        l_c4.f_0 = (uintptr_t)(&l_a0);
        *out_eax = (uintptr_t)(&l_a0);
        *out_edx = t94;
        t95 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_a0), (struct o_10026eb0_1 *)(&g_10351248), &pnx_callee_eax, out_edx);
        t96 = (*out_edx);
        l_c0.f_0 = (uintptr_t)(&l_a0);
        l_c4.f_0 = (uintptr_t)arg3;
        *out_edx = t96;
        t97 = KzObject_SetPos((struct o_100235c0_2 *)(&l_90), (struct o_10003890_v392 *)arg3, (struct o_10003890_v392 *)(&l_a0), pnx_st, pnx_top, pnx_fcw, out_edx);
        t98 = (uint32_t)(*out_edx);
        if (((uint8_t)ebx) == 0u)
        {
            edx = t98;
        }
        else
        {
            eax = t97;
        E_10020eb7:;
            *out_eax = eax;
            *out_edx = (uintptr_t)arg1->f_0;
            t99 = arg1->f_0;
            t100 = XI_CALL_AT(-188, (uintptr_t)t99->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            t101 = (*out_ecx);
            t102 = (*out_edx);
            l_c0.f_0 = t100;
            l_c4.f_0 = (uintptr_t)arg2;
            *out_edx = t102;
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg2, (struct o_10026eb0_1 *)t100, &pnx_callee_eax, out_edx);
            t103 = (*out_edx);
            edx = t103;
        }
    E_10020ecb:;
        t104 = *(uint32_t *)&arg3->f_4;
        *(uint32_t *)&arg2->f_4 = (uint32_t)t104;
        *out_eax = t104;
        MathVector_Nop();
        t105 = 0u;
        eax = t105;
    }
E_10020eda:;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1->f_0;
    t106 = arg1->f_0;
    t107 = XI_CALL_AT(-188, (uintptr_t)t106->f_330, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t108 = (*out_ecx);
    t109 = (*out_edx);
    if (((uint8_t)t107) != 0u)
    {
        eax = t107;
        ecx = t108;
        edx = t109;
        goto L_10020f39;
    }
    eax = t107;
    edx = t109;
E_10020ee8:;
    *out_edx = edx;
    t110 = (uintptr_t)CTkInputCtrl_GetTargetACTORwithCheck((struct o_10157cf0_0 *)g_1057876c, eax, (*out_edx), out_edx);
    t111 = (*out_edx);
    if (t110 != 0)
    {
        eax = t110;
        goto L_10020f05;
    }
    eax = t110;
    edx = t111;
E_10020ef7:;
    *out_eax = eax;
    *out_edx = edx;
    t112 = (uintptr_t)(XI_AT(-192) ActorHandle_ResolveObject((struct o_10081600_0 *)(&g_10487f58), (*out_esi), &pnx_callee_eax, out_edx));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    if (t112 == 0)
    {
        eax = t112;
        ecx = t113;
        edx = t114;
        goto L_10020f39;
    }
    eax = t112;
L_10020f05:;
E_10020f05:;
    *out_eax = (uintptr_t)((struct o_10014390_v530 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)eax));
    t115 = *((struct o_10014390_v530 **)eax);
    t116 = XI_CALL_AT(-188, (uintptr_t)(*(uint32_t *)((unsigned char *)t115 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)eax), (uintptr_t)0u, 0u);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    l_c0.f_0 = t116;
    l_c4.f_0 = (uintptr_t)arg3;
    *out_edx = t118;
    t119 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg3, (struct o_10026eb0_1 *)t116, &pnx_callee_eax, out_edx);
    t120 = (*out_edx);
    d121 = xi_fr(pnx_fcw, ((double)(*((float *)&g_10456d90.a_4[5]))) + ((double)arg3->f_4));
    arg3->f_4 = (float)((float)d121);
    MathVector_Nop();
    t122 = 0u;
    *out_ebx = l_b4.f_0;
    *out_esi = l_b0.f_0;
    *out_edi = l_bc.f_0;
    *out_ebp = l_b8.f_0;
    {
        *out_eax = t122;
        return;
    }
L_10020cb0:;
E_10020cb0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XiActor_GetGameStatus((struct o_10084390_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_edx);
    l_c0.f_0 = t34;
    *out_edx = t35;
    t36 = XiActor_fn_10084350((struct o_10084350_0 *)arg1, (*out_eax), (*out_eax), t34);
    t37 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        edx = t37;
        goto L_10020d65;
    }
    eax = t36;
    edx = t37;
E_10020cc7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XiActor_GetGameStatus((struct o_10084390_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t39 = (*out_edx);
    l_c0.f_0 = t38;
    *out_edx = t39;
    t40 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)arg1, (*out_eax), (*out_eax), (uintptr_t)arg1, t38);
    t41 = (*out_edx);
    if (((uint8_t)t40) != 0u)
    {
        edx = t41;
        goto L_10020d65;
    }
    eax = t40;
    edx = t41;
E_10020cde:;
    if (((uint8_t)ebx) != 0u)
    {
    E_10020ce2:;
        *out_eax = eax;
        *out_edx = (uintptr_t)arg1->f_0;
        t42 = arg1->f_0;
        t43 = XI_CALL_AT(-188, (uintptr_t)t42->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t44 = (*out_ecx);
        t45 = (*out_edx);
        l_c0.f_0 = t43;
        l_c4.f_0 = (uintptr_t)arg2;
        *out_edx = t45;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg2, (struct o_10026eb0_1 *)t43, &pnx_callee_eax, out_edx);
        t46 = (*out_edx);
        edx = t46;
    }
E_10020cf6:;
    l_c0.f_0 = (uintptr_t)(&l_a0);
    l_c4.f_0 = 0xcu;
    *out_eax = (uintptr_t)arg1->f_0;
    t47 = arg1->f_0;
    t48 = XI_CALL_AT(-188, (uintptr_t)t47->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)(&l_a0));
    t49 = arg1->f_0;
    l_a7 = (uint8_t)((uint8_t)t48);
    *out_edx = (uintptr_t)t49;
    t50 = (struct o_10020ba0_v534 *)XI_CALL_AT(-188, (uintptr_t)t49->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t51 = (*out_edx);
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t50->f_4) - ((double)(*(&l_a0.f_4)))) * ((double)g_1032a400));
    l_ac = (float)((float)((double)((float)d52)));
    *out_eax = (uintptr_t)arg1->f_0;
    t53 = arg1->f_0;
    t54 = XI_CALL_AT(-188, (uintptr_t)t53->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    if (((uint8_t)t54) == 0u)
    {
        eax = t54;
        loc_ac = *(uint32_t *)&l_ac;
    }
    else
    {
        eax = t54;
    E_10020d34:;
        d55 = (double)l_ac;
        if ((xi_fsw(d55, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d55, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
            loc_ac = *(uint32_t *)&l_ac;
        }
        else
        {
            eax = xi_fsw(d55, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        E_10020d47:;
            *(uint32_t *)&l_ac = 0x40000000u;
            loc_ac = 0x40000000u;
        }
    }
E_10020d4f:;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1->f_0;
    t56 = arg1->f_0;
    t57 = XI_CALL_AT(-188, (uintptr_t)t56->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    x0 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)t57)->f_4) - ((double)l_ac));
L_10020e2f:;
E_10020e2f:;
    arg2->f_4 = (float)((float)x0);
    goto L_10020e32;
L_10020d65:;
E_10020d65:;
    l_c0.f_0 = (uintptr_t)(&l_a0);
    l_c4.f_0 = 5u;
    XI_CALL_AT(-188, (uintptr_t)arg1->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)(&l_a0));
    l_c0.f_0 = (uintptr_t)(&l_50);
    l_c4.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)arg1->f_0;
    t59 = arg1->f_0;
    t60 = XI_CALL_AT(-188, (uintptr_t)t59->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)(&l_50));
    t61 = (*out_edx);
    l_a7 = (uint8_t)((uint8_t)t60);
    if (((uint8_t)ebx) == 0u)
    {
        eax = t60;
        edx = t61;
    }
    else
    {
        eax = t60;
    E_10020d8f:;
        *out_eax = eax;
        *out_edx = (uintptr_t)arg1->f_0;
        t62 = arg1->f_0;
        t63 = XI_CALL_AT(-188, (uintptr_t)t62->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        l_c0.f_0 = t63;
        l_c4.f_0 = (uintptr_t)arg2;
        *out_edx = t65;
        t66 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg2, (struct o_10026eb0_1 *)t63, &pnx_callee_eax, out_edx);
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    }
E_10020da3:;
    if (arg1->f_768 == 0)
    {
        x0 = (double)g_1032a3fc;
    }
    else
    {
        edi = arg1->f_768;
        x0 = (double)g_1032a3fc;
    E_10020db3:;
        *out_eax = (uintptr_t)(*((struct o_10020ba0_v589 **)edi));
        *out_edx = edx;
        t68 = *((struct o_10020ba0_v589 **)edi);
        t69 = XI_CALL_AT(-188, (uintptr_t)t68->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10020ba0_v589 **)edi), (uintptr_t)0u, 0u);
        t70 = (*out_edx);
        d71 = xi_fpop(pnx_st, pnx_top);
        if (!(d71 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)t69 & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10020dd4:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_10020ba0_v589 **)edi));
            t72 = *((struct o_10020ba0_v589 **)edi);
            t73 = XI_CALL_AT(-188, (uintptr_t)t72->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10020ba0_v589 **)edi), (uintptr_t)0u, 0u);
            t74 = (*out_edx);
            d75 = xi_fpop(pnx_st, pnx_top);
            eax = t73;
            edx = t74;
            x0 = d75;
        }
        else
        {
            eax = ((uint32_t)t69 & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            edx = t70;
        E_10020dcc:;
            x0 = (double)((struct o_10020ba0_v605 *)edi)->f_754;
        }
    E_10020dde:;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3fc));
    }
E_10020de4:;
    d76 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(&l_a0.f_4))) - ((double)((struct o_10005a40_v6653 *)&l_50.p_4)->f_0)) * ((double)g_1032a400)));
    l_a4.f_0 = (float)((float)((double)((float)d76)));
    if (!(d76 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d76, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        loc_a4_f = (double)((float)d76);
        x0 = d76;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d76, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        loc_a4_f = (double)((float)d76);
        x0 = d76;
    E_10020e05:;
        x0 = -x0;
    }
E_10020e07:;
    if ((xi_fsw(x0, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_10020e16:;
        *(uint32_t *)&l_a4.f_0 = 0xc0000000u;
    }
E_10020e1e:;
    *out_eax = (uintptr_t)arg1->f_0;
    *out_edx = edx;
    t77 = arg1->f_0;
    t78 = XI_CALL_AT(-188, (uintptr_t)t77->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    x0 = xi_fr(pnx_fcw, ((double)l_a4.f_0) + ((double)((struct o_10020ba0_v534 *)t78)->f_4));
    goto L_10020e2f;
L_10020f39:;
E_10020f39:;
    *(uint32_t *)&l_ac = 0u;
    *(uint32_t *)&l_a4.f_0 = 0u;
    if (l_a6 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a6;
        goto L_10020f59;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_a6;
E_10020f51:;
    if (l_a5 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_a5;
        loc_ac = 0u;
        goto L_10020f76;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_a5;
L_10020f59:;
E_10020f59:;
    l_c0.f_0 = 6u;
    l_c4.f_0 = 0x3fu;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_bc.f_0 = l_bc.f_0;
        l_b8.f_0 = l_b8.f_0;
        *out_ecx = ecx;
        t123 = (XI_AT(-200) input_action_value_get_10123970(0x3fu, 6u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    d126 = xi_fpop(pnx_st, pnx_top);
    l_ac = (float)((float)((double)((float)d126)));
    l_c8.f_0 = 7u;
    l_cc.f_0 = 0x3fu;
    *out_edx = t125;
    {
        l_c4.f_0 = 0x3fu;
        l_c0.f_0 = 6u;
        *out_ecx = t124;
        t127 = (XI_AT(-208) input_action_value_get_10123970(0x3fu, 7u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t128 = (*out_ecx);
    t129 = (*out_edx);
    d130 = xi_fpop(pnx_st, pnx_top);
    l_a4.f_0 = (float)((float)((double)((float)d130)));
    eax = t127;
    ecx = t128;
    edx = t129;
    loc_ac = *(uint32_t *)&l_ac;
L_10020f76:;
E_10020f76:;
    l_c0.f_0 = 0x8du;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t131 = (config_get_value(0x8du, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t132 = (*out_ecx);
    t133 = (*out_edx);
    if (t131 == 0)
    {
        eax = t131;
        ecx = t132;
        edx = t133;
        loc_ac_f = (double)l_ac;
    }
    else
    {
        eax = t131;
        ecx = t132;
        edx = t133;
    E_10020f87:;
        d134 = xi_fr(pnx_fcw, ((double)l_ac) * ((double)g_1032a3f0));
        l_ac = (float)((float)((double)((float)d134)));
        loc_ac_f = (double)((float)d134);
    }
E_10020f95:;
    l_c0.f_0 = 0x8eu;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t135 = (config_get_value(0x8eu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t136 = (*out_edx);
    if (t135 == 0)
    {
        eax = t135;
        edx = t136;
        x0 = (double)l_a4.f_0;
    }
    else
    {
        eax = t135;
        edx = t136;
        x0 = (double)l_a4.f_0;
    E_10020faa:;
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3f0));
    }
E_10020fb0:;
    d137 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_1032a3f8)) - ((double)g_10456d64)) * ((double)g_10329ce4)) + ((double)g_10456d64));
    g_10456d64 = (float)((float)d137);
    d138 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_ac) * ((double)g_1032a3f4)) - ((double)g_10456d68)) * ((double)g_10329ce4)) + ((double)g_10456d68));
    g_10456d68 = (float)((float)d138);
    d139 = xi_fr(pnx_fcw, d138 + ((double)arg1->f_48));
    l_ac = (float)((float)((double)((float)d139)));
    if ((xi_fsw(d139, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d139, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_ac_f = (double)((float)d139);
    }
    else
    {
        eax = xi_fsw(d139, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_ac_f = (double)((float)d139);
    E_10021006:;
        d140 = xi_fr(pnx_fcw, loc_ac_f - ((double)g_10329d2c));
        l_ac = (float)((float)((double)((float)d140)));
        loc_ac_f = (double)((float)d140);
    }
E_10021014:;
    if (!(loc_ac_f < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_ac_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_ac_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10021025:;
        d141 = xi_fr(pnx_fcw, loc_ac_f + ((double)g_10329d2c));
        l_ac = (float)((float)((double)((float)d141)));
        loc_ac_f = (double)((float)d141);
    }
E_10021033:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t142 = (MathVector_ReturnThis((uintptr_t)(&l_90), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t143 = (*out_edx);
    *out_edx = t143;
    matrix44_set_identity((struct o_10003890_v407 *)(&l_90));
    t144 = (*out_edx);
    l_c0.f_0 = *(uint32_t *)&g_10456d64;
    *out_eax = *(uint32_t *)&g_10456d64;
    *out_edx = t144;
    t145 = *(uint32_t *)&g_10456d64;
    t146 = (XI_AT(-196) matrix44_rotate_z((void *)(&l_90), xi_as_f32((uint32_t)t145), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t147 = (uint32_t)(*out_edx);
    t148 = *(uint32_t *)&l_ac;
    l_c0.f_0 = t148;
    t149 = (XI_AT(-196) matrix44_rotate_y((void *)(&l_90), xi_as_f32((uint32_t)t148), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t150 = (*out_ecx);
    l_c0.f_0 = (uintptr_t)(&g_10351254);
    l_c4.f_0 = (uintptr_t)(&l_a0);
    *out_edx = (uintptr_t)(&l_a0);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_a0), (struct o_10026eb0_1 *)(&g_10351254), &pnx_callee_eax, out_edx);
    t151 = (*out_edx);
    l_c0.f_0 = (uintptr_t)(&l_a0);
    *out_eax = (uintptr_t)(&l_a0);
    *out_edx = t151;
    t152 = (uint32_t)(XI_AT(-196) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_90), (struct o_10003890_v392 *)(&l_a0), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t153 = (*out_edx);
    l_c0.f_0 = (uintptr_t)arg2;
    l_c4.f_0 = (uintptr_t)(&l_a0);
    l_c8.f_0 = (uintptr_t)arg3;
    *out_edx = t153;
    t154 = vec3_add((struct o_10003890_v392 *)arg3, (struct o_10003890_v392 *)(&l_a0), (struct o_10003890_v392 *)arg2);
    t155 = (*out_edx);
    *out_edx = t155;
    MathVector_Nop();
    t156 = 0u;
    t157 = (*out_edx);
    MathVector_Nop();
    t158 = 0u;
    eax = t158;
    ebx = l_b4.f_0;
    ebp = l_b8.f_0;
    edi = l_bc.f_0;
    loc_b0 = l_b0.f_0;
L_100210a6:;
E_100210a6:;
    *out_ebx = ebx;
    *out_esi = loc_b0;
    *out_edi = edi;
    *out_ebp = ebp;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_50
#undef l_90
#undef l_a0
#undef l_a4
#undef l_a5
#undef l_a6
#undef l_a7
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_GetOwnViewCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) YmCameraManager_GetOwnViewCamera(((a0) == 0x10020bb4u ? 1u : (a0) == 0x10020bc3u ? 2u : (a0) == 0x10020bfau ? 3u : (a0) == 0x10020c0eu ? 4u : (a0) == 0x10020c59u ? 5u : (a0) == 0x10020c68u ? 6u : (a0) == 0x10020c77u ? 7u : (a0) == 0x10020c90u ? 8u : (a0) == 0x10020ca4u ? 9u : (a0) == 0x10020cb0u ? 10u : (a0) == 0x10020cc7u ? 11u : (a0) == 0x10020cdeu ? 12u : (a0) == 0x10020ce2u ? 13u : (a0) == 0x10020cf6u ? 14u : (a0) == 0x10020d34u ? 15u : (a0) == 0x10020d47u ? 16u : (a0) == 0x10020d4fu ? 17u : (a0) == 0x10020d65u ? 18u : (a0) == 0x10020d8fu ? 19u : (a0) == 0x10020da3u ? 20u : (a0) == 0x10020db3u ? 21u : (a0) == 0x10020dccu ? 22u : (a0) == 0x10020dd4u ? 23u : (a0) == 0x10020ddeu ? 24u : (a0) == 0x10020de4u ? 25u : (a0) == 0x10020e05u ? 26u : (a0) == 0x10020e07u ? 27u : (a0) == 0x10020e16u ? 28u : (a0) == 0x10020e1eu ? 29u : (a0) == 0x10020e2fu ? 30u : (a0) == 0x10020e32u ? 31u : (a0) == 0x10020e45u ? 32u : (a0) == 0x10020eb7u ? 33u : (a0) == 0x10020ecbu ? 34u : (a0) == 0x10020edau ? 35u : (a0) == 0x10020ee8u ? 36u : (a0) == 0x10020ef7u ? 37u : (a0) == 0x10020f05u ? 38u : (a0) == 0x10020f39u ? 39u : (a0) == 0x10020f51u ? 40u : (a0) == 0x10020f59u ? 41u : (a0) == 0x10020f76u ? 42u : (a0) == 0x10020f87u ? 43u : (a0) == 0x10020f95u ? 44u : (a0) == 0x10020faau ? 45u : (a0) == 0x10020fb0u ? 46u : (a0) == 0x10021006u ? 47u : (a0) == 0x10021014u ? 48u : (a0) == 0x10021025u ? 49u : (a0) == 0x10021033u ? 50u : (a0) == 0x100210a6u ? 51u : 0u), (struct o_10020ba0_1 *)(uintptr_t)(a1), (struct o_10020ba0_2 *)(uintptr_t)(a2), (struct o_10020ba0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
