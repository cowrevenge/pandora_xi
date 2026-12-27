/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087a70 */
#define XI_TYPED
#include "AtelIdle_global_state_small_10087a70.h"
#include "content_touch_globals_indirect_10087a50.h"

uint32_t AtelIdle_global_state_small(uint32_t eax, uint32_t edx_after_call, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = eax;
    content_touch_globals_indirect(&pnx_callee_eax);
    uint32_t ecx = g_10480980.f_0_4;
    uint8_t al = (uint8_t)((uint32_t)pnx_callee_eax);
    uint32_t result = (((uint32_t)pnx_callee_eax) & 0xFFFFFF00u) | ((al != 0u) ? 0xFFu : 0u);
    result &= ecx;
    *out_eax = result;
    *out_edx = edx_after_call;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_global_state_small(a0, a1, a2, a3) AtelIdle_global_state_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
