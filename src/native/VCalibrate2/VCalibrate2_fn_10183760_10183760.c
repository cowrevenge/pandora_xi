/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183760 */
#define XI_TYPED
#include "VCalibrate2_fn_10183760_10183760.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "XiZone_DrawEffectElementModel_step_ScisCheck_10182070.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10183760(uint32_t pnx_entry, struct o_10183760_1 *self, uintptr_t arg1, struct o_10183760_3 *arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10183760_1 **)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10183760_1 *l_8c;
    uint32_t l_88;
    uint32_t l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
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
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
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
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            in_edi = l_9c.f_0;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            self = l_8c;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_edi = l_9c.f_0;
            *out_esi = l_98.f_0;
            goto E_10183787;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            goto E_101837af;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            goto E_101837b7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_10183811;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            goto E_10183822;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1018382e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183831;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10183846;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_1018385d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183875;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183880;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183893;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            goto E_101838a8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101838ab;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101838b4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101838bf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101838c7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_ac = l_ac.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101838e9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101838ef;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183906;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_1018391d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183935;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_1018394d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10183964;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_1018397b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183992;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_101839a9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_101839c1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_101839d9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_ac = l_ac.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_101839e1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101839e7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_101839ff;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183a17;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183a2f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183a47;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183a5f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183a77;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183a8f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183aa7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183aab;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            goto E_10183abf;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183ad7;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183aef;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183af9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183b0f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183b26;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183b2f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183b4b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10183b62;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183b7a;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183b92;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10183ba9;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183bc1;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10183bd6;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183bec;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183bfc;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10183c02;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            goto E_10183c31;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183c46;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183c5f;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183c76;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183c7a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183c92;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183caa;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183cc2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_88 = l_88;
            loc_84 = l_84;
            goto E_10183cda;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183cf2;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183d0a;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183d22;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183d3a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183d48;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10183d53;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            goto E_10183d56;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_8c = self;
    l_98.f_0 = in_esi;
    l_9c.f_0 = in_edi;
    l_a0.f_0 = (uintptr_t)(&self->p_38e5c);
    l_a4.f_0 = arg1;
    l_a8.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    t1 = XI_CALL_AT(-156, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_80), (uintptr_t)arg1, (uintptr_t)(&self->p_38e5c));
    eax = t1;
