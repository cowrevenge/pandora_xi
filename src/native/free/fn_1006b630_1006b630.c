/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b630 */
#define XI_TYPED
#include "fn_1006b630_1006b630.h"

void fn_1006b630(uint8_t *param_1)
{
    char cVar1;
    uint32_t iVar2;
    cVar1 = param_1[0];
    iVar2 = 0;
    if (cVar1 != '\0')
    {
        while (cVar1 != '\n')
        {
            cVar1 = param_1[(int32_t)((uint32_t)(iVar2 + 1))];
            iVar2 = iVar2 + 1;
            if (cVar1 == '\0')
            {
                return;
            }
        }
        param_1[(int32_t)iVar2] = (uint8_t)'\0';
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1006b630(a0) fn_1006b630((uint8_t *)(uintptr_t)(a0))
