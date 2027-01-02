/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101844c0 */
#define XI_TYPED
#include "VCalibrate2_fn_101844c0_101844c0.h"
#include "KO_ClearFakePointLight_10178760.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_101844c0(uint32_t pnx_entry, uintptr_t self, struct o_101844c0_2 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(uint32_t *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(uintptr_t *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(uint32_t *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(uintptr_t *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uintptr_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_1018b960_1 *)(uintptr_t)(xi_my + (-208)))
#define l_68 (*(struct o_1018b960_1 *)(uintptr_t)(xi_my + (-104)))
#else
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6146 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_10005a40_v6146 l_f0;
    uint32_t l_ec;
    uintptr_t l_e8;
    uint32_t l_e4;
    struct o_10005a40_v6146 l_e0;
    struct o_10005a40_v6732 l_dc;
    uintptr_t l_d8;
    uintptr_t l_d4;
    struct o_1018b960_1 l_d0;
    struct o_1018b960_1 l_68;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_100;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_dc;
    uint32_t loc_e4;
    uint32_t loc_ec;
    uintptr_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
    uint32_t loc_fc;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1000aea0_v231 **t26;
    struct o_1000aea0_v231 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1000aea0_v231 **t30;
    struct o_1000aea0_v231 *t31;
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
    uintptr_t t42;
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
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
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
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_fc.f_0;
            in_esi = l_f8.f_0;
            in_ebp = l_f4.f_0;
            in_ebx = l_f0.f_0;
            *out_ebp = l_f4.f_0;
            *out_ebx = l_f0.f_0;
            *out_edi = l_fc.f_0;
            *out_esi = l_f8.f_0;
            goto E_101844de;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_fc.f_0;
            in_esi = l_f8.f_0;
            in_ebp = l_f4.f_0;
            in_ebx = l_f0.f_0;
            loc_dc = l_dc.f_0;
            *out_ebp = l_f4.f_0;
            *out_ebx = l_f0.f_0;
            *out_edi = l_fc.f_0;
            *out_esi = l_f8.f_0;
            goto E_101844ef;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            goto E_101844f9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            loc_dc = l_dc.f_0;
            goto E_10184503;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            goto E_1018451d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10184533;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            loc_dc = l_dc.f_0;
            goto E_10184535;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            loc_fc = l_fc.f_0;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_dc = l_dc.f_0;
            goto E_10184550;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184569;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018458a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10184598;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101845af;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101845c9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            goto E_101845e4;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101845ec;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101845f6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1018460d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_100 = l_100.f_0;
            goto E_10184613;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_100 = l_100.f_0;
            goto E_10184627;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018463b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184659;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184675;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018468b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018469e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101846b1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101846c6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101846cf;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101846dc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101846e1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_101846f4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_1018470d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184725;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1018473d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184754;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018476c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184784;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018479c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101847b4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101847cc;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101847e4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101847fc;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184814;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018482c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184844;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018485c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184874;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018488c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101848a4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101848bc;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101848c8;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101848e0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_101848fa;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184905;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018491b;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018492c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018493a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018494d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184962;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184978;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184985;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018498a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_1018498e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10184995;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101849ab;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101849c1;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101849d6;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101849da;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_101849dc;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101849e5;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184a03;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184a0e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_ec = l_ec;
            loc_e4 = l_e4;
            goto E_10184a21;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_e4 = l_e4;
            goto E_10184a36;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_ec = l_ec;
            loc_e4 = l_e4;
            goto E_10184a39;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_ec = l_ec;
            loc_e4 = l_e4;
            goto E_10184a44;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184a56;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184a71;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184a89;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184aa1;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184ab9;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184ac5;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184acf;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184adb;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184aee;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184af2;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184af4;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184aff;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b05;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b0c;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b10;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b13;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b28;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b2a;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184b3f;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            goto E_10184b58;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10184b6d;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            goto E_10184b88;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_ec = l_ec;
            loc_e4 = l_e4;
            goto E_10184b9d;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_ec = l_ec;
            loc_e4 = l_e4;
            goto E_10184bb6;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_ec = l_ec;
            loc_e4 = l_e4;
            goto E_10184bcd;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184be6;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184bff;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184c15;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184c2b;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184c41;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            goto E_10184c49;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_fc = l_fc.f_0;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            goto E_10184c64;
        default:
            break;
    }
    l_f0.f_0 = in_ebx;
    l_f4.f_0 = in_ebp;
    l_f8.f_0 = in_esi;
    l_fc.f_0 = in_edi;
    if (arg1->f_18 == 0)
    {
        loc_f0 = in_ebx;
        loc_f4 = in_ebp;
        loc_f8 = in_esi;
        loc_fc = in_edi;
    }
    else
    {
        ebp = arg1->f_18;
    E_101844de:;
        l_dc.f_0 = 0u;
        if (g_106631d4 == 0)
        {
            loc_f0 = in_ebx;
            loc_f4 = in_ebp;
            loc_f8 = in_esi;
            loc_fc = in_edi;
            loc_dc = 0u;
        }
        else
        {
            eax = g_106631d4;
        E_101844ef:;
            l_100.f_0 = 0x31305f6cu;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (KO_ClearFakePointLight(0x31305f6cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            eax = t1;
        E_101844f9:;
            l_dc.f_0 = eax;
            if (eax == 0)
            {
                loc_dc = eax;
            E_10184535:;
                l_100.f_0 = 0u;
                t6 = ((struct o_101844c0_1 *)self)->f_394b0;
                l_104.f_0 = t6;
                t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_108.f_0 = t7;
                XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)0u);
                loc_f0 = l_f0.f_0;
                loc_f4 = l_f4.f_0;
                loc_f8 = l_f8.f_0;
                loc_fc = l_fc.f_0;
                loc_dc = l_dc.f_0;
            }
            else
            {
                edi = eax;
                loc_dc = eax;
            E_10184503:;
                l_100.f_0 = 1u;
                t2 = ((struct o_101844c0_1 *)self)->f_394b0;
                l_104.f_0 = t2;
                t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_108.f_0 = t3;
                *out_edx = t2;
                XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)1u);
                t4 = (*out_edx);
                edx = t4;
            E_1018451d:;
                l_100.f_0 = (uint32_t)((uint32_t)edi + 8u);
                t5 = ((struct o_101844c0_1 *)self)->f_394b0;
                l_104.f_0 = t5;
                (XI_AT(-264) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t5, (uint32_t)edi + 8u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
            E_10184533:;
                loc_f0 = l_f0.f_0;
                loc_f4 = l_f4.f_0;
                loc_f8 = l_f8.f_0;
                loc_fc = l_fc.f_0;
                loc_dc = l_dc.f_0;
            }
        }
    E_10184550:;
        l_100.f_0 = 1u;
        l_104.f_0 = 0x89u;
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t8;
        *out_edx = g_1045666c;
        t9 = g_1045666c;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x89u, (uintptr_t)1u);
        t10 = (*out_edx);
        edx = t10;
    E_10184569:;
        edi = (uintptr_t)(&l_d0);
        eax = 0u;
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((struct o_101844c0_1 *)self)->f_394a4 == 0u)
        {
            ecx = g_1065cb04;
        E_101845ec:;
            l_100.f_0 = 0u;
            l_104.f_0 = 0u;
            l_108.f_0 = (uintptr_t)(&l_d0);
            *out_eax = (uintptr_t)(&l_d0);
            t17 = (XI_AT(-268) XiZone_XiZone_GetDirLight((struct o_10019250_0 *)((struct o_100192f0_2 *)ecx), (uintptr_t)(&l_d0), 0u, 0u, &pnx_callee_eax));
            eax = t17;
        E_101845f6:;
            l_100.f_0 = (uintptr_t)(&l_d0);
            t18 = ((struct o_101844c0_1 *)self)->f_394a8;
            l_104.f_0 = t18;
            (XI_AT(-264) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t18, (uintptr_t)(&l_d0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        E_1018460d:;
            edx = ((struct o_101844c0_1 *)self)->f_394a8;
        }
        else
        {
            ecx = g_1065cb04;
        E_1018458a:;
            l_100.f_0 = (uintptr_t)(&l_68);
            l_104.f_0 = (uintptr_t)(&l_d0);
            *out_eax = (uintptr_t)(&l_d0);
            t11 = (XI_AT(-264) XiZone_fn_10188b70((struct o_10188b70_0 *)ecx, (uintptr_t)(&l_d0), (uintptr_t)(&l_68), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t11;
        E_10184598:;
            l_100.f_0 = (uintptr_t)(&l_d0);
            t12 = ((struct o_101844c0_1 *)self)->f_394a8;
            l_104.f_0 = t12;
            *out_edx = t12;
            (XI_AT(-264) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t12, (uintptr_t)(&l_d0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
            t13 = (*out_edx);
            edx = t13;
        E_101845af:;
            l_100.f_0 = (uintptr_t)(&l_68);
            t14 = ((struct o_101844c0_1 *)self)->f_394ac;
            l_104.f_0 = t14;
            (XI_AT(-264) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t14, (uintptr_t)(&l_68), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        E_101845c9:;
            l_100.f_0 = 1u;
            t15 = ((struct o_101844c0_1 *)self)->f_394a8;
            l_104.f_0 = t15;
            t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t16;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)t15, (uintptr_t)1u);
        E_101845e4:;
            edx = ((struct o_101844c0_1 *)self)->f_394ac;
        }
    E_10184613:;
        l_100.f_0 = 1u;
        l_104.f_0 = edx;
        t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t19;
        *out_edx = edx;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)edx, (uintptr_t)1u);
        t20 = (*out_edx);
        edx = t20;
    E_10184627:;
        l_100.f_0 = 0u;
        l_104.f_0 = 0u;
        l_108.f_0 = (uintptr_t)(&l_e8);
        (XI_AT(-268) XiZone_XiZone_GetAmbient((void *)g_1065cb04, (uintptr_t)(&l_e8), 0u, 0u, (*out_esi), 0u));
    E_1018463b:;
        l_100.f_0 = 0u;
        l_104.f_0 = 0u;
        l_108.f_0 = (uintptr_t)(&l_e0);
        l_10c.f_0 = (uintptr_t)(&l_d4);
        l_110.f_0 = (uintptr_t)(&l_d8);
        XiZone_XiZone_GetFog((struct o_100192f0_2 *)g_1065cb04, 0u, 0u, (uintptr_t)(&l_d8), (uintptr_t)(&l_d4), (uintptr_t)(&l_e0));
    E_10184659:;
        t21 = l_e8;
        l_100.f_0 = t21;
        l_104.f_0 = 0x8bu;
        t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t22;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0x8bu, (uintptr_t)t21);
    E_10184675:;
        l_100.f_0 = 1u;
        l_104.f_0 = 0x1cu;
        t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t23;
        t24 = ((struct o_10003890_t3 *)t23)->f_0;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)t24)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)0x1cu, (uintptr_t)1u);
        t25 = (*out_ecx);
        ecx = t25;
    E_1018468b:;
        if (((struct o_10002040_t3 *)g_1045666c)->f_92d_1 == 0u)
        {
            eax = g_1045666c;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92d_1;
            goto L_1018492c;
        }
        eax = g_1045666c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92d_1;
    E_1018469e:;
        l_100.f_0 = 0u;
        l_104.f_0 = 0x8cu;
        t26 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
        l_108.f_0 = (uintptr_t)t26;
        *out_edx = (uintptr_t)(*t26);
        t27 = *t26;
        XI_CALL_AT(-252, (uintptr_t)t27->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0x8cu, (uintptr_t)0u);
        t28 = (*out_edx);
        edx = t28;
    E_101846b1:;
        l_100.f_0 = 3u;
        l_104.f_0 = 0x23u;
        t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t29;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0x23u, (uintptr_t)3u);
    E_101846c6:;
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = g_1045666c;
    L_101846cf:;
    E_101846cf:;
        l_100.f_0 = 0u;
        l_104.f_0 = 0x30u;
        l_108.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        XI_CALL_AT(-252, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x30u, (uintptr_t)0u);
    L_101846dc:;
    E_101846dc:;
        eax = g_1045666c;
    L_101846e1:;
    E_101846e1:;
        t37 = l_d8;
        l_100.f_0 = t37;
        l_104.f_0 = 0x22u;
        t38 = (uintptr_t)((struct o_1002b6e0_v1056 *)eax)->f_c;
        l_108.f_0 = t38;
        XI_CALL_AT(-252, (uintptr_t)(*((struct o_1002b6e0_v1056 *)eax)->f_c)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)0x22u, (uintptr_t)t37);
    E_101846f4:;
        t39 = l_e0.f_0;
        l_100.f_0 = t39;
        l_104.f_0 = 0x24u;
        t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t40;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x24u, (uintptr_t)t39);
    E_1018470d:;
        t41 = l_d4;
        l_100.f_0 = t41;
        l_104.f_0 = 0x25u;
        t42 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t42;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t42)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t42)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)0x25u, (uintptr_t)t41);
    E_10184725:;
        l_100.f_0 = self + 0x3913cu;
        t43 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_104.f_0 = t43;
        *out_edx = self + 0x3913cu;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t43)->f_0)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t43)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t43, (uintptr_t)(self + 0x3913cu));
        t44 = (*out_edx);
        edx = t44;
    E_1018473d:;
        l_100.f_0 = 1u;
        l_104.f_0 = 0x11u;
        l_108.f_0 = 0u;
        t45 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t45;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t45)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t45)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t45, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
    E_10184754:;
        l_100.f_0 = 2u;
        l_104.f_0 = 0x10u;
        l_108.f_0 = 0u;
        t46 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t46;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t46)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t46)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t46, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_1018476c:;
        l_100.f_0 = 5u;
        l_104.f_0 = 1u;
        l_108.f_0 = 0u;
        t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t47;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t47, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    E_10184784:;
        l_100.f_0 = 2u;
        l_104.f_0 = 2u;
        l_108.f_0 = 0u;
        t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t48;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t48)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t48)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t48, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    E_1018479c:;
        l_100.f_0 = 1u;
        l_104.f_0 = 3u;
        l_108.f_0 = 0u;
        t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t49;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t49)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t49)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t49, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    E_101847b4:;
        l_100.f_0 = 6u;
        l_104.f_0 = 4u;
        l_108.f_0 = 0u;
        t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t50;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
    E_101847cc:;
        l_100.f_0 = 2u;
        l_104.f_0 = 5u;
        l_108.f_0 = 0u;
        t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t51;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    E_101847e4:;
        l_100.f_0 = 1u;
        l_104.f_0 = 6u;
        l_108.f_0 = 0u;
        t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t52;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t52)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t52)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
    E_101847fc:;
        l_100.f_0 = 1u;
        l_104.f_0 = 4u;
        l_108.f_0 = 1u;
        t53 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t53;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t53)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t53)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t53, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    E_10184814:;
        l_100.f_0 = 1u;
        l_104.f_0 = 1u;
        l_108.f_0 = 1u;
        t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t54;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t54)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t54)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    E_1018482c:;
        l_100.f_0 = 1u;
        l_104.f_0 = 1u;
        l_108.f_0 = 2u;
        t55 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t55;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t55)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t55)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
    E_10184844:;
        l_100.f_0 = 1u;
        l_104.f_0 = 4u;
        l_108.f_0 = 2u;
        t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t56;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
    E_1018485c:;
        l_100.f_0 = 1u;
        l_104.f_0 = 0xdu;
        l_108.f_0 = 0u;
        t57 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t57;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t57)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t57)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t57, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
    E_10184874:;
        l_100.f_0 = 1u;
        l_104.f_0 = 0xeu;
        l_108.f_0 = 0u;
        t58 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t58;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t58)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t58)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t58, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)1u);
    E_1018488c:;
        l_100.f_0 = 3u;
        l_104.f_0 = 0xdu;
        l_108.f_0 = 1u;
        t59 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t59;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t59)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t59)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t59, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)3u);
    E_101848a4:;
        l_100.f_0 = 3u;
        l_104.f_0 = 0xeu;
        l_108.f_0 = 1u;
        t60 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_10c.f_0 = t60;
        *out_eax = t60;
        t61 = ((struct o_10003890_t3 *)t60)->f_0;
        t62 = XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)t61)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t61, (uintptr_t)0u, 4u, (uintptr_t)t60, (uintptr_t)1u, (uintptr_t)0xeu, (uintptr_t)3u);
        t63 = (*out_ecx);
        eax = t62;
        ecx = t63;
    E_101848bc:;
        l_100.f_0 = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
        *out_edx = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
        t64 = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
        scenery_set_depth_bias(t64, out_ecx, out_edx);
        t65 = (*out_edx);
        edx = t65;
    E_101848c8:;
        l_100.f_0 = 0u;
        l_104.f_0 = 0x1bu;
        t66 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_108.f_0 = t66;
        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t66)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t66)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t66, (uintptr_t)0x1bu, (uintptr_t)0u);
    E_101848e0:;
        if (arg2 == 0)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1018498a:;
            l_100.f_0 = 0u;
            l_104.f_0 = 0xfu;
            loc_100 = 0u;
            loc_104 = 0xfu;
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_101848fa:;
            l_100.f_0 = 1u;
            l_104.f_0 = 0xfu;
            l_108.f_0 = eax;
            XI_CALL_AT(-252, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0xfu, (uintptr_t)1u);
        E_10184905:;
            l_100.f_0 = 5u;
            l_104.f_0 = 0x19u;
            t67 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t67;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t67)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t67)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t67, (uintptr_t)0x19u, (uintptr_t)5u);
        E_1018491b:;
            l_100.f_0 = 0x60u;
            l_104.f_0 = 0x18u;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
            loc_100 = 0x60u;
            loc_104 = 0x18u;
        }
    E_1018498e:;
        l_108.f_0 = eax;
        XI_CALL_AT(-260, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)eax);
    E_10184995:;
        l_108.f_0 = 5u;
        l_10c.f_0 = 0x13u;
        t68 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_110.f_0 = t68;
        XI_CALL_AT(-260, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t68)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t68)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t68, (uintptr_t)0x13u, (uintptr_t)5u);
    E_101849ab:;
        l_108.f_0 = 6u;
        l_10c.f_0 = 0x14u;
        t69 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_110.f_0 = t69;
        XI_CALL_AT(-260, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t69)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t69)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t69, (uintptr_t)0x14u, (uintptr_t)6u);
    E_101849c1:;
        if (arg1->f_d4_2 == 0u)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_101849da:;
            l_108.f_0 = 3u;
            loc_108 = 3u;
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_101849d6:;
            l_108.f_0 = 2u;
            loc_108 = 2u;
        }
    E_101849dc:;
        l_10c.f_0 = 0x16u;
        l_110.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t70 = XI_CALL_AT(-252, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 5u, (uintptr_t)eax, (uintptr_t)0x16u, (uintptr_t)loc_108, (uintptr_t)l_104.f_0, (uintptr_t)l_100.f_0);
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    E_101849e5:;
        ((struct o_101844c0_1 *)self)->f_39120 = 0u;
        l_100.f_0 = (uintptr_t)(&arg1->a_1c[9]);
        l_104.f_0 = 0x100u;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&arg1->a_1c[9]), out_ecx, out_edx);
    E_10184a03:;
        if (((struct o_1005f820_v110 *)ebp)->f_60 == 0u)
        {
            loc_f0 = l_f0.f_0;
            loc_f4 = l_f4.f_0;
            loc_f8 = l_f8.f_0;
            loc_fc = l_fc.f_0;
        }
        else
        {
            edi = ((struct o_1005f820_v110 *)ebp)->f_60;
        E_10184a0e:;
            l_e4 = 0u;
            if (((int32_t)((struct o_10025150_0 *)ebp)->f_44) <= 0)
            {
                goto L_10184bcd;
            }
            loc_e4 = 0u;
        L_10184a21:;
        E_10184a21:;
            l_ec = 0u;
            if (((int32_t)((struct o_10005a40_v7900 *)edi)->f_0) > 0)
            {
                esi = ((struct o_10005a40_v7900 *)edi)->f_4;
            E_10184a36:;
                esi = ((uint32_t)esi) + 4u;
                loc_ec = 0u;
            L_10184a39:;
            E_10184a39:;
                if (((struct o_10005a40_v6049 *)esi)->f_24 != 0u)
                {
                    eax = ((struct o_10005a40_v6049 *)esi)->f_24;
                E_10184a44:;
                    l_100.f_0 = (uintptr_t)(&l_d0);
                    l_104.f_0 = 0u;
                    (XI_AT(-264) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, 0u, (uintptr_t)(&l_d0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                E_10184a56:;
                    t72 = l_e8;
                    l_100.f_0 = t72;
                    l_104.f_0 = 0x8bu;
                    t73 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_108.f_0 = t73;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t73)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t73)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t73, (uintptr_t)0x8bu, (uintptr_t)t72);
                E_10184a71:;
                    t74 = l_d8;
                    l_100.f_0 = t74;
                    l_104.f_0 = 0x22u;
                    t75 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_108.f_0 = t75;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t75)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t75)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t75, (uintptr_t)0x22u, (uintptr_t)t74);
                E_10184a89:;
                    t76 = l_e0.f_0;
                    l_100.f_0 = t76;
                    l_104.f_0 = 0x24u;
                    t77 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_108.f_0 = t77;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t77)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t77)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t77, (uintptr_t)0x24u, (uintptr_t)t76);
                E_10184aa1:;
                    t78 = l_d4;
                    l_100.f_0 = t78;
                    l_104.f_0 = 0x25u;
                    t79 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_108.f_0 = t79;
                    *out_edx = t78;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t79)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t79)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t79, (uintptr_t)0x25u, (uintptr_t)t78);
                    t80 = (*out_edx);
                    edx = t80;
                E_10184ab9:;
                    if ((uint32_t)((int16_t)((struct o_10062900_v368 *)esi)->f_20) != ((struct o_101844c0_1 *)self)->f_39120)
                    {
                        eax = (uint32_t)((int16_t)((struct o_10062900_v368 *)esi)->f_20);
                    E_10184ac5:;
                        ((struct o_101844c0_1 *)self)->f_39120 = eax;
                        if (eax == 0)
                        {
                        E_10184adb:;
                            if (((struct o_101844c0_1 *)self)->f_390fc == 0u)
                            {
                                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                edx = g_1045666c;
                            E_10184af2:;
                                l_100.f_0 = 3u;
                                loc_100 = 3u;
                            }
                            else
                            {
                                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                edx = g_1045666c;
                            E_10184aee:;
                                l_100.f_0 = 2u;
                                loc_100 = 2u;
                            }
                        }
                        else
                        {
                        E_10184acf:;
                            l_100.f_0 = 1u;
                            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            loc_100 = 1u;
                        }
                    E_10184af4:;
                        l_104.f_0 = 0x16u;
                        l_108.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
                        *out_edx = edx;
                        XI_CALL_AT(-252, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x16u, (uintptr_t)loc_100);
                        t81 = (*out_edx);
                        edx = t81;
                    }
                E_10184aff:;
                    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
                    {
                    E_10184b2a:;
                        l_100.f_0 = 0u;
                        l_104.f_0 = 0u;
                        t83 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_108.f_0 = t83;
                        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t83)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t83)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t83, (uintptr_t)0u, (uintptr_t)0u);
                    }
                    else
                    {
                        eax = ((struct o_100013c0_t3 *)esi)->f_0;
                    E_10184b05:;
                        if (((struct o_1009d0f0_v630 *)eax)->f_40 == 0)
                        {
                        E_10184b10:;
                            eax = ((struct o_100d2f40_1 *)eax)->f_44;
                        }
                        else
                        {
                            ecx = ((struct o_1009d0f0_v630 *)eax)->f_40;
                        E_10184b0c:;
                            eax = ecx;
                        }
                    E_10184b13:;
                        l_100.f_0 = eax;
                        l_104.f_0 = 0u;
                        t82 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_108.f_0 = t82;
                        XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t82)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t82, (uintptr_t)0u, 3u, (uintptr_t)t82, (uintptr_t)0u, (uintptr_t)eax);
                    E_10184b28:;
                    }
                E_10184b3f:;
                    t84 = (uint32_t)((int16_t)((struct o_1015ee40_v31 *)esi)->f_1c);
                    l_100.f_0 = t84;
                    l_104.f_0 = 0x1bu;
                    t85 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_108.f_0 = t85;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t85, (uintptr_t)0x1bu, (uintptr_t)t84);
                E_10184b58:;
                    t86 = ((struct o_101844c0_v1036 *)ebp)->f_20;
                    l_100.f_0 = t86;
                    t87 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_104.f_0 = t87;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t87)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t87)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t87, (uintptr_t)t86);
                E_10184b6d:;
                    t88 = ((struct o_101844c0_v1036 *)ebp)->f_24;
                    l_100.f_0 = t88;
                    t89 = ((struct o_10076ff0_v1932 *)esi)->f_24;
                    l_104.f_0 = t89;
                    l_108.f_0 = 0u;
                    t90 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_10c.f_0 = t90;
                    *out_edx = t89;
                    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t90)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t90)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t90, (uintptr_t)0u, (uintptr_t)t89, (uintptr_t)t88);
                    t91 = (*out_edx);
                    edx = t91;
                E_10184b88:;
                    t92 = ((struct o_100446a0_v234 *)esi)->f_14;
                    l_100.f_0 = t92;
                    l_104.f_0 = 0u;
                    t93 = ((struct o_101844c0_v1036 *)ebp)->f_2c;
                    l_108.f_0 = t93;
                    *out_ebx = self;
                    (XI_AT(-268) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, t93, 0u, t92, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    loc_e4 = l_e4;
                    loc_ec = l_ec;
                }
            E_10184b9d:;
                l_ec = (uint32_t)(loc_ec + 1u);
                if (((int32_t)(loc_ec + 1u)) < ((int32_t)(*((uint32_t *)edi))))
                {
                    esi = (uint32_t)esi + 0xc0u;
                    loc_ec = loc_ec + 1u;
                    goto L_10184a39;
                }
            }
        E_10184bb6:;
            l_e4 = (uint32_t)(loc_e4 + 1u);
            if (((int32_t)(loc_e4 + 1u)) < ((int32_t)((struct o_101844c0_v1036 *)ebp)->f_44))
            {
                edi = (uint32_t)edi + 0x24u;
                loc_e4 = loc_e4 + 1u;
                goto L_10184a21;
            }
        L_10184bcd:;
        E_10184bcd:;
            l_100.f_0 = 0u;
            l_104.f_0 = 0x8bu;
            t94 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t94;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t94)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t94)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t94, (uintptr_t)0x8bu, (uintptr_t)0u);
        E_10184be6:;
            l_100.f_0 = 1u;
            l_104.f_0 = 0x89u;
            t95 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t95;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t95)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t95)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t95, (uintptr_t)0x89u, (uintptr_t)1u);
        E_10184bff:;
            l_100.f_0 = 0u;
            l_104.f_0 = 0x1bu;
            t96 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t96;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t96)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t96)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t96, (uintptr_t)0x1bu, (uintptr_t)0u);
        E_10184c15:;
            l_100.f_0 = 1u;
            l_104.f_0 = 0xfu;
            t97 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t97;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t97)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t97)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t97, (uintptr_t)0xfu, (uintptr_t)1u);
        E_10184c2b:;
            l_100.f_0 = 1u;
            l_104.f_0 = 0x16u;
            t98 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_108.f_0 = t98;
            XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t98)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t98)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t98, (uintptr_t)0x16u, (uintptr_t)1u);
        E_10184c41:;
            if (l_dc.f_0 == 0)
            {
                loc_f0 = l_f0.f_0;
                loc_f4 = l_f4.f_0;
                loc_f8 = l_f8.f_0;
                loc_fc = l_fc.f_0;
            }
            else
            {
            E_10184c49:;
                l_100.f_0 = 0u;
                t99 = ((struct o_101844c0_1 *)self)->f_394b0;
                l_104.f_0 = t99;
                t100 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_108.f_0 = t100;
                XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t100)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t100)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t100, (uintptr_t)t99, (uintptr_t)0u);
                loc_f0 = l_f0.f_0;
                loc_f4 = l_f4.f_0;
                loc_f8 = l_f8.f_0;
                loc_fc = l_fc.f_0;
            }
        }
    }
