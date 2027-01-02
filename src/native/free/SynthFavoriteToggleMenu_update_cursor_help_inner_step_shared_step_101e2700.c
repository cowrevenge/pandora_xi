/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2700 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_101e2700.h"
#include "YkWndCombine_do_GetSlotForEntry_101e2040.h"

void SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(struct o_101e2700_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-8) YkWndCombine_do_GetSlotForEntry(0u, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, g_10666e2c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step((struct o_101e2700_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
