/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e260 */
#define XI_TYPED
#include "Iw_menu_ptc_vup_1023e260.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void Iw_menu_ptc_vup(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_10164b80_v219 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = *((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394);
    t1->f_1c = 0u;
    t1->f_18 = 0u;
    t1->f_14 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103883b4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = (uintptr_t)(&(*((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394))->f_18);
    *out_eax = t4;
    *out_edx = edx;
    t5 = (XI_AT(-8) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t4, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883b4), reg_esi, out_edx));
    t7 = (*out_edx);
    edx = t7;
    *out_edx = edx;
    {
        *out_eax = (*((struct o_10164b80_v219 **)&g_10668c78.a_0[0].p_394))->f_1c;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_menu_ptc_vup(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Iw_menu_ptc_vup((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
