/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103820 */
#define XI_TYPED
#include "ntGameGetStatus_10103820.h"

void ntGameGetStatus(uintptr_t param_1, uint32_t param_2)
{
    uint32_t uVar1;
    uintptr_t puVar2;
    if (0x1f < param_2)
    {
        param_2 = 0x20;
    }
    puVar2 = g_104e0af4 + 0x44c;
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)param_1) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1)
    {
        *((uint8_t *)param_1) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameGetStatus(a0, a1) ntGameGetStatus((uintptr_t)(uintptr_t)(a0), (a1))
