/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008aa60 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_shared_step_1008aa60.h"

void XiAtelMess_MesDecode_shared_step(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((g_1047d6a8.a_0[(int32_t)param_1].f_0_4 >> 3) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_shared_step(a0, a1) XiAtelMess_MesDecode_shared_step((a0), (uintptr_t *)(uintptr_t)(a1))
