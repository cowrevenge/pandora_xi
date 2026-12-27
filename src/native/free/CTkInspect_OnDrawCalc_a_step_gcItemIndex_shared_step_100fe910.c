/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe910 */
#define XI_TYPED
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step_100fe910.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"

void CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    iVar1 = (int)(CTkInspect_OnCreate_shared_step((*out_eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if ((iVar1 < 0) || (7 < iVar1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint8_t *)param_1)[(int32_t)(iVar1 + 10)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step(a0, a1, a2, a3, a4) CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
