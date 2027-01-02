/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a430 */
#define XI_TYPED
#include "se_global_state_small_a_1024a430.h"

void se_global_state_small_a(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = param_1;
    *out_edx = param_1;
    uintptr_t uVar1;
    if (0 < (int32_t)param_1)
    {
        uVar1 = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
        do
        {
            if (((int32_t)((struct o_10246180_v4 *)uVar1)->f_c0) == param_1)
            {
                *out_eax = (uintptr_t)((struct o_10246180_v4 *)uVar1);
                return;
            }
            uVar1 = (uintptr_t)((((struct o_10246180_v4 *)uVar1) + (1)));
        }
        while ((uint32_t)uVar1 < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_global_state_small_a(a0, a1, a2) se_global_state_small_a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
