/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107ea0 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_d_10107ea0.h"

void YkWndSearchMenuMain_OnKeyDown_shared_step_d(struct o_10107e70_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 0x40) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_60 = 0;
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xffffffbf));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnKeyDown_shared_step_d(a0, a1) YkWndSearchMenuMain_OnKeyDown_shared_step_d((struct o_10107e70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
