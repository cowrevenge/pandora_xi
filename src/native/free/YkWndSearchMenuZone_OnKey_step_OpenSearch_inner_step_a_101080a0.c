/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101080a0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a_101080a0.h"

void YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a(struct o_101080a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    if ((param_1->f_0 & 0x40) == 0)
    {
        param_1->f_60 = param_2;
        param_1->f_0 = (uint32_t)((uint32_t)(param_1->f_0 | 0x40));
        param_1->f_64 = param_3;
        *out_eax = 1;
        return;
    }
    param_1->f_64 = param_3;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a(a0, a1, a2, a3) YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a((struct o_101080a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
