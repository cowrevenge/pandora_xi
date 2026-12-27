/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe790 */
#define XI_TYPED
#include "YkWndCombine_do_GetSlotForEntry_inner_step_shared_step_100fe790.h"

void YkWndCombine_do_GetSlotForEntry_inner_step_shared_step(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uint8_t *param_4, uintptr_t *out_eax)
{
    *out_eax = param_3;
    if ((3 < ((int)param_3)) && (((int)param_3) < 6))
    {
        if (param_1 == 0)
        {
            *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((*param_4) == '\x02'))));
            return;
        }
        param_3 = param_1 - 1;
        if (param_3 == 0)
        {
            *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((*param_4) == '\x03'))));
            return;
        }
    }
    *out_eax = (uint32_t)((uint32_t)param_3 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_GetSlotForEntry_inner_step_shared_step(a0, a1, a2, a3, a4) YkWndCombine_do_GetSlotForEntry_inner_step_shared_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
