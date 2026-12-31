/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107ed0 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_f_10107ed0.h"

void YkWndSearchMenuMain_OnKeyDown_shared_step_f(struct o_10107ed0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    if (((uint32_t)param_1->f_0 & 0x800) == 0)
    {
        param_1->f_0 = (uint32_t)((uint32_t)param_1->f_0 | 0x800);
        param_1->f_50 = param_2;
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnKeyDown_shared_step_f(a0, a1, a2, a3) YkWndSearchMenuMain_OnKeyDown_shared_step_f((struct o_10107ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
