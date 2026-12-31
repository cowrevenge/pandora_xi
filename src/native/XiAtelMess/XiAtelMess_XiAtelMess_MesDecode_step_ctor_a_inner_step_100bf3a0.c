/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bf3a0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step_100bf3a0.h"

void XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = 0;
            return;
        case 1:
            *out_eax = 1;
            return;
        case 2:
            *out_eax = 2;
            return;
        case 3:
            *out_eax = 3;
            return;
        default:
            *out_eax = 0xffffffff;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step(a0, a1) XiAtelMess_XiAtelMess_MesDecode_step_ctor_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