E_10184c64:;
    *out_ebx = loc_f0;
    *out_esi = loc_f8;
    *out_edi = loc_fc;
    *out_ebp = loc_f4;
    return;
L_1018492c:;
E_1018492c:;
    if (((struct o_1002b6e0_v1318 *)eax)->f_92e == 0u)
    {
        goto L_101846e1;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1002b6e0_v1318 *)eax)->f_92e;
E_1018493a:;
    l_100.f_0 = 3u;
    l_104.f_0 = 0x8cu;
    t30 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
    l_108.f_0 = (uintptr_t)t30;
    *out_edx = (uintptr_t)(*t30);
    t31 = *t30;
    XI_CALL_AT(-252, (uintptr_t)t31->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0x8cu, (uintptr_t)3u);
    t32 = (*out_edx);
    edx = t32;
E_1018494d:;
    l_100.f_0 = 0u;
    l_104.f_0 = 0x23u;
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_108.f_0 = t33;
    *out_edx = edx;
    t34 = ((struct o_10003890_t3 *)t33)->f_0;
    XI_CALL_AT(-252, (uintptr_t)((struct o_10003b60_v170 *)t34)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t34, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)0x23u, (uintptr_t)0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    ecx = t35;
    edx = t36;
E_10184962:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_92f_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        goto L_101846cf;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92f_1;
E_10184978:;
    l_100.f_0 = 1u;
    l_104.f_0 = 0x30u;
    l_108.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-252, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x30u, (uintptr_t)1u);
