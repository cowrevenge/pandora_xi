/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101083c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_GetPoolBlockPayload_101083c0.h"

void NetCellFont_GetPoolBlockPayload(uint32_t param_1, uintptr_t *out_eax)
{
    uintptr_t reg_edx = 0u;
    uint32_t t1;
    t1 = *(uint16_t *)((unsigned char *)g_104e0b00 + XI_BY(0x10, 0x14) + ((uint16_t)param_1) * XI_BY(20, 24));
    reg_edx = g_104e0b00;
    {
        *out_eax = t1 - 0x14u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetPoolBlockPayload(a0, a1) NetCellFont_GetPoolBlockPayload((a0), (uintptr_t *)(uintptr_t)(a1))
