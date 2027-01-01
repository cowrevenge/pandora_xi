/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a770 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a_1011a770.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1011a770_v7 *iVar1;
    iVar1 = ((struct o_1011a770_v7 *)(XI_AT(-4) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)(*out_ecx), (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((int)((int16_t)(*iVar1->f_30)->f_e));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a(a0, a1, a2, a3) (XI_SP(a0) CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
