/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101515e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_OnKeyDown_101515e0.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_SetTrade_101511a0.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "get_font_by_index_101c8c30.h"
#include "send_0x033_trade_res_d_wrapper_10151310.h"

uintptr_t CTkTrade_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t t1;
    uint32_t t10;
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
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101515f3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101515fa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015160a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151611;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151614;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015161f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151651;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151671;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151681;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151686;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151691;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516a9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516ba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516c6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516c9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516cf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516e0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516f1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101516fd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015170a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151716;
        case 22:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151727;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151734;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151740;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151756;
        case 26:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1015175f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1015176b;
        case 28:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151781;
        case 29:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1015178b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151798;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1015179f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517a5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517b4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517c2;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517c6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517cf;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517d4;
        case 38:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517e7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101517f8;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151802;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151809;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151816;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151820;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151824;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151826;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015183e;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 7u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10151802;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
E_101515f3:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_101515fa;
        case 5:
            goto L_10151716;
        case 1:
            goto L_10151727;
        case 0:
            goto L_10151756;
        case 7:
            goto L_101517e7;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ecx = self;
            edx = in_edx;
            goto L_10151802;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101515fa:;
E_101515fa:;
    t25 = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)));
    if (t25 == 9u)
    {
        eax = t25;
        goto L_101516fd;
    }
    eax = t25;
    ecx = (uint32_t)t25 - 9u;
E_1015160a:;
    if (ecx == 1u)
    {
        goto L_101516e0;
    }
    ecx = (uint32_t)ecx - 1u;
E_10151611:;
    if (ecx == 1u)
    {
        goto L_10151686;
    }
E_10151614:;
    if (((struct o_101515e0_1 *)self)->f_c0 != 3u)
    {
        ecx = ((struct o_101515e0_1 *)self)->f_c0;
        goto L_10151681;
    }
E_1015161f:;
    t26 = g_104dfd98;
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)g_10371d60[(int32_t)((uint32_t)eax)])) << 0);
    if ((*(uint8_t *)((unsigned char *)t26 + XI_BY(0x194c6, 0x19972) + ((uint8_t)((uint32_t)arg_0x8)) * 8)) != 0u)
    {
        eax = ((uint32_t)((uintptr_t)(((unsigned char *)t26 + ((uint8_t)((uint32_t)arg_0x8)) * XI_BY(8, 12))) & 0xffff0000u)) | (*(uint16_t *)((unsigned char *)t26 + XI_BY(0x194c4, 0x19970) + ((uint8_t)((uint32_t)arg_0x8)) * 8));
        ecx = *(uint8_t *)((unsigned char *)t26 + XI_BY(0x194c6, 0x19972) + ((uint8_t)((uint32_t)arg_0x8)) * 8);
        edx = t26;
        goto L_10151671;
    }
    edx = t26;
E_10151651:;
    t27 = g_10663740;
    arg_0x8 = 0u;
    t28 = ((struct o_10130a80_v322 *)t27)->f_8;
    arg_0x4 = t28;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
L_10151671:;
E_10151671:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-24) CTkTrade_SetTrade(0u, self, ecx, 0u, reg_ebx, (*out_edi), (*out_esi), (*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t30;
    return t29;
L_10151681:;
E_10151681:;
    zf = ecx == 4u;
L_101516c9:;
E_101516c9:;
    if (!zf)
    {
        edx = in_edx;
        goto L_1015183e;
    }
E_101516cf:;
    *out_edx = in_edx;
    t36 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 9u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_10151686:;
E_10151686:;
    if (((struct o_101515e0_1 *)self)->f_c0 != 3u)
    {
        eax = ((struct o_101515e0_1 *)self)->f_c0;
        goto L_101516c6;
    }
E_10151691:;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        ecx = g_1057824c;
        goto L_101516ba;
    }
    eax = g_104dfd98;
    ecx = g_1057824c;
E_101516a9:;
    t31 = ((struct o_101513d0_v209 *)eax)->f_194c0;
    *out_eax = eax;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-28) CTkMoneyCtrl_Open((struct o_10140d90_0 *)((struct o_101515e0_v351 *)ecx), t31, 0u, (uintptr_t)c_101515c0, 0u, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_101516ba:;
E_101516ba:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-28) CTkMoneyCtrl_Open((struct o_10140d90_0 *)((struct o_101515e0_v351 *)ecx), 0u, 0u, (uintptr_t)c_101515c0, 0u, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_101516c6:;
E_101516c6:;
    zf = eax == 4u;
    goto L_101516c9;
L_101516e0:;
E_101516e0:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_c.f_0 = 0u;
        t38 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, (*out_eax), &pnx_callee_eax);
    }
    t39 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        eax = t38;
        edx = t39;
        goto L_1015183e;
    }
    eax = t38;
    edx = t39;
