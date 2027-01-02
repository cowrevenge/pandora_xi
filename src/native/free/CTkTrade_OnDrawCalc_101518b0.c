/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101518b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_OnDrawCalc_101518b0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTrade_CheckTargetDist_10152490.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkTrade_OnDrawCalc(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t loc_1c;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101518bd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101518c8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101518cf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101518d8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_101518df;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_101518e6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_101518ee;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_101518fb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10151905;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10151909;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1015190b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151910;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1015191c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151923;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151930;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151939;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151946;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1015194c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151955;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1015195e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151965;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1015197b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151984;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151999;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101519a2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101519a9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101519ba;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101519bc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101519cb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101519d7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101519e2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101519e6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101519ff;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151a0d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151a20;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10151a24;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151a2f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151a3a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151a3f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10151a46;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    if (((struct o_101518b0_1 *)self)->a_0[0].f_70_4 == 0)
    {
        ecx = self;
        edx = in_edx;
        loc_c = in_esi;
        goto L_101518e6;
    }
E_101518bd:;
    l_10.f_0 = 0u;
    l_14.f_0 = self + 0x6cu;
    *out_eax = self + 0x6cu;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) CTkTrade_CheckTargetDist(0u, (void *)(*out_ecx), self + 0x6cu, 0u, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101518c8:;
    if (((uint8_t)eax) != 0u)
    {
        loc_c = l_c.f_0;
        goto L_101518e6;
    }
E_101518cf:;
    l_10.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = 0u;
        t4 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, (*out_eax), &pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101518d8:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-16) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101518df:;
    *out_esi = l_c.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101518e6:;
E_101518e6:;
    l_10.f_0 = in_edi;
    if (((struct o_101518b0_1 *)self)->a_0[0].f_8_4 == 0)
    {
        eax = ((struct o_101518b0_1 *)self)->a_0[0].f_8_4;
        loc_10 = in_edi;
    }
    else
    {
        eax = ((struct o_101518b0_1 *)self)->a_0[0].f_8_4;
    E_101518ee:;
        if (((struct o_100c3160_0 *)eax)->f_4c == ((struct o_101518b0_1 *)self)->f_bc)
        {
            loc_10 = in_edi;
        }
        else
        {
            edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_100c3160_0 *)eax)->f_4c;
        E_101518fb:;
            l_14.f_0 = 1u;
            l_18.f_0 = 0u;
            if (((uint16_t)edi) != 0xbu)
            {
            E_10151909:;
                l_1c.f_0 = 0xbu;
                loc_1c = 0xbu;
            }
            else
            {
            E_10151905:;
                l_1c.f_0 = 7u;
                loc_1c = 7u;
            }
        E_1015190b:;
            *out_eax = eax;
            *out_edx = edx;
            t8 = (get_font_by_index(loc_1c, &pnx_callee_eax), pnx_callee_eax);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        E_10151910:;
            l_1c.f_0 = eax;
            *out_eax = eax;
            t10 = (XI_AT(-32) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)((struct o_101518b0_1 *)self)->a_0[0].f_8_4, eax, l_18.f_0, l_14.f_0, (*out_eax), edx, (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        E_1015191c:;
            ((struct o_101518b0_1 *)self)->f_bc = (uint16_t)((uint16_t)edi);
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
    }
