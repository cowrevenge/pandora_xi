/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bb60 */
#define XI_TYPED
#include "Weather_wraps_SetNormalized_1018bb60.h"
#include "Time_SetNormalized_1018bbc0.h"

uintptr_t Weather_wraps_SetNormalized(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    return (Time_SetNormalized((struct x_XiDateTime *)(&g_1065cb1c), 2592000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Weather_wraps_SetNormalized(a0, a1) ((uint32_t)(uintptr_t)Weather_wraps_SetNormalized((a0), (uintptr_t *)(uintptr_t)(a1)))
