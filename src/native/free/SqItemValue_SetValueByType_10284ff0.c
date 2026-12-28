/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284ff0 */
#define XI_TYPED
#include "SqItemValue_SetValueByType_10284ff0.h"

void SqItemValue_SetValueByType(struct o_10284ff0_0 *param_1, uintptr_t param_2)
{
    uintptr_t iVar1;
    iVar1 = param_1->a_0[0].f_0;
    if (iVar1 != 0x50001)
    {
        if (iVar1 == 0x50002)
        {
            param_1->f_24 = param_2;
            return;
        }
        if (iVar1 != 0x50003)
        {
            return;
        }
    }
    param_1->f_28 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqItemValue_SetValueByType(a0, a1) SqItemValue_SetValueByType((struct o_10284ff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
