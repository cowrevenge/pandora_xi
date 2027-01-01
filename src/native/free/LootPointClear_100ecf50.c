/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ecf50 */
#define XI_TYPED
#include "LootPointClear_100ecf50.h"

uint32_t LootPointClear(uintptr_t param_1)
{
    uint32_t eax;
    uint32_t ecx;
    eax = (((uint8_t)param_1) * 2u) + 0x5810u;
    ecx = 3u;
L_100ecf65:;
    *(uint16_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_0[(int32_t)eax] = (uint16_t)0u;
    if (ecx != 1u)
    {
        eax = eax + 0x70u;
        ecx = ecx - 1u;
        goto L_100ecf65;
    }
    eax = eax + 0x70u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LootPointClear(a0) LootPointClear((uintptr_t)(uintptr_t)(a0))
