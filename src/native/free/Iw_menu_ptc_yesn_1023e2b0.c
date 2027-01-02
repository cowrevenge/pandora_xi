/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e2b0 */
#define XI_TYPED
#include "Iw_menu_ptc_yesn_1023e2b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void Iw_menu_ptc_yesn(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
    ((struct o_10164b80_v210 *)t1)->f_30 = 0u;
    ((struct o_10164b80_v210 *)t1)->f_a5e1 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_18 = 0u;
    ((struct o_10164b80_v210 *)t1)->f_20 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_a5e0 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t1)->f_14 = 1u;
    ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_18 = param_1;
    ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_1c = param_2;
    ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_14 = param_3;
    *out_ebx = 0u;
    *out_edx = param_3;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103883c8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = (*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) + 0x30u;
    *out_eax = t4;
    *out_edx = edx;
    t5 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t4, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    t7 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883c8), reg_esi, out_edx));
    esi = eax;
    eax = t7;
    if (((int32_t)esi) >= 0)
    {
        goto L_1023e339;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1023e339:;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = ((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_14;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_menu_ptc_yesn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) Iw_menu_ptc_yesn((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
