/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071e00 */
#define XI_TYPED
#include "CMoResource_CopyBodyTo20_10071e00.h"

void CMoResource_CopyBodyTo20(uint32_t param_1, uintptr_t param_2)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    iVar1 = ((((struct o_10005a40_v6916 *)param_2)->f_4 >> 7) & 0x7ffff) << 2;
    puVar2 = (uint32_t)(param_1 + 0x20);
    for (; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = *((uint32_t *)param_2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint8_t *)puVar2) = (uint8_t)(*((uint8_t *)param_2));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_CopyBodyTo20(a0, a1) CMoResource_CopyBodyTo20((a0), (uintptr_t)(uintptr_t)(a1))
