/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba260 */
#define XI_TYPED
#include "CharMakeProcess_shared_step_101ba260.h"
#include "vulgar_call_helper_indirect_101ba560.h"

uint32_t CharMakeProcess_shared_step(uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx = (uintptr_t)g_10662db8;
    if (ecx == 0)
    {
        return 0xFFFFFFFFu;
    }
    *out_ecx = ecx;
    return ((XI_AT(-4) vulgar_call_helper_indirect(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CharMakeProcess_shared_step(a0, a1) (XI_SP(a0) CharMakeProcess_shared_step((uintptr_t *)(uintptr_t)(a1)))
