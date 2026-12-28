/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285020 */
#define XI_TYPED
#include "SqItemValue_GetValueByItemKind_10285020.h"

void SqItemValue_GetValueByItemKind(struct o_10284ff0_0 *param_1, uintptr_t *param_2)
{
    uintptr_t iVar1;
    iVar1 = param_1->a_0[0].f_0;
    if (iVar1 == 0x50001)
    {
        *param_2 = param_1->f_28;
    }
    else
    {
        if (iVar1 == 0x50002)
        {
            *param_2 = param_1->f_24;
            return;
        }
        if (iVar1 == 0x50003)
        {
            *param_2 = param_1->f_28;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqItemValue_GetValueByItemKind(a0, a1) SqItemValue_GetValueByItemKind((struct o_10284ff0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
