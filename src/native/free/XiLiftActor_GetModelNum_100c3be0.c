/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3be0 */
#define XI_TYPED
#include "XiLiftActor_GetModelNum_100c3be0.h"

void XiLiftActor_GetModelNum(struct o_100c3be0_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_5c4 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)param_1->f_5c4->f_1a9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetModelNum(a0, a1) XiLiftActor_GetModelNum((struct o_100c3be0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