E_10183787:;
    esi = (uintptr_t)(&l_80);
    edi = (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40));
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_a0.f_0 = (uintptr_t)(&arg2->p_70);
    l_a4.f_0 = (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40));
    *out_edx = (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40));
    t2 = (XI_AT(-168) XiZone_DrawEffectElementModel_step_ScisCheck((uintptr_t)(&arg2->p_70), eax, (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)(((struct x_YmKeyFrame *)&l_80.p_40)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101837af:;
    if (eax == 0)
    {
    E_101837b7:;
        esi = arg1;
        edi = (uintptr_t)(&l_80);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        d4 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_30)->f_0) + ((double)arg2->f_e0));
        ((struct o_10005a40_v6653 *)&l_80.p_30)->f_0 = (float)((float)((double)((float)d4)));
        d5 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_34)->f_0) + ((double)arg2->f_e4));
        ((struct o_10005a40_v6653 *)&l_80.p_34)->f_0 = (float)((float)((double)((float)d5)));
        d6 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_38)->f_0) + ((double)arg2->f_e8));
        l_a0.f_0 = (uintptr_t)(&l_80);
        l_a4.f_0 = 0x100u;
        ((struct o_10005a40_v6653 *)&l_80.p_38)->f_0 = (float)((float)((double)((float)d6)));
        d7 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_80.p_3c)->f_0) + ((double)arg2->f_ec));
        ((struct o_10005a40_v6653 *)&l_80.p_3c)->f_0 = (float)((float)((double)((float)d7)));
        *out_eax = (uintptr_t)(&l_80);
        t8 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_80), out_ecx, out_edx);
        eax = t8;
    E_10183811:;
        if (l_8c->f_39598 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_8c->f_39598;
            ecx = (uintptr_t)l_8c;
        E_10183822:;
            l_a0.f_0 = g_1065c4d0;
            scenery_set_depth_bias(g_1065c4d0, out_ecx, out_edx);
        E_1018382e:;
        }
    E_10183831:;
        t9 = arg2->f_20;
        l_a0.f_0 = t9;
        t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_a4.f_0 = t10;
        *out_edx = t9;
        XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)t9);
        t11 = (*out_edx);
        edx = t11;
    E_10183846:;
        l_a0.f_0 = 1u;
        l_a4.f_0 = 0xdu;
        l_a8.f_0 = 0u;
        t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_ac.f_0 = t12;
        XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
    E_1018385d:;
        l_a0.f_0 = 1u;
        l_a4.f_0 = 0xeu;
        l_a8.f_0 = 0u;
        t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_ac.f_0 = t13;
        XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)1u);
    E_10183875:;
        if (arg2->f_60 != 0u)
        {
            ebx = arg2->f_60;
        E_10183880:;
            l_88 = 0u;
            if (((int32_t)arg2->f_44) <= 0)
            {
                goto L_10183c7a;
            }
            edi = 0xffffffffu;
            loc_88 = 0u;
        L_10183893:;
        E_10183893:;
            l_84 = 0u;
            if (((int32_t)((struct o_10005a40_v7900 *)ebx)->f_0) > 0)
            {
                eax = ((struct o_10005a40_v7900 *)ebx)->f_4;
            E_101838a8:;
                esi = (uint32_t)eax + 0x28u;
                loc_84 = 0u;
            L_101838ab:;
            E_101838ab:;
                t14 = ((struct o_100013c0_t3 *)esi)->f_0;
                if (t14 != 0u)
                {
                E_101838b4:;
                    if (((uint32_t *)esi)[-9] == 0u)
                    {
                    E_10183b26:;
                        if (edi != 1u)
                        {
                        E_10183b2f:;
                            l_a0.f_0 = 5u;
                            l_a4.f_0 = 1u;
                            l_a8.f_0 = 0u;
                            t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t40;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t40, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
                        E_10183b4b:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 2u;
                            l_a8.f_0 = 0u;
                            t41 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t41;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t41)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t41)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t41, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)1u);
                        E_10183b62:;
                            l_a0.f_0 = 3u;
                            l_a4.f_0 = 3u;
                            l_a8.f_0 = 0u;
                            t42 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t42;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t42)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t42)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t42, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)3u);
                        E_10183b7a:;
                            l_a0.f_0 = 6u;
                            l_a4.f_0 = 4u;
                            l_a8.f_0 = 0u;
                            t43 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t43;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t43)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t43)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t43, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
                        E_10183b92:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 5u;
                            l_a8.f_0 = 0u;
                            t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t44;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t44)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t44)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t44, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)1u);
                        E_10183ba9:;
                            l_a0.f_0 = 3u;
                            l_a4.f_0 = 6u;
                            l_a8.f_0 = 0u;
                            t45 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t45;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t45)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t45)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t45, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)3u);
                        E_10183bc1:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 1u;
                            l_a8.f_0 = 1u;
                            t46 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t46;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t46)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t46)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t46, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
                        E_10183bd6:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 4u;
                            l_a8.f_0 = 1u;
                            t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t47;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t47, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
                            edi = 1u;
                            loc_88 = l_88;
                            loc_84 = l_84;
                        }
                    E_10183bec:;
                        l_a0.f_0 = 0u;
                        l_a4.f_0 = 0u;
                        t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_a8.f_0 = t48;
                        eax = t48;
                        ecx = ((struct o_10003890_t3 *)t48)->f_0;
                        edx = g_1045666c;
                        loc_a0 = 0u;
                        loc_a8 = t48;
                    }
                    else
                    {
                    E_101838bf:;
                        if (edi != 0)
                        {
                        E_101838c7:;
                            l_a0.f_0 = 4u;
                            l_a4.f_0 = 1u;
                            l_a8.f_0 = 0u;
                            t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t15;
                            if (arg3 != 0u)
                            {
                                eax = t15;
                                ecx = ((struct o_10003890_t3 *)t15)->f_0;
                                edx = g_1045666c;
                                loc_ac = t15;
                            E_101839e1:;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)loc_ac, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)4u);
                            E_101839e7:;
                                l_a0.f_0 = 2u;
                                l_a4.f_0 = 2u;
                                l_a8.f_0 = 0u;
                                t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t26;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
                            E_101839ff:;
                                l_a0.f_0 = 1u;
                                l_a4.f_0 = 3u;
                                l_a8.f_0 = 0u;
                                t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t27;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
                            E_10183a17:;
                                l_a0.f_0 = 6u;
                                l_a4.f_0 = 1u;
                                l_a8.f_0 = 1u;
                                t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t28;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)6u);
                            E_10183a2f:;
                                l_a0.f_0 = 1u;
                                l_a4.f_0 = 2u;
                                l_a8.f_0 = 1u;
                                t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t29;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
                            E_10183a47:;
                                l_a0.f_0 = 3u;
                                l_a4.f_0 = 3u;
                                l_a8.f_0 = 1u;
                                t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t30;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t30, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
                            E_10183a5f:;
                                l_a0.f_0 = 6u;
                                l_a4.f_0 = 4u;
                                l_a8.f_0 = 0u;
                                t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t31;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t31, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
                            E_10183a77:;
                                l_a0.f_0 = 0u;
                                l_a4.f_0 = 5u;
                                l_a8.f_0 = 0u;
                                t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t32;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t32)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t32)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
                            E_10183a8f:;
                                l_a0.f_0 = 3u;
                                l_a4.f_0 = 6u;
                                l_a8.f_0 = 0u;
                                t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t33;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)3u);
                            E_10183aa7:;
                                l_a0.f_0 = 1u;
                                l_a4.f_0 = 4u;
                                loc_a4 = 4u;
                                loc_a0 = 1u;
                            }
                            else
                            {
                                eax = t15;
                                ecx = ((struct o_10003890_t3 *)t15)->f_0;
                                edx = g_1045666c;
                                loc_ac = t15;
                            E_101838e9:;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)loc_ac, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)4u);
                            E_101838ef:;
                                l_a0.f_0 = 2u;
                                l_a4.f_0 = 2u;
                                l_a8.f_0 = 0u;
                                t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t16;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
                            E_10183906:;
                                l_a0.f_0 = 3u;
                                l_a4.f_0 = 3u;
                                l_a8.f_0 = 0u;
                                t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t17;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)3u);
                            E_1018391d:;
                                l_a0.f_0 = 6u;
                                l_a4.f_0 = 1u;
                                l_a8.f_0 = 1u;
                                t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t18;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)6u);
                            E_10183935:;
                                l_a0.f_0 = 1u;
                                l_a4.f_0 = 2u;
                                l_a8.f_0 = 1u;
                                t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t19;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
                            E_1018394d:;
                                l_a0.f_0 = 0u;
                                l_a4.f_0 = 3u;
                                l_a8.f_0 = 1u;
                                t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t20;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)0u);
                            E_10183964:;
                                l_a0.f_0 = 5u;
                                l_a4.f_0 = 4u;
                                l_a8.f_0 = 0u;
                                t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t21;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
                            E_1018397b:;
                                l_a0.f_0 = 2u;
                                l_a4.f_0 = 5u;
                                l_a8.f_0 = 0u;
                                t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t22;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
                            E_10183992:;
                                l_a0.f_0 = 3u;
                                l_a4.f_0 = 6u;
                                l_a8.f_0 = 0u;
                                t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t23;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)3u);
                            E_101839a9:;
                                l_a0.f_0 = 6u;
                                l_a4.f_0 = 4u;
                                l_a8.f_0 = 1u;
                                t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t24;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
                            E_101839c1:;
                                l_a0.f_0 = 1u;
                                l_a4.f_0 = 5u;
                                l_a8.f_0 = 1u;
                                t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_ac.f_0 = t25;
                                XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
                            E_101839d9:;
                                l_a0.f_0 = 0u;
                                l_a4.f_0 = 6u;
                                loc_a4 = 6u;
                                loc_a0 = 0u;
                            }
                        E_10183aab:;
                            l_a8.f_0 = 1u;
                            t34 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t34;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t34)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t34)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t34, (uintptr_t)1u, (uintptr_t)loc_a4, (uintptr_t)loc_a0);
                        E_10183abf:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 1u;
                            l_a8.f_0 = 2u;
                            t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t35;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t35)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t35)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t35, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
                        E_10183ad7:;
                            l_a0.f_0 = 1u;
                            l_a4.f_0 = 4u;
                            l_a8.f_0 = 2u;
                            t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_ac.f_0 = t36;
                            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t36)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t36)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t36, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
                            edi = 0u;
                            loc_88 = l_88;
                            loc_84 = l_84;
                        }
                    E_10183aef:;
                        if (((struct o_1009d0f0_v630 **)esi)[-9]->f_40 == 0)
                        {
                            eax = (uintptr_t)((struct o_1009d0f0_v630 **)esi)[-9];
                        E_10183b0f:;
                            t38 = ((struct o_100d2f40_1 *)eax)->f_44;
                            l_a0.f_0 = t38;
                            l_a4.f_0 = 0u;
                            t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_a8.f_0 = t39;
                            eax = t38;
                            ecx = ((struct o_10003890_t3 *)t39)->f_0;
                            edx = t39;
                            loc_a0 = t38;
                            loc_a8 = t39;
                        }
                        else
                        {
                            ecx = ((struct o_1009d0f0_v630 **)esi)[-9]->f_40;
                        E_10183af9:;
                            l_a0.f_0 = ecx;
                            l_a4.f_0 = 0u;
                            t37 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_a8.f_0 = t37;
                            eax = ecx;
                            edx = t37;
                            loc_a0 = ecx;
                            ecx = ((struct o_10003890_t3 *)t37)->f_0;
                            loc_a8 = t37;
                        }
                    }
                E_10183bfc:;
                    XI_CALL_AT(-156, (uintptr_t)((struct o_100255c0_v205 *)ecx)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100255c0_v205 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)loc_a8, (uintptr_t)0u, (uintptr_t)loc_a0);
                E_10183c02:;
                    t49 = (uint32_t)((uintptr_t *)esi)[-4] + l_8c->f_38d48;
                    l_8c->f_38d48 = t49;
                    t50 = arg2->f_24;
                    l_a0.f_0 = t50;
                    l_a4.f_0 = *((uintptr_t *)esi);
                    l_a8.f_0 = 0u;
                    t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_ac.f_0 = t51;
                    *out_edx = *((uintptr_t *)esi);
                    t52 = *((uintptr_t *)esi);
                    XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)0u, (uintptr_t)t52, (uintptr_t)t50);
                    t53 = (*out_edx);
                    edx = t53;
                E_10183c31:;
                    t54 = ((uintptr_t *)esi)[-4];
                    l_a0.f_0 = t54;
                    l_a4.f_0 = 0u;
                    t55 = arg2->f_2c;
                    l_a8.f_0 = t55;
                    *out_ebx = ebx;
                    (XI_AT(-172) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, t55, 0u, t54, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    loc_88 = l_88;
                    loc_84 = l_84;
                }
            E_10183c46:;
                l_84 = (uint32_t)(loc_84 + 1u);
                if (((int32_t)(loc_84 + 1u)) < ((int32_t)(*((uint32_t *)ebx))))
                {
                    esi = (uint32_t)esi + 0xc0u;
                    loc_84 = loc_84 + 1u;
                    goto L_101838ab;
                }
            }
        E_10183c5f:;
            l_88 = (uint32_t)(loc_88 + 1u);
            if (((int32_t)(loc_88 + 1u)) < ((int32_t)arg2->f_44))
            {
                ebx = (uint32_t)ebx + 0x24u;
                loc_88 = loc_88 + 1u;
                goto L_10183893;
            }
        E_10183c76:;
            if (edi == 0)
            {
                goto L_10183cda;
            }
        L_10183c7a:;
        E_10183c7a:;
            l_a0.f_0 = 5u;
            l_a4.f_0 = 1u;
            l_a8.f_0 = 0u;
            t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t56;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
        E_10183c92:;
            l_a0.f_0 = 2u;
            l_a4.f_0 = 2u;
            l_a8.f_0 = 0u;
            t57 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t57;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t57)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t57)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t57, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        E_10183caa:;
            l_a0.f_0 = 1u;
            l_a4.f_0 = 3u;
            l_a8.f_0 = 0u;
            t58 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t58;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t58)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t58)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t58, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
        E_10183cc2:;
            l_a0.f_0 = 1u;
            l_a4.f_0 = 1u;
            l_a8.f_0 = 1u;
            t59 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t59;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t59)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t59)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t59, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        L_10183cda:;
        E_10183cda:;
            l_a0.f_0 = 6u;
            l_a4.f_0 = 4u;
            l_a8.f_0 = 0u;
            t60 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t60;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t60)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t60)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t60, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
        E_10183cf2:;
            l_a0.f_0 = 0u;
            l_a4.f_0 = 5u;
            l_a8.f_0 = 0u;
            t61 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t61;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t61)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t61)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t61, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
        E_10183d0a:;
            l_a0.f_0 = 2u;
            l_a4.f_0 = 6u;
            l_a8.f_0 = 0u;
            t62 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t62;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t62)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t62)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t62, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)2u);
        E_10183d22:;
            l_a0.f_0 = 1u;
            l_a4.f_0 = 4u;
            l_a8.f_0 = 1u;
            t63 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_ac.f_0 = t63;
            *out_eax = t63;
            t64 = ((struct o_10003890_t3 *)t63)->f_0;
            t65 = XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)t64)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t64, (uintptr_t)0u, 4u, (uintptr_t)t63, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
            t66 = (*out_ecx);
            eax = t65;
            ecx = t66;
        E_10183d3a:;
            if (l_8c->f_39598 == 0u)
            {
                edx = (uintptr_t)l_8c;
            E_10183d48:;
                l_a0.f_0 = g_10621c00;
                scenery_set_depth_bias(g_10621c00, out_ecx, out_edx);
            E_10183d53:;
            }
        }
    }
