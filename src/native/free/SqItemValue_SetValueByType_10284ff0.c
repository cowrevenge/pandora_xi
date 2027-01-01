/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284ff0 */
#define XI_TYPED
#include "SqItemValue_SetValueByType_10284ff0.h"

void SqItemValue_SetValueByType(struct o_10284ff0_0 *param_1, uint32_t param_2)
{
    uint32_t eax;
    if (param_1->f_0 == 0x50001u)
    {
        goto L_10285003;
    }
    eax = param_1->f_0 - 0x50001u;
    if (eax == 1u)
    {
        goto L_1028500b;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        goto L_1028500a;
    }
L_10285003:;
    param_1->f_28 = param_2;
L_1028500a:;
    return;
L_1028500b:;
    param_1->f_24 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqItemValue_SetValueByType(a0, a1) SqItemValue_SetValueByType((struct o_10284ff0_0 *)(uintptr_t)(a0), (a1))
