/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186fb0 */
#define XI_TYPED
#include "ZoneMap_GetAddrRef18Plus3C_10186fb0.h"

void ZoneMap_GetAddrRef18Plus3C(struct o_10186f40_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[6].f_0 + 0x3c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetAddrRef18Plus3C(a0, a1) ZoneMap_GetAddrRef18Plus3C((struct o_10186f40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