E_10184985:;
    goto L_101846dc;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_68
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
#define VCalibrate2_fn_101844c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) VCalibrate2_fn_101844c0(((a0) == 0x101844deu ? 1u : (a0) == 0x101844efu ? 2u : (a0) == 0x101844f9u ? 3u : (a0) == 0x10184503u ? 4u : (a0) == 0x1018451du ? 5u : (a0) == 0x10184533u ? 6u : (a0) == 0x10184535u ? 7u : (a0) == 0x10184550u ? 8u : (a0) == 0x10184569u ? 9u : (a0) == 0x1018458au ? 10u : (a0) == 0x10184598u ? 11u : (a0) == 0x101845afu ? 12u : (a0) == 0x101845c9u ? 13u : (a0) == 0x101845e4u ? 14u : (a0) == 0x101845ecu ? 15u : (a0) == 0x101845f6u ? 16u : (a0) == 0x1018460du ? 17u : (a0) == 0x10184613u ? 18u : (a0) == 0x10184627u ? 19u : (a0) == 0x1018463bu ? 20u : (a0) == 0x10184659u ? 21u : (a0) == 0x10184675u ? 22u : (a0) == 0x1018468bu ? 23u : (a0) == 0x1018469eu ? 24u : (a0) == 0x101846b1u ? 25u : (a0) == 0x101846c6u ? 26u : (a0) == 0x101846cfu ? 27u : (a0) == 0x101846dcu ? 28u : (a0) == 0x101846e1u ? 29u : (a0) == 0x101846f4u ? 30u : (a0) == 0x1018470du ? 31u : (a0) == 0x10184725u ? 32u : (a0) == 0x1018473du ? 33u : (a0) == 0x10184754u ? 34u : (a0) == 0x1018476cu ? 35u : (a0) == 0x10184784u ? 36u : (a0) == 0x1018479cu ? 37u : (a0) == 0x101847b4u ? 38u : (a0) == 0x101847ccu ? 39u : (a0) == 0x101847e4u ? 40u : (a0) == 0x101847fcu ? 41u : (a0) == 0x10184814u ? 42u : (a0) == 0x1018482cu ? 43u : (a0) == 0x10184844u ? 44u : (a0) == 0x1018485cu ? 45u : (a0) == 0x10184874u ? 46u : (a0) == 0x1018488cu ? 47u : (a0) == 0x101848a4u ? 48u : (a0) == 0x101848bcu ? 49u : (a0) == 0x101848c8u ? 50u : (a0) == 0x101848e0u ? 51u : (a0) == 0x101848fau ? 52u : (a0) == 0x10184905u ? 53u : (a0) == 0x1018491bu ? 54u : (a0) == 0x1018492cu ? 55u : (a0) == 0x1018493au ? 56u : (a0) == 0x1018494du ? 57u : (a0) == 0x10184962u ? 58u : (a0) == 0x10184978u ? 59u : (a0) == 0x10184985u ? 60u : (a0) == 0x1018498au ? 61u : (a0) == 0x1018498eu ? 62u : (a0) == 0x10184995u ? 63u : (a0) == 0x101849abu ? 64u : (a0) == 0x101849c1u ? 65u : (a0) == 0x101849d6u ? 66u : (a0) == 0x101849dau ? 67u : (a0) == 0x101849dcu ? 68u : (a0) == 0x101849e5u ? 69u : (a0) == 0x10184a03u ? 70u : (a0) == 0x10184a0eu ? 71u : (a0) == 0x10184a21u ? 72u : (a0) == 0x10184a36u ? 73u : (a0) == 0x10184a39u ? 74u : (a0) == 0x10184a44u ? 75u : (a0) == 0x10184a56u ? 76u : (a0) == 0x10184a71u ? 77u : (a0) == 0x10184a89u ? 78u : (a0) == 0x10184aa1u ? 79u : (a0) == 0x10184ab9u ? 80u : (a0) == 0x10184ac5u ? 81u : (a0) == 0x10184acfu ? 82u : (a0) == 0x10184adbu ? 83u : (a0) == 0x10184aeeu ? 84u : (a0) == 0x10184af2u ? 85u : (a0) == 0x10184af4u ? 86u : (a0) == 0x10184affu ? 87u : (a0) == 0x10184b05u ? 88u : (a0) == 0x10184b0cu ? 89u : (a0) == 0x10184b10u ? 90u : (a0) == 0x10184b13u ? 91u : (a0) == 0x10184b28u ? 92u : (a0) == 0x10184b2au ? 93u : (a0) == 0x10184b3fu ? 94u : (a0) == 0x10184b58u ? 95u : (a0) == 0x10184b6du ? 96u : (a0) == 0x10184b88u ? 97u : (a0) == 0x10184b9du ? 98u : (a0) == 0x10184bb6u ? 99u : (a0) == 0x10184bcdu ? 100u : (a0) == 0x10184be6u ? 101u : (a0) == 0x10184bffu ? 102u : (a0) == 0x10184c15u ? 103u : (a0) == 0x10184c2bu ? 104u : (a0) == 0x10184c41u ? 105u : (a0) == 0x10184c49u ? 106u : (a0) == 0x10184c64u ? 107u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101844c0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
