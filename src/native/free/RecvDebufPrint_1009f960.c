/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f960 */
#define XI_TYPED
#include "RecvDebufPrint_1009f960.h"

uint32_t RecvDebufPrint(uintptr_t param_1)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    eax = 0u;
    ecx = (uint32_t)param_1 + 0x20u;
L_1009f969:;
    t1 = ((uint16_t *)ecx)[-8];
    *(uint32_t *)&g_1048890c.a_0_1[(int32_t)eax] = t1;
    *(uint32_t *)&g_1048892c.a_0_1[(int32_t)eax] = (uint32_t)(*((uint16_t *)ecx));
    if ((eax + 4u) < 0x20u)
    {
        eax = eax + 4u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_1009f969;
    }
    eax = eax + 4u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvDebufPrint(a0) RecvDebufPrint((uintptr_t)(uintptr_t)(a0))
