/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10243e60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SelectMenuProc_menu_ptc_yesn_a_10243e60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void SelectMenuProc_menu_ptc_yesn_a(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
    ((struct o_10164b80_v210 *)t1)->f_30 = 0u;
    ((struct o_10164b80_v210 *)t1)->f_a5e1 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_18 = 0u;
    ((struct o_10164b80_v210 *)t1)->f_20 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_a5e0 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_14 = 1u;
    ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_18 = param_1;
    ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_14 = 1u;
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    ecx = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x44, 0x88) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352)));
    edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) + 0x20u;
L_10243ebd:;
    t2 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t2;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10243ebd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t2;
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103883c8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
    t7 = (*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) + 0x30u;
    *out_eax = t7;
    *out_edx = edx;
    t8 = (XI_AT(-12) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t7, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883c8), reg_esi, out_edx));
    *out_ebx = in_ebx;
    {
        *out_eax = ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_14 == 0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SelectMenuProc_menu_ptc_yesn_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) SelectMenuProc_menu_ptc_yesn_a((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