E_10183d56:;
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = l_9c.f_0;
    *out_ebp = l_94.f_0;
    return;
}

#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10183760(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) VCalibrate2_fn_10183760(((a0) == 0x10183787u ? 1u : (a0) == 0x101837afu ? 2u : (a0) == 0x101837b7u ? 3u : (a0) == 0x10183811u ? 4u : (a0) == 0x10183822u ? 5u : (a0) == 0x1018382eu ? 6u : (a0) == 0x10183831u ? 7u : (a0) == 0x10183846u ? 8u : (a0) == 0x1018385du ? 9u : (a0) == 0x10183875u ? 10u : (a0) == 0x10183880u ? 11u : (a0) == 0x10183893u ? 12u : (a0) == 0x101838a8u ? 13u : (a0) == 0x101838abu ? 14u : (a0) == 0x101838b4u ? 15u : (a0) == 0x101838bfu ? 16u : (a0) == 0x101838c7u ? 17u : (a0) == 0x101838e9u ? 18u : (a0) == 0x101838efu ? 19u : (a0) == 0x10183906u ? 20u : (a0) == 0x1018391du ? 21u : (a0) == 0x10183935u ? 22u : (a0) == 0x1018394du ? 23u : (a0) == 0x10183964u ? 24u : (a0) == 0x1018397bu ? 25u : (a0) == 0x10183992u ? 26u : (a0) == 0x101839a9u ? 27u : (a0) == 0x101839c1u ? 28u : (a0) == 0x101839d9u ? 29u : (a0) == 0x101839e1u ? 30u : (a0) == 0x101839e7u ? 31u : (a0) == 0x101839ffu ? 32u : (a0) == 0x10183a17u ? 33u : (a0) == 0x10183a2fu ? 34u : (a0) == 0x10183a47u ? 35u : (a0) == 0x10183a5fu ? 36u : (a0) == 0x10183a77u ? 37u : (a0) == 0x10183a8fu ? 38u : (a0) == 0x10183aa7u ? 39u : (a0) == 0x10183aabu ? 40u : (a0) == 0x10183abfu ? 41u : (a0) == 0x10183ad7u ? 42u : (a0) == 0x10183aefu ? 43u : (a0) == 0x10183af9u ? 44u : (a0) == 0x10183b0fu ? 45u : (a0) == 0x10183b26u ? 46u : (a0) == 0x10183b2fu ? 47u : (a0) == 0x10183b4bu ? 48u : (a0) == 0x10183b62u ? 49u : (a0) == 0x10183b7au ? 50u : (a0) == 0x10183b92u ? 51u : (a0) == 0x10183ba9u ? 52u : (a0) == 0x10183bc1u ? 53u : (a0) == 0x10183bd6u ? 54u : (a0) == 0x10183becu ? 55u : (a0) == 0x10183bfcu ? 56u : (a0) == 0x10183c02u ? 57u : (a0) == 0x10183c31u ? 58u : (a0) == 0x10183c46u ? 59u : (a0) == 0x10183c5fu ? 60u : (a0) == 0x10183c76u ? 61u : (a0) == 0x10183c7au ? 62u : (a0) == 0x10183c92u ? 63u : (a0) == 0x10183caau ? 64u : (a0) == 0x10183cc2u ? 65u : (a0) == 0x10183cdau ? 66u : (a0) == 0x10183cf2u ? 67u : (a0) == 0x10183d0au ? 68u : (a0) == 0x10183d22u ? 69u : (a0) == 0x10183d3au ? 70u : (a0) == 0x10183d48u ? 71u : (a0) == 0x10183d53u ? 72u : (a0) == 0x10183d56u ? 73u : 0u), (struct o_10183760_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10183760_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
