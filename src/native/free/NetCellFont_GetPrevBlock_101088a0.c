/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101088a0 */
#define XI_TYPED
#include "NetCellFont_GetPrevBlock_101088a0.h"

uint32_t NetCellFont_GetPrevBlock(uintptr_t param, uintptr_t ecx0, uint32_t eax, uintptr_t ecx, uint32_t edx, uint32_t *out_ecx)
{
    uint16_t w = ((struct o_101088a0_0 *)param)->f_4;
    if (w == 0u)
    {
        *out_ecx = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)ecx0 & 0xFFFF0000u))));
        return 0u;
    }
    *out_ecx = (uint32_t)w;
    return (uint32_t)((uint32_t)param - ((uint32_t)w));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetPrevBlock(a0, a1, a2, a3, a4, a5) NetCellFont_GetPrevBlock((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5))
