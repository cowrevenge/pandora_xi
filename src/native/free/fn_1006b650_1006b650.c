/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b650 */
#define XI_TYPED
#include "fn_1006b650_1006b650.h"

void fn_1006b650(uint8_t *param_1, uintptr_t *out_eax)
{
    char cVar1;
    uint32_t uVar2;
    uint32_t iVar3;
    uint8_t *pcVar4;
    uVar2 = 0xffffffff;
    pcVar4 = param_1;
    do
    {
        if (uVar2 == 0)
        {
            break;
        }
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + (1);
    }
    while (cVar1 != '\0');
    iVar3 = (~uVar2) - 2;
    while (1)
    {
        if (iVar3 < 0)
        {
            param_1[0] = (uint8_t)'\0';
            *out_eax = (uintptr_t)param_1;
            return;
        }
        if (param_1[(int32_t)iVar3] == '\\')
        {
            break;
        }
        iVar3 = iVar3 + (-1);
    }
    param_1[(int32_t)iVar3] = (uint8_t)'\0';
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1006b650(a0, a1) fn_1006b650((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
