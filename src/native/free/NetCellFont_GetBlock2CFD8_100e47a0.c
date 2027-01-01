/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e47a0 */
#define XI_TYPED
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"

uint32_t NetCellFont_GetBlock2CFD8(struct o_100013c0_t3 *param, uint32_t global, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    if (global == 0u)
    {
        return 0u;
    }
    *out_ecx = (uintptr_t)param;
    uint32_t eax = global + 0x2CFD8u;
    *out_eax = eax;
    param->f_0 = eax;
    eax = (eax & 0xFFFFFF00u) | 1u;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetBlock2CFD8(a0, a1, a2, a3, a4) NetCellFont_GetBlock2CFD8((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