E_101516f1:;
    *out_eax = eax;
    *out_edx = edx;
    t40 = (XI_AT(-12) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
    t41 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t41;
    return t40;
L_101516fd:;
E_101516fd:;
    if (((struct o_101515e0_1 *)self)->f_c0 == 4u)
    {
        edx = in_edx;
        goto L_1015183e;
    }
E_1015170a:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t42 = (send_0x033_trade_res_d_wrapper((struct o_10151310_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t43 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t43;
    return t42;
L_10151716:;
E_10151716:;
    *out_edx = in_edx;
    t23 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 0xau, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_10151727:;
E_10151727:;
    if (((struct o_101515e0_1 *)self)->f_c0 != 4u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
    E_10151734:;
        if (((uint16_t)((uint32_t)arg_0x8)) != 0xau)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
        E_10151740:;
            *out_edx = in_edx;
            t17 = (uintptr_t)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            t18 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t17, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 9u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t19 = (*out_ecx);
            t20 = (*out_edx);
            *out_edx = t20;
            (XI_AT(-12) CTkMouse_fn_10037b30((void *)t19, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ecx = t21;
            edx = t22;
        }
    }
L_10151802:;
E_10151802:;
    if ((*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    }
    else
    {
        eax = (uintptr_t)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_10151809:;
        if (((struct o_100c3160_0 *)eax)->f_4c != ((struct o_101515e0_1 *)self)->f_bc)
        {
            edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_100c3160_0 *)eax)->f_4c;
        E_10151816:;
            if (((uint16_t)edi) != 0xbu)
            {
            E_10151824:;
                loc_14 = 0xbu;
            }
            else
            {
            E_10151820:;
                loc_14 = 7u;
            }
        E_10151826:;
            *out_eax = eax;
            *out_edx = edx;
            t44 = (get_font_by_index(loc_14, &pnx_callee_eax), pnx_callee_eax);
            t45 = (*out_edx);
            *out_edx = t45;
            t46 = (XI_AT(-24) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t44, 0u, 1u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            t47 = (*out_edx);
            ((struct o_101515e0_1 *)self)->f_bc = (uint16_t)((uint16_t)edi);
            eax = t46;
            edx = t47;
        }
    }
L_1015183e:;
E_1015183e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10151756:;
E_10151756:;
    if (((struct o_101515e0_1 *)self)->f_c0 != 4u)
    {
        goto L_10151781;
    }
E_1015175f:;
    if (((uint16_t)((uint32_t)arg_0x8)) != 9u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
    E_1015176b:;
        *out_edx = in_edx;
        t4 = (uintptr_t)(*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t5 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t4, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 0xau, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        (XI_AT(-12) CTkMouse_fn_10037b30((void *)t6, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
    goto L_10151802;
L_10151781:;
E_10151781:;
    if ((*(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5a != 1u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10151802;
    }
E_1015178b:;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 5u) > 3u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 5u;
        ecx = self;
        edx = in_edx;
        goto L_101517d4;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 5u;
E_10151798:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1015179f;
        case 1:
            goto L_101517a5;
        case 2:
            goto L_101517b4;
        case 3:
            goto L_101517c2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1015179f:;
E_1015179f:;
    loc_10 = 1u;
L_101517c6:;
E_101517c6:;
    ecx = ((struct o_1004e8d0_v14020 *)g_105781e8)->f_8;
    edx = in_edx;
L_101517cf:;
E_101517cf:;
    *out_edx = edx;
    t11 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), loc_10, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
L_101517d4:;
E_101517d4:;
    (XI_AT(-12) YmSePlayWindowSelect((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = ((struct o_1004e8d0_v14020 *)g_105781e8)->f_8;
    eax = t14;
    edx = g_105781e8;
    loc_10 = t14;
L_101517f8:;
E_101517f8:;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), loc_10, 0u, edx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    goto L_10151802;
L_101517a5:;
E_101517a5:;
    ecx = ((struct o_1004e8d0_v14020 *)g_105781e8)->f_8;
    edx = g_105781e8;
    loc_10 = 2u;
    goto L_101517cf;
L_101517b4:;
E_101517b4:;
    eax = g_105781e8;
    ecx = ((struct o_1004e8d0_v14020 *)g_105781e8)->f_8;
    edx = in_edx;
    loc_10 = 3u;
    goto L_101517cf;
L_101517c2:;
E_101517c2:;
    loc_10 = 4u;
    goto L_101517c6;
L_101517e7:;
E_101517e7:;
    *out_eax = eax;
    t2 = (XI_AT(-12) YmSePlayWindowSelect((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = ((struct o_1004e8d0_v14020 *)g_105781e8)->f_8;
    eax = t2;
    edx = t3;
    loc_10 = t3;
    goto L_101517f8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) CTkTrade_OnKeyDown(((a0) == 0x101515f3u ? 1u : (a0) == 0x101515fau ? 2u : (a0) == 0x1015160au ? 3u : (a0) == 0x10151611u ? 4u : (a0) == 0x10151614u ? 5u : (a0) == 0x1015161fu ? 6u : (a0) == 0x10151651u ? 7u : (a0) == 0x10151671u ? 8u : (a0) == 0x10151681u ? 9u : (a0) == 0x10151686u ? 10u : (a0) == 0x10151691u ? 11u : (a0) == 0x101516a9u ? 12u : (a0) == 0x101516bau ? 13u : (a0) == 0x101516c6u ? 14u : (a0) == 0x101516c9u ? 15u : (a0) == 0x101516cfu ? 16u : (a0) == 0x101516e0u ? 17u : (a0) == 0x101516f1u ? 18u : (a0) == 0x101516fdu ? 19u : (a0) == 0x1015170au ? 20u : (a0) == 0x10151716u ? 21u : (a0) == 0x10151727u ? 22u : (a0) == 0x10151734u ? 23u : (a0) == 0x10151740u ? 24u : (a0) == 0x10151756u ? 25u : (a0) == 0x1015175fu ? 26u : (a0) == 0x1015176bu ? 27u : (a0) == 0x10151781u ? 28u : (a0) == 0x1015178bu ? 29u : (a0) == 0x10151798u ? 30u : (a0) == 0x1015179fu ? 31u : (a0) == 0x101517a5u ? 32u : (a0) == 0x101517b4u ? 33u : (a0) == 0x101517c2u ? 34u : (a0) == 0x101517c6u ? 35u : (a0) == 0x101517cfu ? 36u : (a0) == 0x101517d4u ? 37u : (a0) == 0x101517e7u ? 38u : (a0) == 0x101517f8u ? 39u : (a0) == 0x10151802u ? 40u : (a0) == 0x10151809u ? 41u : (a0) == 0x10151816u ? 42u : (a0) == 0x10151820u ? 43u : (a0) == 0x10151824u ? 44u : (a0) == 0x10151826u ? 45u : (a0) == 0x1015183eu ? 46u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
