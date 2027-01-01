/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258fc0 */
#define XI_TYPED
#include "DmsgText_AppendString_wrapper_a_inner_step_10258fc0.h"

void DmsgText_AppendString_wrapper_a_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    if (param_2 != 0)
    {
        *out_eax = g_1038a06c[(int32_t)((uint32_t)((uint32_t)param_1 * 4))];
        return;
    }
    if (param_3 == 0)
    {
        *out_eax = g_1038a060[(int32_t)((uint32_t)((uint32_t)param_1 * 4))];
        return;
    }
    if (param_3 == 1)
    {
        *out_eax = g_1038a064[(int32_t)((uint32_t)((uint32_t)param_1 * 4))];
        return;
    }
    if (param_3 == 2)
    {
        *out_eax = g_1038a068[(int32_t)((uint32_t)((uint32_t)param_1 * 4))];
        return;
    }
    *out_eax = (uintptr_t)(&g_103d3c84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString_wrapper_a_inner_step(a0, a1, a2, a3) DmsgText_AppendString_wrapper_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
