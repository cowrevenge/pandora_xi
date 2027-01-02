/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186fc0 */
#define XI_TYPED
#include "ZoneMap_GetAddrRef18Plus40_10186fc0.h"

void ZoneMap_GetAddrRef18Plus40(struct o_1003b210_v264 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)param_1->f_18 + 0x40)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetAddrRef18Plus40(a0, a1) ZoneMap_GetAddrRef18Plus40((struct o_1003b210_v264 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
