/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103a50 */
#define XI_TYPED
#include "ntGameTimeDiff_10103a50.h"
#include "ntGameTimeGet_101039e0.h"

void ntGameTimeDiff(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t uVar1;
    (XI_AT(-4) ntGameTimeGet(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    uVar1 = (uint32_t)pnx_callee_eax;
    if ((uint32_t)param_1 < uVar1)
    {
        uVar1 = ((uint32_t)param_1 - uVar1) - 1;
        *out_eax = (uint32_t)((~(-((uint32_t)(0x7fffffff < uVar1)))) & uVar1);
        return;
    }
    *out_eax = (uint32_t)((uint32_t)param_1 - uVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameTimeDiff(a0, a1, a2, a3, a4) (XI_SP(a1) ntGameTimeDiff((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
