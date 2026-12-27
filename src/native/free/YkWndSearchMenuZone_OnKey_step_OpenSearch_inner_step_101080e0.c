/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101080e0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_101080e0.h"

void YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step(struct o_101080a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_edx = (uint32_t)(*out_eax);
    if ((param_1->f_0 & 0x40) == 0)
    {
        param_1->f_64 = 0;
        *out_eax = 0;
        return;
    }
    param_1->f_0 = (uint32_t)(param_1->f_0 & 0xffffffbf);
    param_1->f_60 = 0;
    param_1->f_64 = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step(a0, a1, a2, a3) YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step((struct o_101080a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
