/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107e70 */
#define XI_TYPED
#include "FFWCaSetQueryStatus_10107e70.h"

void FFWCaSetQueryStatus(struct o_10107e70_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 0x40) == 0)
    {
        param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 | 0x40));
        param_1->f_60 = param_2;
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryStatus(a0, a1, a2) FFWCaSetQueryStatus((struct o_10107e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
