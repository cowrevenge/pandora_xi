/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad2e0 */
#define XI_TYPED
#include "XiDoorActor_GetModelNum_100ad2e0.h"

void XiDoorActor_GetModelNum(struct o_100acb50_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_664 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)param_1->f_664->f_1a9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetModelNum(a0, a1) XiDoorActor_GetModelNum((struct o_100acb50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
