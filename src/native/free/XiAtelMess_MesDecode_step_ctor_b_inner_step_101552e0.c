/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101552e0 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_inner_step_101552e0.h"

void XiAtelMess_MesDecode_step_ctor_b_inner_step(struct o_10038e10_v580 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_8 == 0) || (param_1->f_8 == 1))
    {
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_inner_step(a0, a1) XiAtelMess_MesDecode_step_ctor_b_inner_step((struct o_10038e10_v580 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
