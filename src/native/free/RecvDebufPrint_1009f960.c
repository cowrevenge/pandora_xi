/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f960 */
#define XI_TYPED
#include "RecvDebufPrint_1009f960.h"

void RecvDebufPrint(uintptr_t param_1)
{
    uint32_t uVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    uVar1 = 0;
    puVar3 = (uint32_t)((uint32_t)param_1 + 0x20);
    do
    {
        uVar2 = uVar1 + 4;
        *(uint32_t *)&g_1048890c.a_0_1[(int32_t)uVar1] = (uint32_t)((uint32_t)((uint16_t *)puVar3)[-8]);
        *(uint32_t *)&g_1048892c.a_0_1[(int32_t)uVar1] = (uint32_t)((uint32_t)(*((uint16_t *)puVar3)));
        uVar1 = uVar2;
        puVar3 = (uintptr_t)(((uint16_t *)puVar3) + (1));
    }
    while (uVar2 < 0x20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvDebufPrint(a0) RecvDebufPrint((uintptr_t)(uintptr_t)(a0))
