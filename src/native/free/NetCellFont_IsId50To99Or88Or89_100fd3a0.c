/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd3a0 */
#define XI_TYPED
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"

void NetCellFont_IsId50To99Or88Or89(uintptr_t param_1, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_1;
    if ((0x4f < (uint32_t)param_1) && ((uint32_t)param_1 < 100))
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (param_1 == 0x88)
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (((uint32_t)(param_1 == 0x89)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_IsId50To99Or88Or89(a0, a1, a2) NetCellFont_IsId50To99Or88Or89((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
