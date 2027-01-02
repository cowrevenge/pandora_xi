/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e0c0 */
#define XI_TYPED
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void Iw_show_menu_and_wait(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) Iw_play_menu_close_effects(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
    t2 = ((struct o_10014ad0_v42 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_380)))->f_14;
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
    ((struct o_10014ad0_v42 *)t3)->f_258 = (uint8_t)0u;
    if (t2 == 0)
    {
        eax = t2;
        esi = t3;
        ((struct o_10014ad0_v42 *)esi)->f_25c = 0u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = esi + 0x24cu;
            ((XI_AT(-12) XiString_Assign_cstr(0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        edx = t4;
        ((struct o_10014ad0_v42 *)esi)->f_14 = 0u;
    }
    *out_eax = param_1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (*((uintptr_t *)&g_10668c78.a_0[0].p_380)) + 0x24cu;
        t5 = ((XI_AT(-12) XiString_Assign_cstr(param_1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10350334), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (uintptr_t)((void *)(*out_ecx));
    eax = t7;
    ecx = t8;
    t9 = (*((uintptr_t *)&g_10668c78.a_0[0].p_380)) + 0x25cu;
    *out_eax = eax;
    *out_edx = t9;
    t10 = (XI_AT(-12) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t9, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10350334), reg_esi, out_edx));
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_show_menu_and_wait(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) Iw_show_menu_and_wait((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
