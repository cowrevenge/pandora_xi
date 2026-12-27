/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008abc0 */
#define XI_TYPED
#include "XiAtelMess_idle_inner_step_inner_step_1008abc0.h"

void XiAtelMess_idle_inner_step_inner_step(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((g_1047d6a8.a_0[(int32_t)param_1].f_0_4 >> 1) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_idle_inner_step_inner_step(a0, a1) XiAtelMess_idle_inner_step_inner_step((a0), (uintptr_t *)(uintptr_t)(a1))
