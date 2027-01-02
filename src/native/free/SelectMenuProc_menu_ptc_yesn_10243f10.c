/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10243f10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SelectMenuProc_menu_ptc_yesn_10243f10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

uint32_t SelectMenuProc_menu_ptc_yesn(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10243f86;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10243f90;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            goto E_10243fd6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            goto E_10243fdd;
        default:
            break;
    }
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
    ((struct o_10164b80_v210 *)t1)->f_a5e0 = (uint8_t)1u;
    ((struct o_10164b80_v210 *)t1)->f_a5d8 = 0u;
    ((struct o_10164b80_v210 *)t1)->f_30 = 0u;
    ((struct o_10164b80_v210 *)t1)->f_a5e1 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_18 = arg1;
    ((struct o_10164b80_v210 *)t1)->f_20 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_14 = 1u;
    ((struct o_10164b80_v210 *)t1)->f_a5e4 = 0xffffffffu;
    ((struct o_10164b80_v210 *)t1)->f_a5e8 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_a600 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_a5d8 = arg2;
    eax = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x44, 0x88) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352)));
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
    edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    esi = (*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) + 0x20u;
L_10243f86:;
E_10243f86:;
    t2 = *((uint8_t *)eax);
    *((uint8_t *)esi) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_10243f86;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
E_10243f90:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t4 = (*out_edx);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103883c8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) + 0x30u;
    *out_edx = t7;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t8 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t7, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883c8), (*out_esi), out_edx));
    if (((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_14 != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
        goto L_10243fdd;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
E_10243fd6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((struct o_10243f10_v80 *)eax)->f_a5d8;
L_10243fdd:;
E_10243fdd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0xffffffffu;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SelectMenuProc_menu_ptc_yesn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) SelectMenuProc_menu_ptc_yesn(((a0) == 0x10243f86u ? 1u : (a0) == 0x10243f90u ? 2u : (a0) == 0x10243fd6u ? 3u : (a0) == 0x10243fddu ? 4u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
