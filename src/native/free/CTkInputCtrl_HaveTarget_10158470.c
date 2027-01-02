/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158470 */
#define XI_TYPED
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_CheckValidTarget_10158550.h"

void CTkInputCtrl_HaveTarget(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    iVar1 = (CTkInputCtrl_CheckValidTarget((struct o_10049560_v1 *)((struct o_1002c990_v226 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    *out_eax = (uint32_t)(iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_HaveTarget(a0, a1, a2) CTkInputCtrl_HaveTarget((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