E_10151923:;
    if (((uint8_t)arg_0x4) == 0u)
    {
        edi = loc_10;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        edi = loc_10;
    E_10151930:;
        t12 = ((struct o_101518b0_1 *)self)->f_c0;
        if (t12 != 4u)
        {
        E_1015195e:;
            t14 = ((struct o_101518b0_1 *)self)->a_0[0].f_8_4;
            ((struct o_101518b0_v273 *)t14)->f_61 = (uint8_t)1u;
            edx = t14;
        }
        else
        {
        E_10151939:;
            if (((struct o_1022eee0_v462 *)((struct o_101518b0_1 *)self)->a_0[0].f_8_4)->f_4c_2 != 9u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022eee0_v462 *)((struct o_101518b0_1 *)self)->a_0[0].f_8_4)->f_4c_2;
                ecx = ((struct o_101518b0_1 *)self)->a_0[0].f_8_4;
            E_10151946:;
                if (((uint16_t)eax) != 0xau)
                {
                E_1015194c:;
                    l_10.f_0 = 1u;
                    l_14.f_0 = 9u;
                    (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 9u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t13 = (*out_edx);
                    edx = t13;
                    loc_c = l_c.f_0;
                }
            }
        E_10151955:;
            *(uint8_t *)((unsigned char *)(((struct o_101518b0_1 *)self)->a_0[0].f_8_4) + XI_BY(0x61, 0xc1)) = (uint8_t)0u;
        }
    E_10151965:;
        t15 = ((struct o_101518b0_1 *)self)->a_0[0].f_8_4;
        t16 = ((struct o_1022eee0_v462 *)((struct o_101518b0_1 *)self)->a_0[0].f_8_4)->f_4c_2;
        t17 = g_10371d60[(int32_t)((uint32_t)((int16_t)((struct o_1022eee0_v462 *)((struct o_101518b0_1 *)self)->a_0[0].f_8_4)->f_4c_2))];
        arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t17))) << 0);
        if (((uint8_t)t17) == 0xffu)
        {
            eax = t15;
            goto L_101519bc;
        }
        ecx = (((uint32_t)((int16_t)t16)) & 0xffffff00u) | t17;
    E_1015197b:;
        if (g_104dfd98 == 0)
        {
            eax = g_104dfd98;
            goto L_101519bc;
        }
        eax = g_104dfd98;
    E_10151984:;
        if (((uint8_t)ecx) == 0u)
        {
            eax = ((uint32_t)eax + (((uint8_t)arg_0x4) * 8u)) + 0x194c0u;
            edx = (uint8_t)arg_0x4;
            goto L_101519bc;
        }
        eax = ((uint32_t)eax + (((uint8_t)arg_0x4) * 8u)) + 0x194c0u;
        edx = (uint8_t)arg_0x4;
    E_10151999:;
        if (((struct o_1004e8d0_v10344 *)eax)->f_4 == 0u)
        {
            goto L_101519bc;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1004e8d0_v10344 *)eax)->f_4;
    E_101519a2:;
        if (((struct o_1002a380_v6 *)eax)->f_6 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002a380_v6 *)eax)->f_6;
            goto L_101519bc;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1002a380_v6 *)eax)->f_6;
    E_101519a9:;
        l_10.f_0 = 0u;
        l_14.f_0 = 0u;
        l_18.f_0 = eax;
        l_1c.f_0 = ecx;
        *out_edi = edi;
        *out_edx = edx;
        CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, ecx, eax, 0u, eax, (*out_edx), &pnx_callee_eax);
        t18 = (*out_edx);
        edx = t18;
    E_101519ba:;
    L_101519cb:;
    E_101519cb:;
        if (((struct o_1004e8d0_v14020 *)g_105781e8)->f_8 == 0)
        {
            loc_c = l_c.f_0;
        }
        else
        {
            eax = g_105781e8;
        E_101519d7:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t20 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        E_101519e2:;
            if (((uint8_t)eax) == 0u)
            {
                loc_c = l_c.f_0;
            }
            else
            {
            E_101519e6:;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                E_101519ff:;
                    t22 = ((struct o_1010ea10_v814 *)eax)->f_4;
                    l_8.f_0 = t22;
                    t23 = ((struct o_1010ea10_v814 *)eax)->f_8;
                    l_4.f_0 = t23;
                    edx = t23;
                }
            E_10151a0d:;
                l_10.f_0 = (uintptr_t)(&l_8);
                *out_eax = (uintptr_t)(&l_8);
                *out_edx = edx;
                t24 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_1004e8d0_v14020 *)g_105781e8)->f_8, (struct o_10056160_v50 *)(&l_8));
                t25 = (*out_edx);
                eax = t24;
                edx = t25;
            E_10151a20:;
                if (((uint8_t)eax) == 0u)
                {
                    loc_c = l_c.f_0;
                }
                else
                {
                E_10151a24:;
                    l_10.f_0 = 0u;
                    l_14.f_0 = 8u;
                    *out_edx = ((struct o_101518b0_1 *)self)->a_0[0].f_0_4;
                    t26 = ((struct o_101518b0_1 *)self)->a_0[0].f_0_4;
                    XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t26 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t27 = (*out_edx);
                    edx = t27;
                    loc_c = l_c.f_0;
                }
            }
        }
    }
E_10151a2f:;
    if (((struct o_101518b0_1 *)self)->f_c0 == 6u)
    {
        eax = ((struct o_101518b0_1 *)self)->f_c0;
        goto L_10151a3f;
    }
    eax = ((struct o_101518b0_1 *)self)->f_c0;
E_10151a3a:;
    if (eax != 5u)
    {
        goto L_10151a46;
    }
L_10151a3f:;
E_10151a3f:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = (XI_AT(-16) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    loc_c = l_c.f_0;
L_10151a46:;
E_10151a46:;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_101519bc:;
E_101519bc:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, 0, 0u, eax, edx, out_ecx, out_edx);
    t19 = (*out_edx);
    edx = t19;
    goto L_101519cb;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) CTkTrade_OnDrawCalc(((a0) == 0x101518bdu ? 1u : (a0) == 0x101518c8u ? 2u : (a0) == 0x101518cfu ? 3u : (a0) == 0x101518d8u ? 4u : (a0) == 0x101518dfu ? 5u : (a0) == 0x101518e6u ? 6u : (a0) == 0x101518eeu ? 7u : (a0) == 0x101518fbu ? 8u : (a0) == 0x10151905u ? 9u : (a0) == 0x10151909u ? 10u : (a0) == 0x1015190bu ? 11u : (a0) == 0x10151910u ? 12u : (a0) == 0x1015191cu ? 13u : (a0) == 0x10151923u ? 14u : (a0) == 0x10151930u ? 15u : (a0) == 0x10151939u ? 16u : (a0) == 0x10151946u ? 17u : (a0) == 0x1015194cu ? 18u : (a0) == 0x10151955u ? 19u : (a0) == 0x1015195eu ? 20u : (a0) == 0x10151965u ? 21u : (a0) == 0x1015197bu ? 22u : (a0) == 0x10151984u ? 23u : (a0) == 0x10151999u ? 24u : (a0) == 0x101519a2u ? 25u : (a0) == 0x101519a9u ? 26u : (a0) == 0x101519bau ? 27u : (a0) == 0x101519bcu ? 28u : (a0) == 0x101519cbu ? 29u : (a0) == 0x101519d7u ? 30u : (a0) == 0x101519e2u ? 31u : (a0) == 0x101519e6u ? 32u : (a0) == 0x101519ffu ? 33u : (a0) == 0x10151a0du ? 34u : (a0) == 0x10151a20u ? 35u : (a0) == 0x10151a24u ? 36u : (a0) == 0x10151a2fu ? 37u : (a0) == 0x10151a3au ? 38u : (a0) == 0x10151a3fu ? 39u : (a0) == 0x10151a46u ? 40u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
