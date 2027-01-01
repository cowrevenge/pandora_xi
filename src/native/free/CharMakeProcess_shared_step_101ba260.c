/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba260 */
#define XI_TYPED
#include "CharMakeProcess_shared_step_101ba260.h"
#include "vulgar_call_helper_indirect_101ba560.h"

uint32_t CharMakeProcess_shared_step(uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_edx = 0u;
    uintptr_t ecx;
    if (g_10662db8 != 0)
    {
        ecx = g_10662db8;
        goto L_101ba26e;
    }
    return 0xffffffffu;
L_101ba26e:;
    {
        pnx_callee_eax = in_eax;
        *out_ecx = ecx;
        reg_edx = in_edx;
        return ((XI_AT(0) vulgar_call_helper_indirect(&pnx_callee_eax, out_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CharMakeProcess_shared_step(a0, a1) (XI_SP(a0) CharMakeProcess_shared_step((uintptr_t *)(uintptr_t)(a1)))
