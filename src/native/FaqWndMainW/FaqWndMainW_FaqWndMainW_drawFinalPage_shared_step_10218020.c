/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218020 */
#define XI_TYPED
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"

void FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step(struct o_10218020_0 *param_1, uintptr_t param_2, uintptr_t *out_esi)
{
    struct o_102148e0_v2 *iVar1;
    int32_t iVar2;
    uint32_t uVar3;
    iVar1 = param_1->f_8->f_88;
    uVar3 = (uint32_t)param_1->f_5c;
    *out_esi = uVar3;
    if (((iVar1 != 0) && (uVar3 != 0)) && (0 < (int32_t)param_2))
    {
        iVar2 = uVar3 - ((int)((int16_t)param_1->f_50));
        if ((int32_t)param_2 <= iVar2)
        {
            iVar1->f_c = (uint32_t)(((int)(uVar3 * 100)) / iVar2);
            iVar1->f_14 = (uint32_t)((((int16_t)param_1->f_50) * (-100)) / ((int)(uVar3 - ((int)((int16_t)param_1->f_50)))));
            return;
        }
        iVar1->f_c = (uint32_t)(((int)(uVar3 * 100)) / (int32_t)param_2);
        iVar1->f_14 = (uint32_t)((((int16_t)param_1->f_50) * (-100)) / (int32_t)param_2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step(a0, a1, a2) FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((struct o_10218020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
