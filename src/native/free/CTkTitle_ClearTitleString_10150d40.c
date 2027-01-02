/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150d40 */
#define XI_TYPED
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

void CTkTitle_ClearTitleString(struct o_10150cd0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    (XI_AT(-12) KaHelpMes_SetHelpMes((struct o_10221030_0 *)(&param_1->a_a4[0]), 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, param_2, (uint32_t)param_2 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_ClearTitleString(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
